/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * contar_esquinas.h
 *
 * Code generation for function 'contar_esquinas'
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
real_T contar_esquinas(const emlrtStack *sp, const emxArray_real_T *P,
                       real_T *agudas);

void d_times(const emlrtStack *sp, emxArray_real_T *in1,
             const emxArray_real_T *in2);

/* End of code generation (contar_esquinas.h) */
