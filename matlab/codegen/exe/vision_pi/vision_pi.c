/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * vision_pi.c
 *
 * Code generation for function 'vision_pi'
 *
 */

/* Include files */
#include "vision_pi.h"
#include "paso_pi.h"
#include "raspi.h"
#include "rt_nonfinite.h"
#include "tic.h"
#include "toc.h"
#include "vision_pi_data.h"
#include "vision_pi_initialize.h"
#include "vision_pi_internal_types.h"
#include "webcam.h"
#include <string.h>

/* Function Definitions */
void vision_pi(void)
{
  static unsigned char img[16454016];
  static unsigned char izq[8227008];
  raspi_internal_codegen_webcam w;
  raspi_internal_codegen_webcam *r;
  double t_captura;
  int i;
  int i1;
  bool cfg_reiniciar;
  if (!isInitialized_vision_pi) {
    vision_pi_initialize();
  }
  w.matlabCodegenIsDeleted = true;
  /*  Programa que se compila y corre en la Raspberry Pi (deploy, ver
   * desplegar_pi.m). */
  /*  Captura la ZED, hace toda la vision (procesar_frame) y manda cada
   * resultado a Python */
  /*  (paso_pi). Uso en la Pi:   vision_pi.elf | python3 main.py     (con VISION
   * = "pi") */
  /*  Los parametros (K, distorsion, umbrales...) vienen de parametros_pi.m, que
   * se genera desde */
  /*  config.py y el .conf de la ZED con:  python3 generar_parametros_pi.py */
  cfg_reiniciar = true;
  r = &w;
  raspi_webcam(&r);
  /*  la ZED: los dos ojos lado a lado */
  while (1) {
    double tc_tv_sec;
    tc_tv_sec = tic(&t_captura);
    webcam_snapshot(&w, img);
    for (i = 0; i < 3; i++) {
      for (i1 = 0; i1 < 2208; i1++) {
        memcpy(&izq[i * 2742336 + i1 * 1242], &img[i * 5484672 + i1 * 1242],
               1242U * sizeof(unsigned char));
      }
    }
    /*  ojo izquierdo */
    t_captura = toc(tc_tv_sec, t_captura);
    /*  captura + separar el ojo izquierdo (s) */
    paso_pi(izq, cfg_reiniciar, t_captura);
    cfg_reiniciar = false;
  }
}

/* End of code generation (vision_pi.c) */
