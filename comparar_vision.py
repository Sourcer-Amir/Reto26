"""
Compara la vision de Python/OpenCV con la de MATLAB sobre los MISMOS frames.
Uso:
    python3 comparar_vision.py            # 5 frames de la ZED
    python3 comparar_vision.py foto.png   # imagenes guardadas (ojo izquierdo, sin corregir)
Por cada frame imprime: esquinas del marco, altura de la camara y, pieza por pieza,
casilla, forma y rasgos de cada lado. Al final, cuantas formas no coinciden.
"""

import sys
import time

import cv2
import numpy as np

import config
import vision
import vision_ml
from camara import Camara, leer_conf
from geometria import esquinas_desde_homografia, pose_camara, homografia_a_altura, centro_camara
from registro import blobs_naranja


def python_cv(raw, K, dist):
    img = cv2.undistort(raw, K, dist) if K is not None else raw
    M, _ = vision.obtener_homografia_por_color(img, config.LADO)
    if M is None:
        return None
    alt = None
    if K is not None:
        R, t = pose_camara(esquinas_desde_homografia(M, config.LADO), config.LADO_MARCO_MM, K)
        Mh = homografia_a_altura(R, t, K, config.LADO_MARCO_MM, config.ALTURA_CARA_MM, config.LADO)
        plano = cv2.warpPerspective(img, Mh, (config.LADO, config.LADO))
        alt = centro_camara(R, t, config.LADO_MARCO_MM, config.LADO)[1]
    else:
        plano = cv2.warpPerspective(img, M, (config.LADO, config.LADO))
    return {"M": M, "altura": alt, "piezas": blobs_naranja(plano)}


def casilla(p):
    c = config.LADO / 8
    return int(p["cy"] // c), int(p["cx"] // c)


def main():
    K = dist = None
    if config.CAM_CONF:
        K, dist = leer_conf(config.CAM_CONF, config.CAM_MODO)
    vision_ml.usar_calibracion(K, dist)
    vision_ml.motor()
    if len(sys.argv) > 1:
        frames = [cv2.imread(f) for f in sys.argv[1:]]
    else:
        cam = Camara(config.CAM_INDICE, config.CAM_MODO, None)     # sin corregir: cada lado corrige
        frames = []
        while len(frames) < 5:
            f = cam.leer()
            if f is not None:
                frames.append(f)
        cam.cerrar()
    distintas = total = 0
    for i, raw in enumerate(frames):
        t0 = time.time(); a = python_cv(raw, K, dist); ta = time.time() - t0
        t0 = time.time(); b = vision_ml.procesar(raw, K); tb = time.time() - t0
        print(f"\n=== frame {i}: Python {ta * 1000:.0f} ms | MATLAB {tb * 1000:.0f} ms")
        if a is None or b["M"] is None:
            print("  marco:", "Python no" if a is None else "Python si", "/", "MATLAB no" if b["M"] is None else "MATLAB si")
            continue
        esq = lambda M: esquinas_desde_homografia(M, config.LADO)
        print(f"  esquinas del marco: dif max {np.abs(esq(a['M']) - esq(b['M'])).max():.2f} px")
        if a["altura"] is not None and b["extra"]:
            print(f"  altura camara: Python {a['altura']:.1f} mm | MATLAB {b['extra']['altura_camara_mm']} mm")
        for p in a["piezas"]:
            q = min(b["piezas"], key=lambda q: (q["cx"] - p["cx"]) ** 2 + (q["cy"] - p["cy"]) ** 2, default=None)
            if q is None:
                print(f"  {casilla(p)} {p['forma']:9s} | MATLAB no la vio")
                distintas += 1; total += 1
                continue
            total += 1
            ok = p["forma"] == q["forma"] and casilla(p) == casilla(q)
            distintas += not ok
            print(f"  {'OK ' if ok else 'DIF'} {casilla(p)}->{casilla(q)} {p['forma']:9s}/{q['forma']:9s} "
                  f"relleno {p['relleno']:.3f}/{q['relleno']:.3f} solidez {p['solidez']:.3f}/{q['solidez']:.3f} "
                  f"vert {p['vertices']}/{q['vertices']} entr {p['entrantes']}/{q['entrantes']}")
    print(f"\nPiezas con forma o casilla distinta: {distintas} de {total}")


if __name__ == "__main__":
    main()
