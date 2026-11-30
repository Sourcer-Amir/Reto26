/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_area.c
 *
 * Code generation for function 'ocv_area'
 *
 */

/* Include files */
#include "ocv_area.h"
#include "indexShapeCheck.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sum.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo lf_emlrtRSI = {
    5,          /* lineNo */
    "ocv_area", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pathName
                                                                     */
};

static emlrtBCInfo pp_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    5,          /* lineNo */
    20,         /* colNo */
    "y",        /* aName */
    "ocv_area", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m", /* pName */
    0 /* checkKind */
};

static emlrtBCInfo qp_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    5,          /* lineNo */
    36,         /* colNo */
    "x",        /* aName */
    "ocv_area", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m", /* pName */
    0 /* checkKind */
};

static emlrtRTEInfo vg_emlrtRTEI = {
    5,                                                              /* lineNo */
    20,                                                             /* colNo */
    "ocv_area",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pName */
};

static emlrtRTEInfo wg_emlrtRTEI = {
    5,                                                              /* lineNo */
    36,                                                             /* colNo */
    "ocv_area",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pName */
};

static emlrtRTEInfo xg_emlrtRTEI = {
    5,                                                              /* lineNo */
    13,                                                             /* colNo */
    "ocv_area",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pName */
};

static emlrtRTEInfo yg_emlrtRTEI = {
    5,                                                              /* lineNo */
    34,                                                             /* colNo */
    "ocv_area",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pName */
};

static emlrtRTEInfo ah_emlrtRTEI = {
    5,                                                              /* lineNo */
    18,                                                             /* colNo */
    "ocv_area",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_area.m" /* pName */
};

/* Function Declarations */
static real_T binary_expand_op_17(const emlrtStack *sp, const emlrtRSInfo in1,
                                  const emxArray_real_T *in2,
                                  const emxArray_real_T *in3);

/* Function Definitions */
static real_T binary_expand_op_17(const emlrtStack *sp, const emlrtRSInfo in1,
                                  const emxArray_real_T *in2,
                                  const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  const real_T *in3_data;
  real_T out1;
  real_T *b_in2_data;
  int32_T binary_expand_op_17_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  (void)in1;
  in3_data = in3->data;
  in2_data = in2->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 1, &xg_emlrtRTEI, true);
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = b_in2->size[0];
  b_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &xg_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] - in3_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_17_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_17_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] - in3_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  out1 = b_sum(b_in2);
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return out1;
}

real_T ocv_area(const emlrtStack *sp, const emxArray_real_T *P)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack st;
  emxArray_real_T *r4;
  emxArray_real_T *r6;
  emxArray_uint32_T *r;
  emxArray_uint32_T *r2;
  const real_T *P_data;
  real_T a;
  real_T *r5;
  real_T *r7;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T ocv_area_numThreads;
  uint32_T *r1;
  uint32_T *r3;
  st.prev = sp;
  st.tls = sp->tls;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  cv2.contourArea: area del poligono (formula del cordon), sin signo. */
  if (P->size[0] < 3) {
    a = 0.0;
  } else {
    int32_T b_loop_ub;
    int32_T loop_ub;
    int32_T scalarLB;
    uint32_T u;
    u = (uint32_T)P->size[0];
    emxInit_uint32_T(sp, &r, 2, &ah_emlrtRTEI);
    scalarLB = r->size[0] * r->size[1];
    r->size[0] = 1;
    loop_ub = P->size[0];
    r->size[1] = P->size[0];
    emxEnsureCapacity_uint32_T(sp, r, scalarLB, &vg_emlrtRTEI);
    r1 = r->data;
    b_loop_ub = P->size[0] - 2;
    if (P->size[0] - 1 < 1200) {
      for (i = 0; i <= b_loop_ub; i++) {
        r1[i] = (uint32_T)i + 2U;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_area_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_area_numThreads)

      for (i = 0; i <= b_loop_ub; i++) {
        r1[i] = (uint32_T)i + 2U;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    r1[(int32_T)u - 1] = 1U;
    st.site = &lf_emlrtRSI;
    indexShapeCheck(&st, P->size[0], r->size);
    for (i1 = 0; i1 < loop_ub; i1++) {
      scalarLB = (int32_T)r1[i1];
      if (scalarLB > loop_ub) {
        emlrtDynamicBoundsCheckR2012b(scalarLB, 1, loop_ub, &pp_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
    }
    emxInit_uint32_T(sp, &r2, 2, &yg_emlrtRTEI);
    scalarLB = r2->size[0] * r2->size[1];
    r2->size[0] = 1;
    r2->size[1] = loop_ub;
    emxEnsureCapacity_uint32_T(sp, r2, scalarLB, &wg_emlrtRTEI);
    r3 = r2->data;
    if (P->size[0] - 1 < 1200) {
      for (i2 = 0; i2 <= b_loop_ub; i2++) {
        r3[i2] = (uint32_T)i2 + 2U;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_area_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_area_numThreads)

      for (i2 = 0; i2 <= b_loop_ub; i2++) {
        r3[i2] = (uint32_T)i2 + 2U;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    r3[(int32_T)u - 1] = 1U;
    st.site = &lf_emlrtRSI;
    indexShapeCheck(&st, P->size[0], r2->size);
    for (i1 = 0; i1 < loop_ub; i1++) {
      scalarLB = (int32_T)r3[i1];
      if (scalarLB > loop_ub) {
        emlrtDynamicBoundsCheckR2012b(scalarLB, 1, loop_ub, &qp_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
    }
    emxInit_real_T(sp, &r4, 1, &xg_emlrtRTEI, true);
    scalarLB = r4->size[0];
    r4->size[0] = loop_ub;
    emxEnsureCapacity_real_T(sp, r4, scalarLB, &xg_emlrtRTEI);
    r5 = r4->data;
    if (P->size[0] < 1200) {
      for (i3 = 0; i3 < loop_ub; i3++) {
        r5[i3] = P_data[i3] * P_data[((int32_T)r1[i3] + P->size[0]) - 1];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_area_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_area_numThreads)

      for (i3 = 0; i3 < loop_ub; i3++) {
        r5[i3] = P_data[i3] * P_data[((int32_T)r1[i3] + P->size[0]) - 1];
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    emxFree_uint32_T(sp, &r);
    emxInit_real_T(sp, &r6, 1, &xg_emlrtRTEI, true);
    scalarLB = r6->size[0];
    r6->size[0] = loop_ub;
    emxEnsureCapacity_real_T(sp, r6, scalarLB, &yg_emlrtRTEI);
    r7 = r6->data;
    if (r2->size[1] < 1200) {
      for (i4 = 0; i4 < loop_ub; i4++) {
        r7[i4] = P_data[(int32_T)r3[i4] - 1] * P_data[i4 + P->size[0]];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_area_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_area_numThreads)

      for (i4 = 0; i4 < loop_ub; i4++) {
        r7[i4] = P_data[(int32_T)r3[i4] - 1] * P_data[i4 + P->size[0]];
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    emxFree_uint32_T(sp, &r2);
    if (r4->size[0] == r6->size[0]) {
      scalarLB = (r4->size[0] / 2) << 1;
      b_loop_ub = scalarLB - 2;
      for (i1 = 0; i1 <= b_loop_ub; i1 += 2) {
        _mm_storeu_pd(&r5[i1],
                      _mm_sub_pd(_mm_loadu_pd(&r5[i1]), _mm_loadu_pd(&r7[i1])));
      }
      for (i1 = scalarLB; i1 < loop_ub; i1++) {
        r5[i1] -= r7[i1];
      }
      a = b_sum(r4);
    } else {
      st.site = &lf_emlrtRSI;
      a = binary_expand_op_17(&st, lf_emlrtRSI, r4, r6);
    }
    emxFree_real_T(sp, &r6);
    emxFree_real_T(sp, &r4);
    a = muDoubleScalarAbs(a) / 2.0;
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return a;
}

/* End of code generation (ocv_area.c) */
