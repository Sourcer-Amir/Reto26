function probar_mex(archivo, K, dist)
% PARTE 2: compara procesar_frame (MATLAB) con procesar_frame_mex (compilado) en una imagen
% del ojo izquierdo sin corregir. K y dist opcionales (sin ellos no hay pose ni correccion).
% Ejemplo:  probar_mex('frame.png')
if nargin < 2, K = zeros(3); end
if nargin < 3, dist = zeros(1, 5); end
rgb = imread(archivo);
u = struct('entrantes_cruz', 2, 'profundidad_entrante', 0.06, 'relleno_triangulo', 0.675, ...
           'solidez_cruz', 0.955, 'relleno_cuadrado', 0.87, 'vertices_circulo', 8, ...
           'vertices_pentagono', 6, 'relleno_circulo', 0.775, 'eps_vertices', 0.025, 'relleno_y', 0.66);
cfg = struct('lado', 800, 'lado_marco_mm', 234.8, 'altura_cara_mm', 5, ...
             'verde_bajo', [35 70 40], 'verde_alto', [89 255 255], ...
             'azul_dif', 0, 'dist', dist, ...
             'suavizar', false, 'alfa', 0.3, 'reiniciar', true, 'solo_marco', false, 'reusar', true, 'umbrales', u);
tic; a = procesar_frame(rgb, K, cfg); ta = toc;
tic; b = procesar_frame_mex(rgb, K, cfg); tb = toc;
tic; b = procesar_frame_mex(rgb, K, cfg); tb2 = toc;
fprintf('MATLAB %.0f ms | MEX %.0f ms (primera %.0f ms)\n', ta * 1000, tb2 * 1000, tb * 1000);
fprintf('estado %d / %d   piezas %d / %d\n', a.estado, b.estado, a.n, b.n);
fprintf('dif max: M %.3g  plano %d  datos %.3g\n', max(abs(a.M(:) - b.M(:))), ...
        max(abs(int16(a.plano(:)) - int16(b.plano(:)))), max(abs(a.datos(:) - b.datos(:))));
end
