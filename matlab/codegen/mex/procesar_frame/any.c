/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * any.c
 *
 * Code generation for function 'any'
 *
 */

/* Include files */
#include "any.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo td_emlrtRSI = {
    139,        /* lineNo */
    "allOrAny", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/allOrAny.m" /* pathName
                                                                            */
};

static emlrtRTEInfo o_emlrtRTEI = {
    19,                               /* lineNo */
    27,                               /* colNo */
    "eml_int_forloop_overflow_check", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/eml/"
    "eml_int_forloop_overflow_check.m" /* pName */
};

/* Function Definitions */
int32_T any(const emlrtStack *sp, const emxArray_boolean_T *x,
            boolean_T y_data[])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  int32_T i1;
  int32_T i2;
  int32_T j;
  int32_T vstride;
  int32_T y_size;
  const boolean_T *x_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  st.site = &sd_emlrtRSI;
  y_size = (int16_T)x->size[0];
  vstride = (int16_T)x->size[0];
  if (vstride - 1 >= 0) {
    memset(&y_data[0], 0, (uint32_T)vstride * sizeof(boolean_T));
  }
  vstride = x->size[0];
  i2 = (x->size[1] - 1) * x->size[0];
  i1 = 1;
  b_st.site = &td_emlrtRSI;
  b_st.site = &td_emlrtRSI;
  for (j = 0; j < vstride; j++) {
    int32_T i1_tmp;
    int32_T ix;
    boolean_T exitg1;
    boolean_T overflow;
    i1_tmp = i1;
    i1++;
    i2++;
    b_st.site = &ud_emlrtRSI;
    if ((vstride == 0) || (i1_tmp > i2)) {
      overflow = false;
    } else {
      overflow = (i2 > MAX_int32_T - vstride);
    }
    if (vstride == 0) {
      emlrtErrorWithMessageIdR2018a(&b_st, &o_emlrtRTEI,
                                    "Coder:builtins:VectorStride",
                                    "Coder:builtins:VectorStride", 0);
    }
    if (overflow) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    ix = i1_tmp;
    exitg1 = false;
    while (!exitg1 && (ix <= i2)) {
      if (x_data[ix - 1]) {
        y_data[i1_tmp - 1] = true;
        exitg1 = true;
      } else {
        ix += vstride;
      }
    }
  }
  return y_size;
}

void b_any(const emlrtStack *sp, const emxArray_boolean_T *x,
           boolean_T y_data[], int32_T y_size[2])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  int32_T i1;
  int32_T i2;
  int32_T j;
  int32_T vstride;
  const boolean_T *x_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  st.site = &sd_emlrtRSI;
  y_size[0] = (int16_T)x->size[0];
  y_size[1] = (int16_T)x->size[1];
  vstride = (int16_T)x->size[0] * (int16_T)x->size[1];
  if (vstride - 1 >= 0) {
    memset(&y_data[0], 0, (uint32_T)vstride * sizeof(boolean_T));
  }
  vstride = x->size[0] * x->size[1];
  i2 = vstride << 1;
  i1 = 1;
  b_st.site = &td_emlrtRSI;
  b_st.site = &td_emlrtRSI;
  for (j = 0; j < vstride; j++) {
    int32_T i1_tmp;
    int32_T ix;
    boolean_T exitg1;
    boolean_T overflow;
    i1_tmp = i1;
    i1++;
    i2++;
    b_st.site = &ud_emlrtRSI;
    if ((vstride == 0) || (i1_tmp > i2)) {
      overflow = false;
    } else {
      overflow = (i2 > MAX_int32_T - vstride);
    }
    if (vstride == 0) {
      emlrtErrorWithMessageIdR2018a(&b_st, &o_emlrtRTEI,
                                    "Coder:builtins:VectorStride",
                                    "Coder:builtins:VectorStride", 0);
    }
    if (overflow) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    ix = i1_tmp;
    exitg1 = false;
    while (!exitg1 && (ix <= i2)) {
      if (x_data[ix - 1]) {
        y_data[i1_tmp - 1] = true;
        exitg1 = true;
      } else {
        ix += vstride;
      }
    }
  }
}

/* End of code generation (any.c) */
