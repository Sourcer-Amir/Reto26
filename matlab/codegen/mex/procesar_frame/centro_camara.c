/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * centro_camara.c
 *
 * Code generation for function 'centro_camara'
 *
 */

/* Include files */
#include "centro_camara.h"
#include "rt_nonfinite.h"
#include <string.h>

/* Function Definitions */
real_T centro_camara(const real_T R[9], const real_T t[3], real_T lado_mm,
                     real_T lado_px, real_T nadir[2])
{
  real_T C[3];
  real_T altura;
  real_T d;
  real_T d1;
  real_T d2;
  int32_T i;
  /*  Nadir de la camara en px del plano rectificado y su altura sobre el
   * tablero (mm). */
  memset(&C[0], 0, 3U * sizeof(real_T));
  d = C[0];
  d1 = C[1];
  d2 = C[2];
  for (i = 0; i < 3; i++) {
    altura = t[i];
    d += -R[i] * altura;
    d1 += -R[i + 3] * altura;
    d2 += -R[i + 6] * altura;
  }
  altura = (lado_px - 1.0) / lado_mm;
  nadir[0] = d * altura;
  nadir[1] = d1 * altura;
  return -d2;
}

/* End of code generation (centro_camara.c) */
