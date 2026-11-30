/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame.h
 *
 * Code generation for function 'procesar_frame'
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
emlrtCTX emlrtGetRootTLSGlobal(void);

void emlrtLockerFunction(EmlrtLockeeFunction aLockee, emlrtConstCTX aTLS,
                         void *aData);

void procesar_frame(procesar_frameStackData *SD, const emlrtStack *sp,
                    const uint8_T rgb[8227008], const real_T K[9],
                    const struct0_T *cfg, struct2_T *out);

void procesar_frame_emx_free(const emlrtStack *sp);

void procesar_frame_emx_init(const emlrtStack *sp);

void procesar_frame_init(void);

/* End of code generation (procesar_frame.h) */
