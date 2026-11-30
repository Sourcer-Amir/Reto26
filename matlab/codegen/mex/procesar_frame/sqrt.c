/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * sqrt.c
 *
 * Code generation for function 'sqrt'
 *
 */

/* Include files */
#include "sqrt.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo bf_emlrtRSI = {
    16,                                                            /* lineNo */
    "sqrt",                                                        /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elfun/sqrt.m" /* pathName
                                                                    */
};

/* Function Definitions */
void b_sqrt(const emlrtStack *sp, emxArray_real_T *x)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  real_T *x_data;
  int32_T k;
  int32_T nx;
  int32_T scalarLB;
  int32_T vectorUB;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  st.site = &bf_emlrtRSI;
  nx = x->size[0];
  b_st.site = &gc_emlrtRSI;
  if (x->size[0] > 2147483646) {
    c_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&c_st);
  }
  b_st.site = &gc_emlrtRSI;
  scalarLB = (nx / 2) << 1;
  vectorUB = scalarLB - 2;
  for (k = 0; k <= vectorUB; k += 2) {
    _mm_storeu_pd(&x_data[k], _mm_sqrt_pd(_mm_loadu_pd(&x_data[k])));
  }
  for (k = scalarLB; k < nx; k++) {
    x_data[k] = muDoubleScalarSqrt(x_data[k]);
  }
}

/* End of code generation (sqrt.c) */
