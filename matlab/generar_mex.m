% PARTE 2 (sin probar: depende de tu MATLAB y de tener MATLAB Coder)
% Genera procesar_frame_mex: la misma vision, pero compilada a C con MATLAB Coder.
% Es el paso previo a la Pi: si compila y da lo mismo aqui, el codigo es apto para Coder.
% Uso, dentro de la carpeta matlab/:   generar_mex
%   1. coder.screener: reporte de lo que Coder no acepta (si sale algo, mandame la lista).
%   2. codegen: compila. Si falla, mandame el texto del error.
%   3. Prueba con probar_mex('foto.png') o desde Python con VISION_MEX = True en config.py.
cd(fileparts(mfilename('fullpath')));
coder.screener('procesar_frame');

H = 1242; W = 2208;                                % un ojo de la ZED en 2K
% Mismos campos y MISMO ORDEN que arma vision_ml._cfg en Python
u = struct('entrantes_cruz', 0, 'profundidad_entrante', 0, 'relleno_triangulo', 0, ...
           'solidez_cruz', 0, 'relleno_cuadrado', 0, 'vertices_circulo', 0, ...
           'vertices_pentagono', 0, 'relleno_circulo', 0, 'eps_vertices', 0, 'relleno_y', 0);
cfg = struct('lado', 800, 'lado_marco_mm', 0, 'altura_cara_mm', 0, ...
             'verde_bajo', zeros(1, 3), 'verde_alto', zeros(1, 3), ...
             'azul_dif', 0, 'dist', zeros(1, 5), ...
             'suavizar', false, 'alfa', 0, 'reiniciar', false, 'solo_marco', false, 'reusar', true, 'umbrales', u);
args = {coder.typeof(uint8(0), [H, W, 3]), zeros(3), cfg};

cc = coder.config('mex');
cc.EnableDynamicMemoryAllocation = true;           % el plano y los contornos cambian de tamano
codegen -config cc procesar_frame -args args -report
