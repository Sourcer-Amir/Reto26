/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_centroide.c
 *
 * Code generation for function 'ocv_centroide'
 *
 */

/* Include files */
#include "ocv_centroide.h"
#include "indexShapeCheck.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sum.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo dp_emlrtRSI = {
    3,               /* lineNo */
    "ocv_centroide", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pathName
                                                                          */
};

static emlrtRSInfo fp_emlrtRSI = {
    7,               /* lineNo */
    "ocv_centroide", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pathName
                                                                          */
};

static emlrtRSInfo gp_emlrtRSI = {
    8,               /* lineNo */
    "ocv_centroide", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pathName
                                                                          */
};

static emlrtECInfo oc_emlrtECI = {
    1,               /* nDims */
    8,               /* lineNo */
    10,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtECInfo pc_emlrtECI = {
    1,               /* nDims */
    7,               /* lineNo */
    10,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtECInfo qc_emlrtECI = {
    1,               /* nDims */
    7,               /* lineNo */
    11,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtECInfo rc_emlrtECI = {
    1,               /* nDims */
    4,               /* lineNo */
    5,               /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtECInfo sc_emlrtECI = {
    1,               /* nDims */
    4,               /* lineNo */
    15,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtBCInfo xt_emlrtBCI = {
    -1,              /* iFirst */
    -1,              /* iLast */
    3,               /* lineNo */
    34,              /* colNo */
    "x",             /* aName */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m", /* pName
                                                                           */
    0 /* checkKind */
};

static emlrtBCInfo yt_emlrtBCI = {
    -1,              /* iFirst */
    -1,              /* iLast */
    3,               /* lineNo */
    54,              /* colNo */
    "y",             /* aName */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m", /* pName
                                                                           */
    0 /* checkKind */
};

static emlrtRTEInfo am_emlrtRTEI = {
    3,               /* lineNo */
    34,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo bm_emlrtRTEI = {
    3,               /* lineNo */
    27,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo cm_emlrtRTEI = {
    3,               /* lineNo */
    54,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo dm_emlrtRTEI = {
    3,               /* lineNo */
    47,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo em_emlrtRTEI = {
    4,               /* lineNo */
    5,               /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo fm_emlrtRTEI = {
    4,               /* lineNo */
    15,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo gm_emlrtRTEI = {
    7,               /* lineNo */
    11,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo hm_emlrtRTEI = {
    8,               /* lineNo */
    11,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo im_emlrtRTEI = {
    4,               /* lineNo */
    1,               /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo jm_emlrtRTEI = {
    3,               /* lineNo */
    32,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo km_emlrtRTEI = {
    3,               /* lineNo */
    35,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRTEInfo yq_emlrtRTEI = {
    8,               /* lineNo */
    10,              /* colNo */
    "ocv_centroide", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pName
                                                                          */
};

static emlrtRSInfo pq_emlrtRSI = {
    4,               /* lineNo */
    "ocv_centroide", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_centroide.m" /* pathName
                                                                          */
};

/* Function Declarations */
static void b_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2);

static real_T binary_expand_op_44(const emlrtStack *sp, const emlrtRSInfo in1,
                                  const emxArray_real_T *in2,
                                  const emxArray_real_T *in3, real_T in4);

static void binary_expand_op_45(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2);

static void binary_expand_op_47(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2);

static void binary_expand_op_48(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const emxArray_real_T *in3);

static void binary_expand_op_49(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const emxArray_real_T *in3);

/* Function Definitions */
static void b_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_minus_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &em_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }
  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &em_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] - in2_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_minus_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(b_minus_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] - in2_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &em_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static real_T binary_expand_op_44(const emlrtStack *sp, const emlrtRSInfo in1,
                                  const emxArray_real_T *in2,
                                  const emxArray_real_T *in3, real_T in4)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  const real_T *in3_data;
  real_T out1;
  real_T *b_in2_data;
  int32_T binary_expand_op_44_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  (void)in1;
  in3_data = in3->data;
  in2_data = in2->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 1, &yq_emlrtRTEI, true);
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = b_in2->size[0];
  b_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &yq_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] * in3_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_44_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_44_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] * in3_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  out1 = b_sum(b_in2) / (6.0 * in4);
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return out1;
}

static void binary_expand_op_45(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  real_T *b_in2_data;
  real_T *in1_data;
  int32_T binary_expand_op_45_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 1, &hm_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = b_in2->size[0];
  b_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &hm_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in1->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] =
          in2_data[i * stride_0_0 + in2->size[0]] + in1_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_45_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_45_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] =
          in2_data[i * stride_0_0 + in2->size[0]] + in1_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &hm_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in2_data[i1];
  }
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_47(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  real_T *b_in2_data;
  real_T *in1_data;
  int32_T binary_expand_op_47_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 1, &gm_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = b_in2->size[0];
  b_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &gm_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in1->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] + in1_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_47_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_47_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] + in1_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &gm_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in2_data[i1];
  }
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_48(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  const real_T *in2_data;
  const real_T *in3_data;
  real_T *in1_data;
  int32_T binary_expand_op_48_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &fm_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in1_data[i] =
          in2_data[i * stride_0_0] * in3_data[i * stride_1_0 + in3->size[0]];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_48_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_48_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in1_data[i] =
          in2_data[i * stride_0_0] * in3_data[i * stride_1_0 + in3->size[0]];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void binary_expand_op_49(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  const real_T *in2_data;
  const real_T *in3_data;
  real_T *in1_data;
  int32_T binary_expand_op_49_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &em_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = in2_data[i * stride_0_0] * in3_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_49_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_49_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = in2_data[i * stride_0_0] * in3_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

real_T ocv_centroide(const emlrtStack *sp, const emxArray_real_T *P, real_T *cy)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack st;
  emxArray_real_T *b_yn;
  emxArray_real_T *c;
  emxArray_real_T *r2;
  emxArray_real_T *xn;
  emxArray_uint32_T *r;
  emxArray_uint32_T *y;
  const real_T *P_data;
  real_T a;
  real_T cx;
  real_T *c_data;
  real_T *xn_data;
  real_T *yn_data;
  int32_T b_loop_ub;
  int32_T c_loop_ub;
  int32_T d_loop_ub;
  int32_T e_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T ocv_centroide_numThreads;
  uint32_T *r1;
  uint32_T *y_data;
  boolean_T b;
  st.prev = sp;
  st.tls = sp->tls;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Centroide con cv2.moments del contorno (momentos del poligono, no de los
   * pixeles). */
  emxInit_uint32_T(sp, &y, 2, &km_emlrtRTEI);
  y_data = y->data;
  if (P->size[0] < 2) {
    y->size[0] = 1;
    y->size[1] = 0;
  } else {
    loop_ub = y->size[0] * y->size[1];
    y->size[0] = 1;
    y->size[1] = P->size[0] - 1;
    emxEnsureCapacity_uint32_T(sp, y, loop_ub, &eh_emlrtRTEI);
    y_data = y->data;
    loop_ub = P->size[0] - 2;
    if (P->size[0] - 1 < 1200) {
      for (i = 0; i <= loop_ub; i++) {
        y_data[i] = (uint32_T)i + 2U;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_centroide_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_centroide_numThreads)

      for (i = 0; i <= loop_ub; i++) {
        y_data[i] = (uint32_T)i + 2U;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  }
  emxInit_uint32_T(sp, &r, 2, &jm_emlrtRTEI);
  loop_ub = r->size[0] * r->size[1];
  r->size[0] = 1;
  b_loop_ub = y->size[1] + 1;
  r->size[1] = y->size[1] + 1;
  emxEnsureCapacity_uint32_T(sp, r, loop_ub, &am_emlrtRTEI);
  r1 = r->data;
  loop_ub = y->size[1];
  for (i1 = 0; i1 < loop_ub; i1++) {
    r1[i1] = y_data[i1];
  }
  r1[y->size[1]] = 1U;
  st.site = &dp_emlrtRSI;
  indexShapeCheck(&st, P->size[0], r->size);
  emxInit_real_T(sp, &xn, 1, &bm_emlrtRTEI, true);
  loop_ub = xn->size[0];
  xn->size[0] = y->size[1] + 1;
  emxEnsureCapacity_real_T(sp, xn, loop_ub, &bm_emlrtRTEI);
  xn_data = xn->data;
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    if ((int32_T)r1[i1] > P->size[0]) {
      emlrtDynamicBoundsCheckR2012b((int32_T)r1[i1], 1, P->size[0],
                                    &xt_emlrtBCI, (emlrtConstCTX)sp);
    }
    xn_data[i1] = P_data[(int32_T)r1[i1] - 1];
  }
  if (P->size[0] < 2) {
    y->size[0] = 1;
    y->size[1] = 0;
  } else {
    loop_ub = y->size[0] * y->size[1];
    y->size[0] = 1;
    y->size[1] = P->size[0] - 1;
    emxEnsureCapacity_uint32_T(sp, y, loop_ub, &eh_emlrtRTEI);
    y_data = y->data;
    loop_ub = P->size[0] - 2;
    if (P->size[0] - 1 < 1200) {
      for (i2 = 0; i2 <= loop_ub; i2++) {
        y_data[i2] = (uint32_T)i2 + 2U;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_centroide_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_centroide_numThreads)

      for (i2 = 0; i2 <= loop_ub; i2++) {
        y_data[i2] = (uint32_T)i2 + 2U;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  }
  loop_ub = r->size[0] * r->size[1];
  r->size[0] = 1;
  c_loop_ub = y->size[1] + 1;
  r->size[1] = y->size[1] + 1;
  emxEnsureCapacity_uint32_T(sp, r, loop_ub, &cm_emlrtRTEI);
  r1 = r->data;
  loop_ub = y->size[1];
  for (i1 = 0; i1 < loop_ub; i1++) {
    r1[i1] = y_data[i1];
  }
  r1[y->size[1]] = 1U;
  st.site = &dp_emlrtRSI;
  indexShapeCheck(&st, P->size[0], r->size);
  emxInit_real_T(sp, &b_yn, 1, &dm_emlrtRTEI, true);
  loop_ub = b_yn->size[0];
  b_yn->size[0] = y->size[1] + 1;
  emxEnsureCapacity_real_T(sp, b_yn, loop_ub, &dm_emlrtRTEI);
  yn_data = b_yn->data;
  for (i1 = 0; i1 < c_loop_ub; i1++) {
    if ((int32_T)r1[i1] > P->size[0]) {
      emlrtDynamicBoundsCheckR2012b((int32_T)r1[i1], 1, P->size[0],
                                    &yt_emlrtBCI, (emlrtConstCTX)sp);
    }
    yn_data[i1] = P_data[((int32_T)r1[i1] + P->size[0]) - 1];
  }
  emxFree_uint32_T(sp, &r);
  d_loop_ub = P->size[0];
  b = ((P->size[0] != y->size[1] + 1) &&
       ((P->size[0] != 1) && (y->size[1] + 1 != 1)));
  if (b) {
    emlrtDimSizeImpxCheckR2021b(P->size[0], y->size[1] + 1, &rc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((b_loop_ub != P->size[0]) && ((b_loop_ub != 1) && (P->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_loop_ub, P->size[0], &sc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  emxInit_real_T(sp, &c, 1, &im_emlrtRTEI, true);
  if (P->size[0] == b_yn->size[0]) {
    loop_ub = c->size[0];
    c->size[0] = P->size[0];
    emxEnsureCapacity_real_T(sp, c, loop_ub, &em_emlrtRTEI);
    c_data = c->data;
    loop_ub = (P->size[0] / 2) << 1;
    c_loop_ub = loop_ub - 2;
    for (i1 = 0; i1 <= c_loop_ub; i1 += 2) {
      _mm_storeu_pd(&c_data[i1], _mm_mul_pd(_mm_loadu_pd(&P_data[i1]),
                                            _mm_loadu_pd(&yn_data[i1])));
    }
    for (i1 = loop_ub; i1 < d_loop_ub; i1++) {
      c_data[i1] = P_data[i1] * yn_data[i1];
    }
  } else {
    st.site = &pq_emlrtRSI;
    binary_expand_op_49(&st, c, P, b_yn);
    c_data = c->data;
  }
  emxInit_real_T(sp, &r2, 1, &em_emlrtRTEI, true);
  if (xn->size[0] == P->size[0]) {
    e_loop_ub = xn->size[0];
    loop_ub = r2->size[0];
    r2->size[0] = xn->size[0];
    emxEnsureCapacity_real_T(sp, r2, loop_ub, &fm_emlrtRTEI);
    yn_data = r2->data;
    loop_ub = (xn->size[0] / 2) << 1;
    c_loop_ub = loop_ub - 2;
    for (i1 = 0; i1 <= c_loop_ub; i1 += 2) {
      _mm_storeu_pd(&yn_data[i1],
                    _mm_mul_pd(_mm_loadu_pd(&xn_data[i1]),
                               _mm_loadu_pd(&P_data[i1 + P->size[0]])));
    }
    for (i1 = loop_ub; i1 < e_loop_ub; i1++) {
      yn_data[i1] = xn_data[i1] * P_data[i1 + P->size[0]];
    }
  } else {
    st.site = &pq_emlrtRSI;
    binary_expand_op_48(&st, r2, xn, P);
    yn_data = r2->data;
  }
  loop_ub = c->size[0];
  if ((c->size[0] != r2->size[0]) &&
      ((c->size[0] != 1) && (r2->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c->size[0], r2->size[0], &rc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if (c->size[0] == r2->size[0]) {
    c_loop_ub = (c->size[0] / 2) << 1;
    e_loop_ub = c_loop_ub - 2;
    for (i1 = 0; i1 <= e_loop_ub; i1 += 2) {
      _mm_storeu_pd(&c_data[i1], _mm_sub_pd(_mm_loadu_pd(&c_data[i1]),
                                            _mm_loadu_pd(&yn_data[i1])));
    }
    for (i1 = c_loop_ub; i1 < loop_ub; i1++) {
      c_data[i1] -= yn_data[i1];
    }
  } else {
    st.site = &pq_emlrtRSI;
    b_minus(&st, c, r2);
    c_data = c->data;
  }
  emxFree_real_T(sp, &r2);
  a = b_sum(c) / 2.0;
  if (a == 0.0) {
    cx = rtNaN;
    *cy = rtNaN;
  } else {
    if ((P->size[0] != b_loop_ub) && ((P->size[0] != 1) && (b_loop_ub != 1))) {
      emlrtDimSizeImpxCheckR2021b(P->size[0], b_loop_ub, &qc_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if (P->size[0] == xn->size[0]) {
      loop_ub = xn->size[0];
      xn->size[0] = P->size[0];
      emxEnsureCapacity_real_T(sp, xn, loop_ub, &gm_emlrtRTEI);
      xn_data = xn->data;
      loop_ub = (P->size[0] / 2) << 1;
      c_loop_ub = loop_ub - 2;
      for (i1 = 0; i1 <= c_loop_ub; i1 += 2) {
        _mm_storeu_pd(&xn_data[i1], _mm_add_pd(_mm_loadu_pd(&P_data[i1]),
                                               _mm_loadu_pd(&xn_data[i1])));
      }
      for (i1 = loop_ub; i1 < d_loop_ub; i1++) {
        xn_data[i1] += P_data[i1];
      }
    } else {
      st.site = &fp_emlrtRSI;
      binary_expand_op_47(&st, xn, P);
      xn_data = xn->data;
    }
    loop_ub = xn->size[0];
    if ((xn->size[0] != c->size[0]) &&
        ((xn->size[0] != 1) && (c->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(xn->size[0], c->size[0], &pc_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if (xn->size[0] == c->size[0]) {
      e_loop_ub = (xn->size[0] / 2) << 1;
      c_loop_ub = e_loop_ub - 2;
      for (i1 = 0; i1 <= c_loop_ub; i1 += 2) {
        _mm_storeu_pd(&xn_data[i1], _mm_mul_pd(_mm_loadu_pd(&xn_data[i1]),
                                               _mm_loadu_pd(&c_data[i1])));
      }
      for (i1 = e_loop_ub; i1 < loop_ub; i1++) {
        xn_data[i1] *= c_data[i1];
      }
      cx = b_sum(xn) / (6.0 * a);
    } else {
      st.site = &fp_emlrtRSI;
      cx = binary_expand_op_44(&st, fp_emlrtRSI, xn, c, a);
    }
    if (P->size[0] == b_yn->size[0]) {
      loop_ub = b_yn->size[0];
      b_yn->size[0] = P->size[0];
      emxEnsureCapacity_real_T(sp, b_yn, loop_ub, &hm_emlrtRTEI);
      yn_data = b_yn->data;
      loop_ub = (P->size[0] / 2) << 1;
      c_loop_ub = loop_ub - 2;
      for (i1 = 0; i1 <= c_loop_ub; i1 += 2) {
        _mm_storeu_pd(&yn_data[i1],
                      _mm_add_pd(_mm_loadu_pd(&P_data[i1 + P->size[0]]),
                                 _mm_loadu_pd(&yn_data[i1])));
      }
      for (i1 = loop_ub; i1 < d_loop_ub; i1++) {
        yn_data[i1] += P_data[i1 + P->size[0]];
      }
    } else {
      st.site = &gp_emlrtRSI;
      binary_expand_op_45(&st, b_yn, P);
      yn_data = b_yn->data;
    }
    loop_ub = b_yn->size[0];
    if ((b_yn->size[0] != c->size[0]) &&
        ((b_yn->size[0] != 1) && (c->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_yn->size[0], c->size[0], &oc_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if (b_yn->size[0] == c->size[0]) {
      c_loop_ub = (b_yn->size[0] / 2) << 1;
      e_loop_ub = c_loop_ub - 2;
      for (i1 = 0; i1 <= e_loop_ub; i1 += 2) {
        _mm_storeu_pd(&yn_data[i1], _mm_mul_pd(_mm_loadu_pd(&yn_data[i1]),
                                               _mm_loadu_pd(&c_data[i1])));
      }
      for (i1 = c_loop_ub; i1 < loop_ub; i1++) {
        yn_data[i1] *= c_data[i1];
      }
      *cy = b_sum(b_yn) / (6.0 * a);
    } else {
      st.site = &gp_emlrtRSI;
      *cy = binary_expand_op_44(&st, gp_emlrtRSI, b_yn, c, a);
    }
  }
  emxFree_uint32_T(sp, &y);
  emxFree_real_T(sp, &c);
  emxFree_real_T(sp, &b_yn);
  emxFree_real_T(sp, &xn);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return cx;
}

/* End of code generation (ocv_centroide.c) */
