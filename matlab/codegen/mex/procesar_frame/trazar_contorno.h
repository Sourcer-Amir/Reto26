/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * trazar_contorno.h
 *
 * Code generation for function 'trazar_contorno'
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
void b_trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                       real_T x0, real_T b_y0, emxArray_real_T *P);

void c_trazar_contorno(const emlrtStack *sp, const boolean_T m[2749240],
                       real_T x0, real_T b_y0, emxArray_real_T *P);

void d_trazar_contorno(const emlrtStack *sp, const boolean_T m[2749240],
                       real_T x0, real_T b_y0, emxArray_real_T *P);

void e_trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                       real_T x0, real_T b_y0, emxArray_real_T *P);

void trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                     real_T x0, real_T b_y0, emxArray_real_T *P);

/* End of code generation (trazar_contorno.h) */
