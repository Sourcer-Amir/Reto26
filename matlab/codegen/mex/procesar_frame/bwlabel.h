/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * bwlabel.h
 *
 * Code generation for function 'bwlabel'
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
real_T b_bwlabel(const emlrtStack *sp, const emxArray_boolean_T *varargin_1,
                 emxArray_real_T *L);

real_T b_labelingWu_parallel(const emlrtStack *sp, const emxArray_boolean_T *im,
                             real_T M, real_T N, emxArray_real_T *L);

real_T bwlabel(const emlrtStack *sp, const emxArray_boolean_T *varargin_1,
               emxArray_real_T *L);

real_T c_labelingWu_parallel(procesar_frameStackData *SD, const emlrtStack *sp,
                             const boolean_T im[2742336], real_T L[2742336]);

real_T d_labelingWu_parallel(procesar_frameStackData *SD, const emlrtStack *sp,
                             const boolean_T im[2742336], real_T L[2742336]);

real_T labelingWu_parallel(const emlrtStack *sp, const emxArray_boolean_T *im,
                           real_T M, real_T N, emxArray_real_T *L);

/* End of code generation (bwlabel.h) */
