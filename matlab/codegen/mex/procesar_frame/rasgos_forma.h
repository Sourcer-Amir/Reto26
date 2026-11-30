/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * rasgos_forma.h
 *
 * Code generation for function 'rasgos_forma'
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
real_T rasgos_forma(const emlrtStack *sp, const emxArray_real_T *P,
                    real_T u_profundidad_entrante, real_T u_eps_vertices,
                    real_T *r_relleno, real_T *r_solidez, real_T *r_circ,
                    real_T *r_vertices, real_T *r_entrantes);

/* End of code generation (rasgos_forma.h) */
