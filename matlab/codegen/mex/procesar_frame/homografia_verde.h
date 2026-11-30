/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * homografia_verde.h
 *
 * Code generation for function 'homografia_verde'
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
boolean_T b_homografia_verde(procesar_frameStackData *SD, const emlrtStack *sp,
                             const uint8_T rgb[8227008], real_T lado,
                             const real_T verde_bajo[3],
                             const real_T verde_alto[3], const real_T K[9],
                             const real_T dist[5], real_T M[9],
                             boolean_T mask[2742336]);

boolean_T homografia_verde(const emlrtStack *sp, const emxArray_uint8_T *rgb,
                           real_T lado, const real_T verde_bajo[3],
                           const real_T verde_alto[3], const real_T K[9],
                           const real_T dist[5], const real_T desp[2],
                           real_T M[9], emxArray_boolean_T *mask);

/* End of code generation (homografia_verde.h) */
