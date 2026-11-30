/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * floor.c
 *
 * Code generation for function 'floor'
 *
 */

/* Include files */
#include "floor.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRSInfo fc_emlrtRSI = {
    16,      /* lineNo */
    "floor", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elfun/floor.m" /* pathName
                                                                     */
};

/* Function Definitions */
void b_floor(const emlrtStack *sp, emxArray_real_T *x)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  real_T *x_data;
  int32_T b_floor_numThreads;
  int32_T k;
  int32_T nx;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  st.site = &fc_emlrtRSI;
  nx = x->size[0];
  b_st.site = &gc_emlrtRSI;
  if (x->size[0] > 2147483646) {
    c_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&c_st);
  }
  b_st.site = &gc_emlrtRSI;
  if (nx < 1200) {
    for (k = 0; k < nx; k++) {
      x_data[k] = muDoubleScalarFloor(x_data[k]);
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    b_floor_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(b_floor_numThreads)

    for (k = 0; k < nx; k++) {
      x_data[k] = muDoubleScalarFloor(x_data[k]);
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
}

/* End of code generation (floor.c) */
