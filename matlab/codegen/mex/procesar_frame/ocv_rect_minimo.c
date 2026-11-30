/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_rect_minimo.c
 *
 * Code generation for function 'ocv_rect_minimo'
 *
 */

/* Include files */
#include "ocv_rect_minimo.h"
#include "mtimes.h"
#include "norm.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo so_emlrtRSI = {
    15,                /* lineNo */
    "ocv_rect_minimo", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_rect_minimo.m" /* pathName
                                                                            */
};

static emlrtRSInfo to_emlrtRSI = {
    16,                /* lineNo */
    "ocv_rect_minimo", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_rect_minimo.m" /* pathName
                                                                            */
};

static emlrtRSInfo uo_emlrtRSI =
    {
        93,                  /* lineNo */
        "eml_mtimes_helper", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/"
        "eml_mtimes_helper.m" /* pathName */
};

static emlrtBCInfo
    mt_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            11,                /* lineNo */
            33,                /* colNo */
            "Q",               /* aName */
            "ocv_rect_minimo", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "ocv_rect_minimo.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    nt_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            11,                /* lineNo */
            11,                /* colNo */
            "Q",               /* aName */
            "ocv_rect_minimo", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "ocv_rect_minimo.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    kb_emlrtDCI =
        {
            11,                /* lineNo */
            11,                /* colNo */
            "ocv_rect_minimo", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "ocv_rect_minimo.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    ot_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            7,                 /* colNo */
            "P",               /* aName */
            "ocv_rect_minimo", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "ocv_rect_minimo.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo ml_emlrtRTEI = {
    6,                 /* lineNo */
    1,                 /* colNo */
    "ocv_rect_minimo", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_rect_minimo.m" /* pName
                                                                            */
};

static emlrtRTEInfo nl_emlrtRTEI = {
    15,                /* lineNo */
    5,                 /* colNo */
    "ocv_rect_minimo", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_rect_minimo.m" /* pName
                                                                            */
};

static emlrtRTEInfo ol_emlrtRTEI = {
    15,                /* lineNo */
    17,                /* colNo */
    "ocv_rect_minimo", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_rect_minimo.m" /* pName
                                                                            */
};

/* Function Definitions */
real_T ocv_rect_minimo(const emlrtStack *sp, const emxArray_real_T *P,
                       const emxArray_real_T *idx, real_T *h)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_real_T *Q;
  emxArray_real_T *a;
  emxArray_real_T *b;
  real_T e[2];
  const real_T *P_data;
  const real_T *idx_data;
  real_T w;
  real_T *Q_data;
  real_T *a_data;
  real_T *b_data;
  int32_T b_k;
  int32_T c_k;
  int32_T i;
  int32_T k;
  int32_T loop_ub;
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
  idx_data = idx->data;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Lados (w, h) del rectangulo de area minima, como cv2.minAreaRect(P)[1]. */
  /*  El rectangulo minimo siempre tiene un lado sobre una arista de la
   * envolvente */
  /*  (rotating calipers, imgproc/src/rotcalipers.cpp): se prueba cada arista.
   */
  /*  idx: vertices de la envolvente (ocv_envolvente(P)); rasgos_forma ya los
   * tiene. */
  emxInit_real_T(sp, &Q, 2, &ml_emlrtRTEI, true);
  loop_ub = idx->size[0];
  k = Q->size[0] * Q->size[1];
  Q->size[0] = idx->size[0];
  Q->size[1] = 2;
  emxEnsureCapacity_real_T(sp, Q, k, &ml_emlrtRTEI);
  Q_data = Q->data;
  for (b_k = 0; b_k < 2; b_k++) {
    for (c_k = 0; c_k < loop_ub; c_k++) {
      k = (int32_T)idx_data[c_k];
      if ((k < 1) || (k > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b(k, 1, P->size[0], &ot_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      Q_data[c_k + Q->size[0] * b_k] = P_data[(k + P->size[0] * b_k) - 1];
    }
  }
  if (idx->size[0] == 1) {
    w = 0.0;
    *h = 0.0;
  } else {
    real_T mejor;
    mejor = rtInf;
    w = 0.0;
    *h = 0.0;
    emxInit_real_T(sp, &a, 1, &nl_emlrtRTEI, true);
    emxInit_real_T(sp, &b, 1, &ol_emlrtRTEI, true);
    for (i = 0; i < loop_ub; i++) {
      real_T L;
      if (loop_ub == 0) {
        L = (real_T)i + 1.0;
      } else {
        L = muDoubleScalarRem((real_T)i + 1.0, loop_ub);
      }
      if (L + 1.0 != (int32_T)(L + 1.0)) {
        emlrtIntegerCheckR2012b(L + 1.0, &kb_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)(L + 1.0) < 1) || ((int32_T)(L + 1.0) > loop_ub)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(L + 1.0), 1, loop_ub,
                                      &nt_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (i + 1 > loop_ub) {
        emlrtDynamicBoundsCheckR2012b(i + 1, 1, loop_ub, &mt_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      e[0] = Q_data[(int32_T)(L + 1.0) - 1] - Q_data[i];
      e[1] = Q_data[((int32_T)(L + 1.0) + Q->size[0]) - 1] -
             Q_data[i + Q->size[0]];
      L = c_norm(e);
      if (!(L == 0.0)) {
        __m128d r;
        real_T b_e[2];
        real_T d;
        real_T ex;
        real_T ww;
        int32_T b_idx;
        int32_T last;
        boolean_T exitg1;
        r = _mm_loadu_pd(&e[0]);
        _mm_storeu_pd(&e[0], _mm_div_pd(r, _mm_set1_pd(L)));
        st.site = &so_emlrtRSI;
        b_st.site = &uo_emlrtRSI;
        mtimes(&b_st, Q, e, a);
        a_data = a->data;
        st.site = &so_emlrtRSI;
        b_e[0] = -e[1];
        b_e[1] = e[0];
        b_st.site = &uo_emlrtRSI;
        mtimes(&b_st, Q, b_e, b);
        b_data = b->data;
        st.site = &to_emlrtRSI;
        b_st.site = &lb_emlrtRSI;
        c_st.site = &am_emlrtRSI;
        d_st.site = &bm_emlrtRSI;
        e_st.site = &cm_emlrtRSI;
        if (a->size[0] < 1) {
          emlrtErrorWithMessageIdR2018a(
              &e_st, &w_emlrtRTEI, "Coder:toolbox:eml_min_or_max_varDimZero",
              "Coder:toolbox:eml_min_or_max_varDimZero", 0);
        }
        last = a->size[0];
        if (a->size[0] <= 2) {
          if (a->size[0] == 1) {
            ex = a_data[0];
          } else if ((a_data[0] < a_data[1]) ||
                     (muDoubleScalarIsNaN(a_data[0]) &&
                      !muDoubleScalarIsNaN(a_data[1]))) {
            ex = a_data[1];
          } else {
            ex = a_data[0];
          }
        } else {
          if (!muDoubleScalarIsNaN(a_data[0])) {
            b_idx = 1;
          } else {
            b_idx = 0;
            k = 2;
            exitg1 = false;
            while (!exitg1 && (k <= last)) {
              if (!muDoubleScalarIsNaN(a_data[k - 1])) {
                b_idx = k;
                exitg1 = true;
              } else {
                k++;
              }
            }
          }
          if (b_idx == 0) {
            ex = a_data[0];
          } else {
            ex = a_data[b_idx - 1];
            for (b_k = b_idx + 1; b_k <= last; b_k++) {
              L = a_data[b_k - 1];
              if (ex < L) {
                ex = L;
              }
            }
          }
        }
        st.site = &to_emlrtRSI;
        b_st.site = &rb_emlrtRSI;
        c_st.site = &rl_emlrtRSI;
        d_st.site = &sl_emlrtRSI;
        if (a->size[0] <= 2) {
          if (a->size[0] == 1) {
            L = a_data[0];
          } else if ((a_data[0] > a_data[1]) ||
                     (muDoubleScalarIsNaN(a_data[0]) &&
                      !muDoubleScalarIsNaN(a_data[1]))) {
            L = a_data[1];
          } else {
            L = a_data[0];
          }
        } else {
          if (!muDoubleScalarIsNaN(a_data[0])) {
            b_idx = 1;
          } else {
            b_idx = 0;
            k = 2;
            exitg1 = false;
            while (!exitg1 && (k <= last)) {
              if (!muDoubleScalarIsNaN(a_data[k - 1])) {
                b_idx = k;
                exitg1 = true;
              } else {
                k++;
              }
            }
          }
          if (b_idx == 0) {
            L = a_data[0];
          } else {
            L = a_data[b_idx - 1];
            for (b_k = b_idx + 1; b_k <= last; b_k++) {
              d = a_data[b_k - 1];
              if (L > d) {
                L = d;
              }
            }
          }
        }
        ww = ex - L;
        st.site = &to_emlrtRSI;
        b_st.site = &lb_emlrtRSI;
        c_st.site = &am_emlrtRSI;
        d_st.site = &bm_emlrtRSI;
        e_st.site = &cm_emlrtRSI;
        if (b->size[0] < 1) {
          emlrtErrorWithMessageIdR2018a(
              &e_st, &w_emlrtRTEI, "Coder:toolbox:eml_min_or_max_varDimZero",
              "Coder:toolbox:eml_min_or_max_varDimZero", 0);
        }
        last = b->size[0];
        if (b->size[0] <= 2) {
          if (b->size[0] == 1) {
            ex = b_data[0];
          } else if ((b_data[0] < b_data[1]) ||
                     (muDoubleScalarIsNaN(b_data[0]) &&
                      !muDoubleScalarIsNaN(b_data[1]))) {
            ex = b_data[1];
          } else {
            ex = b_data[0];
          }
        } else {
          if (!muDoubleScalarIsNaN(b_data[0])) {
            b_idx = 1;
          } else {
            b_idx = 0;
            k = 2;
            exitg1 = false;
            while (!exitg1 && (k <= last)) {
              if (!muDoubleScalarIsNaN(b_data[k - 1])) {
                b_idx = k;
                exitg1 = true;
              } else {
                k++;
              }
            }
          }
          if (b_idx == 0) {
            ex = b_data[0];
          } else {
            ex = b_data[b_idx - 1];
            for (c_k = b_idx + 1; c_k <= last; c_k++) {
              L = b_data[c_k - 1];
              if (ex < L) {
                ex = L;
              }
            }
          }
        }
        st.site = &to_emlrtRSI;
        b_st.site = &rb_emlrtRSI;
        c_st.site = &rl_emlrtRSI;
        d_st.site = &sl_emlrtRSI;
        if (b->size[0] <= 2) {
          if (b->size[0] == 1) {
            L = b_data[0];
          } else if ((b_data[0] > b_data[1]) ||
                     (muDoubleScalarIsNaN(b_data[0]) &&
                      !muDoubleScalarIsNaN(b_data[1]))) {
            L = b_data[1];
          } else {
            L = b_data[0];
          }
        } else {
          if (!muDoubleScalarIsNaN(b_data[0])) {
            b_idx = 1;
          } else {
            b_idx = 0;
            k = 2;
            exitg1 = false;
            while (!exitg1 && (k <= last)) {
              if (!muDoubleScalarIsNaN(b_data[k - 1])) {
                b_idx = k;
                exitg1 = true;
              } else {
                k++;
              }
            }
          }
          if (b_idx == 0) {
            L = b_data[0];
          } else {
            L = b_data[b_idx - 1];
            for (b_k = b_idx + 1; b_k <= last; b_k++) {
              d = b_data[b_k - 1];
              if (L > d) {
                L = d;
              }
            }
          }
        }
        L = ex - L;
        d = ww * L;
        if (d < mejor) {
          mejor = d;
          w = ww;
          *h = L;
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    emxFree_real_T(sp, &b);
    emxFree_real_T(sp, &a);
  }
  emxFree_real_T(sp, &Q);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return w;
}

/* End of code generation (ocv_rect_minimo.c) */
