/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * puntos_sin_distorsion.c
 *
 * Code generation for function 'puntos_sin_distorsion'
 *
 */

/* Include files */
#include "puntos_sin_distorsion.h"
#include "contar_esquinas.h"
#include "div.h"
#include "eml_mtimes_helper.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo le_emlrtRSI =
    {
        8,                       /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtRSInfo me_emlrtRSI =
    {
        9,                       /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtRSInfo ne_emlrtRSI =
    {
        10,                      /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtRSInfo oe_emlrtRSI =
    {
        11,                      /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtRSInfo pe_emlrtRSI =
    {
        12,                      /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtRSInfo qe_emlrtRSI =
    {
        14,                      /* lineNo */
        "puntos_sin_distorsion", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pathName */
};

static emlrtECInfo yc_emlrtECI =
    {
        1,                       /* nDims */
        12,                      /* lineNo */
        32,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo ad_emlrtECI =
    {
        1,                       /* nDims */
        12,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo bd_emlrtECI =
    {
        1,                       /* nDims */
        11,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo cd_emlrtECI =
    {
        1,                       /* nDims */
        11,                      /* lineNo */
        40,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo dd_emlrtECI =
    {
        1,                       /* nDims */
        11,                      /* lineNo */
        21,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo ed_emlrtECI =
    {
        1,                       /* nDims */
        10,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo fd_emlrtECI =
    {
        1,                       /* nDims */
        10,                      /* lineNo */
        44,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo gd_emlrtECI =
    {
        -1,                      /* nDims */
        9,                       /* lineNo */
        11,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtECInfo hd_emlrtECI =
    {
        1,                       /* nDims */
        8,                       /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo no_emlrtRTEI =
    {
        5,                       /* lineNo */
        1,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo oo_emlrtRTEI =
    {
        5,                       /* lineNo */
        37,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo po_emlrtRTEI =
    {
        6,                       /* lineNo */
        1,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo qo_emlrtRTEI =
    {
        6,                       /* lineNo */
        9,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo ro_emlrtRTEI =
    {
        8,                       /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo so_emlrtRTEI =
    {
        8,                       /* lineNo */
        19,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo to_emlrtRTEI =
    {
        8,                       /* lineNo */
        5,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo uo_emlrtRTEI =
    {
        14,                      /* lineNo */
        1,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo vo_emlrtRTEI =
    {
        9,                       /* lineNo */
        15,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo wo_emlrtRTEI =
    {
        9,                       /* lineNo */
        30,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo xo_emlrtRTEI =
    {
        10,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo yo_emlrtRTEI =
    {
        10,                      /* lineNo */
        33,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo ap_emlrtRTEI =
    {
        12,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo bp_emlrtRTEI =
    {
        12,                      /* lineNo */
        5,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo cp_emlrtRTEI =
    {
        12,                      /* lineNo */
        32,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo ep_emlrtRTEI =
    {
        9,                       /* lineNo */
        5,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo fp_emlrtRTEI =
    {
        10,                      /* lineNo */
        5,                       /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

static emlrtRTEInfo br_emlrtRTEI =
    {
        11,                      /* lineNo */
        10,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

/* Function Declarations */
static void b_plus(const emlrtStack *sp, emxArray_real_T *in1,
                   const emxArray_real_T *in2);

static void c_plus(const emlrtStack *sp, emxArray_real_T *in1,
                   const emxArray_real_T *in2, const emxArray_real_T *in3);

static void d_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2);

/* Function Definitions */
static void b_plus(const emlrtStack *sp, emxArray_real_T *in1,
                   const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_plus_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &br_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }
  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &br_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + in2_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_plus_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(b_plus_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + in2_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &br_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void c_plus(const emlrtStack *sp, emxArray_real_T *in1,
                   const emxArray_real_T *in2, const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  const real_T *in2_data;
  const real_T *in3_data;
  real_T *in1_data;
  int32_T c_plus_numThreads;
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
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &to_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = in2_data[i * stride_0_0] + in3_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_plus_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(c_plus_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = in2_data[i * stride_0_0] + in3_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void d_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  real_T *b_in2_data;
  real_T *in1_data;
  int32_T d_minus_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 1, &cp_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = b_in2->size[0];
  b_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &cp_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in1->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] - in1_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    d_minus_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(d_minus_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in2_data[i] = in2_data[i * stride_0_0] - in1_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &cp_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in2_data[i1];
  }
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void puntos_sin_distorsion(const emlrtStack *sp, emxArray_real_T *p,
                           const real_T K[9], const real_T dist[5])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_real_T *b;
  emxArray_real_T *b_b;
  emxArray_real_T *b_y;
  emxArray_real_T *dx;
  emxArray_real_T *r2;
  emxArray_real_T *rad;
  emxArray_real_T *x;
  emxArray_real_T *xd;
  emxArray_real_T *yd;
  real_T *b_data;
  real_T *dx_data;
  real_T *p_data;
  real_T *r2_data;
  real_T *rad_data;
  real_T *x_data;
  real_T *xd_data;
  real_T *y_data;
  real_T *yd_data;
  int32_T i;
  int32_T it;
  int32_T k;
  boolean_T exitg1;
  boolean_T y;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  p_data = p->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Como cv2.undistortPoints(p, K, dist, P=K): de pixeles de la imagen cruda
   * (con distorsion) */
  /*  a pixeles de la imagen corregida. p: N x 2. Iteracion de punto fijo (como
   * OpenCV). */
  y = true;
  k = 0;
  exitg1 = false;
  while (!exitg1 && (k < 5)) {
    if (!(dist[k] == 0.0)) {
      y = false;
      exitg1 = true;
    } else {
      k++;
    }
  }
  if (!y) {
    real_T b_K;
    real_T c_K;
    real_T d_K;
    real_T e_K;
    int32_T loop_ub;
    int32_T vectorUB;
    b_K = K[6];
    c_K = K[0];
    emxInit_real_T(sp, &xd, 1, &no_emlrtRTEI, true);
    loop_ub = p->size[0];
    k = xd->size[0];
    xd->size[0] = loop_ub;
    emxEnsureCapacity_real_T(sp, xd, k, &no_emlrtRTEI);
    xd_data = xd->data;
    d_K = K[7];
    e_K = K[4];
    emxInit_real_T(sp, &yd, 1, &oo_emlrtRTEI, true);
    k = yd->size[0];
    yd->size[0] = loop_ub;
    emxEnsureCapacity_real_T(sp, yd, k, &oo_emlrtRTEI);
    yd_data = yd->data;
    k = (loop_ub / 2) << 1;
    vectorUB = k - 2;
    for (i = 0; i <= vectorUB; i += 2) {
      _mm_storeu_pd(&xd_data[i], _mm_div_pd(_mm_sub_pd(_mm_loadu_pd(&p_data[i]),
                                                       _mm_set1_pd(b_K)),
                                            _mm_set1_pd(c_K)));
      _mm_storeu_pd(&yd_data[i],
                    _mm_div_pd(_mm_sub_pd(_mm_loadu_pd(&p_data[i + p->size[0]]),
                                          _mm_set1_pd(d_K)),
                               _mm_set1_pd(e_K)));
    }
    for (i = k; i < loop_ub; i++) {
      xd_data[i] = (p_data[i] - b_K) / c_K;
      yd_data[i] = (p_data[i + p->size[0]] - d_K) / e_K;
    }
    emxInit_real_T(sp, &x, 1, &po_emlrtRTEI, true);
    vectorUB = xd->size[0];
    k = x->size[0];
    x->size[0] = xd->size[0];
    emxEnsureCapacity_real_T(sp, x, k, &po_emlrtRTEI);
    x_data = x->data;
    emxInit_real_T(sp, &b_y, 1, &qo_emlrtRTEI, true);
    k = b_y->size[0];
    b_y->size[0] = yd->size[0];
    emxEnsureCapacity_real_T(sp, b_y, k, &qo_emlrtRTEI);
    y_data = b_y->data;
    for (i = 0; i < vectorUB; i++) {
      x_data[i] = xd_data[i];
      y_data[i] = yd_data[i];
    }
    c_K = dist[0];
    d_K = 2.0 * dist[2];
    e_K = 2.0 * dist[3];
    emxInit_real_T(sp, &r2, 1, &to_emlrtRTEI, true);
    emxInit_real_T(sp, &rad, 1, &ep_emlrtRTEI, true);
    emxInit_real_T(sp, &dx, 1, &fp_emlrtRTEI, true);
    emxInit_real_T(sp, &b, 1, &ro_emlrtRTEI, true);
    emxInit_real_T(sp, &b_b, 1, &ro_emlrtRTEI, true);
    for (it = 0; it < 20; it++) {
      int32_T b_loop_ub;
      int32_T b_scalarLB;
      int32_T c_loop_ub;
      int32_T d_loop_ub;
      int32_T scalarLB;
      st.site = &le_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      b_loop_ub = x->size[0];
      k = b->size[0];
      b->size[0] = x->size[0];
      emxEnsureCapacity_real_T(&b_st, b, k, &ro_emlrtRTEI);
      p_data = b->data;
      for (i = 0; i < b_loop_ub; i++) {
        b_K = x_data[i];
        p_data[i] = b_K * b_K;
      }
      st.site = &le_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      vectorUB = b_y->size[0];
      k = b_b->size[0];
      b_b->size[0] = b_y->size[0];
      emxEnsureCapacity_real_T(&b_st, b_b, k, &so_emlrtRTEI);
      b_data = b_b->data;
      for (i = 0; i < vectorUB; i++) {
        b_K = y_data[i];
        b_data[i] = b_K * b_K;
      }
      if ((x->size[0] != b_y->size[0]) &&
          ((x->size[0] != 1) && (b_y->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(x->size[0], b_y->size[0], &hd_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      if (b->size[0] == b_b->size[0]) {
        k = r2->size[0];
        r2->size[0] = x->size[0];
        emxEnsureCapacity_real_T(sp, r2, k, &to_emlrtRTEI);
        r2_data = r2->data;
        k = (b->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&r2_data[i], _mm_add_pd(_mm_loadu_pd(&p_data[i]),
                                                _mm_loadu_pd(&b_data[i])));
        }
        for (i = k; i < b_loop_ub; i++) {
          r2_data[i] = p_data[i] + b_data[i];
        }
      } else {
        st.site = &le_emlrtRSI;
        c_plus(&st, r2, b, b_b);
        r2_data = r2->data;
      }
      c_loop_ub = r2->size[0];
      k = rad->size[0];
      rad->size[0] = r2->size[0];
      emxEnsureCapacity_real_T(sp, rad, k, &vo_emlrtRTEI);
      rad_data = rad->data;
      scalarLB = (r2->size[0] / 2) << 1;
      k = scalarLB - 2;
      for (i = 0; i <= k; i += 2) {
        _mm_storeu_pd(&rad_data[i],
                      _mm_mul_pd(_mm_set1_pd(c_K), _mm_loadu_pd(&r2_data[i])));
      }
      for (i = scalarLB; i < c_loop_ub; i++) {
        rad_data[i] = c_K * r2_data[i];
      }
      st.site = &me_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      k = dx->size[0];
      dx->size[0] = r2->size[0];
      emxEnsureCapacity_real_T(sp, dx, k, &wo_emlrtRTEI);
      dx_data = dx->data;
      for (i = 0; i < c_loop_ub; i++) {
        b_K = r2_data[i];
        dx_data[i] = dist[1] * (b_K * b_K);
      }
      k = rad->size[0];
      if (rad->size[0] != r2->size[0]) {
        emlrtSizeEqCheck1DR2012b(rad->size[0], r2->size[0], &gd_emlrtECI,
                                 (emlrtConstCTX)sp);
      }
      st.site = &me_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      for (i = 0; i < k; i++) {
        b_K = r2_data[i];
        rad_data[i] = ((rad_data[i] + 1.0) + dx_data[i]) +
                      dist[4] * muDoubleScalarPower(b_K, 3.0);
      }
      k = dx->size[0];
      dx->size[0] = x->size[0];
      emxEnsureCapacity_real_T(sp, dx, k, &xo_emlrtRTEI);
      dx_data = dx->data;
      b_scalarLB = (x->size[0] / 2) << 1;
      k = b_scalarLB - 2;
      for (i = 0; i <= k; i += 2) {
        _mm_storeu_pd(&dx_data[i],
                      _mm_mul_pd(_mm_set1_pd(d_K), _mm_loadu_pd(&x_data[i])));
      }
      for (i = b_scalarLB; i < b_loop_ub; i++) {
        dx_data[i] = d_K * x_data[i];
      }
      d_loop_ub = dx->size[0];
      if ((dx->size[0] != b_y->size[0]) &&
          ((dx->size[0] != 1) && (b_y->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(dx->size[0], b_y->size[0], &ed_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      st.site = &ne_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      k = b->size[0];
      vectorUB = (b->size[0] / 2) << 1;
      loop_ub = vectorUB - 2;
      for (i = 0; i <= loop_ub; i += 2) {
        _mm_storeu_pd(&p_data[i],
                      _mm_mul_pd(_mm_set1_pd(2.0), _mm_loadu_pd(&p_data[i])));
      }
      for (i = vectorUB; i < k; i++) {
        p_data[i] *= 2.0;
      }
      if ((r2->size[0] != b->size[0]) &&
          ((r2->size[0] != 1) && (b->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(r2->size[0], b->size[0], &fd_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      if (dx->size[0] == b_y->size[0]) {
        k = (dx->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&dx_data[i], _mm_mul_pd(_mm_loadu_pd(&dx_data[i]),
                                                _mm_loadu_pd(&y_data[i])));
        }
        for (i = k; i < d_loop_ub; i++) {
          dx_data[i] *= y_data[i];
        }
      } else {
        st.site = &ne_emlrtRSI;
        d_times(&st, dx, b_y);
        dx_data = dx->data;
      }
      if (r2->size[0] == b->size[0]) {
        b_K = dist[3];
        k = b->size[0];
        b->size[0] = r2->size[0];
        emxEnsureCapacity_real_T(sp, b, k, &yo_emlrtRTEI);
        p_data = b->data;
        k = scalarLB - 2;
        for (i = 0; i <= k; i += 2) {
          _mm_storeu_pd(&p_data[i],
                        _mm_mul_pd(_mm_set1_pd(b_K),
                                   _mm_add_pd(_mm_loadu_pd(&r2_data[i]),
                                              _mm_loadu_pd(&p_data[i]))));
        }
        for (i = scalarLB; i < c_loop_ub; i++) {
          p_data[i] = b_K * (r2_data[i] + p_data[i]);
        }
      } else {
        st.site = &jq_emlrtRSI;
        binary_expand_op_55(&st, b, dist, r2);
        p_data = b->data;
      }
      k = dx->size[0];
      if ((dx->size[0] != b->size[0]) &&
          ((dx->size[0] != 1) && (b->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(dx->size[0], b->size[0], &ed_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      if (dx->size[0] == b->size[0]) {
        vectorUB = (dx->size[0] / 2) << 1;
        loop_ub = vectorUB - 2;
        for (i = 0; i <= loop_ub; i += 2) {
          _mm_storeu_pd(&dx_data[i], _mm_add_pd(_mm_loadu_pd(&dx_data[i]),
                                                _mm_loadu_pd(&p_data[i])));
        }
        for (i = vectorUB; i < k; i++) {
          dx_data[i] += p_data[i];
        }
      } else {
        st.site = &ne_emlrtRSI;
        b_plus(&st, dx, b);
      }
      st.site = &oe_emlrtRSI;
      b_st.site = &ee_emlrtRSI;
      k = b_b->size[0];
      vectorUB = (b_b->size[0] / 2) << 1;
      loop_ub = vectorUB - 2;
      for (i = 0; i <= loop_ub; i += 2) {
        _mm_storeu_pd(&b_data[i],
                      _mm_mul_pd(_mm_set1_pd(2.0), _mm_loadu_pd(&b_data[i])));
      }
      for (i = vectorUB; i < k; i++) {
        b_data[i] *= 2.0;
      }
      d_loop_ub = r2->size[0];
      if ((r2->size[0] != b_b->size[0]) &&
          ((r2->size[0] != 1) && (b_b->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(r2->size[0], b_b->size[0], &dd_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      k = b_scalarLB - 2;
      for (i = 0; i <= k; i += 2) {
        _mm_storeu_pd(&x_data[i],
                      _mm_mul_pd(_mm_set1_pd(e_K), _mm_loadu_pd(&x_data[i])));
      }
      for (i = b_scalarLB; i < b_loop_ub; i++) {
        x_data[i] *= e_K;
      }
      loop_ub = x->size[0];
      if ((x->size[0] != b_y->size[0]) &&
          ((x->size[0] != 1) && (b_y->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(x->size[0], b_y->size[0], &cd_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      if (r2->size[0] == b_b->size[0]) {
        b_K = dist[2];
        k = (r2->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&r2_data[i],
                        _mm_mul_pd(_mm_set1_pd(b_K),
                                   _mm_add_pd(_mm_loadu_pd(&r2_data[i]),
                                              _mm_loadu_pd(&b_data[i]))));
        }
        for (i = k; i < d_loop_ub; i++) {
          r2_data[i] = b_K * (r2_data[i] + b_data[i]);
        }
      } else {
        st.site = &jq_emlrtRSI;
        binary_expand_op_54(&st, r2, dist, b_b);
        r2_data = r2->data;
      }
      if (x->size[0] == b_y->size[0]) {
        k = (x->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&x_data[i], _mm_mul_pd(_mm_loadu_pd(&x_data[i]),
                                               _mm_loadu_pd(&y_data[i])));
        }
        for (i = k; i < loop_ub; i++) {
          x_data[i] *= y_data[i];
        }
      } else {
        st.site = &oe_emlrtRSI;
        d_times(&st, x, b_y);
        x_data = x->data;
      }
      k = r2->size[0];
      if ((r2->size[0] != x->size[0]) &&
          ((r2->size[0] != 1) && (x->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(r2->size[0], x->size[0], &bd_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      if (r2->size[0] == x->size[0]) {
        vectorUB = (r2->size[0] / 2) << 1;
        loop_ub = vectorUB - 2;
        for (i = 0; i <= loop_ub; i += 2) {
          _mm_storeu_pd(&r2_data[i], _mm_add_pd(_mm_loadu_pd(&r2_data[i]),
                                                _mm_loadu_pd(&x_data[i])));
        }
        for (i = vectorUB; i < k; i++) {
          r2_data[i] += x_data[i];
        }
      } else {
        st.site = &oe_emlrtRSI;
        b_plus(&st, r2, x);
      }
      loop_ub = xd->size[0];
      if ((xd->size[0] != dx->size[0]) &&
          ((xd->size[0] != 1) && (dx->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(xd->size[0], dx->size[0], &ad_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      st.site = &pe_emlrtRSI;
      if (xd->size[0] == dx->size[0]) {
        k = dx->size[0];
        dx->size[0] = xd->size[0];
        emxEnsureCapacity_real_T(&st, dx, k, &ap_emlrtRTEI);
        dx_data = dx->data;
        k = (xd->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&dx_data[i], _mm_sub_pd(_mm_loadu_pd(&xd_data[i]),
                                                _mm_loadu_pd(&dx_data[i])));
        }
        for (i = k; i < loop_ub; i++) {
          dx_data[i] = xd_data[i] - dx_data[i];
        }
      } else {
        b_st.site = &pe_emlrtRSI;
        d_minus(&b_st, dx, xd);
        dx_data = dx->data;
      }
      b_st.site = &re_emlrtRSI;
      c_st.site = &se_emlrtRSI;
      if ((dx->size[0] != 1) && (rad->size[0] != 1) &&
          (dx->size[0] != rad->size[0])) {
        emlrtErrorWithMessageIdR2018a(&c_st, &s_emlrtRTEI,
                                      "MATLAB:sizeDimensionsMustMatch",
                                      "MATLAB:sizeDimensionsMustMatch", 0);
      }
      if (dx->size[0] == rad->size[0]) {
        loop_ub = dx->size[0];
        k = x->size[0];
        x->size[0] = dx->size[0];
        emxEnsureCapacity_real_T(&b_st, x, k, &bp_emlrtRTEI);
        x_data = x->data;
        k = (dx->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&x_data[i], _mm_div_pd(_mm_loadu_pd(&dx_data[i]),
                                               _mm_loadu_pd(&rad_data[i])));
        }
        for (i = k; i < loop_ub; i++) {
          x_data[i] = dx_data[i] / rad_data[i];
        }
      } else {
        c_st.site = &kq_emlrtRSI;
        b_rdivide(&c_st, x, dx, rad);
        x_data = x->data;
      }
      loop_ub = yd->size[0];
      if ((yd->size[0] != r2->size[0]) &&
          ((yd->size[0] != 1) && (r2->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b(yd->size[0], r2->size[0], &yc_emlrtECI,
                                    (emlrtConstCTX)sp);
      }
      st.site = &pe_emlrtRSI;
      if (yd->size[0] == r2->size[0]) {
        k = r2->size[0];
        r2->size[0] = yd->size[0];
        emxEnsureCapacity_real_T(&st, r2, k, &cp_emlrtRTEI);
        r2_data = r2->data;
        k = (yd->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&r2_data[i], _mm_sub_pd(_mm_loadu_pd(&yd_data[i]),
                                                _mm_loadu_pd(&r2_data[i])));
        }
        for (i = k; i < loop_ub; i++) {
          r2_data[i] = yd_data[i] - r2_data[i];
        }
      } else {
        b_st.site = &pe_emlrtRSI;
        d_minus(&b_st, r2, yd);
        r2_data = r2->data;
      }
      b_st.site = &re_emlrtRSI;
      c_st.site = &se_emlrtRSI;
      if ((r2->size[0] != 1) && (rad->size[0] != 1) &&
          (r2->size[0] != rad->size[0])) {
        emlrtErrorWithMessageIdR2018a(&c_st, &s_emlrtRTEI,
                                      "MATLAB:sizeDimensionsMustMatch",
                                      "MATLAB:sizeDimensionsMustMatch", 0);
      }
      if (r2->size[0] == rad->size[0]) {
        loop_ub = r2->size[0];
        k = b_y->size[0];
        b_y->size[0] = r2->size[0];
        emxEnsureCapacity_real_T(&b_st, b_y, k, &dp_emlrtRTEI);
        y_data = b_y->data;
        k = (r2->size[0] / 2) << 1;
        vectorUB = k - 2;
        for (i = 0; i <= vectorUB; i += 2) {
          _mm_storeu_pd(&y_data[i], _mm_div_pd(_mm_loadu_pd(&r2_data[i]),
                                               _mm_loadu_pd(&rad_data[i])));
        }
        for (i = k; i < loop_ub; i++) {
          y_data[i] = r2_data[i] / rad_data[i];
        }
      } else {
        c_st.site = &kq_emlrtRSI;
        b_rdivide(&c_st, b_y, r2, rad);
        y_data = b_y->data;
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    emxFree_real_T(sp, &b_b);
    emxFree_real_T(sp, &b);
    emxFree_real_T(sp, &dx);
    emxFree_real_T(sp, &rad);
    emxFree_real_T(sp, &r2);
    emxFree_real_T(sp, &yd);
    emxFree_real_T(sp, &xd);
    st.site = &qe_emlrtRSI;
    b_K = K[0];
    c_K = K[6];
    k = x->size[0];
    vectorUB = (x->size[0] / 2) << 1;
    loop_ub = vectorUB - 2;
    for (i = 0; i <= loop_ub; i += 2) {
      _mm_storeu_pd(&x_data[i], _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&x_data[i]),
                                                      _mm_set1_pd(b_K)),
                                           _mm_set1_pd(c_K)));
    }
    for (i = vectorUB; i < k; i++) {
      x_data[i] = x_data[i] * b_K + c_K;
    }
    b_K = K[4];
    c_K = K[7];
    k = b_y->size[0];
    vectorUB = (b_y->size[0] / 2) << 1;
    loop_ub = vectorUB - 2;
    for (i = 0; i <= loop_ub; i += 2) {
      _mm_storeu_pd(&y_data[i], _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&y_data[i]),
                                                      _mm_set1_pd(b_K)),
                                           _mm_set1_pd(c_K)));
    }
    for (i = vectorUB; i < k; i++) {
      y_data[i] = y_data[i] * b_K + c_K;
    }
    b_st.site = &ke_emlrtRSI;
    c_st.site = &rc_emlrtRSI;
    if (b_y->size[0] != x->size[0]) {
      emlrtErrorWithMessageIdR2018a(
          &c_st, &c_emlrtRTEI, "MATLAB:catenate:matrixDimensionMismatch",
          "MATLAB:catenate:matrixDimensionMismatch", 0);
    }
    vectorUB = x->size[0];
    k = p->size[0] * p->size[1];
    p->size[0] = x->size[0];
    p->size[1] = 2;
    emxEnsureCapacity_real_T(&b_st, p, k, &uo_emlrtRTEI);
    p_data = p->data;
    for (i = 0; i < vectorUB; i++) {
      p_data[i] = x_data[i];
    }
    emxFree_real_T(&b_st, &x);
    k = b_y->size[0];
    for (i = 0; i < k; i++) {
      p_data[i + p->size[0]] = y_data[i];
    }
    emxFree_real_T(&b_st, &b_y);
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (puntos_sin_distorsion.c) */
