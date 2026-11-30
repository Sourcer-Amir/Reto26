/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * interp2.c
 *
 * Code generation for function 'interp2'
 *
 */

/* Include files */
#include "interp2.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRSInfo fj_emlrtRSI = {
    274,             /* lineNo */
    "interp2_local", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pathName
                                                                         */
};

static emlrtRTEInfo mi_emlrtRTEI = {
    268,       /* lineNo */
    21,        /* colNo */
    "interp2", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pName
                                                                         */
};

/* Function Definitions */
void interp2_local(const emlrtStack *sp, const real32_T V[2742336],
                   const emxArray_real32_T *Xq, const emxArray_real32_T *Yq,
                   emxArray_real32_T *Vq)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack st;
  int32_T interp2_local_numThreads;
  int32_T ix;
  int32_T iy;
  int32_T k;
  int32_T n;
  int32_T qx1_tmp_tmp;
  const real32_T *Xq_data;
  const real32_T *Yq_data;
  real32_T qx1;
  real32_T qx2;
  real32_T rx;
  real32_T ry;
  real32_T *Vq_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  Yq_data = Yq->data;
  Xq_data = Xq->data;
  n = Vq->size[0] * Vq->size[1];
  Vq->size[0] = Xq->size[0];
  Vq->size[1] = Xq->size[1];
  emxEnsureCapacity_real32_T(sp, Vq, n, &mi_emlrtRTEI);
  Vq_data = Vq->data;
  n = Xq->size[0] * Xq->size[1];
  st.site = &fj_emlrtRSI;
  if (n > 2147483646) {
    b_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&b_st);
  }
  st.site = &fj_emlrtRSI;
  if (n <= MIN_int32_T) {
    b_st.site = &ac_emlrtRSI;
    eml_int_forloop_overflow_error(&b_st);
  }
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  interp2_local_numThreads = emlrtAllocRegionTLSs(
      sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(interp2_local_numThreads) private(        \
        ix, iy, qx1, qx2, ry, rx, qx1_tmp_tmp)

  for (k = 0; k < n; k++) {
    if ((Xq_data[k] >= 1.0F) && (Xq_data[k] <= 2208.0F) &&
        (Yq_data[k] >= 1.0F) && (Yq_data[k] <= 1242.0F)) {
      if (Xq_data[k] <= 1.0F) {
        ix = 1;
      } else if ((int32_T)muSingleScalarCeil(Xq_data[k]) <= 2207) {
        ix = (int32_T)muSingleScalarFloor(Xq_data[k]);
      } else {
        ix = 2207;
      }
      if (Yq_data[k] <= 1.0F) {
        iy = 1;
      } else if ((int32_T)muSingleScalarCeil(Yq_data[k]) <= 1241) {
        iy = (int32_T)muSingleScalarFloor(Yq_data[k]);
      } else {
        iy = 1241;
      }
      if (Xq_data[k] == ix) {
        ix = iy + 1242 * (ix - 1);
        qx1 = V[ix - 1];
        qx2 = V[ix];
      } else if (Xq_data[k] == (real32_T)ix + 1.0F) {
        ix = iy + 1242 * ix;
        qx1 = V[ix - 1];
        qx2 = V[ix];
      } else {
        rx = (Xq_data[k] - (real32_T)ix) /
             (((real32_T)ix + 1.0F) - (real32_T)ix);
        qx1_tmp_tmp = iy + 1242 * (ix - 1);
        qx1 = V[qx1_tmp_tmp - 1];
        ix = iy + 1242 * ix;
        ry = V[ix - 1];
        if (!(qx1 == ry)) {
          qx1 = (1.0F - rx) * qx1 + rx * ry;
        }
        qx2 = V[qx1_tmp_tmp];
        ry = V[ix];
        if (!(qx2 == ry)) {
          qx2 = (1.0F - rx) * qx2 + rx * ry;
        }
      }
      if ((Yq_data[k] == iy) || (qx1 == qx2)) {
        Vq_data[k] = qx1;
      } else if (Yq_data[k] == (real32_T)iy + 1.0F) {
        Vq_data[k] = qx2;
      } else {
        ry = (Yq_data[k] - (real32_T)iy) /
             (((real32_T)iy + 1.0F) - (real32_T)iy);
        Vq_data[k] = (1.0F - ry) * qx1 + ry * qx2;
      }
    } else {
      Vq_data[k] = 0.0F;
    }
  }
  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
}

/* End of code generation (interp2.c) */
