/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_aprox_poligono.c
 *
 * Code generation for function 'ocv_aprox_poligono'
 *
 */

/* Include files */
#include "ocv_aprox_poligono.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sumMatrixIncludeNaN.h"
#include "mwmathutil.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtBCInfo xo_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        100,                  /* lineNo */
        11,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo yo_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        95,                   /* lineNo */
        24,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo p_emlrtDCI =
    {
        95,                   /* lineNo */
        24,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo ap_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        91,                   /* lineNo */
        18,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo q_emlrtDCI =
    {
        91,                   /* lineNo */
        18,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo bp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        89,                   /* lineNo */
        32,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo r_emlrtDCI =
    {
        89,                   /* lineNo */
        32,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo cp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        83,                   /* lineNo */
        18,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo s_emlrtDCI =
    {
        83,                   /* lineNo */
        18,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo dp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        80,                   /* lineNo */
        10,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo t_emlrtDCI =
    {
        80,                   /* lineNo */
        10,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo ep_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        78,                   /* lineNo */
        16,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo fp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        67,                   /* lineNo */
        32,                   /* colNo */
        "dst",                /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo gp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        71,                   /* lineNo */
        14,                   /* colNo */
        "pila",               /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo hp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        70,                   /* lineNo */
        14,                   /* colNo */
        "pila",               /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo ip_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        64,                   /* lineNo */
        22,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo u_emlrtDCI =
    {
        64,                   /* lineNo */
        22,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo jp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        49,                   /* lineNo */
        20,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo v_emlrtDCI =
    {
        49,                   /* lineNo */
        20,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo kp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        43,                   /* lineNo */
        18,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo w_emlrtDCI =
    {
        43,                   /* lineNo */
        18,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo lp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        41,                   /* lineNo */
        16,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo x_emlrtDCI =
    {
        41,                   /* lineNo */
        16,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo mp_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        39,                   /* lineNo */
        15,                   /* colNo */
        "pila",               /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtBCInfo np_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        21,                   /* lineNo */
        16,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo y_emlrtDCI =
    {
        21,                   /* lineNo */
        16,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtBCInfo op_emlrtBCI =
    {
        -1,                   /* iFirst */
        -1,                   /* iLast */
        18,                   /* lineNo */
        18,                   /* colNo */
        "P",                  /* aName */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        0                       /* checkKind */
};

static emlrtDCInfo ab_emlrtDCI =
    {
        18,                   /* lineNo */
        18,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtDCInfo bb_emlrtDCI =
    {
        11,                   /* lineNo */
        14,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m", /* pName */
        1                       /* checkKind */
};

static emlrtRTEInfo qg_emlrtRTEI =
    {
        11,                   /* lineNo */
        1,                    /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m" /* pName */
};

static emlrtRTEInfo rg_emlrtRTEI =
    {
        12,                   /* lineNo */
        1,                    /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m" /* pName */
};

static emlrtRTEInfo sg_emlrtRTEI =
    {
        100,                  /* lineNo */
        1,                    /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m" /* pName */
};

static emlrtRTEInfo tg_emlrtRTEI =
    {
        69,                   /* lineNo */
        45,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m" /* pName */
};

static emlrtRTEInfo ug_emlrtRTEI =
    {
        69,                   /* lineNo */
        38,                   /* colNo */
        "ocv_aprox_poligono", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_aprox_poligono.m" /* pName */
};

/* Function Definitions */
void ocv_aprox_poligono(const emlrtStack *sp, const emxArray_real_T *P,
                        real_T eps, emxArray_real_T *Q)
{
  emxArray_real_T *b_pila;
  emxArray_real_T *dst;
  emxArray_real_T *pila;
  real_T end_pt[2];
  real_T pt[2];
  real_T start_pt[2];
  const real_T *P_data;
  real_T *b_pila_data;
  real_T *dst_data;
  real_T *pila_data;
  int32_T count;
  int32_T it;
  int32_T j;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  cv2.approxPolyDP(P, eps, closed=True). Traduccion linea por linea de
   * approxPolyDP_ */
  /*  (imgproc/src/approx.cpp, OpenCV 4.x): Douglas-Peucker con el mismo punto
   * de inicio, */
  /*  la misma pila y la misma limpieza final, para que el numero de vertices
   * coincida. */
  count = P->size[0];
  Q->size[0] = 0;
  Q->size[1] = 2;
  if (P->size[0] != 0) {
    __m128d r;
    __m128d r1;
    real_T d;
    real_T dx;
    real_T dy;
    real_T eps2;
    real_T max_d;
    real_T pos;
    real_T proy;
    real_T sl_idx_0;
    int32_T nc;
    int32_T rs_ini;
    uint32_T nuevo;
    uint32_T tope;
    boolean_T le_eps;
    eps2 = eps * eps;
    if ((real_T)P->size[0] + 2.0 != P->size[0] + 2) {
      emlrtIntegerCheckR2012b((real_T)P->size[0] + 2.0, &bb_emlrtDCI,
                              (emlrtConstCTX)sp);
    }
    emxInit_real_T(sp, &pila, 2, &qg_emlrtRTEI, true);
    rs_ini = pila->size[0] * pila->size[1];
    pila->size[0] = P->size[0] + 2;
    pila->size[1] = 2;
    emxEnsureCapacity_real_T(sp, pila, rs_ini, &qg_emlrtRTEI);
    pila_data = pila->data;
    rs_ini = (P->size[0] + 2) << 1;
    for (it = 0; it < rs_ini; it++) {
      pila_data[it] = 0.0;
    }
    tope = 0U;
    /*  filas [inicio fin], indices desde 0 */
    emxInit_real_T(sp, &dst, 2, &rg_emlrtRTEI, true);
    rs_ini = dst->size[0] * dst->size[1];
    dst->size[0] = P->size[0];
    dst->size[1] = 2;
    emxEnsureCapacity_real_T(sp, dst, rs_ini, &rg_emlrtRTEI);
    dst_data = dst->data;
    rs_ini = P->size[0] << 1;
    for (it = 0; it < rs_ini; it++) {
      dst_data[it] = 0.0;
    }
    nuevo = 0U;
    /*  1. dos puntos aproximadamente mas lejanos (3 iteraciones) */
    pos = 0.0;
    rs_ini = 0;
    le_eps = false;
    for (it = 0; it < 3; it++) {
      pos += (real_T)rs_ini;
      if (count == 0) {
        if (pos == 0.0) {
          pos = 0.0;
        }
      } else if (muDoubleScalarIsNaN(pos) || muDoubleScalarIsInf(pos)) {
        pos = rtNaN;
      } else {
        pos = muDoubleScalarRem(pos, count);
      }
      if (pos + 1.0 != (int32_T)(pos + 1.0)) {
        emlrtIntegerCheckR2012b(pos + 1.0, &ab_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)(pos + 1.0) < 1) || ((int32_T)(pos + 1.0) > count)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, count,
                                      &op_emlrtBCI, (emlrtConstCTX)sp);
      }
      start_pt[0] = P_data[(int32_T)(pos + 1.0) - 1];
      start_pt[1] = P_data[((int32_T)(pos + 1.0) + P->size[0]) - 1];
      if (count == 0) {
        pos++;
      } else if (muDoubleScalarIsNaN(pos + 1.0) ||
                 muDoubleScalarIsInf(pos + 1.0)) {
        pos = rtNaN;
      } else {
        pos = muDoubleScalarRem(pos + 1.0, count);
      }
      max_d = 0.0;
      for (j = 0; j <= count - 2; j++) {
        if (pos + 1.0 != (int32_T)(pos + 1.0)) {
          emlrtIntegerCheckR2012b(pos + 1.0, &y_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)(pos + 1.0) < 1) || ((int32_T)(pos + 1.0) > count)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, count,
                                        &np_emlrtBCI, (emlrtConstCTX)sp);
        }
        pt[0] = P_data[(int32_T)(pos + 1.0) - 1];
        pt[1] = P_data[((int32_T)(pos + 1.0) + P->size[0]) - 1];
        if (count == 0) {
          pos++;
        } else if (muDoubleScalarIsNaN(pos + 1.0) ||
                   muDoubleScalarIsInf(pos + 1.0)) {
          pos = rtNaN;
        } else {
          pos = muDoubleScalarRem(pos + 1.0, count);
        }
        r = _mm_loadu_pd(&pt[0]);
        r1 = _mm_loadu_pd(&start_pt[0]);
        r = _mm_sub_pd(r, r1);
        _mm_storeu_pd(&pt[0], r);
        _mm_storeu_pd(&end_pt[0], _mm_mul_pd(r, r));
        d = d_sumColumnB(end_pt);
        if (d > max_d) {
          max_d = d;
          rs_ini = j + 1;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      le_eps = (max_d <= eps2);
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    /*  2. pila inicial */
    if (!le_eps) {
      if (muDoubleScalarIsNaN(pos) || muDoubleScalarIsInf(pos)) {
        d = rtNaN;
      } else {
        d = muDoubleScalarRem(pos, P->size[0]);
      }
      max_d = (real_T)rs_ini + d;
      if (muDoubleScalarIsNaN(max_d)) {
        max_d = rtNaN;
      } else {
        max_d = muDoubleScalarRem(max_d, P->size[0]);
      }
      pila_data[0] = max_d;
      pila_data[pila->size[0]] = d;
      /*  right_slice */
      pila_data[1] = d;
      pila_data[pila->size[0] + 1] = max_d;
      /*  slice */
      tope = 2U;
    } else {
      nuevo = 1U;
      dst_data[0] = start_pt[0];
      dst_data[dst->size[0]] = start_pt[1];
    }
    /*  3. proceso recursivo */
    emxInit_real_T(sp, &b_pila, 2, &tg_emlrtRTEI, true);
    while (tope > 0U) {
      real_T b_start_pt_tmp;
      real_T rs;
      real_T sl_idx_1;
      real_T start_pt_tmp;
      boolean_T b;
      nc = pila->size[0];
      if (((int32_T)tope < 1) || ((int32_T)tope > pila->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)tope, 1, pila->size[0],
                                      &mp_emlrtBCI, (emlrtConstCTX)sp);
      }
      sl_idx_0 = pila_data[(int32_T)tope - 1];
      sl_idx_1 = pila_data[((int32_T)tope + pila->size[0]) - 1];
      tope = (uint32_T)((int32_T)tope - 1);
      rs = sl_idx_0;
      /*  definido en todos los caminos (Coder) */
      if (sl_idx_1 + 1.0 != (int32_T)(sl_idx_1 + 1.0)) {
        emlrtIntegerCheckR2012b(sl_idx_1 + 1.0, &x_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)(sl_idx_1 + 1.0) < 1) ||
          ((int32_T)(sl_idx_1 + 1.0) > count)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(sl_idx_1 + 1.0), 1, count,
                                      &lp_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (sl_idx_0 + 1.0 != (int32_T)(sl_idx_0 + 1.0)) {
        emlrtIntegerCheckR2012b(sl_idx_0 + 1.0, &w_emlrtDCI, (emlrtConstCTX)sp);
      }
      b = (((int32_T)(sl_idx_0 + 1.0) < 1) ||
           ((int32_T)(sl_idx_0 + 1.0) > count));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(sl_idx_0 + 1.0), 1, count,
                                      &kp_emlrtBCI, (emlrtConstCTX)sp);
      }
      start_pt_tmp = P_data[(int32_T)(sl_idx_0 + 1.0) - 1];
      start_pt[0] = start_pt_tmp;
      b_start_pt_tmp = P_data[((int32_T)(sl_idx_0 + 1.0) + P->size[0]) - 1];
      start_pt[1] = b_start_pt_tmp;
      if (count == 0) {
        pos = sl_idx_0 + 1.0;
        if (sl_idx_0 + 1.0 == 0.0) {
          pos = 0.0;
        }
      } else if (muDoubleScalarIsNaN(sl_idx_0 + 1.0) ||
                 muDoubleScalarIsInf(sl_idx_0 + 1.0)) {
        pos = rtNaN;
      } else {
        pos = muDoubleScalarRem(sl_idx_0 + 1.0, count);
      }
      if (pos != sl_idx_1) {
        real_T dx_tmp;
        real_T dy_tmp;
        real_T max_m;
        real_T seg2;
        dx_tmp = P_data[(int32_T)(sl_idx_1 + 1.0) - 1];
        dx = dx_tmp - start_pt_tmp;
        dy_tmp = P_data[((int32_T)(sl_idx_1 + 1.0) + P->size[0]) - 1];
        dy = dy_tmp - b_start_pt_tmp;
        seg2 = dx * dx + dy * dy;
        max_m = 0.0;
        while (pos != sl_idx_1) {
          if (pos + 1.0 != (int32_T)(pos + 1.0)) {
            emlrtIntegerCheckR2012b(pos + 1.0, &v_emlrtDCI, (emlrtConstCTX)sp);
          }
          if (((int32_T)(pos + 1.0) < 1) || ((int32_T)(pos + 1.0) > count)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, count,
                                          &jp_emlrtBCI, (emlrtConstCTX)sp);
          }
          pt[0] = P_data[(int32_T)(pos + 1.0) - 1];
          pt[1] = P_data[((int32_T)(pos + 1.0) + P->size[0]) - 1];
          if (count == 0) {
            pos++;
          } else if (muDoubleScalarIsNaN(pos + 1.0) ||
                     muDoubleScalarIsInf(pos + 1.0)) {
            pos = rtNaN;
          } else {
            pos = muDoubleScalarRem(pos + 1.0, count);
          }
          max_d = pt[1] - b_start_pt_tmp;
          d = pt[0] - start_pt_tmp;
          proy = d * dx + max_d * dy;
          if (proy < 0.0) {
            r = _mm_loadu_pd(&pt[0]);
            r1 = _mm_loadu_pd(&start_pt[0]);
            r = _mm_sub_pd(r, r1);
            _mm_storeu_pd(&pt[0], r);
            _mm_storeu_pd(&end_pt[0], _mm_mul_pd(r, r));
            max_d = d_sumColumnB(end_pt) * seg2;
          } else if (proy > seg2) {
            max_d = pt[0] - dx_tmp;
            end_pt[0] = max_d * max_d;
            max_d = pt[1] - dy_tmp;
            end_pt[1] = max_d * max_d;
            max_d = d_sumColumnB(end_pt) * seg2;
          } else {
            max_d = max_d * dx - d * dy;
            max_d *= max_d;
          }
          if (max_d > max_m) {
            max_m = max_d;
            rs = (pos + (real_T)count) - 1.0;
            if (count == 0) {
              if (rs == 0.0) {
                rs = 0.0;
              }
            } else if (muDoubleScalarIsNaN(rs) || muDoubleScalarIsInf(rs)) {
              rs = rtNaN;
            } else {
              rs = muDoubleScalarRem(rs, count);
            }
          }
        }
        le_eps = !(max_m > eps2 * seg2);
      } else {
        le_eps = true;
        if (sl_idx_0 + 1.0 != (int32_T)(sl_idx_0 + 1.0)) {
          emlrtIntegerCheckR2012b(sl_idx_0 + 1.0, &u_emlrtDCI,
                                  (emlrtConstCTX)sp);
        }
        if (b) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(sl_idx_0 + 1.0), 1, count,
                                        &ip_emlrtBCI, (emlrtConstCTX)sp);
        }
        start_pt[0] = start_pt_tmp;
        start_pt[1] = P_data[((int32_T)(sl_idx_0 + 1.0) + P->size[0]) - 1];
      }
      if (le_eps) {
        nuevo++;
        if (((int32_T)nuevo < 1) || ((int32_T)nuevo > dst->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)nuevo, 1, dst->size[0],
                                        &fp_emlrtBCI, (emlrtConstCTX)sp);
        }
        dst_data[(int32_T)nuevo - 1] = start_pt[0];
        dst_data[((int32_T)nuevo + dst->size[0]) - 1] = start_pt[1];
      } else {
        if (tope + 2U > (uint32_T)pila->size[0]) {
          int32_T i;
          i = pila->size[0] + count;
          rs_ini = b_pila->size[0] * b_pila->size[1];
          b_pila->size[0] = i;
          b_pila->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_pila, rs_ini, &tg_emlrtRTEI);
          b_pila_data = b_pila->data;
          for (it = 0; it < 2; it++) {
            for (j = 0; j < nc; j++) {
              b_pila_data[j + b_pila->size[0] * it] =
                  pila_data[j + pila->size[0] * it];
            }
          }
          for (it = 0; it < 2; it++) {
            for (j = 0; j < count; j++) {
              b_pila_data[(j + pila->size[0]) + b_pila->size[0] * it] = 0.0;
            }
          }
          rs_ini = pila->size[0] * pila->size[1];
          pila->size[0] = i;
          pila->size[1] = 2;
          emxEnsureCapacity_real_T(sp, pila, rs_ini, &ug_emlrtRTEI);
          pila_data = pila->data;
          rs_ini = b_pila->size[0] << 1;
          for (it = 0; it < rs_ini; it++) {
            pila_data[it] = b_pila_data[it];
          }
        }
        if (((int32_T)tope + 1 < 1) || ((int32_T)tope + 1 > pila->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)tope + 1, 1, pila->size[0],
                                        &hp_emlrtBCI, (emlrtConstCTX)sp);
        }
        pila_data[(int32_T)tope] = rs;
        pila_data[(int32_T)tope + pila->size[0]] = sl_idx_1;
        /*  right_slice */
        if (((int32_T)(tope + 2U) < 1) ||
            ((int32_T)(tope + 2U) > pila->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(tope + 2U), 1, pila->size[0],
                                        &gp_emlrtBCI, (emlrtConstCTX)sp);
        }
        pila_data[(int32_T)tope + 1] = sl_idx_0;
        pila_data[((int32_T)tope + pila->size[0]) + 1] = rs;
        /*  slice */
        tope += 2U;
      }
    }
    emxFree_real_T(sp, &b_pila);
    emxFree_real_T(sp, &pila);
    /*  4. limpieza final: quitar puntos sobre lineas casi rectas */
    nc = (int32_T)nuevo;
    if (((int32_T)nuevo < 1) || ((int32_T)nuevo > dst->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)nuevo, 1, dst->size[0],
                                    &ep_emlrtBCI, (emlrtConstCTX)sp);
    }
    start_pt[0] = dst_data[(int32_T)nuevo - 1];
    start_pt[1] = dst_data[((int32_T)nuevo + dst->size[0]) - 1];
    if ((int32_T)nuevo == 0) {
      pos = 0.0;
    } else {
      pos = muDoubleScalarRem(((real_T)nuevo - 1.0) + 1.0, nuevo);
    }
    sl_idx_0 = pos;
    if (pos + 1.0 != (int32_T)(pos + 1.0)) {
      emlrtIntegerCheckR2012b(pos + 1.0, &t_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)(pos + 1.0) < 1) || ((int32_T)(pos + 1.0) > dst->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, dst->size[0],
                                    &dp_emlrtBCI, (emlrtConstCTX)sp);
    }
    pt[0] = dst_data[(int32_T)(pos + 1.0) - 1];
    pt[1] = dst_data[((int32_T)(pos + 1.0) + dst->size[0]) - 1];
    if ((int32_T)nuevo == 0) {
      pos++;
    } else if (muDoubleScalarIsNaN(pos + 1.0)) {
      pos = rtNaN;
    } else {
      pos = muDoubleScalarRem(pos + 1.0, nuevo);
    }
    tope = 0U;
    while ((tope < nuevo) && (nc > 2)) {
      if (pos + 1.0 != (int32_T)(pos + 1.0)) {
        emlrtIntegerCheckR2012b(pos + 1.0, &s_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)(pos + 1.0) < 1) || ((int32_T)(pos + 1.0) > dst->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, dst->size[0],
                                      &cp_emlrtBCI, (emlrtConstCTX)sp);
      }
      end_pt[0] = dst_data[(int32_T)(pos + 1.0) - 1];
      end_pt[1] = dst_data[((int32_T)(pos + 1.0) + dst->size[0]) - 1];
      if (muDoubleScalarIsNaN(pos + 1.0)) {
        pos = rtNaN;
      } else {
        pos = muDoubleScalarRem(pos + 1.0, nuevo);
      }
      dx = end_pt[0] - start_pt[0];
      dy = end_pt[1] - start_pt[1];
      max_d = pt[0] - start_pt[0];
      d = pt[1] - start_pt[1];
      proy = muDoubleScalarAbs(max_d * dy - d * dx);
      if ((proy * proy <= 0.5 * eps2 * (dx * dx + dy * dy)) && (dx != 0.0) &&
          (dy != 0.0) &&
          (max_d * (end_pt[0] - pt[0]) + d * (end_pt[1] - pt[1]) >= 0.0)) {
        nc--;
        start_pt[0] = end_pt[0];
        start_pt[1] = end_pt[1];
        if (sl_idx_0 + 1.0 != (int32_T)(sl_idx_0 + 1.0)) {
          emlrtIntegerCheckR2012b(sl_idx_0 + 1.0, &r_emlrtDCI,
                                  (emlrtConstCTX)sp);
        }
        if (((int32_T)(sl_idx_0 + 1.0) < 1) ||
            ((int32_T)(sl_idx_0 + 1.0) > dst->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(sl_idx_0 + 1.0), 1,
                                        dst->size[0], &bp_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        dst_data[(int32_T)(sl_idx_0 + 1.0) - 1] = end_pt[0];
        dst_data[((int32_T)(sl_idx_0 + 1.0) + dst->size[0]) - 1] = end_pt[1];
        if (muDoubleScalarIsNaN(sl_idx_0 + 1.0)) {
          sl_idx_0 = rtNaN;
        } else {
          sl_idx_0 = muDoubleScalarRem(sl_idx_0 + 1.0, nuevo);
        }
        if (pos + 1.0 != (int32_T)(pos + 1.0)) {
          emlrtIntegerCheckR2012b(pos + 1.0, &q_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)(pos + 1.0) < 1) ||
            ((int32_T)(pos + 1.0) > dst->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(pos + 1.0), 1, dst->size[0],
                                        &ap_emlrtBCI, (emlrtConstCTX)sp);
        }
        pt[0] = dst_data[(int32_T)(pos + 1.0) - 1];
        pt[1] = dst_data[((int32_T)(pos + 1.0) + dst->size[0]) - 1];
        if (muDoubleScalarIsNaN(pos + 1.0)) {
          pos = rtNaN;
        } else {
          pos = muDoubleScalarRem(pos + 1.0, nuevo);
        }
        tope += 2U;
      } else {
        start_pt[0] = pt[0];
        start_pt[1] = pt[1];
        max_d = sl_idx_0 + 1.0;
        if (sl_idx_0 + 1.0 != (int32_T)(sl_idx_0 + 1.0)) {
          emlrtIntegerCheckR2012b(sl_idx_0 + 1.0, &p_emlrtDCI,
                                  (emlrtConstCTX)sp);
        }
        if (((int32_T)(sl_idx_0 + 1.0) < 1) ||
            ((int32_T)(sl_idx_0 + 1.0) > dst->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(sl_idx_0 + 1.0), 1,
                                        dst->size[0], &yo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (muDoubleScalarIsNaN(sl_idx_0 + 1.0)) {
          sl_idx_0 = rtNaN;
        } else {
          sl_idx_0 = muDoubleScalarRem(sl_idx_0 + 1.0, nuevo);
        }
        dst_data[(int32_T)max_d - 1] = pt[0];
        pt[0] = end_pt[0];
        dst_data[((int32_T)max_d + dst->size[0]) - 1] = pt[1];
        pt[1] = end_pt[1];
        tope = (uint32_T)((int32_T)tope + 1);
      }
    }
    if (nc < 1) {
      nc = 0;
    } else if (nc > dst->size[0]) {
      emlrtDynamicBoundsCheckR2012b(nc, 1, dst->size[0], &xo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    rs_ini = Q->size[0] * Q->size[1];
    Q->size[0] = nc;
    Q->size[1] = 2;
    emxEnsureCapacity_real_T(sp, Q, rs_ini, &sg_emlrtRTEI);
    pila_data = Q->data;
    for (it = 0; it < 2; it++) {
      for (j = 0; j < nc; j++) {
        pila_data[j + Q->size[0] * it] = dst_data[j + dst->size[0] * it];
      }
    }
    emxFree_real_T(sp, &dst);
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (ocv_aprox_poligono.c) */
