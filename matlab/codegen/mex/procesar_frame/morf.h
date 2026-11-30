/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * morf.h
 *
 * Code generation for function 'morf'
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
void b_morf(const emlrtStack *sp, emxArray_boolean_T *m);

void c_morf(const emlrtStack *sp, procesar_frameStackData *SD,
            boolean_T m[2742336]);

void d_morf(const emlrtStack *sp, procesar_frameStackData *SD,
            boolean_T m[2742336]);

void e_morf(const emlrtStack *sp, emxArray_boolean_T *m);

void f_morf(const emlrtStack *sp, emxArray_boolean_T *m);

void morf(const emlrtStack *sp, emxArray_boolean_T *m);

/* End of code generation (morf.h) */
