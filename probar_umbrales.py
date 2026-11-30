"""
Prueba umbrales nuevos SIN volver a grabar: re-clasifica las detecciones guardadas en logs/
con los UMBRALES actuales de vision.py (+ config.UMBRALES_FORMA) y las compara con la identidad
de cada pieza (la misma votacion de analizar_log.py, hecha con la clasificacion que se grabo).

Uso:
  python3 probar_umbrales.py                 -> la sesion mas reciente
  python3 probar_umbrales.py todas           -> todas las sesiones de logs/
  python3 probar_umbrales.py 20261127_085731 -> una sesion

Imprime, por pieza, cuantas detecciones cambiarian y, siguiendo el arbol de clasificar_forma, los
umbrales que de verdad deciden esa pieza con su margen (relleno/solidez en fraccion; entrantes y
vertices en unidades: 1 = justo en el limite, 2 = sobra uno).
Nota: los entrantes y los vertices se grabaron con profundidad_entrante y eps_vertices de ese
momento; si cambias esos dos, hay que grabar otra sesion.
"""

import os
import sys
from collections import Counter, defaultdict

import numpy as np

import config
import vision
from analizar_log import leer, presencias, sesion_reciente, todas_las_sesiones

def nueva_forma(d):
    r = {"relleno": float(d["relleno"]), "solidez": float(d["solidez"]), "circ": float(d["circ"]),
         "vertices": int(float(d["vertices"])), "entrantes": int(float(d["entrantes"]))}
    return vision.clasificar_forma(r)


def camino(d):
    """Umbrales que clasificar_forma prueba para esta deteccion, en orden, con el margen con que
    se decidio cada uno (positivo = del lado que tomo; el ultimo es el que dio la forma)."""
    u = vision.UMBRALES
    rel, sol = float(d["relleno"]), float(d["solidez"])
    ver, ent = int(float(d["vertices"])), int(float(d["entrantes"]))
    pasos = []
    def prueba(nombre, valor, limite, menor):           # menor=True: la regla es valor < limite
        cumple = valor < limite if menor else valor >= limite
        pasos.append((nombre, abs(valor - limite)))
        return cumple
    if ent >= u["entrantes_cruz"]:
        pasos.append(("entrantes_cruz", ent - u["entrantes_cruz"] + 1))
        pasos.append(("relleno_y", abs(rel - u["relleno_y"])))
        return pasos
    pasos.append(("entrantes_cruz", u["entrantes_cruz"] - ent))
    if prueba("relleno_triangulo", rel, u["relleno_triangulo"], True):
        return pasos
    if prueba("solidez_cruz", sol, u["solidez_cruz"], True):
        return pasos
    if prueba("relleno_cuadrado", rel, u["relleno_cuadrado"], False):
        return pasos
    if ver >= u["vertices_circulo"]:
        pasos.append(("vertices_circulo", ver - u["vertices_circulo"] + 1))
        return pasos
    if ver <= u["vertices_pentagono"]:
        pasos.append(("vertices_pentagono", u["vertices_pentagono"] - ver + 1))
        return pasos
    prueba("relleno_circulo", rel, u["relleno_circulo"], False)
    return pasos


def main():
    arg = sys.argv[1] if len(sys.argv) > 1 else None
    sesiones = todas_las_sesiones() if arg == "todas" else [arg or sesion_reciente()]
    pres = []
    for s in sesiones:
        pres += presencias(leer(os.path.join("logs", f"frames_{s}.csv")),
                           leer(os.path.join("logs", f"piezas_{s}.csv")))
    print(f"Sesiones: {', '.join(sesiones)}")
    print("Umbrales:", {k: v for k, v in vision.UMBRALES.items()})

    antes, despues, cambios = Counter(), Counter(), defaultdict(Counter)
    colores = defaultdict(Counter)
    rasgos = defaultdict(lambda: defaultdict(list))
    caminos = defaultdict(lambda: defaultdict(list))
    for p in pres:
        if p["identidad"] == "?":
            continue
        # la identidad se compara por FORMA (asi sirven logs grabados con otro mapeo de piezas):
        # la forma mas grabada en esa presencia
        ident = Counter(d["forma"] for d in p["dets"]).most_common(1)[0][0]
        for d in p["dets"]:
            colores[ident][d.get("color") or "(sin dato)"] += 1
            viejo, nuevo = d["forma"], nueva_forma(d)
            antes[(ident, viejo == ident)] += 1
            despues[(ident, nuevo == ident)] += 1
            if nuevo != ident:
                cambios[ident][nuevo] += 1
            for k in ("relleno", "solidez", "vertices", "entrantes"):
                rasgos[ident][k].append(float(d[k]))
            caminos[ident]["_n"].append(1)
            for nombre, margen in camino(d):
                caminos[ident][nombre].append(margen)

    print("\nforma      detecc  acierto antes  acierto ahora  errores ahora")
    for ident in sorted({i for i, _ in antes}):
        n = antes[(ident, True)] + antes[(ident, False)]
        a0 = 100 * antes[(ident, True)] / n
        a1 = 100 * despues[(ident, True)] / n
        print(f"  {ident:9s} {n:6d}  {a0:12.1f}%  {a1:12.1f}%   {dict(cambios[ident]) or ''}")

    print("\nCOLOR POR FORMA (el color decide el bando: azul = blancas, naranja/rojo/amarillo = negras)")
    for ident in sorted(colores):
        print(f"  {ident:9s} {dict(colores[ident])}")

    print("\nUMBRALES QUE DECIDEN CADA PIEZA (sigue el arbol de clasificar_forma en cada deteccion)")
    print("  margen = distancia al umbral (5% peor de las detecciones); % = detecciones que pasan por ahi")
    for ident in sorted(caminos):
        tot = sum(1 for _ in caminos[ident]["_n"])
        partes = []
        for nombre, ms in caminos[ident].items():
            if nombre == "_n":
                continue
            ms = np.array(ms)
            peor = np.percentile(ms, 5)
            marca = "" if peor > 0 else "  <-- AL LIMITE"
            unidad = "" if nombre.startswith(("entrantes", "vertices")) else ""
            partes.append(f"{nombre} {peor:+.3f} ({100 * len(ms) / tot:.0f}%){marca}")
        print(f"  {ident:9s}: " + " | ".join(partes))


if __name__ == "__main__":
    main()
