"""
Modulo de vision por computadora para deteccion de formas y piezas sobre tablero rectificado.
"""

import cv2
import numpy as np

import config


def obtener_homografia_por_color(img_bgr, lado=800):
    """
    Calcula la matriz de homografia para rectificar la perspectiva del tablero.
    """
    hsv = cv2.cvtColor(img_bgr, cv2.COLOR_BGR2HSV)
    # Rango HSV del marco verde: se ajusta en config.py (VERDE_BAJO / VERDE_ALTO) segun la luz.
    lower_green = np.array(getattr(config, "VERDE_BAJO", [35, 50, 50]))
    upper_green = np.array(getattr(config, "VERDE_ALTO", [85, 255, 255]))
    mask = cv2.inRange(hsv, lower_green, upper_green)

    kernel = np.ones((7, 7), np.uint8)
    mask = cv2.morphologyEx(mask, cv2.MORPH_CLOSE, kernel, iterations=2)

    cnts, hierarchy = cv2.findContours(mask, cv2.RETR_TREE, cv2.CHAIN_APPROX_SIMPLE)

    if not cnts or hierarchy is None:
        return None, mask

    candidatos_internos = []
    candidatos_generales = []

    for i, c in enumerate(cnts):
        peri = cv2.arcLength(c, True)
        approx = cv2.approxPolyDP(c, 0.05 * peri, True)

        if len(approx) == 4 and cv2.contourArea(approx) > 10000:
            candidatos_generales.append(approx)
            if hierarchy[0][i][3] != -1:
                candidatos_internos.append(approx)

    pts = None

    if candidatos_internos:
        candidatos_internos = sorted(candidatos_internos, key=cv2.contourArea, reverse=True)
        pts = candidatos_internos[0].reshape(4, 2)
    elif len(candidatos_generales) >= 2:
        candidatos_generales = sorted(candidatos_generales, key=cv2.contourArea, reverse=True)
        pts = candidatos_generales[1].reshape(4, 2)
    elif len(candidatos_generales) == 1:
        pts = candidatos_generales[0].reshape(4, 2)
    else:
        return None, mask

    suma = pts.sum(axis=1)
    diferencia = np.diff(pts, axis=1)

    src = np.zeros((4, 2), dtype="float32")
    src[0] = pts[np.argmin(suma)]
    src[2] = pts[np.argmax(suma)]
    src[1] = pts[np.argmin(diferencia)]
    src[3] = pts[np.argmax(diferencia)]

    dst = np.array([
        [0, 0],
        [lado - 1, 0],
        [lado - 1, lado - 1],
        [0, lado - 1]
    ], dtype="float32")

    return cv2.getPerspectiveTransform(src, dst), mask


def nombre_color(rgb_median):
    """
    Convierte la mediana RGB (0 a 255) a HSV y devuelve el nombre del color.
    """
    rgb_img = np.uint8([[rgb_median]])
    hsv_img = cv2.cvtColor(rgb_img, cv2.COLOR_RGB2HSV)
    h, s, v = hsv_img[0][0]

    h_grados = float(h) * 2.0
    s_norm = float(s) / 255.0
    v_norm = float(v) / 255.0

    if v_norm < 0.20:
        return 'negro'
    elif s_norm < 0.15 and v_norm > 0.80:
        return 'blanco'
    elif s_norm < 0.15:
        return 'gris'
    elif h_grados < 15 or h_grados >= 345:
        return 'rojo'
    elif h_grados < 33:
        return 'naranja'
    elif h_grados < 70:
        return 'amarillo'
    elif h_grados < 170:
        return 'verde'
    elif h_grados < 190:
        return 'cian'
    elif h_grados < 260:
        return 'azul'
    elif h_grados < 300:
        return 'morado'
    else:
        return 'rosa'


# Umbrales del clasificador de formas (se pueden sobrescribir en config.UMBRALES_FORMA)
UMBRALES = {
    # Ajustados con datos reales de MATLAB (sesiones 20261127_085320 y _085731, camara a 530 mm,
    # 2 186 detecciones, 0 errores). Rangos 5%-95%:
    #   relleno:  Y 0.56-0.58 | triangulo 0.59-0.62 | pentagono 0.73-0.76 | cruz 0.77-0.79
    #             circulo 0.77-0.81 | cuadrado 0.93-0.97
    #   solidez:  Y 0.81-0.83 | cruz 0.94-0.95 | triangulo 0.95-0.96 | pentagono 0.97-0.98
    #             circulo y cuadrado 0.97-0.99
    #   vertices: pentagono 5-6 (7 en 4%) | circulo 8 | cuadrado 4 | triangulo 3-4
    #   entrantes: Y 3 | cruz 2 a 530 mm (4 a ~40 cm) | las demas 0
    "entrantes_cruz": 2,           # 2 o mas entrantes profundos -> Y o cruz (decide relleno_y)
    "profundidad_entrante": 0.06,  # un entrante cuenta si es mas profundo que esta fraccion del lado
    "relleno_triangulo": 0.675,    # relleno menor -> triangulo (a la mitad entre 0.62 y 0.73)
    "solidez_cruz": 0.955,         # respaldo (despues del triangulo): solidez menor -> cruz
    "relleno_cuadrado": 0.87,      # relleno mayor o igual -> cuadrado (a la mitad entre 0.81 y 0.93)
    "vertices_circulo": 8,         # >= 8 vertices -> circulo
    "vertices_pentagono": 6,       # <= 6 vertices -> pentagono (era 5: con 6 el pentagono quedaba a
                                   #    0.015 del circulo por relleno; el circulo siempre da 8)
    "relleno_circulo": 0.775,      # con 7 vertices: relleno >= -> circulo, si no pentagono
    "eps_vertices": 0.025,         # tolerancia de approxPolyDP (fraccion del perimetro)
    # Y contra cruz (las dos con entrantes): por RELLENO, no por solidez ni por cuantos entrantes.
    # A 52 cm, incluso con desenfoque x1.3 y el poste corrido 4.5 mm: Y 0.53-0.65 (3 brazos dejan
    # media caja vacia), cruz nueva de brazos de 9 mm 0.81-0.91, cruz vieja 0.77-0.79. La solidez se
    # cruza (Y hasta 0.91, cruz nueva desde 0.85) y los entrantes varian (Y real dio 4 en un frame).
    "relleno_y": 0.66,             # con 2+ entrantes: relleno menor -> Y, si no -> cruz. Logs 2026-11-27: Y <= 0.62, cruz >= 0.71 (azul); 0.72 dejaba reyes azules como torre
}
UMBRALES.update(getattr(config, "UMBRALES_FORMA", {}))

# FORMA -> PIEZA y COLOR -> BANDO (2026-11-27). Las formas mas robustas van a las piezas que mas
# se repiten (peones). Se puede cambiar en config.py con PIEZA_POR_FORMA / BANDO_POR_COLOR.
PIEZA_POR_FORMA = dict(getattr(config, "PIEZA_POR_FORMA", {
    "cuadrado": "Peon",      # 8 por bando: la de mas margen y la mas facil de imprimir
    "y": "Torre",
    "triangulo": "Alfil",
    "circulo": "Caballo",
    "pentagono": "Dama",
    "cruz": "Rey",
}))
BANDO_POR_COLOR = dict(getattr(config, "BANDO_POR_COLOR", {
    "azul": "Blanco",                                             # blancas = el robot (mueve primero)
    "naranja": "Negro", "rojo": "Negro", "amarillo": "Negro",     # negras = el humano
}))
SIMBOLO_POR_PIEZA = {"Peon": "p", "Torre": "r", "Alfil": "b", "Caballo": "n", "Dama": "q", "Rey": "k"}
_FEMENINO = {"Torre", "Dama"}


def _con_bando(pieza, bando):
    if pieza in _FEMENINO:
        bando = bando[:-1] + "a"            # Torre Blanca, Dama Negra
    return f"{pieza} {bando}"


def nombre_pieza(forma, color):
    """'cuadrado', 'azul' -> 'Peon Negro'. 'Desconocido' si falta la forma o el color."""
    pieza, bando = PIEZA_POR_FORMA.get(forma), BANDO_POR_COLOR.get(color)
    return _con_bando(pieza, bando) if pieza and bando else "Desconocido"


# Los nombres nuevos se agregan al mapa de config.py (sin tocar los que el usuario ya tenga)
for _p, _s in SIMBOLO_POR_PIEZA.items():
    config.NOMBRE_A_SIMBOLO.setdefault(_con_bando(_p, "Blanco"), _s.upper())
    config.NOMBRE_A_SIMBOLO.setdefault(_con_bando(_p, "Negro"), _s)
config.NOMBRE_A_SIMBOLO.setdefault("Desconocido", "*")

# Piezas AZULES: puntaje B - max(R, G) ("cuanto mas azul que rojo o verde"). Medido: casillas
# negras 27-38, blancas 0-29, piezas azules 100-158. El corte se ajusta a la luz en cada frame
# (umbral_azul): 60 % de lo azul que estan las piezas mas azules, entre 60 y 130. Un umbral fijo
# fallaba: con 80, entre dos peones azules a 4 mm el difuminado (65-87) los unia y a uno le
# quedaba un pedazo -> se leia Rey; con 95 se perdian piezas al bajar la luz.
# AZUL_DIF = 0 -> automatico; > 0 -> umbral fijo (para pruebas).
AZUL_DIF = int(getattr(config, "AZUL_DIF", 0))


def rasgos_forma(cnt):
    """Medidas de forma de un contorno, invariantes a rotacion y escala.
    relleno    = area / rectangulo minimo        (cuadrado ~0.95, circulo ~0.8, triangulo ~0.5)
    solidez    = area / envolvente convexa       (cruz ~0.75; las demas ~1). Solo se usa como numero:
                                                  el contorno no se modifica.
    circ       = 4*pi*area / perimetro^2         (circulo ~0.9)
    vertices   = lados del poligono aproximado   (triangulo 3, cuadrado 4, pentagono 5, circulo 8, cruz 12)
    entrantes  = huecos profundos del contorno respecto a su envolvente (cruz 4, las demas 0).
                 Funciona aunque la cruz tenga brazos anchos (ahi la solidez sube a ~0.9 y no sirve).
    """
    area = cv2.contourArea(cnt)
    per = cv2.arcLength(cnt, True)
    w, h = cv2.minAreaRect(cnt)[1]
    hull = cv2.contourArea(cv2.convexHull(cnt))
    entrantes = 0
    try:
        d = cv2.convexityDefects(cnt, cv2.convexHull(cnt, returnPoints=False))
        if d is not None:
            prof = np.asarray(d).reshape(-1, 4)[:, 3] / 256.0
            entrantes = int((prof > UMBRALES["profundidad_entrante"] * max(w, h)).sum())
    except cv2.error:
        pass
    return {
        "area": area,
        "relleno": area / (w * h) if w * h > 0 else 0.0,
        "solidez": area / hull if hull > 0 else 0.0,
        "circ": 4 * np.pi * area / per ** 2 if per > 0 else 0.0,
        "vertices": len(cv2.approxPolyDP(cnt, UMBRALES["eps_vertices"] * per, True)) if per > 0 else 0,
        "entrantes": entrantes,
    }


def clasificar_forma(r):
    """Arbol de decision. Devuelve 'y', 'cruz', 'triangulo', 'cuadrado', 'circulo' o 'pentagono'.
    1. 2+ entrantes profundos                 -> y si el relleno es bajo, si no cruz
    2. relleno bajo                           -> triangulo
    3. solidez baja (respaldo de la cruz)     -> cruz
    4. relleno alto                           -> cuadrado
    5. circulo vs pentagono: vertices (>= 8 circulo, <= 6 pentagono); con 7 decide el relleno"""
    u = UMBRALES
    if r["entrantes"] >= u["entrantes_cruz"]:
        return "y" if r["relleno"] < u["relleno_y"] else "cruz"
    if r["relleno"] < u["relleno_triangulo"]:
        return "triangulo"
    if r["solidez"] < u["solidez_cruz"]:
        return "cruz"
    if r["relleno"] >= u["relleno_cuadrado"]:
        return "cuadrado"
    if r["vertices"] >= u["vertices_circulo"]:
        return "circulo"
    if r["vertices"] <= u["vertices_pentagono"]:
        return "pentagono"
    return "circulo" if r["relleno"] >= u["relleno_circulo"] else "pentagono"


def douglas_peucker(P, tol):
    """
    Simplificacion recursiva de contornos Ramer Douglas Peucker.
    """
    n = len(P)
    keep = np.zeros(n, dtype=bool)
    keep[0] = True
    keep[-1] = True

    if n < 3:
        return keep

    a = P[0]
    b = P[-1]
    ab = b - a
    L = np.linalg.norm(ab)

    if L == 0:
        d = np.linalg.norm(P - a, axis=1)
    else:
        d = np.abs(ab[0] * (P[:, 1] - a[1]) - ab[1] * (P[:, 0] - a[0])) / L

    dmax = np.max(d)
    i = np.argmax(d)

    if dmax > tol:
        keep[:i + 1] = douglas_peucker(P[:i + 1], tol)
        keep[i:] = douglas_peucker(P[i:], tol)

    return keep


def contar_esquinas(P):
    """
    Cuenta vertices totales y esquinas agudas (< 120 grados) en un contorno cerrado.
    """
    diff_pts = np.diff(np.vstack((P, P[0])), axis=0)
    perim = np.sum(np.linalg.norm(diff_pts, axis=1))
    tol = 0.01 * perim

    distancias_al_origen = np.linalg.norm(P - P[0], axis=1)
    i2 = np.argmax(distancias_al_origen)

    curva1 = P[:i2 + 1]
    curva2 = np.vstack((P[i2:], P[0]))

    k1 = douglas_peucker(curva1, tol)
    k2 = douglas_peucker(curva2, tol)

    V = np.vstack((curva1[k1], curva2[k2]))
    indices_eliminar = [np.sum(k1), len(V) - 1]
    V = np.delete(V, indices_eliminar, axis=0)

    n = len(V)
    if n < 3:
        return n, 0

    v_sig = np.roll(V, -1, axis=0)
    v_ant = np.roll(V, 1, axis=0)

    a = v_sig - V
    b = v_ant - V

    dot_prod = np.sum(a * b, axis=1)
    norm_a = np.linalg.norm(a, axis=1)
    norm_b = np.linalg.norm(b, axis=1)

    den = norm_a * norm_b
    den[den == 0] = 1e-10

    cos_theta = np.clip(dot_prod / den, -1.0, 1.0)
    ang = np.degrees(np.arccos(cos_theta))

    n_agudas = int(np.sum(ang < 120))
    return n, n_agudas


def umbral_azul(puntaje):
    """Umbral del puntaje azul segun la luz: t = el valor que alcanza el 0.2 % mas azul de la imagen
    (las piezas azules; con una sola pieza basta), umbral = 60 % de t, entre 60 y 130. Sin piezas
    azules t es el fondo (~50) y queda en 60, arriba de las casillas negras (<= 46 aun con mas luz).
    Con histograma entero: identico en MATLAB (analizar_piezas)."""
    cnt = np.bincount((puntaje.astype(np.int32) + 255).ravel(), minlength=511)
    n = int(np.ceil(0.002 * puntaje.size))
    t = 255 - int(np.argmax(np.cumsum(cnt[::-1]) >= n))
    return min(130, max(60, (t * 6) // 10))


def mascara_azul(img_bgr, area_casilla):
    """Piezas azules: B - max(R, G) >= umbral (umbral_azul, o AZUL_DIF si es > 0). Antes de juntarla con la naranja se quitan las
    manchas azules de mas de 2 casillas (por si la luz dejara azuladas las casillas negras: se
    tocarian por las esquinas y el relleno de huecos se tragaria tambien a las piezas naranjas).
    No 0.8: dos piezas azules pegadas pueden pasar de 0.8 y se borraban las dos."""
    b = img_bgr.astype(np.int16)
    p = b[:, :, 0] - np.maximum(b[:, :, 1], b[:, :, 2])
    m = (p >= (AZUL_DIF if AZUL_DIF > 0 else umbral_azul(p))).astype(np.uint8) * 255
    n, etiquetas, stats, _ = cv2.connectedComponentsWithStats(m, connectivity=8)
    grandes = np.where(stats[:, cv2.CC_STAT_AREA] > 2 * area_casilla)[0]
    grandes = grandes[grandes != 0]
    if len(grandes):
        m[np.isin(etiquetas, grandes)] = 0
    return m


def _cuello(cuenta, x0, linea, margen=30):
    """Posicion (absoluta) del corte de 2 px con menos pixeles cerca de una linea de casilla:
    busca en linea +- margen; empate -> el mas cercano a la linea."""
    mejor, pos = None, -1
    for p in range(max(x0 + 1, linea - margen), min(x0 + len(cuenta) - 2, linea + margen) + 1):
        clave = (int(cuenta[p - x0]) + int(cuenta[p + 1 - x0]), abs(p - linea))
        if mejor is None or clave < mejor:
            mejor, pos = clave, p
    return pos


def separar_pegadas(mask, ch, cw):
    """Dos piezas vecinas que se tocan salen como una sola mancha (p. ej. Rey y Dama azules: se
    leia una "y"). Ninguna pieza sola pasa de ~85 px y una casilla mide 100, asi que una mancha de
    mas de 1.15 casillas de ancho (o alto) son dos piezas. Solo esa se corta (2 px) en su parte mas
    angosta a +-30 px de la linea de casilla que la atraviesa: ahi se tocan. Cortar justo en la
    linea dejaba pegado al vecino el pedazo de la pieza que se sale de su casilla."""
    n, lab, st, _ = cv2.connectedComponentsWithStats(mask, connectivity=8)
    for i in range(1, n):
        x, y, w, h = (int(v) for v in st[i, :4])
        sub = lab[y:y + h, x:x + w] == i
        if w > 1.15 * cw:
            cols = sub.sum(axis=0)
            for linea in range(cw * (x // cw + 1), x + w, cw):
                p = _cuello(cols, x, linea)
                if p >= 0:
                    for xx in (p, p + 1):
                        mask[y:y + h, xx][sub[:, xx - x]] = 0
        if h > 1.15 * ch:
            filas = sub.sum(axis=1)
            for linea in range(ch * (y // ch + 1), y + h, ch):
                p = _cuello(filas, y, linea)
                if p >= 0:
                    for yy in (p, p + 1):
                        mask[yy, x:x + w][sub[yy - y, :]] = 0
    return mask


def analizar_formas_tablero(plano_rectificado):
    """
    Segmenta las figuras naranjas, rellena huecos, mide su forma (rasgos_forma)
    y clasifica cada una (clasificar_forma) en una matriz de 8x8.
    """
    h, w = plano_rectificado.shape[:2]
    ch, cw = h // 8, w // 8
    matriz = np.empty((8, 8), dtype=object)

    hsv = cv2.cvtColor(plano_rectificado, cv2.COLOR_BGR2HSV)
    # Solo tonos rojo/naranja/amarillo con saturacion alta: las casillas blancas salen azuladas
    # (superaban S>51) y el marco verde cerraba un anillo que luego se rellenaba.
    mask = cv2.bitwise_or(
        cv2.inRange(hsv, (0, 100, 60), (35, 255, 255)),
        cv2.inRange(hsv, (172, 100, 60), (180, 255, 255))
    ) | mascara_azul(plano_rectificado, ch * cw)        # piezas azules

    contours, hierarchy = cv2.findContours(mask, cv2.RETR_CCOMP, cv2.CHAIN_APPROX_SIMPLE)
    if hierarchy is not None:
        for i, contour in enumerate(contours):
            if hierarchy[0][i][3] != -1:
                cv2.drawContours(mask, [contour], 0, 255, -1)

    contours, _ = cv2.findContours(mask, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
    for contour in contours:
        if cv2.contourArea(contour) < 200:
            cv2.drawContours(mask, [contour], 0, 0, -1)

    kernel = cv2.getStructuringElement(cv2.MORPH_ELLIPSE, (5, 5))
    mask = cv2.morphologyEx(mask, cv2.MORPH_OPEN, kernel)
    mask = separar_pegadas(mask, ch, cw)

    contornos_finales, _ = cv2.findContours(mask, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_NONE)
    img_resultado = plano_rectificado.copy()

    for cnt in contornos_finales:
        area = cv2.contourArea(cnt)
        perimetro = cv2.arcLength(cnt, True)
        if area == 0 or perimetro == 0:
            continue
        if area > 0.8 * ch * cw:       # mas grande que 0.8 casillas: no es pieza (casilla negra azulada)
            continue

        mask_obj = np.zeros(mask.shape, dtype=np.uint8)
        cv2.drawContours(mask_obj, [cnt], -1, 255, -1)
        b_med = np.median(plano_rectificado[:, :, 0][mask_obj == 255])
        g_med = np.median(plano_rectificado[:, :, 1][mask_obj == 255])
        r_med = np.median(plano_rectificado[:, :, 2][mask_obj == 255])
        color = nombre_color([r_med, g_med, b_med])

        if color not in ('naranja', 'rojo', 'amarillo', 'azul'):
            continue

        P = np.squeeze(cnt)
        if P.ndim == 1:
            P = np.expand_dims(P, axis=0)

        _, n_agudas = contar_esquinas(P)
        circ = 4.0 * np.pi * area / (perimetro ** 2)

        # Forma -> pieza y color -> bando (ver PIEZA_POR_FORMA y BANDO_POR_COLOR arriba)
        pieza = nombre_pieza(clasificar_forma(rasgos_forma(cnt)), color)

        M = cv2.moments(cnt)
        if M["m00"] != 0:
            cX = int(M["m10"] / M["m00"])
            cY = int(M["m01"] / M["m00"])
        else:
            continue

        cv2.drawContours(img_resultado, [cnt], -1, (0, 255, 0), 2)
        cv2.putText(
            img_resultado,
            f"{pieza}",
            (cX - 45, cY),
            cv2.FONT_HERSHEY_SIMPLEX,
            0.5,
            (0, 0, 255),
            2
        )

        fila = min(max(cY // ch, 0), 7)
        col = min(max(cX // cw, 0), 7)
        matriz[fila, col] = pieza

    return img_resultado, matriz


def detectar_piezas_auditoria(plano_rectificado):
    """
    Audita la presencia de piezas marrones dentro de una matriz de 8x8 casillas.
    """
    hsv = cv2.cvtColor(plano_rectificado, cv2.COLOR_BGR2HSV)
    h, w = hsv.shape[:2]
    ch, cw = h // 8, w // 8

    matriz = np.zeros((8, 8), dtype=int)
    centros_piezas = []

    lower_brown = np.array([5, 40, 20])
    upper_brown = np.array([35, 255, 255])
    mascara_marron = cv2.inRange(hsv, lower_brown, upper_brown)

    kernel_close = np.ones((35, 35), np.uint8)
    mascara_unida = cv2.morphologyEx(mascara_marron, cv2.MORPH_CLOSE, kernel_close)

    kernel_open = np.ones((5, 5), np.uint8)
    mascara_limpia = cv2.morphologyEx(mascara_unida, cv2.MORPH_OPEN, kernel_open)

    cnts, _ = cv2.findContours(mascara_limpia, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)

    for c in cnts:
        if cv2.contourArea(c) > 500:
            x, y, bw, bh = cv2.boundingRect(c)
            px = x + (bw // 2)
            py = y + bh - 5

            fila = min(max(py // ch, 0), 7)
            col = min(max(px // cw, 0), 7)

            matriz[fila, col] = 1
            centros_piezas.append((fila, col, px, py))

    return matriz, mascara_limpia, centros_piezas


def dibujar_tablero(plano, matriz):
    """
    Dibuja la reticula del tablero y los indicadores de deteccion de piezas.
    """
    vis = plano.copy()
    h, w = vis.shape[:2]
    ch, cw = h // 8, w // 8

    for i in range(9):
        cv2.line(vis, (0, i * ch), (w, i * ch), (0, 255, 0), 1)
        cv2.line(vis, (i * cw, 0), (i * cw, h), (0, 255, 0), 1)

    for r in range(8):
        for c in range(8):
            val = matriz[r, c]
            if (isinstance(val, str) and val != "Desconocido") or val == 1:
                cx = c * cw + cw // 2
                cy = r * ch + ch // 2
                cv2.circle(vis, (cx, cy), 12, (0, 75, 150), -1)
                cv2.circle(vis, (cx, cy), 13, (0, 0, 0), 2)
    return vis