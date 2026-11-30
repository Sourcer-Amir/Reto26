/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * puntos_sin_distorsion.h
 *
 * Code generation for function 'puntos_sin_distorsion'
 *
 */

#pragma once

/* Include files */
#include "procesar_frame_types.h"
#include "rtwtypes.h"
#include "emlrt.h"
#include "mex.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Function Declarations */
void puntos_sin_distorsion(const emlrtStack *sp, emxArray_real_T *p,
                           const real_T K[9], const real_T dist[5]);

/* End of code generation (puntos_sin_distorsion.h) */
