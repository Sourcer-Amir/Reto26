/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * accumarray.h
 *
 * Code generation for function 'accumarray'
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
void accumarray(const emlrtStack *sp, const emxArray_real_T *subs,
                const real_T sz[2], emxArray_real_T *A);

void b_accumarray(const emlrtStack *sp, const emxArray_real_T *subs,
                  real_T A[511]);

/* End of code generation (accumarray.h) */
