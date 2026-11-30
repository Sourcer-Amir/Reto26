"""
Genera matlab/parametros_pi.m con los valores de config.py y la calibracion de la ZED,
para que el programa compilado de la Pi (vision_pi) los traiga adentro.
Correr cada vez que cambies config.py o el .conf:   python3 generar_parametros_pi.py
"""
import os

import numpy as np

import config
import vision
from camara import leer_conf

RESOLUCIONES = {"2K": "4416x1242", "FHD": "3840x1080", "HD": "2560x720", "VGA": "1344x376"}


def mat(a):
    a = np.atleast_2d(np.asarray(a, dtype=float))
    return "[" + "; ".join(" ".join(repr(float(v)) for v in fila) for fila in a) + "]"


K, dist = (None, None)
if config.CAM_CONF:
    K, dist = leer_conf(config.CAM_CONF, config.CAM_MODO)
K = np.zeros((3, 3)) if K is None else K
dist = np.zeros(5) if dist is None else np.asarray(dist, dtype=float).ravel()[:5]
u = vision.UMBRALES
indice = int(getattr(config, "CAM_PI_INDICE", 1))
resol = getattr(config, "CAM_PI_RESOLUCION", RESOLUCIONES.get(config.CAM_MODO, "4416x1242"))

lineas = [
    "function [K, cfg, cam_indice, cam_resolucion] = parametros_pi()",
    "% GENERADO por generar_parametros_pi.py (no editar a mano): config.py + calibracion de la ZED.",
    f"K = {mat(K)};",
    "u = struct(" + ", ".join(f"'{k}', {float(v)!r}" for k, v in u.items()) + ");",
    "cfg = struct('lado', {}, 'lado_marco_mm', {}, 'altura_cara_mm', {}, ...".format(
        float(config.LADO), float(config.LADO_MARCO_MM or 0), float(config.ALTURA_CARA_MM or 0)),
    "             'verde_bajo', {}, 'verde_alto', {}, ...".format(
        mat([getattr(config, "VERDE_BAJO", [35, 50, 50])]), mat([getattr(config, "VERDE_ALTO", [85, 255, 255])])),
    "             'azul_dif', {}, 'dist', {}, ...".format(float(vision.AZUL_DIF), mat([dist])),
    "             'suavizar', true, 'alfa', {}, 'reiniciar', true, 'solo_marco', false, 'reusar', true, 'umbrales', u);".format(
        float(config.SUAVIZADO_EN_VIVO)),
    f"cam_indice = {indice};",
    f"cam_resolucion = '{resol}';",
    "end",
]
ruta = os.path.join(os.path.dirname(os.path.abspath(__file__)), "matlab", "parametros_pi.m")
with open(ruta, "w") as f:
    f.write("\n".join(lineas) + "\n")
print(f"Escrito {ruta}  (camara {indice}, {resol}, K {'si' if K[2, 2] else 'no'})")
