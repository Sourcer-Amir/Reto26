/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * rasgos_forma.c
 *
 * Code generation for function 'rasgos_forma'
 *
 */

/* Include files */
#include "rasgos_forma.h"
#include "combineVectorElements.h"
#include "indexShapeCheck.h"
#include "ocv_aprox_poligono.h"
#include "ocv_area.h"
#include "ocv_defectos.h"
#include "ocv_rect_minimo.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sort.h"
#include "sortrows.h"
#include "sqrt.h"
#include "sum.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo nm_emlrtRSI = {
    6,              /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo om_emlrtRSI = {
    7,              /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo pm_emlrtRSI = {
    8,              /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo qm_emlrtRSI = {
    9,              /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo rm_emlrtRSI = {
    10,             /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo sm_emlrtRSI = {
    11,             /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo tm_emlrtRSI = {
    17,             /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo um_emlrtRSI = {
    18,             /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo vm_emlrtRSI = {
    20,             /* lineNo */
    "rasgos_forma", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pathName
                                                                         */
};

static emlrtRSInfo wm_emlrtRSI = {
    7,                /* lineNo */
    "ocv_envolvente", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pathName
                                                                           */
};

static emlrtRSInfo xm_emlrtRSI = {
    24,               /* lineNo */
    "ocv_envolvente", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pathName
                                                                           */
};

static emlrtRSInfo ym_emlrtRSI = {
    26,               /* lineNo */
    "ocv_envolvente", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pathName
                                                                           */
};

static emlrtRSInfo pn_emlrtRSI = {
    42,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sort.m" /* pathName
                                                                      */
};

static emlrtBCInfo vs_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    24,               /* lineNo */
    19,               /* colNo */
    "pila",           /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo ws_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    14,               /* lineNo */
    39,               /* colNo */
    "pila",           /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo xs_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    14,               /* lineNo */
    22,               /* colNo */
    "pila",           /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo ys_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    10,             /* lineNo */
    19,             /* colNo */
    "P",            /* aName */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtDCInfo jb_emlrtDCI = {
    8,                /* lineNo */
    1,                /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    1 /* checkKind */
};

static emlrtBCInfo at_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    12,               /* lineNo */
    51,               /* colNo */
    "ord",            /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo bt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    12,               /* lineNo */
    33,               /* colNo */
    "ord",            /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo ct_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    20,               /* lineNo */
    25,               /* colNo */
    "pila",           /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo dt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    19,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo et_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    29,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo ft_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    41,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo gt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    51,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo ht_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    63,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo it_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    73,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo jt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    85,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo kt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    15,               /* lineNo */
    95,               /* colNo */
    "P",              /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo lt_emlrtBCI = {
    -1,               /* iFirst */
    -1,               /* iLast */
    26,               /* lineNo */
    5,                /* colNo */
    "idx",            /* aName */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtRTEInfo al_emlrtRTEI = {
    8,              /* lineNo */
    1,              /* colNo */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pName
                                                                         */
};

static emlrtRTEInfo bl_emlrtRTEI = {
    114,                                                          /* lineNo */
    18,                                                           /* colNo */
    "colon",                                                      /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/colon.m" /* pName */
};

static emlrtRTEInfo cl_emlrtRTEI = {
    10,             /* lineNo */
    17,             /* colNo */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pName
                                                                         */
};

static emlrtRTEInfo dl_emlrtRTEI = {
    7,                /* lineNo */
    2,                /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pName
                                                                           */
};

static emlrtRTEInfo el_emlrtRTEI = {
    8,                /* lineNo */
    1,                /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pName
                                                                           */
};

static emlrtRTEInfo fl_emlrtRTEI = {
    20,             /* lineNo */
    19,             /* colNo */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pName
                                                                         */
};

static emlrtRTEInfo hl_emlrtRTEI = {
    26,               /* lineNo */
    15,               /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pName
                                                                           */
};

static emlrtRTEInfo il_emlrtRTEI = {
    26,               /* lineNo */
    5,                /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pName
                                                                           */
};

static emlrtRTEInfo jl_emlrtRTEI = {
    11,             /* lineNo */
    1,              /* colNo */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pName
                                                                         */
};

static emlrtRTEInfo kl_emlrtRTEI = {
    1,              /* lineNo */
    14,             /* colNo */
    "rasgos_forma", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/rasgos_forma.m" /* pName
                                                                         */
};

static emlrtRTEInfo ll_emlrtRTEI = {
    6,                /* lineNo */
    18,               /* colNo */
    "ocv_envolvente", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_envolvente.m" /* pName
                                                                           */
};

/* Function Definitions */
real_T rasgos_forma(const emlrtStack *sp, const emxArray_real_T *P,
                    real_T u_profundidad_entrante, real_T u_eps_vertices,
                    real_T *r_relleno, real_T *r_solidez, real_T *r_circ,
                    real_T *r_vertices, real_T *r_entrantes)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_boolean_T *x;
  emxArray_int32_T *r;
  emxArray_int8_T *y;
  emxArray_real_T *a__1;
  emxArray_real_T *b_P;
  emxArray_real_T *pila;
  emxArray_real_T *prof;
  emxArray_real_T *r3;
  emxArray_uint32_T *r4;
  const real_T *P_data;
  real_T b_i;
  real_T hull;
  real_T k;
  real_T per;
  real_T r_area;
  real_T varargin_1;
  real_T w;
  real_T *b_P_data;
  real_T *pila_data;
  real_T *prof_data;
  int32_T b_iv[4];
  int32_T sizes[2];
  int32_T dimSize;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T n;
  int32_T nz;
  int32_T pasada;
  int32_T rasgos_forma_numThreads;
  int32_T sizes_idx_0;
  int32_T t;
  int32_T *r1;
  uint32_T *r5;
  int8_T *y_data;
  boolean_T *x_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Medidas de forma de un contorno (igual que vision.rasgos_forma en Python).
   */
  /*    relleno   = area / rectangulo minimo      solidez = area / envolvente
   * convexa */
  /*    circ      = 4*pi*area / perimetro^2       vertices = lados de
   * approxPolyDP (eps_vertices) */
  /*    entrantes = defectos de convexidad mas profundos que
   * profundidad_entrante * lado mayor */
  st.site = &nm_emlrtRSI;
  r_area = ocv_area(&st, P);
  st.site = &om_emlrtRSI;
  /*  cv2.arcLength(P, True): perimetro del poligono cerrado. */
  emxInit_real_T(&st, &prof, 1, &jl_emlrtRTEI, true);
  emxInit_real_T(&st, &b_P, 2, &cl_emlrtRTEI, true);
  if (P->size[0] < 2) {
    per = 0.0;
  } else {
    sizes_idx_0 = P->size[0];
    emxInit_int32_T(&st, &r, 1, &nc_emlrtRTEI);
    nz = r->size[0];
    r->size[0] = P->size[0];
    emxEnsureCapacity_int32_T(&st, r, nz, &nc_emlrtRTEI);
    r1 = r->data;
    nz = ((P->size[0] - 1) / 4) << 2;
    dimSize = nz - 4;
    for (pasada = 0; pasada <= dimSize; pasada += 4) {
      __m128i r2;
      _mm_storeu_si128(
          (__m128i *)&b_iv[0],
          _mm_add_epi32(_mm_add_epi32(_mm_set1_epi32(pasada),
                                      _mm_loadu_si128((const __m128i *)&iv[0])),
                        _mm_set1_epi32(2)));
      if ((b_iv[0] < 1) || (b_iv[0] > sizes_idx_0)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[0], 1, sizes_idx_0, &fb_emlrtBCI,
                                      &st);
      }
      if ((b_iv[1] < 1) || (b_iv[1] > sizes_idx_0)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[1], 1, sizes_idx_0, &fb_emlrtBCI,
                                      &st);
      }
      if ((b_iv[2] < 1) || (b_iv[2] > sizes_idx_0)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[2], 1, sizes_idx_0, &fb_emlrtBCI,
                                      &st);
      }
      if ((b_iv[3] < 1) || (b_iv[3] > sizes_idx_0)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[3], 1, sizes_idx_0, &fb_emlrtBCI,
                                      &st);
      }
      r2 = _mm_loadu_si128((const __m128i *)&b_iv[0]);
      _mm_storeu_si128((__m128i *)&r1[pasada],
                       _mm_sub_epi32(r2, _mm_set1_epi32(1)));
    }
    for (pasada = nz; pasada <= sizes_idx_0 - 2; pasada++) {
      if (pasada + 2 > sizes_idx_0) {
        emlrtDynamicBoundsCheckR2012b(pasada + 2, 1, sizes_idx_0, &fb_emlrtBCI,
                                      &st);
      }
      r1[pasada] = pasada + 1;
    }
    r1[P->size[0] - 1] = 0;
    dimSize = r->size[0];
    nz = b_P->size[0] * b_P->size[1];
    b_P->size[0] = r->size[0];
    b_P->size[1] = 2;
    emxEnsureCapacity_real_T(&st, b_P, nz, &oc_emlrtRTEI);
    b_P_data = b_P->data;
    for (pasada = 0; pasada < 2; pasada++) {
      for (t = 0; t < dimSize; t++) {
        b_P_data[t + b_P->size[0] * pasada] =
            P_data[r1[t] + P->size[0] * pasada];
      }
    }
    emxInit_real_T(&st, &r3, 2, &pc_emlrtRTEI, true);
    nz = r3->size[0] * r3->size[1];
    r3->size[0] = r->size[0];
    emxFree_int32_T(&st, &r);
    r3->size[1] = 2;
    emxEnsureCapacity_real_T(&st, r3, nz, &pc_emlrtRTEI);
    prof_data = r3->data;
    nz = b_P->size[0] << 1;
    if (nz < 1200) {
      for (i = 0; i < nz; i++) {
        k = b_P_data[i] - P_data[i];
        prof_data[i] = k * k;
      }
    } else {
      emlrtEnterParallelRegion(&st, omp_in_parallel());
      emlrtPushJmpBuf(&st, &emlrtJBStack);
      rasgos_forma_numThreads =
          emlrtAllocRegionTLSs(st.tls, omp_in_parallel(), omp_get_max_threads(),
                               omp_get_num_procs());
#pragma omp parallel for num_threads(rasgos_forma_numThreads) private(         \
        varargin_1)

      for (i = 0; i < nz; i++) {
        varargin_1 = b_P_data[i] - P_data[i];
        prof_data[i] = varargin_1 * varargin_1;
      }
      emlrtPopJmpBuf(&st, &emlrtJBStack);
      emlrtExitParallelRegion(&st, omp_in_parallel());
    }
    b_st.site = &te_emlrtRSI;
    sum(&b_st, r3, prof);
    emxFree_real_T(&st, &r3);
    b_st.site = &te_emlrtRSI;
    b_sqrt(&b_st, prof);
    b_st.site = &te_emlrtRSI;
    per = b_sum(prof);
  }
  st.site = &pm_emlrtRSI;
  /*  Indices (en P, desde 1) de los vertices de la envolvente convexa, en el
   * orden del */
  /*  contorno. Equivale a cv2.convexHull(P, returnPoints=False) sin puntos
   * colineales. */
  /*  (Cadena monotona de Andrew.) */
  n = P->size[0];
  emxInit_boolean_T(&st, &x, 1, &fl_emlrtRTEI);
  emxInit_real_T(&st, &pila, 1, &el_emlrtRTEI, true);
  if (P->size[0] < 3) {
    emxInit_int8_T(&st, &y, &ll_emlrtRTEI);
    y_data = y->data;
    if (P->size[0] < 1) {
      sizes[1] = 0;
      y->size[0] = 1;
      y->size[1] = 0;
    } else {
      sizes[1] = P->size[0];
      nz = y->size[0] * y->size[1];
      y->size[0] = 1;
      y->size[1] = P->size[0];
      emxEnsureCapacity_int8_T(&st, y, nz, &eh_emlrtRTEI);
      y_data = y->data;
      for (pasada = 0; pasada < n; pasada++) {
        y_data[pasada] = (int8_T)(pasada + 1);
      }
    }
    nz = pila->size[0];
    pila->size[0] = sizes[1];
    emxEnsureCapacity_real_T(&st, pila, nz, &al_emlrtRTEI);
    pila_data = pila->data;
    nz = sizes[1];
    for (pasada = 0; pasada < nz; pasada++) {
      pila_data[pasada] = y_data[pasada];
    }
    emxFree_int8_T(&st, &y);
  } else {
    b_st.site = &wm_emlrtRSI;
    sizes[0] = P->size[0];
    sizes_idx_0 = P->size[0];
    emxInit_uint32_T(&st, &r4, 1, &bl_emlrtRTEI);
    nz = r4->size[0];
    r4->size[0] = P->size[0];
    emxEnsureCapacity_uint32_T(&st, r4, nz, &bl_emlrtRTEI);
    r5 = r4->data;
    nz = P->size[0];
    if (P->size[0] < 1200) {
      for (i1 = 0; i1 < n; i1++) {
        r5[i1] = (uint32_T)i1 + 1U;
      }
    } else {
      emlrtEnterParallelRegion(&st, omp_in_parallel());
      emlrtPushJmpBuf(&st, &emlrtJBStack);
      rasgos_forma_numThreads =
          emlrtAllocRegionTLSs(st.tls, omp_in_parallel(), omp_get_max_threads(),
                               omp_get_num_procs());
#pragma omp parallel for num_threads(rasgos_forma_numThreads)

      for (i1 = 0; i1 < nz; i1++) {
        r5[i1] = (uint32_T)i1 + 1U;
      }
      emlrtPopJmpBuf(&st, &emlrtJBStack);
      emlrtExitParallelRegion(&st, omp_in_parallel());
    }
    dimSize = sizes[0];
    emxInit_real_T(&st, &a__1, 2, &kl_emlrtRTEI, true);
    nz = a__1->size[0] * a__1->size[1];
    a__1->size[0] = sizes_idx_0;
    a__1->size[1] = 3;
    emxEnsureCapacity_real_T(&st, a__1, nz, &dl_emlrtRTEI);
    prof_data = a__1->data;
    for (pasada = 0; pasada < 2; pasada++) {
      for (t = 0; t < sizes_idx_0; t++) {
        prof_data[t + a__1->size[0] * pasada] =
            P_data[t + sizes_idx_0 * pasada];
      }
    }
    for (pasada = 0; pasada < dimSize; pasada++) {
      prof_data[pasada + a__1->size[0] * 2] = r5[pasada];
    }
    emxFree_uint32_T(&st, &r4);
    b_st.site = &wm_emlrtRSI;
    sortrows(&b_st, a__1, prof);
    prof_data = prof->data;
    emxFree_real_T(&st, &a__1);
    k = 2.0 * (real_T)P->size[0];
    if (k != (int32_T)k) {
      emlrtIntegerCheckR2012b(k, &jb_emlrtDCI, &st);
    }
    dimSize = (int32_T)k;
    nz = pila->size[0];
    pila->size[0] = (int32_T)k;
    emxEnsureCapacity_real_T(&st, pila, nz, &el_emlrtRTEI);
    pila_data = pila->data;
    if (k != (int32_T)k) {
      emlrtIntegerCheckR2012b(k, &jb_emlrtDCI, &st);
    }
    for (pasada = 0; pasada < dimSize; pasada++) {
      pila_data[pasada] = 0.0;
    }
    k = 0.0;
    for (pasada = 0; pasada < 2; pasada++) {
      /*  1: mitad inferior, 2: mitad superior */
      hull = k;
      for (t = 0; t < n; t++) {
        boolean_T exitg1;
        if (pasada == 0) {
          if (t + 1 > prof->size[0]) {
            emlrtDynamicBoundsCheckR2012b(t + 1, 1, prof->size[0], &bt_emlrtBCI,
                                          &st);
          }
          b_i = prof_data[t];
        } else {
          nz = n - t;
          if ((nz < 1) || (nz > prof->size[0])) {
            emlrtDynamicBoundsCheckR2012b(nz, 1, prof->size[0], &at_emlrtBCI,
                                          &st);
          }
          b_i = prof_data[nz - 1];
        }
        exitg1 = false;
        while (!exitg1 && (k >= hull + 2.0)) {
          real_T d;
          boolean_T b;
          if (((int32_T)(k - 1.0) < 1) ||
              ((int32_T)(k - 1.0) > pila->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)(k - 1.0), 1, pila->size[0],
                                          &xs_emlrtBCI, &st);
          }
          if (((int32_T)k < 1) || ((int32_T)k > pila->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)k, 1, pila->size[0],
                                          &ws_emlrtBCI, &st);
          }
          /*  giro (o, a, i) en linea: sin llamadas */
          nz = (int32_T)pila_data[(int32_T)k - 1];
          if ((nz < 1) || (nz > n)) {
            emlrtDynamicBoundsCheckR2012b(nz, 1, n, &dt_emlrtBCI, &st);
          }
          dimSize = (int32_T)pila_data[(int32_T)k - 2];
          if ((dimSize < 1) || (dimSize > n)) {
            emlrtDynamicBoundsCheckR2012b(dimSize, 1, n, &et_emlrtBCI, &st);
          }
          b = (((int32_T)b_i < 1) || ((int32_T)b_i > n));
          if (b) {
            emlrtDynamicBoundsCheckR2012b((int32_T)b_i, 1, n, &ft_emlrtBCI,
                                          &st);
          }
          if (dimSize > n) {
            emlrtDynamicBoundsCheckR2012b(dimSize, 1, n, &gt_emlrtBCI, &st);
          }
          if (nz > n) {
            emlrtDynamicBoundsCheckR2012b(nz, 1, n, &ht_emlrtBCI, &st);
          }
          if (dimSize > n) {
            emlrtDynamicBoundsCheckR2012b(dimSize, 1, n, &it_emlrtBCI, &st);
          }
          if (b) {
            emlrtDynamicBoundsCheckR2012b((int32_T)b_i, 1, n, &jt_emlrtBCI,
                                          &st);
          }
          if (dimSize > n) {
            emlrtDynamicBoundsCheckR2012b(dimSize, 1, n, &kt_emlrtBCI, &st);
          }
          w = P_data[(dimSize + P->size[0]) - 1];
          d = P_data[dimSize - 1];
          if ((P_data[nz - 1] - d) *
                      (P_data[((int32_T)b_i + P->size[0]) - 1] - w) -
                  (P_data[(nz + P->size[0]) - 1] - w) *
                      (P_data[(int32_T)b_i - 1] - d) >
              0.0) {
            exitg1 = true;
          } else {
            k--;
          }
        }
        k++;
        if (((int32_T)k < 1) || ((int32_T)k > pila->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)k, 1, pila->size[0],
                                        &ct_emlrtBCI, &st);
        }
        pila_data[(int32_T)k - 1] = b_i;
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b(&st);
        }
      }
      k--;
      /*  el ultimo se repite como primero de la otra mitad */
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b(&st);
      }
    }
    if (k < 1.0) {
      nz = 0;
    } else {
      if (((int32_T)k < 1) || ((int32_T)k > pila->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)k, 1, pila->size[0],
                                      &vs_emlrtBCI, &st);
      }
      nz = (int32_T)k;
    }
    sizes[1] = nz;
    b_st.site = &xm_emlrtRSI;
    indexShapeCheck(&b_st, pila->size[0], sizes);
    b_st.site = &xm_emlrtRSI;
    dimSize = pila->size[0];
    pila->size[0] = nz;
    emxEnsureCapacity_real_T(&b_st, pila, dimSize, &al_emlrtRTEI);
    c_st.site = &pn_emlrtRSI;
    sort(&c_st, pila);
    pila_data = pila->data;
    if (pila->size[0] > 1) {
      int32_T end;
      /*  sin repetidos (contornos con puntos duplicados) */
      b_st.site = &ym_emlrtRSI;
      dimSize = pila->size[0];
      sizes_idx_0 = pila->size[0] - 1;
      nz = prof->size[0];
      prof->size[0] = pila->size[0] - 1;
      emxEnsureCapacity_real_T(&b_st, prof, nz, &gl_emlrtRTEI);
      prof_data = prof->data;
      k = pila_data[0];
      for (pasada = 2; pasada <= dimSize; pasada++) {
        hull = k;
        k = pila_data[pasada - 1];
        prof_data[pasada - 2] = k - hull;
      }
      end = prof->size[0] + 1;
      nz = x->size[0];
      x->size[0] = prof->size[0] + 1;
      emxEnsureCapacity_boolean_T(&st, x, nz, &hl_emlrtRTEI);
      x_data = x->data;
      x_data[0] = true;
      nz = pila->size[0] - 1;
      if (prof->size[0] < 1200) {
        for (i3 = 0; i3 < sizes_idx_0; i3++) {
          x_data[i3 + 1] = (prof_data[i3] != 0.0);
        }
      } else {
        emlrtEnterParallelRegion(&st, omp_in_parallel());
        emlrtPushJmpBuf(&st, &emlrtJBStack);
        rasgos_forma_numThreads =
            emlrtAllocRegionTLSs(st.tls, omp_in_parallel(),
                                 omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(rasgos_forma_numThreads)

        for (i3 = 0; i3 < nz; i3++) {
          x_data[i3 + 1] = (prof_data[i3] != 0.0);
        }
        emlrtPopJmpBuf(&st, &emlrtJBStack);
        emlrtExitParallelRegion(&st, omp_in_parallel());
      }
      dimSize = 0;
      for (t = 0; t < end; t++) {
        if (x_data[t]) {
          dimSize++;
        }
      }
      nz = 0;
      for (pasada = 0; pasada < end; pasada++) {
        if (x_data[pasada]) {
          if (pasada > pila->size[0] - 1) {
            emlrtDynamicBoundsCheckR2012b(pasada, 0, pila->size[0] - 1,
                                          &lt_emlrtBCI, &st);
          }
          pila_data[nz] = pila_data[pasada];
          nz++;
        }
      }
      nz = pila->size[0];
      pila->size[0] = dimSize;
      emxEnsureCapacity_real_T(&st, pila, nz, &il_emlrtRTEI);
      pila_data = pila->data;
    }
  }
  /*  una sola vez: la usan el rectangulo y la solidez */
  st.site = &qm_emlrtRSI;
  w = ocv_rect_minimo(&st, P, pila, &b_i);
  dimSize = pila->size[0];
  nz = b_P->size[0] * b_P->size[1];
  b_P->size[0] = pila->size[0];
  b_P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_P, nz, &cl_emlrtRTEI);
  b_P_data = b_P->data;
  for (pasada = 0; pasada < 2; pasada++) {
    for (t = 0; t < dimSize; t++) {
      nz = (int32_T)pila_data[t];
      if ((nz < 1) || (nz > n)) {
        emlrtDynamicBoundsCheckR2012b(nz, 1, n, &ys_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      b_P_data[t + b_P->size[0] * pasada] =
          P_data[(nz + P->size[0] * pasada) - 1];
    }
  }
  st.site = &rm_emlrtRSI;
  hull = ocv_area(&st, b_P);
  st.site = &sm_emlrtRSI;
  ocv_defectos(&st, P, pila, prof);
  prof_data = prof->data;
  emxFree_real_T(sp, &pila);
  *r_relleno = 0.0;
  k = w * b_i;
  if (k > 0.0) {
    *r_relleno = r_area / k;
  }
  *r_solidez = 0.0;
  if (hull > 0.0) {
    *r_solidez = r_area / hull;
  }
  *r_circ = 0.0;
  *r_vertices = 0.0;
  if (per > 0.0) {
    st.site = &tm_emlrtRSI;
    b_st.site = &de_emlrtRSI;
    *r_circ = 12.566370614359172 * r_area / (per * per);
    st.site = &um_emlrtRSI;
    ocv_aprox_poligono(&st, P, u_eps_vertices * per, b_P);
    *r_vertices = b_P->size[0];
  }
  emxFree_real_T(sp, &b_P);
  st.site = &vm_emlrtRSI;
  k = u_profundidad_entrante * muDoubleScalarMax(w, b_i);
  dimSize = prof->size[0];
  nz = x->size[0];
  x->size[0] = prof->size[0];
  emxEnsureCapacity_boolean_T(&st, x, nz, &fl_emlrtRTEI);
  x_data = x->data;
  nz = prof->size[0];
  if (prof->size[0] < 1200) {
    for (i2 = 0; i2 < dimSize; i2++) {
      x_data[i2] = (prof_data[i2] > k);
    }
  } else {
    emlrtEnterParallelRegion(&st, omp_in_parallel());
    emlrtPushJmpBuf(&st, &emlrtJBStack);
    rasgos_forma_numThreads = emlrtAllocRegionTLSs(
        st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(rasgos_forma_numThreads)

    for (i2 = 0; i2 < nz; i2++) {
      x_data[i2] = (prof_data[i2] > k);
    }
    emlrtPopJmpBuf(&st, &emlrtJBStack);
    emlrtExitParallelRegion(&st, omp_in_parallel());
  }
  emxFree_real_T(&st, &prof);
  b_st.site = &oj_emlrtRSI;
  c_st.site = &ve_emlrtRSI;
  nz = combineVectorElements(&c_st, x);
  emxFree_boolean_T(&b_st, &x);
  *r_entrantes = nz;
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return r_area;
}

/* End of code generation (rasgos_forma.c) */
