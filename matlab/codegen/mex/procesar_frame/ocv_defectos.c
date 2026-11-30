/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_defectos.c
 *
 * Code generation for function 'ocv_defectos'
 *
 */

/* Include files */
#include "ocv_defectos.h"
#include "abs.h"
#include "colon.h"
#include "eml_int_forloop_overflow_error.h"
#include "indexShapeCheck.h"
#include "norm.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo gl_emlrtRSI = {
    126,                                                          /* lineNo */
    "colon",                                                      /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/colon.m" /* pathName */
};

static emlrtRSInfo xo_emlrtRSI = {
    14,             /* lineNo */
    "ocv_defectos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pathName
                                                                         */
};

static emlrtRSInfo yo_emlrtRSI = {
    16,             /* lineNo */
    "ocv_defectos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pathName
                                                                         */
};

static emlrtRSInfo ap_emlrtRSI = {
    17,             /* lineNo */
    "ocv_defectos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pathName
                                                                         */
};

static emlrtRSInfo bp_emlrtRSI = {
    20,             /* lineNo */
    "ocv_defectos", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pathName
                                                                         */
};

static emlrtRSInfo cp_emlrtRSI = {
    28,                                                           /* lineNo */
    "colon",                                                      /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/colon.m" /* pathName */
};

static emlrtBCInfo pt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    20,             /* lineNo */
    14,             /* colNo */
    "buf",          /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo qt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    12,             /* lineNo */
    26,             /* colNo */
    "P",            /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo rt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    12,             /* lineNo */
    12,             /* colNo */
    "P",            /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo st_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    25,             /* colNo */
    "idx",          /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtDCInfo lb_emlrtDCI = {
    11,             /* lineNo */
    25,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    1 /* checkKind */
};

static emlrtBCInfo tt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    11,             /* lineNo */
    13,             /* colNo */
    "idx",          /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtDCInfo mb_emlrtDCI = {
    16,             /* lineNo */
    28,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    1 /* checkKind */
};

static emlrtBCInfo ut_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    16,             /* lineNo */
    28,             /* colNo */
    "P",            /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo vt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    16,             /* lineNo */
    56,             /* colNo */
    "P",            /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtBCInfo wt_emlrtBCI = {
    -1,             /* iFirst */
    -1,             /* iLast */
    18,             /* lineNo */
    35,             /* colNo */
    "buf",          /* aName */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m", /* pName
                                                                          */
    0 /* checkKind */
};

static emlrtRTEInfo ql_emlrtRTEI = {
    9,              /* lineNo */
    1,              /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo rl_emlrtRTEI = {
    20,             /* lineNo */
    1,              /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo sl_emlrtRTEI = {
    14,             /* lineNo */
    15,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo tl_emlrtRTEI = {
    14,             /* lineNo */
    41,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo ul_emlrtRTEI = {
    16,             /* lineNo */
    16,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo vl_emlrtRTEI = {
    16,             /* lineNo */
    45,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo wl_emlrtRTEI = {
    14,             /* lineNo */
    47,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

static emlrtRTEInfo xl_emlrtRTEI = {
    14,             /* lineNo */
    59,             /* colNo */
    "ocv_defectos", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_defectos.m" /* pName
                                                                         */
};

/* Function Definitions */
void ocv_defectos(const emlrtStack *sp, const emxArray_real_T *P,
                  const emxArray_real_T *idx, emxArray_real_T *prof)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack h_st;
  emlrtStack i_st;
  emlrtStack st;
  emxArray_real_T *b_y;
  emxArray_real_T *buf;
  emxArray_real_T *j;
  emxArray_real_T *r;
  emxArray_real_T *r1;
  emxArray_real_T *y;
  real_T dv[2];
  const real_T *P_data;
  const real_T *idx_data;
  real_T *buf_data;
  real_T *j_data;
  real_T *prof_data;
  real_T *r3;
  real_T *r4;
  real_T *y_data;
  int32_T b_k;
  int32_T k;
  int32_T m;
  int32_T n;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  e_st.prev = &d_st;
  e_st.tls = d_st.tls;
  f_st.prev = &e_st;
  f_st.tls = e_st.tls;
  g_st.prev = &f_st;
  g_st.tls = f_st.tls;
  h_st.prev = &g_st;
  h_st.tls = g_st.tls;
  i_st.prev = &h_st;
  i_st.tls = h_st.tls;
  idx_data = idx->data;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Profundidad (px) de cada defecto de convexidad, como cv2.convexityDefects
   * (columna 3 / 256). */
  /*  Para cada arista de la envolvente, el punto del contorno mas alejado de
   * ella entre sus */
  /*  dos vertices (imgproc/src/convhull.cpp). Solo se devuelven los defectos
   * con profundidad > 0. */
  n = P->size[0];
  m = idx->size[0];
  prof->size[0] = 0;
  emxInit_real_T(sp, &buf, 1, &ql_emlrtRTEI, true);
  emxInit_real_T(sp, &j, 1, &sl_emlrtRTEI, true);
  emxInit_real_T(sp, &r, 1, &ul_emlrtRTEI, true);
  emxInit_real_T(sp, &r1, 1, &ul_emlrtRTEI, true);
  emxInit_real_T(sp, &y, 2, &wl_emlrtRTEI, true);
  prof_data = y->data;
  emxInit_real_T(sp, &b_y, 2, &xl_emlrtRTEI, true);
  y_data = b_y->data;
  if ((P->size[0] > 3) && (idx->size[0] >= 3)) {
    int32_T b_iv[2];
    int32_T last;
    int32_T vectorUB;
    uint32_T nd;
    vectorUB = buf->size[0];
    buf->size[0] = idx->size[0];
    emxEnsureCapacity_real_T(sp, buf, vectorUB, &ql_emlrtRTEI);
    buf_data = buf->data;
    for (k = 0; k < m; k++) {
      buf_data[k] = 0.0;
    }
    nd = 0U;
    for (b_k = 0; b_k < m; b_k++) {
      real_T d0[2];
      real_T L;
      real_T b_d0_tmp;
      real_T d;
      real_T d0_tmp;
      real_T dmax;
      real_T r_tmp;
      int32_T loop_ub;
      if (b_k + 1 > m) {
        emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, m, &tt_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if (m == 0) {
        r_tmp = (real_T)b_k + 1.0;
      } else {
        r_tmp = muDoubleScalarRem((real_T)b_k + 1.0, m);
      }
      if (r_tmp + 1.0 != (int32_T)(r_tmp + 1.0)) {
        emlrtIntegerCheckR2012b(r_tmp + 1.0, &lb_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)(r_tmp + 1.0) < 1) || ((int32_T)(r_tmp + 1.0) > m)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(r_tmp + 1.0), 1, m,
                                      &st_emlrtBCI, (emlrtConstCTX)sp);
      }
      vectorUB = (int32_T)idx_data[b_k];
      if ((vectorUB < 1) || (vectorUB > n)) {
        emlrtDynamicBoundsCheckR2012b(vectorUB, 1, n, &rt_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      dmax = idx_data[(int32_T)(r_tmp + 1.0) - 1];
      if (((int32_T)dmax < 1) || ((int32_T)dmax > n)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)dmax, 1, n, &qt_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      d0_tmp = P_data[vectorUB - 1];
      d0[0] = P_data[(int32_T)dmax - 1] - d0_tmp;
      b_d0_tmp = P_data[(vectorUB + P->size[0]) - 1];
      d0[1] = P_data[((int32_T)dmax + P->size[0]) - 1] - b_d0_tmp;
      L = c_norm(d0);
      if (dmax > idx_data[b_k]) {
        st.site = &xo_emlrtRSI;
        b_st.site = &cp_emlrtRSI;
        d = idx_data[b_k] + 1.0;
        dmax = idx_data[(int32_T)(r_tmp + 1.0) - 1] - 1.0;
        if (dmax < d) {
          y->size[0] = 1;
          y->size[1] = 0;
        } else if (d == d) {
          vectorUB = y->size[0] * y->size[1];
          y->size[0] = 1;
          last = (int32_T)(dmax - d);
          y->size[1] = last + 1;
          emxEnsureCapacity_real_T(&b_st, y, vectorUB, &eh_emlrtRTEI);
          prof_data = y->data;
          vectorUB = ((last + 1) / 2) << 1;
          loop_ub = vectorUB - 2;
          for (k = 0; k <= loop_ub; k += 2) {
            __m128d r2;
            dv[0] = k;
            dv[1] = k + 1;
            r2 = _mm_loadu_pd(&dv[0]);
            _mm_storeu_pd(&prof_data[k], _mm_add_pd(_mm_set1_pd(d), r2));
          }
          for (k = vectorUB; k <= last; k++) {
            prof_data[k] = d + (real_T)k;
          }
        } else {
          c_st.site = &gl_emlrtRSI;
          eml_float_colon(&c_st, d, dmax, y);
          prof_data = y->data;
        }
        last = y->size[1];
        vectorUB = j->size[0];
        j->size[0] = y->size[1];
        emxEnsureCapacity_real_T(sp, j, vectorUB, &sl_emlrtRTEI);
        j_data = j->data;
        for (k = 0; k < last; k++) {
          j_data[k] = prof_data[k];
        }
      } else {
        __m128d r2;
        st.site = &xo_emlrtRSI;
        b_st.site = &cp_emlrtRSI;
        dmax = idx_data[b_k] + 1.0;
        if (n < dmax) {
          y->size[0] = 1;
          y->size[1] = 0;
        } else if (dmax == dmax) {
          vectorUB = y->size[0] * y->size[1];
          y->size[0] = 1;
          last = (int32_T)((real_T)n - dmax);
          y->size[1] = last + 1;
          emxEnsureCapacity_real_T(&b_st, y, vectorUB, &eh_emlrtRTEI);
          prof_data = y->data;
          vectorUB = ((last + 1) / 2) << 1;
          loop_ub = vectorUB - 2;
          for (k = 0; k <= loop_ub; k += 2) {
            dv[0] = k;
            dv[1] = k + 1;
            r2 = _mm_loadu_pd(&dv[0]);
            _mm_storeu_pd(&prof_data[k], _mm_add_pd(_mm_set1_pd(dmax), r2));
          }
          for (k = vectorUB; k <= last; k++) {
            prof_data[k] = dmax + (real_T)k;
          }
        } else {
          c_st.site = &gl_emlrtRSI;
          eml_float_colon(&c_st, dmax, n, y);
          prof_data = y->data;
        }
        dmax = idx_data[(int32_T)(r_tmp + 1.0) - 1] - 1.0;
        if (dmax < 1.0) {
          b_y->size[0] = 1;
          b_y->size[1] = 0;
        } else {
          vectorUB = b_y->size[0] * b_y->size[1];
          b_y->size[0] = 1;
          last = (int32_T)(dmax - 1.0);
          b_y->size[1] = (int32_T)(dmax - 1.0) + 1;
          emxEnsureCapacity_real_T(sp, b_y, vectorUB, &eh_emlrtRTEI);
          y_data = b_y->data;
          vectorUB = (((int32_T)(dmax - 1.0) + 1) / 2) << 1;
          loop_ub = vectorUB - 2;
          for (k = 0; k <= loop_ub; k += 2) {
            dv[0] = k;
            dv[1] = k + 1;
            r2 = _mm_loadu_pd(&dv[0]);
            _mm_storeu_pd(&y_data[k], _mm_add_pd(r2, _mm_set1_pd(1.0)));
          }
          for (k = vectorUB; k <= last; k++) {
            y_data[k] = (real_T)k + 1.0;
          }
        }
        vectorUB = j->size[0];
        j->size[0] = y->size[1] + b_y->size[1];
        emxEnsureCapacity_real_T(sp, j, vectorUB, &tl_emlrtRTEI);
        j_data = j->data;
        vectorUB = y->size[1];
        for (k = 0; k < vectorUB; k++) {
          j_data[k] = prof_data[k];
        }
        last = b_y->size[1];
        for (k = 0; k < last; k++) {
          j_data[k + y->size[1]] = y_data[k];
        }
      }
      if ((j->size[0] != 0) && !(L == 0.0)) {
        loop_ub = j->size[0];
        for (k = 0; k < loop_ub; k++) {
          if (j_data[k] != (int32_T)muDoubleScalarFloor(j_data[k])) {
            emlrtIntegerCheckR2012b(j_data[k], &mb_emlrtDCI, (emlrtConstCTX)sp);
          }
          vectorUB = (int32_T)j_data[k];
          if ((vectorUB < 1) || (vectorUB > n)) {
            emlrtDynamicBoundsCheckR2012b(vectorUB, 1, n, &ut_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
        }
        vectorUB = r->size[0];
        r->size[0] = j->size[0];
        emxEnsureCapacity_real_T(sp, r, vectorUB, &ul_emlrtRTEI);
        r3 = r->data;
        for (k = 0; k < loop_ub; k++) {
          r3[k] = -d0[1] * (P_data[(int32_T)j_data[k] - 1] - d0_tmp);
        }
        for (k = 0; k < loop_ub; k++) {
          vectorUB = (int32_T)j_data[k];
          if ((vectorUB < 1) || (vectorUB > n)) {
            emlrtDynamicBoundsCheckR2012b(vectorUB, 1, n, &vt_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
        }
        vectorUB = r1->size[0];
        r1->size[0] = j->size[0];
        emxEnsureCapacity_real_T(sp, r1, vectorUB, &vl_emlrtRTEI);
        r4 = r1->data;
        for (k = 0; k < loop_ub; k++) {
          r4[k] = d0[0] *
                  (P_data[((int32_T)j_data[k] + P->size[0]) - 1] - b_d0_tmp);
        }
        last = (r->size[0] / 2) << 1;
        vectorUB = last - 2;
        for (k = 0; k <= vectorUB; k += 2) {
          _mm_storeu_pd(&r3[k],
                        _mm_add_pd(_mm_loadu_pd(&r3[k]), _mm_loadu_pd(&r4[k])));
        }
        for (k = last; k < loop_ub; k++) {
          r3[k] += r4[k];
        }
        st.site = &yo_emlrtRSI;
        c_abs(&st, r, j);
        j_data = j->data;
        last = j->size[0];
        vectorUB = (j->size[0] / 2) << 1;
        loop_ub = vectorUB - 2;
        for (k = 0; k <= loop_ub; k += 2) {
          _mm_storeu_pd(&j_data[k],
                        _mm_div_pd(_mm_loadu_pd(&j_data[k]), _mm_set1_pd(L)));
        }
        for (k = vectorUB; k < last; k++) {
          j_data[k] /= L;
        }
        st.site = &ap_emlrtRSI;
        b_st.site = &lb_emlrtRSI;
        c_st.site = &am_emlrtRSI;
        d_st.site = &bm_emlrtRSI;
        e_st.site = &cm_emlrtRSI;
        f_st.site = &ul_emlrtRSI;
        last = j->size[0];
        if (j->size[0] <= 2) {
          if (j->size[0] == 1) {
            dmax = j_data[0];
          } else {
            dmax = j_data[j->size[0] - 1];
            if (!(j_data[0] < dmax) && (!muDoubleScalarIsNaN(j_data[0]) ||
                                        muDoubleScalarIsNaN(dmax))) {
              dmax = j_data[0];
            }
          }
        } else {
          g_st.site = &vl_emlrtRSI;
          if (!muDoubleScalarIsNaN(j_data[0])) {
            loop_ub = 1;
          } else {
            boolean_T exitg1;
            loop_ub = 0;
            h_st.site = &xl_emlrtRSI;
            if (j->size[0] > 2147483646) {
              i_st.site = &bc_emlrtRSI;
              eml_int_forloop_overflow_error(&i_st);
            }
            vectorUB = 2;
            exitg1 = false;
            while (!exitg1 && (vectorUB <= last)) {
              if (!muDoubleScalarIsNaN(j_data[vectorUB - 1])) {
                loop_ub = vectorUB;
                exitg1 = true;
              } else {
                vectorUB++;
              }
            }
          }
          if (loop_ub == 0) {
            dmax = j_data[0];
          } else {
            g_st.site = &wl_emlrtRSI;
            dmax = j_data[loop_ub - 1];
            h_st.site = &yl_emlrtRSI;
            if ((loop_ub + 1 <= j->size[0]) && (j->size[0] > 2147483646)) {
              i_st.site = &bc_emlrtRSI;
              eml_int_forloop_overflow_error(&i_st);
            }
            for (k = loop_ub + 1; k <= last; k++) {
              d = j_data[k - 1];
              if (dmax < d) {
                dmax = d;
              }
            }
          }
        }
        if (dmax > 0.0) {
          nd++;
          if (((int32_T)nd < 1) || ((int32_T)nd > buf->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)nd, 1, buf->size[0],
                                          &wt_emlrtBCI, (emlrtConstCTX)sp);
          }
          buf_data[(int32_T)nd - 1] = muDoubleScalarRound(dmax * 256.0) / 256.0;
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    if ((int32_T)nd < 1) {
      last = 0;
    } else {
      if (((int32_T)nd < 1) || ((int32_T)nd > buf->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)nd, 1, buf->size[0],
                                      &pt_emlrtBCI, (emlrtConstCTX)sp);
      }
      last = (int32_T)nd;
    }
    b_iv[1] = last;
    st.site = &bp_emlrtRSI;
    indexShapeCheck(&st, buf->size[0], b_iv);
    vectorUB = prof->size[0];
    prof->size[0] = last;
    emxEnsureCapacity_real_T(sp, prof, vectorUB, &rl_emlrtRTEI);
    prof_data = prof->data;
    for (k = 0; k < last; k++) {
      prof_data[k] = buf_data[k];
    }
  }
  emxFree_real_T(sp, &b_y);
  emxFree_real_T(sp, &y);
  emxFree_real_T(sp, &r1);
  emxFree_real_T(sp, &r);
  emxFree_real_T(sp, &j);
  emxFree_real_T(sp, &buf);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (ocv_defectos.c) */
