/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * contornos_figuras.c
 *
 * Code generation for function 'contornos_figuras'
 *
 */

/* Include files */
#include "contornos_figuras.h"
#include "accumarray.h"
#include "bwlabel.h"
#include "findHelper.h"
#include "floor.h"
#include "indexShapeCheck.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo
    yk_emlrtRSI =
        {
            5,                   /* lineNo */
            "contornos_figuras", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contornos_figuras.m" /* pathName */
};

static emlrtRSInfo
    al_emlrtRSI =
        {
            6,                   /* lineNo */
            "contornos_figuras", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contornos_figuras.m" /* pathName */
};

static emlrtRSInfo bl_emlrtRSI = {
    6,              /* lineNo */
    "primer_pixel", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pathName
                                                                         */
};

static emlrtRSInfo cl_emlrtRSI = {
    7,              /* lineNo */
    "primer_pixel", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pathName
                                                                         */
};

static emlrtRSInfo dl_emlrtRSI = {
    8,              /* lineNo */
    "primer_pixel", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pathName
                                                                         */
};

static emlrtRSInfo el_emlrtRSI = {
    10,             /* lineNo */
    "primer_pixel", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pathName
                                                                         */
};

static emlrtRSInfo fl_emlrtRSI = {
    12,             /* lineNo */
    "primer_pixel", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pathName
                                                                         */
};

static emlrtBCInfo js_emlrtBCI =
    {
        -1,                  /* iFirst */
        -1,                  /* iLast */
        8,                   /* lineNo */
        6,                   /* colNo */
        "mp",                /* aName */
        "contornos_figuras", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "contornos_figuras.m", /* pName */
        0                      /* checkKind */
};

static emlrtBCInfo ks_emlrtBCI =
    {
        -1,                  /* iFirst */
        -1,                  /* iLast */
        8,                   /* lineNo */
        17,                  /* colNo */
        "mp",                /* aName */
        "contornos_figuras", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "contornos_figuras.m", /* pName */
        0                      /* checkKind */
};

static emlrtECInfo
    jc_emlrtECI =
        {
            -1,                  /* nDims */
            8,                   /* lineNo */
            1,                   /* colNo */
            "contornos_figuras", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contornos_figuras.m" /* pName */
};

static emlrtECInfo kc_emlrtECI = {
    -1,             /* nDims */
    11,             /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtECInfo lc_emlrtECI = {
    -1,             /* nDims */
    11,             /* lineNo */
    21,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtBCInfo ls_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    7,              /* lineNo */
    17,             /* colNo */
    "Lt",           /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtDCInfo fb_emlrtDCI = {
    9,              /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    1 /* checkKind */
};

static emlrtBCInfo ms_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    8,              /* colNo */
    "lab",          /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo ns_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    4,              /* colNo */
    "xs",           /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo os_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    17,             /* colNo */
    "xx",           /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo ps_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    28,             /* colNo */
    "lab",          /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo qs_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    24,             /* colNo */
    "ys",           /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo rs_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    37,             /* colNo */
    "yy",           /* aName */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtDCInfo gb_emlrtDCI =
    {
        7,                   /* lineNo */
        12,                  /* colNo */
        "contornos_figuras", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "contornos_figuras.m", /* pName */
        1                      /* checkKind */
};

static emlrtRTEInfo gk_emlrtRTEI = {
    5,              /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo hk_emlrtRTEI = {
    6,              /* lineNo */
    12,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo ik_emlrtRTEI = {
    7,              /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo jk_emlrtRTEI = {
    8,              /* lineNo */
    10,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo kk_emlrtRTEI = {
    8,              /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo lk_emlrtRTEI = {
    9,              /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo mk_emlrtRTEI = {
    9,              /* lineNo */
    19,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo nk_emlrtRTEI = {
    10,             /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo ok_emlrtRTEI = {
    11,             /* lineNo */
    4,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo pk_emlrtRTEI = {
    11,             /* lineNo */
    24,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo
    qk_emlrtRTEI =
        {
            7,                   /* lineNo */
            1,                   /* colNo */
            "contornos_figuras", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contornos_figuras.m" /* pName */
};

static emlrtRTEInfo rk_emlrtRTEI = {
    8,              /* lineNo */
    27,             /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

static emlrtRTEInfo sk_emlrtRTEI = {
    11,             /* lineNo */
    1,              /* colNo */
    "primer_pixel", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/primer_pixel.m" /* pName
                                                                         */
};

/* Function Definitions */
real_T contornos_figuras(const emlrtStack *sp, const emxArray_boolean_T *m,
                         emxArray_real_T *L, emxArray_real_T *xs,
                         emxArray_real_T *ys, emxArray_real_T *cuenta,
                         emxArray_boolean_T *mp)
{
  jmp_buf emlrtJBEnviron;
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_boolean_T *b_Lt;
  emxArray_int32_T *b_r;
  emxArray_int32_T *ii;
  emxArray_real_T *Lt;
  emxArray_real_T *lab;
  emxArray_real_T *xx;
  emxArray_real_T *yy;
  emxArray_uint32_T *r;
  real_T b_n[2];
  real_T b_varargin_1;
  real_T n;
  real_T varargin_1;
  real_T *L_data;
  real_T *Lt_data;
  real_T *lab_data;
  real_T *xs_data;
  real_T *ys_data;
  int32_T b_iv[2];
  int32_T b_loop_ub;
  int32_T c_loop_ub;
  int32_T contornos_figuras_numThreads;
  int32_T d_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i10;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T loop_ub;
  int32_T *ii_data;
  uint32_T *r_data;
  const boolean_T *m_data;
  boolean_T emlrtHadParallelError = false;
  boolean_T *mp_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Etiqueta las figuras (8-conexas) de la mascara y prepara lo necesario para
   * trazar su */
  /*  borde externo con trazar_contorno(mp, xs(k)+1, ys(k)+1, false, ...): */
  /*  mp = mascara con un pixel de ceros alrededor; (xs, ys) primer pixel de
   * cada figura. */
  st.site = &yk_emlrtRSI;
  n = 0.0;
  if ((m->size[0] == 0) || (m->size[1] == 0)) {
    loop_ub = L->size[0] * L->size[1];
    L->size[0] = m->size[0];
    L->size[1] = m->size[1];
    emxEnsureCapacity_real_T(&st, L, loop_ub, &cg_emlrtRTEI);
    L_data = L->data;
    loop_ub = m->size[0] * m->size[1];
    for (i = 0; i < loop_ub; i++) {
      L_data[i] = 0.0;
    }
  } else {
    b_st.site = &uc_emlrtRSI;
    n = labelingWu_parallel(&b_st, m, m->size[0], m->size[1], L);
    L_data = L->data;
  }
  st.site = &al_emlrtRSI;
  /*  Para cada etiqueta 1..n de L: su primer pixel en orden de lectura (fila
   * por fila, como */
  /*  recorre OpenCV) y cuantos pixeles tiene. xs, ys desde 1. */
  emxInit_real_T(&st, &Lt, 2, &gk_emlrtRTEI, true);
  b_loop_ub = L->size[1];
  loop_ub = Lt->size[0] * Lt->size[1];
  Lt->size[0] = L->size[1];
  c_loop_ub = L->size[0];
  Lt->size[1] = L->size[0];
  emxEnsureCapacity_real_T(&st, Lt, loop_ub, &gk_emlrtRTEI);
  Lt_data = Lt->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (i1 = 0; i1 < b_loop_ub; i1++) {
      Lt_data[i1 + Lt->size[0] * i] = L_data[i + L->size[0] * i1];
    }
  }
  /*  al trasponer, find() recorre fila por fila */
  b_st.site = &bl_emlrtRSI;
  emxInit_boolean_T(&b_st, &b_Lt, 2, &hk_emlrtRTEI);
  loop_ub = b_Lt->size[0] * b_Lt->size[1];
  b_Lt->size[0] = L->size[1];
  b_Lt->size[1] = L->size[0];
  emxEnsureCapacity_boolean_T(&b_st, b_Lt, loop_ub, &hk_emlrtRTEI);
  mp_data = b_Lt->data;
  b_loop_ub = Lt->size[0] * Lt->size[1];
  if (b_loop_ub < 1200) {
    for (i2 = 0; i2 < b_loop_ub; i2++) {
      mp_data[i2] = (Lt_data[i2] > 0.0);
    }
  } else {
    emlrtEnterParallelRegion(&b_st, omp_in_parallel());
    emlrtPushJmpBuf(&b_st, &emlrtJBStack);
    contornos_figuras_numThreads =
        emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(), omp_get_max_threads(),
                             omp_get_num_procs());
#pragma omp parallel for num_threads(contornos_figuras_numThreads)

    for (i2 = 0; i2 < b_loop_ub; i2++) {
      mp_data[i2] = (Lt_data[i2] > 0.0);
    }
    emlrtPopJmpBuf(&b_st, &emlrtJBStack);
    emlrtExitParallelRegion(&b_st, omp_in_parallel());
  }
  emxInit_int32_T(&b_st, &ii, 1, &nf_emlrtRTEI);
  c_st.site = &ub_emlrtRSI;
  findHelper(&c_st, b_Lt, ii);
  ii_data = ii->data;
  emxFree_boolean_T(&b_st, &b_Lt);
  b_st.site = &cl_emlrtRSI;
  b_indexShapeCheck(&b_st, Lt->size, ii->size[0]);
  emxInit_real_T(&st, &lab, 1, &ik_emlrtRTEI, true);
  d_loop_ub = ii->size[0];
  loop_ub = lab->size[0];
  lab->size[0] = ii->size[0];
  emxEnsureCapacity_real_T(&st, lab, loop_ub, &ik_emlrtRTEI);
  lab_data = lab->data;
  for (i = 0; i < d_loop_ub; i++) {
    if (ii_data[i] > b_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 1, b_loop_ub, &ls_emlrtBCI,
                                    &st);
    }
    lab_data[i] = Lt_data[ii_data[i] - 1];
  }
  emxFree_real_T(&st, &Lt);
  emxInit_real_T(&st, &yy, 1, &rk_emlrtRTEI, true);
  loop_ub = yy->size[0];
  yy->size[0] = ii->size[0];
  emxEnsureCapacity_real_T(&st, yy, loop_ub, &jk_emlrtRTEI);
  L_data = yy->data;
  loop_ub = ii->size[0];
  if (ii->size[0] < 1200) {
    for (i3 = 0; i3 < d_loop_ub; i3++) {
      L_data[i3] = (real_T)ii_data[i3] - 1.0;
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    contornos_figuras_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contornos_figuras_numThreads)

    for (i3 = 0; i3 < loop_ub; i3++) {
      L_data[i3] = (real_T)ii_data[i3] - 1.0;
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  b_loop_ub = L->size[1];
  emxInit_real_T(&st, &xx, 1, &kk_emlrtRTEI, true);
  loop_ub = xx->size[0];
  xx->size[0] = d_loop_ub;
  emxEnsureCapacity_real_T(&st, xx, loop_ub, &kk_emlrtRTEI);
  Lt_data = xx->data;
  loop_ub = L->size[1];
  if (yy->size[0] < 1200) {
    for (i4 = 0; i4 < d_loop_ub; i4++) {
      varargin_1 = L_data[i4];
      if (b_loop_ub == 0) {
        if (varargin_1 == 0.0) {
          varargin_1 = 0.0;
        }
      } else if (muDoubleScalarIsNaN(varargin_1) ||
                 muDoubleScalarIsInf(varargin_1)) {
        varargin_1 = rtNaN;
      } else {
        varargin_1 = muDoubleScalarRem(varargin_1, b_loop_ub);
      }
      Lt_data[i4] = varargin_1 + 1.0;
      L_data[i4] /= (real_T)b_loop_ub;
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    contornos_figuras_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contornos_figuras_numThreads) private(    \
        b_varargin_1)

    for (i4 = 0; i4 < d_loop_ub; i4++) {
      b_varargin_1 = L_data[i4];
      if (b_loop_ub == 0) {
        if (b_varargin_1 == 0.0) {
          b_varargin_1 = 0.0;
        }
      } else if (muDoubleScalarIsNaN(b_varargin_1) ||
                 muDoubleScalarIsInf(b_varargin_1)) {
        b_varargin_1 = rtNaN;
      } else {
        b_varargin_1 = muDoubleScalarRem(b_varargin_1, b_loop_ub);
      }
      Lt_data[i4] = b_varargin_1 + 1.0;
      b_varargin_1 = L_data[i4] / (real_T)loop_ub;
      L_data[i4] = b_varargin_1;
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  b_st.site = &dl_emlrtRSI;
  b_floor(&b_st, yy);
  L_data = yy->data;
  loop_ub = yy->size[0];
  b_loop_ub = (yy->size[0] / 2) << 1;
  c_loop_ub = b_loop_ub - 2;
  for (i = 0; i <= c_loop_ub; i += 2) {
    _mm_storeu_pd(&L_data[i],
                  _mm_add_pd(_mm_loadu_pd(&L_data[i]), _mm_set1_pd(1.0)));
  }
  for (i = b_loop_ub; i < loop_ub; i++) {
    L_data[i]++;
  }
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &fb_emlrtDCI, &st);
  }
  b_loop_ub = (int32_T)n;
  loop_ub = xs->size[0];
  xs->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(&st, xs, loop_ub, &lk_emlrtRTEI);
  xs_data = xs->data;
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &fb_emlrtDCI, &st);
  }
  for (i = 0; i < b_loop_ub; i++) {
    xs_data[i] = 0.0;
  }
  loop_ub = ys->size[0];
  ys->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(&st, ys, loop_ub, &mk_emlrtRTEI);
  ys_data = ys->data;
  for (i = 0; i < b_loop_ub; i++) {
    ys_data[i] = 0.0;
  }
  b_st.site = &el_emlrtRSI;
  emxInit_uint32_T(&b_st, &r, 2, &nk_emlrtRTEI);
  r_data = r->data;
  if (ii->size[0] < 1) {
    r->size[0] = 1;
    r->size[1] = 0;
  } else {
    b_loop_ub = ii->size[0];
    loop_ub = r->size[0] * r->size[1];
    r->size[0] = 1;
    r->size[1] = d_loop_ub;
    emxEnsureCapacity_uint32_T(&b_st, r, loop_ub, &nk_emlrtRTEI);
    r_data = r->data;
    loop_ub = ii->size[0] - 1;
    if (ii->size[0] < 1200) {
      for (i5 = 0; i5 <= loop_ub; i5++) {
        r_data[i5] = (uint32_T)b_loop_ub - (uint32_T)i5;
      }
    } else {
      emlrtEnterParallelRegion(&b_st, omp_in_parallel());
      emlrtPushJmpBuf(&b_st, &emlrtJBStack);
      contornos_figuras_numThreads =
          emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contornos_figuras_numThreads)

      for (i5 = 0; i5 <= loop_ub; i5++) {
        r_data[i5] = (uint32_T)b_loop_ub - (uint32_T)i5;
      }
      emlrtPopJmpBuf(&b_st, &emlrtJBStack);
      emlrtExitParallelRegion(&b_st, omp_in_parallel());
    }
  }
  emxFree_int32_T(&b_st, &ii);
  /*  al revisar al reves, el primero en orden queda al final */
  emxInit_int32_T(&st, &b_r, 2, &sk_emlrtRTEI);
  loop_ub = b_r->size[0] * b_r->size[1];
  b_r->size[0] = 1;
  b_loop_ub = r->size[1];
  b_r->size[1] = r->size[1];
  emxEnsureCapacity_int32_T(&st, b_r, loop_ub, &ok_emlrtRTEI);
  ii_data = b_r->data;
  loop_ub = r->size[1];
  if (r->size[1] < 1200) {
    for (i6 = 0; i6 < b_loop_ub; i6++) {
      if (((int32_T)r_data[i6] < 1) || ((int32_T)r_data[i6] > d_loop_ub)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)r_data[i6], 1, d_loop_ub,
                                      &ms_emlrtBCI, &st);
      }
      loop_ub = (int32_T)lab_data[(int32_T)r_data[i6] - 1];
      if ((loop_ub < 1) || (loop_ub > (int32_T)n)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, (int32_T)n, &ns_emlrtBCI,
                                      &st);
      }
      ii_data[i6] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    contornos_figuras_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(contornos_figuras_numThreads) private(        \
        d_st, emlrtJBEnviron, i7) firstprivate(st, emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        d_st.prev = &st;
        d_st.tls = emlrtAllocTLS(&st, omp_get_thread_num());
        d_st.site = NULL;
        emlrtSetJmpBuf(&d_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i6 = 0; i6 < loop_ub; i6++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          if (((int32_T)r_data[i6] < 1) || ((int32_T)r_data[i6] > d_loop_ub)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)r_data[i6], 1, d_loop_ub,
                                          &ms_emlrtBCI, &d_st);
          }
          i7 = (int32_T)lab_data[(int32_T)r_data[i6] - 1];
          if ((i7 < 1) || (i7 > (int32_T)n)) {
            emlrtDynamicBoundsCheckR2012b(i7, 1, (int32_T)n, &ns_emlrtBCI,
                                          &d_st);
          }
          ii_data[i6] = i7;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  for (i = 0; i < b_loop_ub; i++) {
    loop_ub = (int32_T)r_data[i];
    if ((loop_ub < 1) || (loop_ub > d_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(loop_ub, 1, d_loop_ub, &os_emlrtBCI, &st);
    }
  }
  if (b_r->size[1] != b_loop_ub) {
    emlrtSubAssignSizeCheck1dR2017a(b_r->size[1], b_loop_ub, &kc_emlrtECI, &st);
  }
  for (i = 0; i < b_loop_ub; i++) {
    xs_data[ii_data[i] - 1] = Lt_data[(int32_T)r_data[i] - 1];
  }
  emxFree_real_T(&st, &xx);
  loop_ub = b_r->size[0] * b_r->size[1];
  b_r->size[0] = 1;
  b_r->size[1] = b_loop_ub;
  emxEnsureCapacity_int32_T(&st, b_r, loop_ub, &pk_emlrtRTEI);
  ii_data = b_r->data;
  if (r->size[1] < 1200) {
    for (i8 = 0; i8 < b_loop_ub; i8++) {
      if (((int32_T)r_data[i8] < 1) || ((int32_T)r_data[i8] > d_loop_ub)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)r_data[i8], 1, d_loop_ub,
                                      &ps_emlrtBCI, &st);
      }
      loop_ub = (int32_T)lab_data[(int32_T)r_data[i8] - 1];
      if ((loop_ub < 1) || (loop_ub > (int32_T)n)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, (int32_T)n, &qs_emlrtBCI,
                                      &st);
      }
      ii_data[i8] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    contornos_figuras_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(contornos_figuras_numThreads) private(        \
        emlrtJBEnviron, e_st, i9) firstprivate(emlrtHadParallelError, st)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        e_st.prev = &st;
        e_st.tls = emlrtAllocTLS(&st, omp_get_thread_num());
        e_st.site = NULL;
        emlrtSetJmpBuf(&e_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i8 = 0; i8 < b_loop_ub; i8++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          if (((int32_T)r_data[i8] < 1) || ((int32_T)r_data[i8] > d_loop_ub)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)r_data[i8], 1, d_loop_ub,
                                          &ps_emlrtBCI, &e_st);
          }
          i9 = (int32_T)lab_data[(int32_T)r_data[i8] - 1];
          if ((i9 < 1) || (i9 > (int32_T)n)) {
            emlrtDynamicBoundsCheckR2012b(i9, 1, (int32_T)n, &qs_emlrtBCI,
                                          &e_st);
          }
          ii_data[i8] = i9;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  for (i = 0; i < b_loop_ub; i++) {
    loop_ub = (int32_T)r_data[i];
    if ((loop_ub < 1) || (loop_ub > yy->size[0])) {
      emlrtDynamicBoundsCheckR2012b(loop_ub, 1, yy->size[0], &rs_emlrtBCI, &st);
    }
  }
  if (b_r->size[1] != b_loop_ub) {
    emlrtSubAssignSizeCheck1dR2017a(b_r->size[1], b_loop_ub, &lc_emlrtECI, &st);
  }
  for (i = 0; i < b_loop_ub; i++) {
    ys_data[ii_data[i] - 1] = L_data[(int32_T)r_data[i] - 1];
  }
  emxFree_int32_T(&st, &b_r);
  emxFree_uint32_T(&st, &r);
  emxFree_real_T(&st, &yy);
  b_n[0] = n;
  b_n[1] = 1.0;
  b_st.site = &fl_emlrtRSI;
  accumarray(&b_st, lab, b_n, cuenta);
  emxFree_real_T(&st, &lab);
  if ((real_T)m->size[0] + 2.0 != m->size[0] + 2) {
    emlrtIntegerCheckR2012b((real_T)m->size[0] + 2.0, &gb_emlrtDCI,
                            (emlrtConstCTX)sp);
  }
  if ((real_T)m->size[1] + 2.0 != m->size[1] + 2) {
    emlrtIntegerCheckR2012b((real_T)m->size[1] + 2.0, &gb_emlrtDCI,
                            (emlrtConstCTX)sp);
  }
  loop_ub = mp->size[0] * mp->size[1];
  mp->size[0] = (int32_T)(uint32_T)((real_T)m->size[0] + 2.0);
  mp->size[1] = (int32_T)(uint32_T)((real_T)m->size[1] + 2.0);
  emxEnsureCapacity_boolean_T(sp, mp, loop_ub, &qk_emlrtRTEI);
  mp_data = mp->data;
  loop_ub = (int32_T)(uint32_T)((real_T)m->size[0] + 2.0) *
            (int32_T)(uint32_T)((real_T)m->size[1] + 2.0);
  for (i = 0; i < loop_ub; i++) {
    mp_data[i] = false;
  }
  if ((real_T)(int32_T)(uint32_T)((real_T)m->size[0] + 2.0) - 1.0 < 2.0) {
    d_loop_ub = 0;
    loop_ub = 0;
  } else {
    d_loop_ub = 1;
    if (((int32_T)(uint32_T)((real_T)m->size[0] + 2.0) - 1 < 1) ||
        ((int32_T)(uint32_T)((real_T)m->size[0] + 2.0) - 1 >
         (int32_T)(uint32_T)((real_T)m->size[0] + 2.0))) {
      emlrtDynamicBoundsCheckR2012b(
          (int32_T)(uint32_T)((real_T)m->size[0] + 2.0) - 1, 1,
          (int32_T)(uint32_T)((real_T)m->size[0] + 2.0), &js_emlrtBCI,
          (emlrtConstCTX)sp);
    }
    loop_ub = (int32_T)(uint32_T)((real_T)m->size[0] + 2.0) - 1;
  }
  if ((real_T)(int32_T)(uint32_T)((real_T)m->size[1] + 2.0) - 1.0 < 2.0) {
    i10 = 0;
    b_loop_ub = 0;
  } else {
    i10 = 1;
    if (((int32_T)(uint32_T)((real_T)m->size[1] + 2.0) - 1 < 1) ||
        ((int32_T)(uint32_T)((real_T)m->size[1] + 2.0) - 1 >
         (int32_T)(uint32_T)((real_T)m->size[1] + 2.0))) {
      emlrtDynamicBoundsCheckR2012b(
          (int32_T)(uint32_T)((real_T)m->size[1] + 2.0) - 1, 1,
          (int32_T)(uint32_T)((real_T)m->size[1] + 2.0), &ks_emlrtBCI,
          (emlrtConstCTX)sp);
    }
    b_loop_ub = (int32_T)(uint32_T)((real_T)m->size[1] + 2.0) - 1;
  }
  c_loop_ub = loop_ub - d_loop_ub;
  b_iv[0] = c_loop_ub;
  loop_ub = b_loop_ub - i10;
  b_iv[1] = loop_ub;
  emlrtSubAssignSizeCheckR2012b(&b_iv[0], 2, &m->size[0], 2, &jc_emlrtECI,
                                (emlrtCTX)sp);
  for (i = 0; i < loop_ub; i++) {
    for (i1 = 0; i1 < c_loop_ub; i1++) {
      mp_data[(d_loop_ub + i1) + mp->size[0] * (i10 + i)] =
          m_data[i1 + c_loop_ub * i];
    }
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return n;
}

/* End of code generation (contornos_figuras.c) */
