/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * findHelper.h
 *
 * Code generation for function 'findHelper'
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
int32_T b_findHelper(const emlrtStack *sp, const boolean_T x[511],
                     int32_T i_data[]);

void c_findHelper(const emlrtStack *sp, const emxArray_boolean_T *x,
                  emxArray_int32_T *i, emxArray_int32_T *j);

void findHelper(const emlrtStack *sp, const emxArray_boolean_T *x,
                emxArray_int32_T *i);

/* End of code generation (findHelper.h) */
