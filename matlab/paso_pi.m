function paso_pi(izq, K, cfg, ruta_plano, t_captura)
% Un frame en la Pi: vision completa + manda el resultado a Python.
%  - Imprime UNA linea en la salida estandar (Python la lee por un tubo "|"):
%      V estado marco n altura nadir_x nadir_y M(1..9 por filas) captura_ms vision_ms reusado
%        ventana_pct ; pieza ; pieza ; ...
%    cada pieza: fila col forma cx cy area vertices agudas circ relleno solidez entrantes color
%  - Escribe el plano rectificado (800x800x3 uint8, orden de MATLAB) en ruta_plano, para que
%    Python lo muestre. Se escribe en un temporal y se renombra (Python nunca lee uno a medias).
coder.cinclude('<stdio.h>');          % para fflush y rename (fuera de cualquier if: Coder lo exige)
tv = tic;
out = procesar_frame(izq, K, cfg);
t_vision = toc(tv);
v = out.ventana;
pct = 0;
if v(3) > 0
    pct = 100 * (v(3) - v(1) + 1) * (v(4) - v(2) + 1) / (size(izq, 1) * size(izq, 2));
end
% (enteros con int32 y un valor por argumento: asi lo pide fprintf al compilar con Coder)
fprintf('V %d %d %d %.1f %.1f %.1f', int32(out.estado), int32(out.marco), int32(out.n), ...
        out.altura_mm, out.nadir_px(1), out.nadir_px(2));
for i = 1:3
    for j = 1:3
        fprintf(' %.9g', out.M(i, j));
    end
end
fprintf(' %.1f %.1f %d %.1f', 1000 * t_captura, 1000 * t_vision, int32(out.reusado), pct);
for k = 1:out.n
    d = out.datos(k, :);
    fprintf(' ; %d %d %d %.2f %.2f %.1f %d %d %.4f %.4f %.4f %d %d', ...
            int32(d(1)), int32(d(2)), int32(d(3)), d(4), d(5), d(6), int32(d(7)), int32(d(8)), ...
            d(9), d(10), d(11), int32(d(12)), int32(d(13)));
end
fprintf('\n');
if out.estado == 0
    tmp = [ruta_plano, '.tmp'];
    fid = fopen(tmp, 'w');
    if fid ~= -1
        fwrite(fid, out.plano, 'uint8');
        fclose(fid);
        if coder.target('MATLAB')
            movefile(tmp, ruta_plano, 'f');
        else
            coder.ceval('rename', [tmp, char(0)], [ruta_plano, char(0)]);
        end
    end
end
if ~coder.target('MATLAB')
    coder.ceval('fflush', coder.opaque('FILE *', 'stdout'));   % que Python reciba la linea ya
end
end
