/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * any.h
 *
 * Code generation for function 'any'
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
int32_T any(const emlrtStack *sp, const emxArray_boolean_T *x,
            boolean_T y_data[]);

void b_any(const emlrtStack *sp, const emxArray_boolean_T *x,
           boolean_T y_data[], int32_T y_size[2]);

/* End of code generation (any.h) */
