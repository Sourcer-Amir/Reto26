/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * centro_camara.h
 *
 * Code generation for function 'centro_camara'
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
real_T centro_camara(const real_T R[9], const real_T t[3], real_T lado_mm,
                     real_T lado_px, real_T nadir[2]);

/* End of code generation (centro_camara.h) */
