/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_warp_perspectiva.h
 *
 * Code generation for function 'ocv_warp_perspectiva'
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
void ocv_warp_perspectiva(procesar_frameStackData *SD, const emlrtStack *sp,
                          const uint8_T img[8227008], const real_T M[9],
                          real_T lado, const real_T K[9], const real_T dist[5],
                          emxArray_uint8_T *out);

/* End of code generation (ocv_warp_perspectiva.h) */
