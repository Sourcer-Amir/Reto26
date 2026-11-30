/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ixfun.c
 *
 * Code generation for function 'ixfun'
 *
 */

/* Include files */
#include "ixfun.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"

/* Variable Definitions */
static emlrtRTEInfo e_emlrtRTEI = {
    236,          /* lineNo */
    23,           /* colNo */
    "expand_max", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m" /* pName
                                                                         */
};

static emlrtRTEInfo f_emlrtRTEI = {
    236,          /* lineNo */
    23,           /* colNo */
    "expand_min", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m" /* pName
                                                                         */
};

static emlrtRTEInfo pf_emlrtRTEI = {
    245,     /* lineNo */
    20,      /* colNo */
    "ixfun", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m" /* pName
                                                                         */
};

/* Function Definitions */
void expand_max(const emlrtStack *sp, const emxArray_uint8_T *a,
                const emxArray_uint8_T *b, emxArray_uint8_T *c)
{
  int32_T b_k;
  int32_T csz_idx_0;
  int32_T csz_idx_1;
  int32_T k;
  int32_T sak;
  int32_T sbk;
  const uint8_T *a_data;
  const uint8_T *b_data;
  uint8_T *c_data;
  boolean_T dimagree;
  b_data = b->data;
  a_data = a->data;
  dimagree = true;
  sak = a->size[0];
  sbk = b->size[0];
  if (b->size[0] == 1) {
    csz_idx_0 = a->size[0];
  } else if (a->size[0] == 1) {
    csz_idx_0 = b->size[0];
  } else {
    csz_idx_0 = muIntScalarMin_sint32(sak, sbk);
    dimagree = (a->size[0] == b->size[0]);
  }
  sak = a->size[1];
  sbk = b->size[1];
  if (b->size[1] == 1) {
    csz_idx_1 = a->size[1];
  } else if (a->size[1] == 1) {
    csz_idx_1 = b->size[1];
  } else {
    csz_idx_1 = muIntScalarMin_sint32(sak, sbk);
    if (!dimagree || (a->size[1] != b->size[1])) {
      dimagree = false;
    }
  }
  if (!dimagree) {
    emlrtErrorWithMessageIdR2018a(sp, &e_emlrtRTEI,
                                  "MATLAB:sizeDimensionsMustMatch",
                                  "MATLAB:sizeDimensionsMustMatch", 0);
  }
  sak = c->size[0] * c->size[1];
  c->size[0] = csz_idx_0;
  c->size[1] = csz_idx_1;
  emxEnsureCapacity_uint8_T(sp, c, sak, &pf_emlrtRTEI);
  c_data = c->data;
  if ((csz_idx_0 != 0) && (csz_idx_1 != 0)) {
    boolean_T b1;
    boolean_T b2;
    boolean_T b_b;
    dimagree = (a->size[1] != 1);
    b_b = (b->size[1] != 1);
    b1 = (a->size[0] != 1);
    b2 = (b->size[0] != 1);
    for (k = 0; k < csz_idx_1; k++) {
      sak = dimagree * k;
      sbk = b_b * k;
      csz_idx_0 = c->size[0];
      for (b_k = 0; b_k < csz_idx_0; b_k++) {
        uint8_T x;
        uint8_T y;
        x = a_data[b1 * b_k + a->size[0] * sak];
        y = b_data[b2 * b_k + b->size[0] * sbk];
        c_data[b_k + c->size[0] * k] = muIntScalarMax_uint8(x, y);
      }
    }
  }
}

void expand_min(const emlrtStack *sp, const emxArray_uint8_T *a,
                const emxArray_uint8_T *b, emxArray_uint8_T *c)
{
  int32_T b_k;
  int32_T csz_idx_0;
  int32_T csz_idx_1;
  int32_T k;
  int32_T sak;
  int32_T sbk;
  const uint8_T *a_data;
  const uint8_T *b_data;
  uint8_T *c_data;
  boolean_T dimagree;
  b_data = b->data;
  a_data = a->data;
  dimagree = true;
  sak = a->size[0];
  sbk = b->size[0];
  if (b->size[0] == 1) {
    csz_idx_0 = a->size[0];
  } else if (a->size[0] == 1) {
    csz_idx_0 = b->size[0];
  } else {
    csz_idx_0 = muIntScalarMin_sint32(sak, sbk);
    dimagree = (a->size[0] == b->size[0]);
  }
  sak = a->size[1];
  sbk = b->size[1];
  if (b->size[1] == 1) {
    csz_idx_1 = a->size[1];
  } else if (a->size[1] == 1) {
    csz_idx_1 = b->size[1];
  } else {
    csz_idx_1 = muIntScalarMin_sint32(sak, sbk);
    if (!dimagree || (a->size[1] != b->size[1])) {
      dimagree = false;
    }
  }
  if (!dimagree) {
    emlrtErrorWithMessageIdR2018a(sp, &f_emlrtRTEI,
                                  "MATLAB:sizeDimensionsMustMatch",
                                  "MATLAB:sizeDimensionsMustMatch", 0);
  }
  sak = c->size[0] * c->size[1];
  c->size[0] = csz_idx_0;
  c->size[1] = csz_idx_1;
  emxEnsureCapacity_uint8_T(sp, c, sak, &pf_emlrtRTEI);
  c_data = c->data;
  if ((csz_idx_0 != 0) && (csz_idx_1 != 0)) {
    boolean_T b1;
    boolean_T b2;
    boolean_T b_b;
    dimagree = (a->size[1] != 1);
    b_b = (b->size[1] != 1);
    b1 = (a->size[0] != 1);
    b2 = (b->size[0] != 1);
    for (k = 0; k < csz_idx_1; k++) {
      sak = dimagree * k;
      sbk = b_b * k;
      csz_idx_0 = c->size[0];
      for (b_k = 0; b_k < csz_idx_0; b_k++) {
        uint8_T x;
        uint8_T y;
        x = a_data[b1 * b_k + a->size[0] * sak];
        y = b_data[b2 * b_k + b->size[0] * sbk];
        c_data[b_k + c->size[0] * k] = muIntScalarMin_uint8(x, y);
      }
    }
  }
}

/* End of code generation (ixfun.c) */
