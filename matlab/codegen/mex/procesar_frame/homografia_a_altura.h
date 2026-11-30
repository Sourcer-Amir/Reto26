/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * homografia_a_altura.h
 *
 * Code generation for function 'homografia_a_altura'
 *
 */

#pragma once

/* Include files */
#include "rtwtypes.h"
#include "emlrt.h"
#include "mex.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Function Declarations */
void homografia_a_altura(const emlrtStack *sp, const real_T R[9],
                         const real_T t[3], const real_T K[9], real_T lado_mm,
                         real_T altura_mm, real_T lado_px, real_T Mh[9]);

/* End of code generation (homografia_a_altura.h) */
