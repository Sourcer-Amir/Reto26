/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * pose_camara.h
 *
 * Code generation for function 'pose_camara'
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
boolean_T pose_camara(const emlrtStack *sp, const real_T esq[8], real_T lado_mm,
                      const real_T K[9], real_T R[9], real_T t[3]);

/* End of code generation (pose_camara.h) */
