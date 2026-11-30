/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * paso_pi.c
 *
 * Code generation for function 'paso_pi'
 *
 */

/* Include files */
#include "paso_pi.h"
#include "fileManager.h"
#include "fwrite.h"
#include "procesar_frame.h"
#include "rt_nonfinite.h"
#include "tic.h"
#include "toc.h"
#include "vision_pi_emxutil.h"
#include "vision_pi_rtwutil.h"
#include "vision_pi_types.h"
#include <stdio.h>

/* Function Definitions */
void paso_pi(const unsigned char izq[8227008], bool cfg_reiniciar,
             double t_captura)
{
  static const char cv2[26] = "/dev/shm/plano_pi.rgb.tmp";
  static const char cv3[22] = "/dev/shm/plano_pi.rgb";
  struct_T expl_temp;
  double d;
  double out_altura_mm;
  double out_estado;
  double out_n;
  double t_vision;
  double tv_tv_sec;
  int b_i;
  int i;
  bool out_marco;
  bool out_reusado;
  /*  Un frame en la Pi: vision completa + manda el resultado a Python. */
  /*   - Imprime UNA linea en la salida estandar (Python la lee por un tubo
   * "|"): */
  /*       V estado marco n altura nadir_x nadir_y M(1..9 por filas) captura_ms
   * vision_ms reusado */
  /*         ventana_pct ; pieza ; pieza ; ... */
  /*     cada pieza: fila col forma cx cy area vertices agudas circ relleno
   * solidez entrantes color */
  /*   - Escribe el plano rectificado (800x800x3 uint8, orden de MATLAB) en
   * ruta_plano, para que */
  /*     Python lo muestre. Se escribe en un temporal y se renombra (Python
   * nunca lee uno a medias). */
  /*  para fflush y rename (fuera de cualquier if: Coder lo exige) */
  tv_tv_sec = tic(&t_vision);
  emxInitStruct_struct_T(&expl_temp);
  procesar_frame(izq, cfg_reiniciar, &expl_temp);
  out_estado = expl_temp.estado;
  out_marco = expl_temp.marco;
  out_altura_mm = expl_temp.altura_mm;
  out_n = expl_temp.n;
  out_reusado = expl_temp.reusado;
  t_vision = toc(tv_tv_sec, t_vision);
  tv_tv_sec = 0.0;
  if (expl_temp.ventana[2] > 0.0) {
    tv_tv_sec = 100.0 * ((expl_temp.ventana[2] - expl_temp.ventana[0]) + 1.0) *
                ((expl_temp.ventana[3] - expl_temp.ventana[1]) + 1.0) /
                2.742336E+6;
  }
  /*  (enteros con int32 y un valor por argumento: asi lo pide fprintf al
   * compilar con Coder) */
  d = rt_roundd_snf(out_n);
  if (d < 2.147483648E+9) {
    if (d >= -2.147483648E+9) {
      i = (int)d;
    } else {
      i = MIN_int32_T;
    }
  } else if (d >= 2.147483648E+9) {
    i = MAX_int32_T;
  } else {
    i = 0;
  }
  printf("V %d %d %d %.1f %.1f %.1f", (int)out_estado, (int)out_marco, i,
         out_altura_mm, expl_temp.nadir_px[0], expl_temp.nadir_px[1]);
  fflush(stdout);
  for (b_i = 0; b_i < 3; b_i++) {
    printf(" %.9g", expl_temp.M[b_i]);
    fflush(stdout);
    printf(" %.9g", expl_temp.M[b_i + 3]);
    fflush(stdout);
    printf(" %.9g", expl_temp.M[b_i + 6]);
    fflush(stdout);
  }
  printf(" %.1f %.1f %d %.1f", 1000.0 * t_captura, 1000.0 * t_vision,
         (int)out_reusado, tv_tv_sec);
  fflush(stdout);
  i = (int)out_n;
  for (b_i = 0; b_i < i; b_i++) {
    int i1;
    int i2;
    int i3;
    int i4;
    int i5;
    int i6;
    int i7;
    t_vision = rt_roundd_snf(expl_temp.datos[b_i]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i1 = (int)t_vision;
      } else {
        i1 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i1 = MAX_int32_T;
    } else {
      i1 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 32]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i2 = (int)t_vision;
      } else {
        i2 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i2 = MAX_int32_T;
    } else {
      i2 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 64]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i3 = (int)t_vision;
      } else {
        i3 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i3 = MAX_int32_T;
    } else {
      i3 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 192]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i4 = (int)t_vision;
      } else {
        i4 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i4 = MAX_int32_T;
    } else {
      i4 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 224]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i5 = (int)t_vision;
      } else {
        i5 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i5 = MAX_int32_T;
    } else {
      i5 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 352]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i6 = (int)t_vision;
      } else {
        i6 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i6 = MAX_int32_T;
    } else {
      i6 = 0;
    }
    t_vision = rt_roundd_snf(expl_temp.datos[b_i + 384]);
    if (t_vision < 2.147483648E+9) {
      if (t_vision >= -2.147483648E+9) {
        i7 = (int)t_vision;
      } else {
        i7 = MIN_int32_T;
      }
    } else if (t_vision >= 2.147483648E+9) {
      i7 = MAX_int32_T;
    } else {
      i7 = 0;
    }
    printf(" ; %d %d %d %.2f %.2f %.1f %d %d %.4f %.4f %.4f %d %d", i1, i2, i3,
           expl_temp.datos[b_i + 96], expl_temp.datos[b_i + 128],
           expl_temp.datos[b_i + 160], i4, i5, expl_temp.datos[b_i + 256],
           expl_temp.datos[b_i + 288], expl_temp.datos[b_i + 320], i6, i7);
    fflush(stdout);
  }
  printf("\n");
  fflush(stdout);
  if (out_estado == 0.0) {
    signed char fileid;
    fileid = cfopen();
    if (fileid != -1) {
      char cv[26];
      char cv1[22];
      b_fwrite(fileid, expl_temp.plano);
      cfclose(fileid);
      for (b_i = 0; b_i < 26; b_i++) {
        cv[b_i] = cv2[b_i];
      }
      for (b_i = 0; b_i < 22; b_i++) {
        cv1[b_i] = cv3[b_i];
      }
      rename(&cv[0], &cv1[0]);
    }
  }
  emxFreeStruct_struct_T(&expl_temp);
  fflush(stdout);
  /*  que Python reciba la linea ya */
}

/* End of code generation (paso_pi.c) */
