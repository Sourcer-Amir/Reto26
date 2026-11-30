/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * hsv_mascara.h
 *
 * Code generation for function 'hsv_mascara'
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
void b_hsv_mascara(procesar_frameStackData *SD, const emlrtStack *sp,
                   const uint8_T rgb[8227008], const real_T bajos[3],
                   const real_T altos[3], boolean_T m[2742336]);

void c_hsv_mascara(const emlrtStack *sp, const emxArray_uint8_T *rgb,
                   emxArray_boolean_T *m);

void hsv_mascara(const emlrtStack *sp, const emxArray_uint8_T *rgb,
                 const real_T bajos[3], const real_T altos[3],
                 emxArray_boolean_T *m);

/* End of code generation (hsv_mascara.h) */
