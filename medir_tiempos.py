"""
Mide donde se va el tiempo de la vision en MATLAB. Uso: python3 medir_tiempos.py
1. Pasar la imagen de Python a MATLAB (y el resultado de regreso).
2. procesar_frame dentro de MATLAB, con el profiler: las funciones mas lentas.
"""

import time

import numpy as np

import config
import vision_ml
from camara import Camara, leer_conf

K = dist = None
if config.CAM_CONF:
    K, dist = leer_conf(config.CAM_CONF, config.CAM_MODO)
vision_ml.usar_calibracion(K, dist)
eng = vision_ml.motor()

cam = Camara(config.CAM_INDICE, config.CAM_MODO, None)
frame = None
while frame is None:
    frame = cam.leer()
cam.cerrar()
rgb = np.ascontiguousarray(frame[:, :, ::-1])

t = time.time(); m = vision_ml._img(rgb); t_ida = time.time() - t
print(f"Python -> MATLAB (imagen {rgb.shape}): {t_ida * 1000:.0f} ms")

cfg = vision_ml._cfg()
Km = vision_ml._md(np.zeros((3, 3)) if K is None else K)
vision_ml.procesar(frame, K)                     # calentar (mapa de distorsion, JIT)
t = time.time(); vision_ml.procesar(frame, K); t_total = time.time() - t
print(f"Frame completo desde Python: {t_total * 1000:.0f} ms")

eng.workspace["img"] = m
eng.workspace["K"] = Km
cfg["reusar"] = False        # el profiler mide el analisis completo (la misma imagen 3 veces se reusaria)
eng.workspace["cfg"] = cfg
eng.eval("profile clear; profile on; for i=1:3, out = procesar_frame(img, K, cfg); end; profile off;", nargout=0)
eng.eval("p = profile('info'); [~, o] = sort([p.FunctionTable.TotalTime], 'descend');", nargout=0)
n = int(eng.eval("min(15, numel(o))"))
print("\nDentro de MATLAB (3 frames), funciones mas lentas (tiempo total incluye las que llaman):")
for i in range(1, n + 1):
    nombre = eng.eval(f"p.FunctionTable(o({i})).FunctionName")
    tt = eng.eval(f"p.FunctionTable(o({i})).TotalTime")
    print(f"  {tt / 3 * 1000:7.0f} ms/frame  {nombre}")
t = time.time(); eng.eval("out = procesar_frame(img, K, cfg);", nargout=0); t_m = time.time() - t
print(f"\nprocesar_frame solo dentro de MATLAB: {t_m * 1000:.0f} ms")
t = time.time(); r = eng.procesar_frame(m, Km, cfg); t_r = time.time() - t
print(f"Llamada con regreso del resultado a Python: {t_r * 1000:.0f} ms")

# Frame repetido con reusar = true: el tablero no cambio y las piezas se repiten
eng.eval("cfg.reusar = true; cfg.reiniciar = true; out = procesar_frame(img, K, cfg); cfg.reiniciar = false;", nargout=0)
t = time.time(); eng.eval("out = procesar_frame(img, K, cfg);", nargout=0); t_re = time.time() - t
print(f"Frame sin cambios (reusado = {bool(eng.eval('out.reusado'))}): {t_re * 1000:.0f} ms")
v = [int(x) for x in np.asarray(eng.eval("out.ventana")).ravel()]
if v[2] > 0:
    pct = 100.0 * (v[2] - v[0] + 1) * (v[3] - v[1] + 1) / (frame.shape[0] * frame.shape[1])
    print(f"Ventana de busqueda del marco: x {v[0]}-{v[2]}, y {v[1]}-{v[3]} = {pct:.1f}% de la imagen")
else:
    print("Ventana de busqueda del marco: imagen completa (no habia marco en el frame anterior)")
