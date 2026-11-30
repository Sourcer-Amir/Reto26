/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_aprox_poligono.h
 *
 * Code generation for function 'ocv_aprox_poligono'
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
void ocv_aprox_poligono(const emlrtStack *sp, const emxArray_real_T *P,
                        real_T eps, emxArray_real_T *Q);

/* End of code generation (ocv_aprox_poligono.h) */
