"""
Vision en la Raspberry Pi: el programa compilado desde MATLAB (vision_pi.elf) captura la ZED,
hace toda la vision y manda una linea por frame. Python la recibe por un tubo:

    ./vision_pi.elf | python3 main.py          (con VISION = "pi" en config.py)

Cada linea:  V estado marco n altura nadir_x nadir_y M(9) captura_ms vision_ms reusado ventana_pct
             ; pieza ; pieza ...   (los 4 tiempos solo en binarios nuevos; los viejos traen 15 numeros)
             pieza = fila col forma cx cy area vertices agudas circ relleno solidez entrantes color
El plano rectificado llega aparte, en /dev/shm/plano_pi.rgb (800x800x3, orden de MATLAB).
Python no abre la camara (la tiene el programa de MATLAB): CamaraPi la reemplaza.
"""

import os
import re
import sys
import threading
import time
from collections import Counter

import cv2
import numpy as np

import config
import vision

FORMAS = ["cruz", "triangulo", "cuadrado", "circulo", "pentagono", "y"]   # codigo 1..6 de MATLAB
COLORES = {4: "rojo", 5: "naranja", 6: "amarillo", 9: "azul"}             # codigo de nombre_color.m
RUTA_PLANO = "/dev/shm/plano_pi.rgb"
_camara = None


_INICIO = re.compile(r"(?:^|[\s*])V (?=-?\d)")


def parsear(linea):
    """
    Una linea de vision_pi -> dict (o None si no es una linea de resultados).
    El driver de la webcam del Blockset imprime avisos (*** EXT_webcamCapture ... ***) pegados
    a nuestra linea: se toma solo lo que va desde la "V".
    """
    m = _INICIO.search(linea)
    if not m:
        return None
    linea = linea[m.end() - 2:]
    partes = linea.strip().split(";")
    cab = partes[0].split()
    if len(cab) not in (16, 20) or cab[0] != "V":
        return None
    v = [float(x) for x in cab[1:]]
    tiempos = None
    if len(v) == 19:                    # binario con tiempos (paso_pi con t_captura)
        tiempos = {"captura_ms": v[15], "vision_ms": v[16], "reusado": bool(v[17]), "ventana_pct": v[18]}
    piezas = []
    for p in partes[1:]:
        d = [float(x) for x in p.split()]
        if len(d) == 13:
            piezas.append(d)
    return {"estado": int(v[0]), "marco": bool(v[1]), "n": int(v[2]), "altura_mm": v[3],
            "nadir_px": [v[4], v[5]], "M": np.array(v[6:15]).reshape(3, 3), "piezas": piezas,
            "t": time.time(), "tiempos": tiempos}


class Tiempos:
    """Junta los tiempos que manda el binario y cada N frames imprime la mediana:
    captura (snapshot + ojo izquierdo), vision (procesar_frame), ciclo (entre lineas que llegan a
    Python), % de frames reusados y tamano de la ventana del marco."""

    def __init__(self, cada=None):
        self.cada = cada or int(getattr(config, "PI_TIEMPOS_CADA", 30))
        self.cap, self.vis, self.ciclo, self.reu, self.ven = [], [], [], [], []
        self._t_ant = None

    def agregar(self, r):
        t = r.get("tiempos")
        if t is None or self.cada <= 0:
            return
        if self._t_ant is not None:
            self.ciclo.append(1000 * (r["t"] - self._t_ant))
        self._t_ant = r["t"]
        self.cap.append(t["captura_ms"])
        self.vis.append(t["vision_ms"])
        self.reu.append(t["reusado"])
        if t["ventana_pct"] > 0:
            self.ven.append(t["ventana_pct"])
        if len(self.cap) >= self.cada:
            print(self.resumen())
            self.cap, self.vis, self.ciclo, self.reu, self.ven = [], [], [], [], []

    def resumen(self):
        med = lambda a: float(np.median(a)) if a else float("nan")
        vis_a = [v for v, r in zip(self.vis, self.reu) if not r]
        vis_r = [v for v, r in zip(self.vis, self.reu) if r]
        return (f"[Pi, {len(self.cap)} frames] captura {med(self.cap):.0f} ms | vision {med(self.vis):.0f} ms "
                f"(analizado {med(vis_a):.0f}, reusado {med(vis_r):.0f}) | ciclo {med(self.ciclo):.0f} ms "
                f"({1000 / med(self.ciclo):.1f} fps) | reusados {100 * sum(self.reu) / len(self.reu):.0f}% | "
                f"ventana {med(self.ven):.0f}% de la imagen")


class CamaraPi:
    """Reemplaza a Camara: entrega los resultados que manda vision_pi por la entrada estandar."""
    K = None
    dist = None
    mapas = None
    descartados = 0

    def __init__(self, entrada=None, ruta_plano=RUTA_PLANO):
        global _camara
        _camara = self
        self.ruta_plano = ruta_plano
        self._cv = threading.Condition()
        self._ultimo, self._num, self._visto, self._fin = None, 0, 0, False
        self.ultimo = None          # resultado del ultimo frame entregado por leer()
        self.estables = None        # resultados de leer_estable() (se votan casilla por casilla)
        self._entrada = entrada or sys.stdin
        self.tiempos = Tiempos()
        if self._entrada.isatty():
            print("AVISO: VISION = 'pi' pero nada llega por el tubo. Correr asi:\n"
                  "    ./vision_pi.elf | python3 main.py")
        threading.Thread(target=self._leer_tubo, daemon=True).start()

    def _leer_tubo(self):
        t0 = None
        for linea in self._entrada:
            r = parsear(linea)
            if r is not None:
                # calentamiento de la ZED (exposicion/balance de blancos): se ignoran los primeros
                # segundos de resultados, como en Camara de la laptop
                t0 = t0 or time.time()
                if time.time() - t0 < getattr(config, "CAM_CALENTAR_S", 2.0):
                    continue
            if r is None:
                if linea.strip() and "EXT_webcamCapture" not in linea:
                    print("vision_pi:", linea.rstrip())     # mensajes del programa de MATLAB
                continue
            self.tiempos.agregar(r)
            with self._cv:
                self._ultimo, self._num = r, self._num + 1
                self._cv.notify_all()
        with self._cv:
            self._fin = True
            self._cv.notify_all()
        print("vision_pi dejo de mandar datos (se cerro el programa de MATLAB?)")

    def _siguiente(self, espera=3.0):
        with self._cv:
            self._cv.wait_for(lambda: self._num > self._visto or self._fin, espera)
            if self._num == self._visto:
                return None
            self._visto = self._num
            return dict(self._ultimo)

    def _plano(self):
        try:
            # si el archivo no se ha actualizado en 5 s, es viejo (p. ej. de otra corrida): no se usa
            if time.time() - os.path.getmtime(self.ruta_plano) > 5:
                if not getattr(self, "_avisado", False):
                    print(f"AVISO: {self.ruta_plano} no se actualiza (¿de otro usuario? sudo rm -f {self.ruta_plano}*)")
                    self._avisado = True
                return None
            a = np.fromfile(self.ruta_plano, dtype=np.uint8)
            lado = config.LADO
            if a.size != lado * lado * 3:
                return None
            rgb = a.reshape(3, lado, lado).transpose(2, 1, 0)     # orden de MATLAB -> filas, columnas
            return np.ascontiguousarray(rgb[:, :, ::-1])
        except OSError:
            return None

    def _con_plano(self, r):
        r["plano"] = self._plano() if r["estado"] == 0 else None
        return r

    def leer(self):
        r = self._siguiente()
        if r is None:
            return None
        self.ultimo, self.estables = self._con_plano(r), None
        return r["plano"] if r["plano"] is not None else np.zeros((config.LADO, config.LADO, 3), np.uint8)

    def leer_estable(self, n=5, descartar=3):
        for _ in range(descartar):
            self._siguiente()
        rs = [r for r in (self._siguiente() for _ in range(n)) if r is not None]
        if not rs:
            return None
        self.ultimo = self._con_plano(rs[-1])
        self.estables = rs
        return self.leer_plano_o_negro()

    def leer_plano_o_negro(self):
        p = self.ultimo.get("plano") if self.ultimo else None
        return p if p is not None else np.zeros((config.LADO, config.LADO, 3), np.uint8)

    def cerrar(self):
        pass


def _matriz(piezas):
    m = np.empty((8, 8), dtype=object)
    for d in piezas:
        m[int(d[0]), int(d[1])] = vision.nombre_pieza(FORMAS[int(d[2]) - 1], COLORES.get(int(d[12]), ""))
    return m


def resultado(cam):
    """
    Lo que Juego._procesar necesita, como vision_ml.procesar: M, mask, plano, vista, matriz,
    extra, piezas. Despues de leer_estable vota casilla por casilla entre los frames.
    """
    rs = cam.estables or ([cam.ultimo] if cam.ultimo else [])
    cam.estables = None
    if not rs:
        return {"M": None, "mask": None}
    r = rs[-1]
    if r["estado"] == 2:
        raise RuntimeError("solvePnP fallo")
    ok = [x for x in rs if x["estado"] == 0]
    if not ok:
        return {"M": r["M"] if r["marco"] else None, "mask": None}
    if len(ok) == 1:
        matriz = _matriz(ok[0]["piezas"])
    else:
        ms = [_matriz(x["piezas"]) for x in ok]
        matriz = np.empty((8, 8), dtype=object)
        for f in range(8):
            for c in range(8):
                matriz[f, c] = Counter(m[f, c] for m in ms).most_common(1)[0][0]
    base = ok[-1]
    plano = cam.ultimo.get("plano") if cam.ultimo else None
    if plano is None:
        plano = np.zeros((config.LADO, config.LADO, 3), np.uint8)
    vis = plano.copy()
    regs = []
    for d in base["piezas"]:
        fila, col, forma, cx, cy, area, vert, agudas, circ, relleno, solidez, entrantes, color = d
        forma = FORMAS[int(forma) - 1]
        nombre = vision.nombre_pieza(forma, COLORES.get(int(color), ""))
        cv2.circle(vis, (int(cx), int(cy)), 6, (0, 255, 0), -1)
        cv2.putText(vis, nombre, (int(cx) - 45, int(cy)), cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 0, 255), 2)
        regs.append({"cx": cx, "cy": cy, "area": area, "vertices": int(vert), "agudas": int(agudas),
                     "circ": circ, "relleno": relleno, "solidez": solidez, "entrantes": int(entrantes),
                     "forma": forma, "color": COLORES.get(int(color), "")})
    extra = {}
    if base["altura_mm"] > 0:
        extra = {"altura_camara_mm": round(base["altura_mm"], 1),
                 "nadir_px": [round(v) for v in base["nadir_px"]]}
    return {"M": base["M"], "mask": None, "plano": plano, "vista": vision.dibujar_tablero(vis, matriz),
            "matriz": matriz, "extra": extra, "piezas": regs}


def obtener_homografia_por_color(frame=None, lado=None):
    """Para el monitor cuando el analisis esta en pausa: M del ultimo resultado (sin mascara)."""
    r = _camara.ultimo if _camara else None
    return (r["M"] if r and r["marco"] else None), None
