/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * contornos_figuras.h
 *
 * Code generation for function 'contornos_figuras'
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
real_T contornos_figuras(const emlrtStack *sp, const emxArray_boolean_T *m,
                         emxArray_real_T *L, emxArray_real_T *xs,
                         emxArray_real_T *ys, emxArray_real_T *cuenta,
                         emxArray_boolean_T *mp);

/* End of code generation (contornos_figuras.h) */
