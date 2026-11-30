/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * rellenar_huecos.c
 *
 * Code generation for function 'rellenar_huecos'
 *
 */

/* Include files */
#include "rellenar_huecos.h"
#include "analizar_piezas.h"
#include "bwlabel.h"
#include "indexShapeCheck.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRSInfo vk_emlrtRSI = {
    4,                 /* lineNo */
    "rellenar_huecos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pathName
                                                                            */
};

static emlrtRSInfo wk_emlrtRSI = {
    8,                 /* lineNo */
    "rellenar_huecos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pathName
                                                                            */
};

static emlrtBCInfo
    mv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            9,                 /* colNo */
            "L",               /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    nv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            36,                /* colNo */
            "L",               /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ov_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            7,                 /* lineNo */
            12,                /* colNo */
            "L",               /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtECInfo id_emlrtECI = {
    1,                 /* nDims */
    9,                 /* lineNo */
    5,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtECInfo jd_emlrtECI = {
    2,                 /* nDims */
    9,                 /* lineNo */
    5,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtDCInfo
    ob_emlrtDCI =
        {
            5,                 /* lineNo */
            1,                 /* colNo */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    pv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            7,                 /* colNo */
            "borde",           /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    qv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            34,                /* colNo */
            "borde",           /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    rv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            7,                 /* lineNo */
            7,                 /* colNo */
            "borde",           /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    sv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            7,                 /* lineNo */
            34,                /* colNo */
            "borde",           /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    tv_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            8,                 /* lineNo */
            16,                /* colNo */
            "borde",           /* aName */
            "rellenar_huecos", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "rellenar_huecos.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo gp_emlrtRTEI = {
    4,                 /* lineNo */
    18,                /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo hp_emlrtRTEI = {
    5,                 /* lineNo */
    1,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo ip_emlrtRTEI = {
    6,                 /* lineNo */
    7,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo jp_emlrtRTEI = {
    6,                 /* lineNo */
    34,                /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo kp_emlrtRTEI = {
    7,                 /* lineNo */
    7,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo lp_emlrtRTEI = {
    7,                 /* lineNo */
    34,                /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo mp_emlrtRTEI = {
    8,                 /* lineNo */
    1,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo np_emlrtRTEI = {
    6,                 /* lineNo */
    1,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRTEInfo op_emlrtRTEI = {
    7,                 /* lineNo */
    1,                 /* colNo */
    "rellenar_huecos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pName
                                                                            */
};

static emlrtRSInfo mq_emlrtRSI = {
    9,                 /* lineNo */
    "rellenar_huecos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rellenar_huecos.m" /* pathName
                                                                            */
};

/* Function Definitions */
void rellenar_huecos(const emlrtStack *sp, emxArray_boolean_T *m)
{
  jmp_buf emlrtJBEnviron;
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack st;
  emxArray_boolean_T *borde;
  emxArray_boolean_T *hueco;
  emxArray_int32_T *r;
  emxArray_int32_T *r2;
  emxArray_real_T *L;
  real_T n;
  real_T *L_data;
  int32_T b_L;
  int32_T b_loop_ub;
  int32_T b_n;
  int32_T c_loop_ub;
  int32_T d_loop_ub;
  int32_T e_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i10;
  int32_T i11;
  int32_T i12;
  int32_T i13;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T loop_ub;
  int32_T rellenar_huecos_numThreads;
  int32_T *r1;
  boolean_T emlrtHadParallelError = false;
  boolean_T *borde_data;
  boolean_T *hueco_data;
  boolean_T *m_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Rellena los huecos de una mascara (fondo 4-conexo que no toca el borde),
   * como dibujar */
  /*  rellenos los contornos hijos de cv2.findContours(RETR_CCOMP). */
  st.site = &vk_emlrtRSI;
  emxInit_boolean_T(&st, &hueco, 2, &mp_emlrtRTEI);
  loop_ub = m->size[0];
  b_loop_ub = hueco->size[0] * hueco->size[1];
  hueco->size[0] = loop_ub;
  c_loop_ub = m->size[1];
  hueco->size[1] = c_loop_ub;
  emxEnsureCapacity_boolean_T(&st, hueco, b_loop_ub, &gp_emlrtRTEI);
  hueco_data = hueco->data;
  d_loop_ub = m->size[0] * m->size[1];
  if (d_loop_ub < 1200) {
    for (i = 0; i < d_loop_ub; i++) {
      hueco_data[i] = !m_data[i];
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(rellenar_huecos_numThreads)

    for (i = 0; i < d_loop_ub; i++) {
      hueco_data[i] = !m_data[i];
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  n = 0.0;
  emxInit_real_T(&st, &L, 2, &pp_emlrtRTEI, true);
  if ((hueco->size[0] == 0) || (hueco->size[1] == 0)) {
    b_loop_ub = L->size[0] * L->size[1];
    L->size[0] = loop_ub;
    L->size[1] = c_loop_ub;
    emxEnsureCapacity_real_T(&st, L, b_loop_ub, &cg_emlrtRTEI);
    L_data = L->data;
    for (i1 = 0; i1 < d_loop_ub; i1++) {
      L_data[i1] = 0.0;
    }
  } else {
    b_st.site = &uc_emlrtRSI;
    n = b_labelingWu_parallel(&b_st, hueco, hueco->size[0], hueco->size[1], L);
    L_data = L->data;
  }
  emxInit_boolean_T(sp, &borde, 1, &hp_emlrtRTEI);
  if (n + 1.0 != (int32_T)(n + 1.0)) {
    emlrtIntegerCheckR2012b(n + 1.0, &ob_emlrtDCI, (emlrtConstCTX)sp);
  }
  d_loop_ub = (int32_T)(n + 1.0);
  b_loop_ub = borde->size[0];
  borde->size[0] = (int32_T)(n + 1.0);
  emxEnsureCapacity_boolean_T(sp, borde, b_loop_ub, &hp_emlrtRTEI);
  borde_data = borde->data;
  if (n + 1.0 != (int32_T)(n + 1.0)) {
    emlrtIntegerCheckR2012b(n + 1.0, &ob_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (i1 = 0; i1 < d_loop_ub; i1++) {
    borde_data[i1] = false;
  }
  b_L = L->size[0];
  if (L->size[0] < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, L->size[0], &mv_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  b_n = (int32_T)(n + 1.0);
  emxInit_int32_T(sp, &r, 2, &np_emlrtRTEI);
  b_loop_ub = r->size[0] * r->size[1];
  r->size[0] = 1;
  e_loop_ub = L->size[1];
  r->size[1] = L->size[1];
  emxEnsureCapacity_int32_T(sp, r, b_loop_ub, &ip_emlrtRTEI);
  r1 = r->data;
  d_loop_ub = L->size[1];
  if (L->size[1] < 1200) {
    for (i2 = 0; i2 < e_loop_ub; i2++) {
      b_loop_ub = (int32_T)(L_data[L->size[0] * i2] + 1.0);
      if ((b_loop_ub < 1) || (b_loop_ub > (int32_T)(n + 1.0))) {
        emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, (int32_T)(n + 1.0),
                                      &pv_emlrtBCI, (emlrtConstCTX)sp);
      }
      r1[i2] = b_loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(rellenar_huecos_numThreads) private(          \
        c_st, emlrtJBEnviron, i3) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        c_st.prev = sp;
        c_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        c_st.site = NULL;
        emlrtSetJmpBuf(&c_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i2 = 0; i2 < d_loop_ub; i2++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i3 = (int32_T)(L_data[L->size[0] * i2] + 1.0);
          if ((i3 < 1) || (i3 > b_n)) {
            emlrtDynamicBoundsCheckR2012b(i3, 1, b_n, &pv_emlrtBCI, &c_st);
          }
          r1[i2] = i3;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  b_loop_ub = r->size[1];
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    borde_data[r1[i1] - 1] = true;
  }
  if (b_L < 1) {
    emlrtDynamicBoundsCheckR2012b(b_L, 1, b_L, &nv_emlrtBCI, (emlrtConstCTX)sp);
  }
  b_n = borde->size[0];
  d_loop_ub = r->size[0] * r->size[1];
  r->size[0] = 1;
  r->size[1] = e_loop_ub;
  emxEnsureCapacity_int32_T(sp, r, d_loop_ub, &jp_emlrtRTEI);
  r1 = r->data;
  if (L->size[1] < 1200) {
    for (i4 = 0; i4 < e_loop_ub; i4++) {
      d_loop_ub = (int32_T)(L_data[(b_L + L->size[0] * i4) - 1] + 1.0);
      if ((d_loop_ub < 1) || (d_loop_ub > b_n)) {
        emlrtDynamicBoundsCheckR2012b(d_loop_ub, 1, b_n, &qv_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      r1[i4] = d_loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(rellenar_huecos_numThreads) private(          \
        emlrtJBEnviron, d_st, i5) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        d_st.prev = sp;
        d_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        d_st.site = NULL;
        emlrtSetJmpBuf(&d_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i4 = 0; i4 < e_loop_ub; i4++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i5 = (int32_T)(L_data[(b_L + L->size[0] * i4) - 1] + 1.0);
          if ((i5 < 1) || (i5 > b_n)) {
            emlrtDynamicBoundsCheckR2012b(i5, 1, b_n, &qv_emlrtBCI, &d_st);
          }
          r1[i4] = i5;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  d_loop_ub = r->size[1];
  for (i1 = 0; i1 < d_loop_ub; i1++) {
    borde_data[r1[i1] - 1] = true;
  }
  emxFree_int32_T(sp, &r);
  if (e_loop_ub < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, e_loop_ub, &ov_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  emxInit_int32_T(sp, &r2, 1, &op_emlrtRTEI);
  d_loop_ub = r2->size[0];
  r2->size[0] = b_L;
  emxEnsureCapacity_int32_T(sp, r2, d_loop_ub, &kp_emlrtRTEI);
  r1 = r2->data;
  if (L->size[0] < 1200) {
    for (i6 = 0; i6 < b_L; i6++) {
      d_loop_ub = (int32_T)(L_data[i6] + 1.0);
      if ((d_loop_ub < 1) || (d_loop_ub > b_n)) {
        emlrtDynamicBoundsCheckR2012b(d_loop_ub, 1, b_n, &rv_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      r1[i6] = d_loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(rellenar_huecos_numThreads) private(          \
        emlrtJBEnviron, e_st, i7) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        e_st.prev = sp;
        e_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        e_st.site = NULL;
        emlrtSetJmpBuf(&e_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i6 = 0; i6 < b_L; i6++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i7 = (int32_T)(L_data[i6] + 1.0);
          if ((i7 < 1) || (i7 > b_n)) {
            emlrtDynamicBoundsCheckR2012b(i7, 1, b_n, &rv_emlrtBCI, &e_st);
          }
          r1[i6] = i7;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  d_loop_ub = r2->size[0];
  for (i1 = 0; i1 < d_loop_ub; i1++) {
    borde_data[r1[i1] - 1] = true;
  }
  d_loop_ub = r2->size[0];
  r2->size[0] = b_L;
  emxEnsureCapacity_int32_T(sp, r2, d_loop_ub, &lp_emlrtRTEI);
  r1 = r2->data;
  if (L->size[0] < 1200) {
    for (i8 = 0; i8 < b_L; i8++) {
      d_loop_ub = (int32_T)(L_data[i8 + L->size[0] * (e_loop_ub - 1)] + 1.0);
      if ((d_loop_ub < 1) || (d_loop_ub > b_n)) {
        emlrtDynamicBoundsCheckR2012b(d_loop_ub, 1, b_n, &sv_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      r1[i8] = d_loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(rellenar_huecos_numThreads) private(          \
        emlrtJBEnviron, f_st, i9) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        f_st.prev = sp;
        f_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        f_st.site = NULL;
        emlrtSetJmpBuf(&f_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i8 = 0; i8 < b_L; i8++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i9 = (int32_T)(L_data[i8 + L->size[0] * (e_loop_ub - 1)] + 1.0);
          if ((i9 < 1) || (i9 > b_n)) {
            emlrtDynamicBoundsCheckR2012b(i9, 1, b_n, &sv_emlrtBCI, &f_st);
          }
          r1[i8] = i9;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  d_loop_ub = r2->size[0];
  for (i1 = 0; i1 < d_loop_ub; i1++) {
    borde_data[r1[i1] - 1] = true;
  }
  emxFree_int32_T(sp, &r2);
  st.site = &wk_emlrtRSI;
  d_indexShapeCheck(&st, borde->size[0], L->size);
  d_loop_ub = hueco->size[0] * hueco->size[1];
  hueco->size[0] = b_L;
  hueco->size[1] = e_loop_ub;
  emxEnsureCapacity_boolean_T(sp, hueco, d_loop_ub, &mp_emlrtRTEI);
  hueco_data = hueco->data;
  b_loop_ub = L->size[0] * L->size[1];
  if (b_loop_ub < 1200) {
    for (i10 = 0; i10 < b_loop_ub; i10++) {
      d_loop_ub = (int32_T)(L_data[i10] + 1.0);
      if ((d_loop_ub < 1) || (d_loop_ub > b_n)) {
        emlrtDynamicBoundsCheckR2012b(d_loop_ub, 1, b_n, &tv_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      hueco_data[i10] = !borde_data[d_loop_ub - 1];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(rellenar_huecos_numThreads) private(          \
        emlrtJBEnviron, g_st, i11) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        g_st.prev = sp;
        g_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        g_st.site = NULL;
        emlrtSetJmpBuf(&g_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i10 = 0; i10 < b_loop_ub; i10++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i11 = (int32_T)(L_data[i10] + 1.0);
          if ((i11 < 1) || (i11 > b_n)) {
            emlrtDynamicBoundsCheckR2012b(i11, 1, b_n, &tv_emlrtBCI, &g_st);
          }
          hueco_data[i10] = !borde_data[i11 - 1];
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxFree_boolean_T(sp, &borde);
  d_loop_ub = hueco->size[0] * hueco->size[1];
  b_loop_ub = hueco->size[0];
  b_n = hueco->size[1];
  if (d_loop_ub < 1200) {
    for (i12 = 0; i12 < d_loop_ub; i12++) {
      hueco_data[i12] = (hueco_data[i12] && (L_data[i12] > 0.0));
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    rellenar_huecos_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(rellenar_huecos_numThreads)

    for (i12 = 0; i12 < d_loop_ub; i12++) {
      hueco_data[i12] = (hueco_data[i12] && (L_data[i12] > 0.0));
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxFree_real_T(sp, &L);
  if ((loop_ub != b_loop_ub) && ((loop_ub != 1) && (b_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, b_loop_ub, &id_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((c_loop_ub != b_n) && ((c_loop_ub != 1) && (b_n != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, b_n, &jd_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((m->size[0] == hueco->size[0]) && (m->size[1] == hueco->size[1])) {
    for (i1 = 0; i1 < c_loop_ub; i1++) {
      for (i13 = 0; i13 < loop_ub; i13++) {
        m_data[i13 + m->size[0] * i1] = (m_data[i13 + m->size[0] * i1] ||
                                         hueco_data[i13 + hueco->size[0] * i1]);
      }
    }
  } else {
    st.site = &mq_emlrtRSI;
    c_or(&st, m, hueco);
  }
  emxFree_boolean_T(sp, &hueco);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (rellenar_huecos.c) */
