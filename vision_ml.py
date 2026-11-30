"""
Vision hecha en MATLAB (carpeta matlab/), llamada con MATLAB Engine para Python.
Se usa cuando config.VISION = "matlab". Python solo captura el frame y dibuja; MATLAB hace
todo lo demas: quitar la distorsion, marco verde, homografia, pose, plano rectificado,
mascara naranja, contornos, rasgos, forma y casilla de cada pieza.

Instalar el motor (una vez, con el venv activado):
    cd /usr/local/MATLAB/R2025b/extern/engines/python && python -m pip install .
Arranque mas rapido: abre MATLAB y escribe  matlab.engine.shareEngine  ; este modulo se
conecta a esa sesion en vez de abrir otra (y ahi puedes depurar con breakpoints).
"""

import os
import time

import cv2
import numpy as np

import config
import vision            # UMBRALES, PIEZA_POR_FORMA y dibujar_tablero (solo dibujo)

CARPETA = os.path.join(os.path.dirname(os.path.abspath(__file__)), "matlab")
_eng = None
_dist = None
_K = None


def motor():
    """Sesion de MATLAB (compartida si hay una abierta; si no, se abre una nueva)."""
    global _eng
    if _eng is None:
        import matlab.engine
        t0 = time.time()
        abiertas = matlab.engine.find_matlab()
        if abiertas:
            _eng = matlab.engine.connect_matlab(abiertas[0])
            como = f"conectado a la sesion compartida '{abiertas[0]}'"
        else:
            _eng = matlab.engine.start_matlab()
            como = "sesion nueva"
        _eng.addpath(CARPETA, nargout=0)
        print(f"MATLAB listo ({como}, {time.time() - t0:.1f} s)")
    return _eng


def usar_calibracion(K, dist):
    """K y coeficientes [k1 k2 p1 p2 k3] del .conf: MATLAB corrige la imagen con ellos."""
    global _K, _dist
    _K = K
    _dist = None if dist is None else [float(v) for v in dist]


def _md(x):
    import matlab
    return matlab.double([] if x is None else np.asarray(x, dtype=float).tolist())


def _img(a):
    """numpy uint8 -> MATLAB. Las versiones nuevas aceptan el arreglo directo."""
    import matlab
    a = np.ascontiguousarray(a)
    try:
        return matlab.uint8(a)
    except Exception:
        return matlab.uint8(a.tolist())          # lento, solo por si la version es vieja


FORMAS = ["cruz", "triangulo", "cuadrado", "circulo", "pentagono", "y"]   # codigo 1..6 de MATLAB
COLORES = {4: "rojo", 5: "naranja", 6: "amarillo", 9: "azul"}             # codigo de nombre_color.m
_reiniciar = True


def _cfg(suavizar=False, solo_marco=False):
    global _reiniciar
    c = {
        "lado": float(config.LADO),
        "lado_marco_mm": float(config.LADO_MARCO_MM or 0),
        "altura_cara_mm": float(config.ALTURA_CARA_MM or 0),
        "verde_bajo": _md([getattr(config, "VERDE_BAJO", [35, 50, 50])]),
        "verde_alto": _md([getattr(config, "VERDE_ALTO", [85, 255, 255])]),
        "azul_dif": float(vision.AZUL_DIF),
        "dist": _md([_dist if _dist is not None else [0.0] * 5]),
        "suavizar": bool(suavizar),
        "alfa": float(config.SUAVIZADO_EN_VIVO),
        "reiniciar": _reiniciar,
        "solo_marco": bool(solo_marco),
        "reusar": bool(getattr(config, "VISION_REUSAR", True)),
        "umbrales": {k: float(v) for k, v in vision.UMBRALES.items()},
    }
    _reiniciar = False
    return c


def _llamar(img_bgr, K, cfg):
    rgb = img_bgr[:, :, ::-1]
    # VISION_MEX = True en config.py: usa la version compilada con MATLAB Coder (matlab/generar_mex.m)
    f = "procesar_frame_mex" if getattr(config, "VISION_MEX", False) else "procesar_frame"
    return getattr(motor(), f)(_img(rgb), _md(np.zeros((3, 3)) if K is None else K), cfg)


def _mascara(out, shape):
    """Mascara verde de tamano completo. MATLAB solo regresa la ventana donde busco el marco."""
    m = np.asarray(out["mask"], dtype=bool)
    v = [int(x) for x in np.asarray(out["ventana"]).ravel()]
    if v[2] > 0:
        full = np.zeros(shape[:2], dtype=bool)
        full[v[1] - 1:v[3], v[0] - 1:v[2]] = m
        m = full
    return m.astype(np.uint8) * 255


def ventana(out):
    """(x1, y1, x2, y2) 0-based de la ventana de busqueda del marco, o None si fue la imagen completa."""
    v = [int(x) for x in np.asarray(out["ventana"]).ravel()]
    return (v[0] - 1, v[1] - 1, v[2], v[3]) if v[2] > 0 else None


def obtener_homografia_por_color(img_bgr, lado=None, K=None):
    """Igual que vision.obtener_homografia_por_color, pero en MATLAB. Devuelve (M | None, mascara)."""
    out = _llamar(img_bgr, _K if K is None else K, _cfg(solo_marco=True))
    mask = _mascara(out, img_bgr.shape)
    return (np.asarray(out["M"], dtype=float) if out["marco"] else None), mask


def procesar(img_bgr, K, suavizar=False):
    """
    Un frame completo en MATLAB. Devuelve dict:
      M, mask, plano (BGR), vista (BGR), matriz (8x8 de nombres), extra, piezas (para el registro).
    Si no hay marco: M = None y lo demas vacio. Si falla la pose: RuntimeError (como solvePnP).
    """
    out = _llamar(img_bgr, K, _cfg(suavizar=suavizar))
    mask = _mascara(out, img_bgr.shape)
    r = {"M": np.asarray(out["M"], dtype=float) if out["marco"] else None, "mask": mask,
         "ventana": ventana(out), "reusado": bool(out["reusado"])}
    estado = int(out["estado"])
    if estado == 2:
        raise RuntimeError("solvePnP fallo")
    if estado != 0:
        return r
    plano = np.ascontiguousarray(np.asarray(out["plano"], dtype=np.uint8)[:, :, ::-1])
    n = int(out["n"])
    datos = np.asarray(out["datos"], dtype=float).reshape(-1, 13)
    cxy = np.asarray(out["cont_xy"], dtype=float).reshape(-1, 2)
    ini = np.asarray(out["cont_ini"], dtype=float).ravel()
    num = np.asarray(out["cont_n"], dtype=float).ravel()
    matriz = np.empty((8, 8), dtype=object)
    vis = plano.copy()
    regs = []
    for k in range(n):
        fila, col, forma, cx, cy, area, vert, agudas, circ, relleno, solidez, entrantes, color = datos[k]
        forma = FORMAS[int(forma) - 1]
        nombre = vision.nombre_pieza(forma, COLORES.get(int(color), ""))
        matriz[int(fila), int(col)] = nombre
        i0 = int(ini[k]) - 1
        cnt = cxy[i0:i0 + int(num[k])].astype(np.int32).reshape(-1, 1, 2)
        cv2.drawContours(vis, [cnt], -1, (0, 255, 0), 2)
        cv2.putText(vis, nombre, (int(cx) - 45, int(cy)), cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 0, 255), 2)
        regs.append({"cx": cx, "cy": cy, "area": area, "vertices": int(vert), "agudas": int(agudas),
                     "circ": circ, "relleno": relleno, "solidez": solidez, "entrantes": int(entrantes),
                     "forma": forma, "color": COLORES.get(int(color), "")})
    extra = {}
    if K is not None:
        extra = {"altura_camara_mm": round(float(out["altura_mm"]), 1),
                 "nadir_px": [round(float(v)) for v in np.asarray(out["nadir_px"]).ravel()]}
    r.update(plano=plano, vista=vision.dibujar_tablero(vis, matriz), matriz=matriz, extra=extra, piezas=regs)
    return r
