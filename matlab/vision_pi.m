function vision_pi() %#codegen
% Programa que se compila y corre en la Raspberry Pi (deploy, ver desplegar_pi.m).
% Captura la ZED, hace toda la vision (procesar_frame) y manda cada resultado a Python
% (paso_pi). Uso en la Pi:   vision_pi.elf | python3 main.py     (con VISION = "pi")
% Los parametros (K, distorsion, umbrales...) vienen de parametros_pi.m, que se genera desde
% config.py y el .conf de la ZED con:  python3 generar_parametros_pi.py
[K, cfg, cam_indice, cam_resolucion] = parametros_pi();
r = raspi();
w = webcam(r, cam_indice, cam_resolucion);   % la ZED: los dos ojos lado a lado
cfg.reiniciar = true;
while true
    tc = tic;
    img = snapshot(w);
    ancho = size(img, 2) / 2;
    izq = img(:, 1:ancho, :);                  % ojo izquierdo
    t_captura = toc(tc);                       % captura + separar el ojo izquierdo (s)
    paso_pi(izq, K, cfg, '/dev/shm/plano_pi.rgb', t_captura);
    cfg.reiniciar = false;
end
end
