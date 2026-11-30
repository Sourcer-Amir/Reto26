/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * trazar_contorno.c
 *
 * Code generation for function 'trazar_contorno'
 *
 */

/* Include files */
#include "trazar_contorno.h"
#include "all_in_integer_range.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"

/* Variable Definitions */
static emlrtRSInfo vd_emlrtRSI = {
    26,                /* lineNo */
    "trazar_contorno", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pathName
                                                                            */
};

static emlrtRSInfo ie_emlrtRSI = {
    12,                                                            /* lineNo */
    "bitxor",                                                      /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/bitxor.m" /* pathName
                                                                    */
};

static emlrtRTEInfo
    p_emlrtRTEI =
        {
            82,         /* lineNo */
            27,         /* colNo */
            "bitbinop", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/private/"
            "bitbinop.m" /* pName */
};

static emlrtBCInfo
    lo_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            46,                /* lineNo */
            9,                 /* colNo */
            "P",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    h_emlrtDCI =
        {
            18,                /* lineNo */
            18,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtDCInfo
    i_emlrtDCI =
        {
            18,                /* lineNo */
            39,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    mo_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            19,                /* lineNo */
            10,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    j_emlrtDCI =
        {
            19,                /* lineNo */
            10,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    no_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            19,                /* lineNo */
            14,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    k_emlrtDCI =
        {
            19,                /* lineNo */
            14,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    oo_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            21,                /* lineNo */
            21,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    po_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            21,                /* lineNo */
            25,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    qo_emlrtBCI =
        {
            1,                 /* iFirst */
            8,                 /* iLast */
            32,                /* lineNo */
            22,                /* colNo */
            "dx",              /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ro_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            14,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    l_emlrtDCI =
        {
            33,                /* lineNo */
            14,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    so_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            18,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    m_emlrtDCI =
        {
            33,                /* lineNo */
            18,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    to_emlrtBCI =
        {
            1,                 /* iFirst */
            8,                 /* iLast */
            41,                /* lineNo */
            18,                /* colNo */
            "dx",              /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    n_emlrtDCI =
        {
            41,                /* lineNo */
            18,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    uo_emlrtBCI =
        {
            1,                 /* iFirst */
            8,                 /* iLast */
            41,                /* lineNo */
            39,                /* colNo */
            "dy",              /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    o_emlrtDCI =
        {
            41,                /* lineNo */
            39,                /* colNo */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    vo_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            38,                /* lineNo */
            22,                /* colNo */
            "P",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    wo_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            38,                /* lineNo */
            40,                /* colNo */
            "P",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    gr_emlrtBCI =
        {
            1,                 /* iFirst */
            1244,              /* iLast */
            19,                /* lineNo */
            10,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    hr_emlrtBCI =
        {
            1,                 /* iFirst */
            2210,              /* iLast */
            19,                /* lineNo */
            14,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ir_emlrtBCI =
        {
            1,                 /* iFirst */
            1244,              /* iLast */
            33,                /* lineNo */
            14,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    jr_emlrtBCI =
        {
            1,                 /* iFirst */
            2210,              /* iLast */
            33,                /* lineNo */
            18,                /* colNo */
            "m",               /* aName */
            "trazar_contorno", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "trazar_contorno.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo kg_emlrtRTEI = {
    12,                /* lineNo */
    13,                /* colNo */
    "trazar_contorno", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pName
                                                                            */
};

static emlrtRTEInfo lg_emlrtRTEI = {
    22,                /* lineNo */
    5,                 /* colNo */
    "trazar_contorno", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pName
                                                                            */
};

static emlrtRTEInfo mg_emlrtRTEI = {
    37,                /* lineNo */
    26,                /* colNo */
    "trazar_contorno", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pName
                                                                            */
};

static emlrtRTEInfo ng_emlrtRTEI = {
    37,                /* lineNo */
    22,                /* colNo */
    "trazar_contorno", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pName
                                                                            */
};

static emlrtRTEInfo og_emlrtRTEI = {
    46,                /* lineNo */
    1,                 /* colNo */
    "trazar_contorno", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/trazar_contorno.m" /* pName
                                                                            */
};

/* Function Definitions */
void b_trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                       real_T x0, real_T b_y0, emxArray_real_T *P)
{
  static const int8_T b_iv[8] = {1, 1, 0, -1, -1, -1, 0, 1};
  static const int8_T b_iv1[8] = {0, -1, -1, -1, 0, 1, 1, 1};
  emlrtStack b_st;
  emlrtStack st;
  emxArray_real_T *b_P;
  real_T b_y1;
  real_T s;
  real_T x1;
  real_T *P_data;
  real_T *b_P_data;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T x4_tmp;
  uint32_T cap;
  uint32_T n;
  const boolean_T *m_data;
  boolean_T b;
  boolean_T guard1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Sigue un borde como cv2.findContours (icvFetchContour,
   * imgproc/src/contours.cpp): */
  /*  mismo punto inicial, mismo sentido y mismos puntos. */
  /*  m: mascara logica CON un pixel de ceros alrededor. (x0, y0): pixel inicial
   * en m (desde 1): */
  /*    borde externo -> primer pixel de la figura en orden de lectura; */
  /*    borde de hueco -> el pixel de la figura justo a la izquierda del primer
   * pixel del hueco. */
  /*  simple = true: solo los puntos donde cambia la direccion
   * (CHAIN_APPROX_SIMPLE). */
  /*  P: puntos [x y] en coordenadas de la imagen original de OpenCV (desde 0).
   */
  /*  codigos de cadena 0..7 (icvCodeDeltas) */
  cap = 1024U;
  x4_tmp = P->size[0] * P->size[1];
  P->size[0] = 1024;
  P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, P, x4_tmp, &kg_emlrtRTEI);
  P_data = P->data;
  for (i = 0; i < 2048; i++) {
    P_data[i] = 0.0;
  }
  n = 0U;
  s = 0.0;
  do {
    if (muDoubleScalarIsNaN(s - 1.0)) {
      s = rtNaN;
    } else {
      s = muDoubleScalarRem(s - 1.0, 8.0);
      if (s == 0.0) {
        s = 0.0;
      } else if (s < 0.0) {
        s = 7.0;
      }
    }
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &h_emlrtDCI, (emlrtConstCTX)sp);
    }
    x1 = x0 + (real_T)b_iv[(int32_T)(s + 1.0) - 1];
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &i_emlrtDCI, (emlrtConstCTX)sp);
    }
    b_y1 = b_y0 + (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
    i1 = m->size[0];
    b = (((int32_T)b_y1 < 1) || ((int32_T)b_y1 > m->size[0]));
    if (b) {
      emlrtDynamicBoundsCheckR2012b((int32_T)b_y1, 1, m->size[0], &mo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    i2 = m->size[1];
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &no_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    b = m_data[((int32_T)b_y1 + m->size[0] * ((int32_T)x1 - 1)) - 1];
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  } while (!(b || (s == 0.0)));
  emxInit_real_T(sp, &b_P, 2, &mg_emlrtRTEI, true);
  guard1 = false;
  if (s == 0.0) {
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &po_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (!b) {
      /*  un solo pixel */
      x4_tmp = P->size[0] * P->size[1];
      P->size[0] = 1;
      P->size[1] = 2;
      emxEnsureCapacity_real_T(sp, P, x4_tmp, &lg_emlrtRTEI);
      P_data = P->data;
      P_data[0] = x0 - 2.0;
      P_data[1] = b_y0 - 2.0;
    } else {
      guard1 = true;
    }
  } else {
    guard1 = true;
  }
  if (guard1) {
    real_T prev_s;
    real_T px;
    real_T py;
    real_T x3;
    real_T y3;
    int32_T loop_ub;
    x3 = x0;
    y3 = b_y0;
    px = x0;
    py = b_y0;
    st.site = &vd_emlrtRSI;
    b_st.site = &ie_emlrtRSI;
    if (!all_in_integer_range(s)) {
      emlrtErrorWithMessageIdR2018a(&b_st, &p_emlrtRTEI,
                                    "MATLAB:bitAndXorOr:outOfRange",
                                    "MATLAB:bitAndXorOr:outOfRange", 0);
    }
    prev_s = (real_T)((uint64_T)s ^ 4UL);
    real_T x4;
    real_T y4;
    int32_T exitg1;
    boolean_T exitg2;
    do {
      exitg1 = 0;
      x4 = x3;
      y4 = y3;
      exitg2 = false;
      while (!exitg2 && (s < 15.0)) {
        s++;
        x4_tmp = (int32_T)muDoubleScalarRem(s, 8.0) + 1;
        if (x4_tmp > 8) {
          emlrtDynamicBoundsCheckR2012b(9, 1, 8, &qo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        x4 = x3 + (real_T)b_iv[x4_tmp - 1];
        y4 = y3 + (real_T)b_iv1[x4_tmp - 1];
        if (((int32_T)y4 < 1) || ((int32_T)y4 > i1)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)y4, 1, i1, &ro_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (((int32_T)x4 < 1) || ((int32_T)x4 > i2)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)x4, 1, i2, &so_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (m_data[((int32_T)y4 + m->size[0] * ((int32_T)x4 - 1)) - 1]) {
          exitg2 = true;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      if (!muDoubleScalarIsNaN(s)) {
        s = muDoubleScalarRem(s, 8.0);
      }
      if (s != prev_s) {
        if (n == cap) {
          loop_ub = P->size[0] + (int32_T)cap;
          x4_tmp = b_P->size[0] * b_P->size[1];
          b_P->size[0] = loop_ub;
          b_P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_P, x4_tmp, &mg_emlrtRTEI);
          b_P_data = b_P->data;
          x4_tmp = P->size[0];
          for (i = 0; i < 2; i++) {
            for (i3 = 0; i3 < x4_tmp; i3++) {
              b_P_data[i3 + b_P->size[0] * i] = P_data[i3 + P->size[0] * i];
            }
          }
          x4_tmp = (int32_T)cap;
          for (i = 0; i < 2; i++) {
            for (i3 = 0; i3 < x4_tmp; i3++) {
              b_P_data[(i3 + P->size[0]) + b_P->size[0] * i] = 0.0;
            }
          }
          x4_tmp = P->size[0] * P->size[1];
          P->size[0] = loop_ub;
          P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, P, x4_tmp, &ng_emlrtRTEI);
          P_data = P->data;
          x4_tmp = b_P->size[0] << 1;
          for (i = 0; i < x4_tmp; i++) {
            P_data[i] = b_P_data[i];
          }
          cap <<= 1;
        }
        n++;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &vo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[(int32_T)n - 1] = px - 2.0;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &wo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[((int32_T)n + P->size[0]) - 1] = py - 2.0;
        prev_s = s;
      }
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &n_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &to_emlrtBCI, (emlrtConstCTX)sp);
      }
      px += (real_T)b_iv[(int32_T)(s + 1.0) - 1];
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &o_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &uo_emlrtBCI, (emlrtConstCTX)sp);
      }
      py += (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
      if ((x4 == x0) && (y4 == b_y0) && (x3 == x1) && (y3 == b_y1)) {
        exitg1 = 1;
      } else {
        x3 = x4;
        y3 = y4;
        if (muDoubleScalarIsNaN(s + 4.0)) {
          s = rtNaN;
        } else {
          s = muDoubleScalarRem(s + 4.0, 8.0);
        }
      }
    } while (exitg1 == 0);
    if ((int32_T)n < 1) {
      loop_ub = 0;
    } else {
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &lo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)n;
    }
    for (i = 0; i < 2; i++) {
      for (i3 = 0; i3 < loop_ub; i3++) {
        P_data[i3 + loop_ub * i] = P_data[i3 + P->size[0] * i];
      }
    }
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = loop_ub;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &og_emlrtRTEI);
  }
  emxFree_real_T(sp, &b_P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void c_trazar_contorno(const emlrtStack *sp, const boolean_T m[2749240],
                       real_T x0, real_T b_y0, emxArray_real_T *P)
{
  static const int8_T b_iv[8] = {1, 1, 0, -1, -1, -1, 0, 1};
  static const int8_T b_iv1[8] = {0, -1, -1, -1, 0, 1, 1, 1};
  emlrtStack b_st;
  emlrtStack st;
  emxArray_real_T *b_P;
  real_T b_y1;
  real_T s;
  real_T x1;
  real_T *P_data;
  real_T *b_P_data;
  int32_T i;
  int32_T i1;
  int32_T x4_tmp;
  uint32_T cap;
  uint32_T n;
  boolean_T b;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Sigue un borde como cv2.findContours (icvFetchContour,
   * imgproc/src/contours.cpp): */
  /*  mismo punto inicial, mismo sentido y mismos puntos. */
  /*  m: mascara logica CON un pixel de ceros alrededor. (x0, y0): pixel inicial
   * en m (desde 1): */
  /*    borde externo -> primer pixel de la figura en orden de lectura; */
  /*    borde de hueco -> el pixel de la figura justo a la izquierda del primer
   * pixel del hueco. */
  /*  simple = true: solo los puntos donde cambia la direccion
   * (CHAIN_APPROX_SIMPLE). */
  /*  P: puntos [x y] en coordenadas de la imagen original de OpenCV (desde 0).
   */
  /*  codigos de cadena 0..7 (icvCodeDeltas) */
  cap = 1024U;
  x4_tmp = P->size[0] * P->size[1];
  P->size[0] = 1024;
  P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, P, x4_tmp, &kg_emlrtRTEI);
  P_data = P->data;
  for (i = 0; i < 2048; i++) {
    P_data[i] = 0.0;
  }
  n = 0U;
  s = 4.0;
  do {
    if (muDoubleScalarIsNaN(s - 1.0)) {
      s = rtNaN;
    } else {
      s = muDoubleScalarRem(s - 1.0, 8.0);
      if (s == 0.0) {
        s = 0.0;
      } else if (s < 0.0) {
        s = 7.0;
      }
    }
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &h_emlrtDCI, (emlrtConstCTX)sp);
    }
    x1 = x0 + (real_T)b_iv[(int32_T)(s + 1.0) - 1];
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &i_emlrtDCI, (emlrtConstCTX)sp);
    }
    b_y1 = b_y0 + (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
    if ((int32_T)b_y1 < 1) {
      emlrtDynamicBoundsCheckR2012b(0, 1, 1244, &gr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if ((int32_T)x1 < 1) {
      emlrtDynamicBoundsCheckR2012b(0, 1, 2210, &hr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    b = m[((int32_T)b_y1 + 1244 * ((int32_T)x1 - 1)) - 1];
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  } while (!(b || (s == 4.0)));
  emxInit_real_T(sp, &b_P, 2, &mg_emlrtRTEI, true);
  if ((s == 4.0) && !b) {
    /*  un solo pixel */
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = 1;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &lg_emlrtRTEI);
    P_data = P->data;
    P_data[0] = x0 - 2.0;
    P_data[1] = b_y0 - 2.0;
  } else {
    real_T prev_s;
    real_T px;
    real_T py;
    real_T x3;
    real_T y3;
    int32_T loop_ub;
    x3 = x0;
    y3 = b_y0;
    px = x0;
    py = b_y0;
    st.site = &vd_emlrtRSI;
    b_st.site = &ie_emlrtRSI;
    if (!all_in_integer_range(s)) {
      emlrtErrorWithMessageIdR2018a(&b_st, &p_emlrtRTEI,
                                    "MATLAB:bitAndXorOr:outOfRange",
                                    "MATLAB:bitAndXorOr:outOfRange", 0);
    }
    prev_s = (real_T)((uint64_T)s ^ 4UL);
    real_T x4;
    real_T y4;
    int32_T exitg1;
    boolean_T exitg2;
    do {
      exitg1 = 0;
      x4 = x3;
      y4 = y3;
      exitg2 = false;
      while (!exitg2 && (s < 15.0)) {
        s++;
        x4_tmp = (int32_T)muDoubleScalarRem(s, 8.0) + 1;
        if (x4_tmp > 8) {
          emlrtDynamicBoundsCheckR2012b(9, 1, 8, &qo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        x4 = x3 + (real_T)b_iv[x4_tmp - 1];
        y4 = y3 + (real_T)b_iv1[x4_tmp - 1];
        if (((int32_T)y4 < 1) || ((int32_T)y4 > 1244)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)y4, 1, 1244, &ir_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (((int32_T)x4 < 1) || ((int32_T)x4 > 2210)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)x4, 1, 2210, &jr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (m[((int32_T)y4 + 1244 * ((int32_T)x4 - 1)) - 1]) {
          exitg2 = true;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      if (!muDoubleScalarIsNaN(s)) {
        s = muDoubleScalarRem(s, 8.0);
      }
      if (s != prev_s) {
        if (n == cap) {
          loop_ub = P->size[0] + (int32_T)cap;
          x4_tmp = b_P->size[0] * b_P->size[1];
          b_P->size[0] = loop_ub;
          b_P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_P, x4_tmp, &mg_emlrtRTEI);
          b_P_data = b_P->data;
          x4_tmp = P->size[0];
          for (i = 0; i < 2; i++) {
            for (i1 = 0; i1 < x4_tmp; i1++) {
              b_P_data[i1 + b_P->size[0] * i] = P_data[i1 + P->size[0] * i];
            }
          }
          x4_tmp = (int32_T)cap;
          for (i = 0; i < 2; i++) {
            for (i1 = 0; i1 < x4_tmp; i1++) {
              b_P_data[(i1 + P->size[0]) + b_P->size[0] * i] = 0.0;
            }
          }
          x4_tmp = P->size[0] * P->size[1];
          P->size[0] = loop_ub;
          P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, P, x4_tmp, &ng_emlrtRTEI);
          P_data = P->data;
          x4_tmp = b_P->size[0] << 1;
          for (i = 0; i < x4_tmp; i++) {
            P_data[i] = b_P_data[i];
          }
          cap <<= 1;
        }
        n++;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &vo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[(int32_T)n - 1] = px - 2.0;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &wo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[((int32_T)n + P->size[0]) - 1] = py - 2.0;
        prev_s = s;
      }
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &n_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &to_emlrtBCI, (emlrtConstCTX)sp);
      }
      px += (real_T)b_iv[(int32_T)(s + 1.0) - 1];
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &o_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &uo_emlrtBCI, (emlrtConstCTX)sp);
      }
      py += (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
      if ((x4 == x0) && (y4 == b_y0) && (x3 == x1) && (y3 == b_y1)) {
        exitg1 = 1;
      } else {
        x3 = x4;
        y3 = y4;
        if (muDoubleScalarIsNaN(s + 4.0)) {
          s = rtNaN;
        } else {
          s = muDoubleScalarRem(s + 4.0, 8.0);
        }
      }
    } while (exitg1 == 0);
    if ((int32_T)n < 1) {
      loop_ub = 0;
    } else {
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &lo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)n;
    }
    for (i = 0; i < 2; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        P_data[i1 + loop_ub * i] = P_data[i1 + P->size[0] * i];
      }
    }
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = loop_ub;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &og_emlrtRTEI);
  }
  emxFree_real_T(sp, &b_P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void d_trazar_contorno(const emlrtStack *sp, const boolean_T m[2749240],
                       real_T x0, real_T b_y0, emxArray_real_T *P)
{
  static const int8_T b_iv[8] = {1, 1, 0, -1, -1, -1, 0, 1};
  static const int8_T b_iv1[8] = {0, -1, -1, -1, 0, 1, 1, 1};
  emlrtStack b_st;
  emlrtStack st;
  emxArray_real_T *b_P;
  real_T b_y1;
  real_T s;
  real_T x1;
  real_T *P_data;
  real_T *b_P_data;
  int32_T i;
  int32_T i1;
  int32_T x4_tmp;
  uint32_T cap;
  uint32_T n;
  boolean_T b;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Sigue un borde como cv2.findContours (icvFetchContour,
   * imgproc/src/contours.cpp): */
  /*  mismo punto inicial, mismo sentido y mismos puntos. */
  /*  m: mascara logica CON un pixel de ceros alrededor. (x0, y0): pixel inicial
   * en m (desde 1): */
  /*    borde externo -> primer pixel de la figura en orden de lectura; */
  /*    borde de hueco -> el pixel de la figura justo a la izquierda del primer
   * pixel del hueco. */
  /*  simple = true: solo los puntos donde cambia la direccion
   * (CHAIN_APPROX_SIMPLE). */
  /*  P: puntos [x y] en coordenadas de la imagen original de OpenCV (desde 0).
   */
  /*  codigos de cadena 0..7 (icvCodeDeltas) */
  cap = 1024U;
  x4_tmp = P->size[0] * P->size[1];
  P->size[0] = 1024;
  P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, P, x4_tmp, &kg_emlrtRTEI);
  P_data = P->data;
  for (i = 0; i < 2048; i++) {
    P_data[i] = 0.0;
  }
  n = 0U;
  s = 0.0;
  do {
    if (muDoubleScalarIsNaN(s - 1.0)) {
      s = rtNaN;
    } else {
      s = muDoubleScalarRem(s - 1.0, 8.0);
      if (s == 0.0) {
        s = 0.0;
      } else if (s < 0.0) {
        s = 7.0;
      }
    }
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &h_emlrtDCI, (emlrtConstCTX)sp);
    }
    x1 = x0 + (real_T)b_iv[(int32_T)(s + 1.0) - 1];
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &i_emlrtDCI, (emlrtConstCTX)sp);
    }
    b_y1 = b_y0 + (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
    if ((int32_T)b_y1 < 1) {
      emlrtDynamicBoundsCheckR2012b(0, 1, 1244, &gr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if ((int32_T)x1 < 1) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, 2210, &hr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    b = m[((int32_T)b_y1 + 1244 * ((int32_T)x1 - 1)) - 1];
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  } while (!(b || (s == 0.0)));
  emxInit_real_T(sp, &b_P, 2, &mg_emlrtRTEI, true);
  if ((s == 0.0) && !b) {
    /*  un solo pixel */
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = 1;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &lg_emlrtRTEI);
    P_data = P->data;
    P_data[0] = x0 - 2.0;
    P_data[1] = b_y0 - 2.0;
  } else {
    real_T prev_s;
    real_T px;
    real_T py;
    real_T x3;
    real_T y3;
    int32_T loop_ub;
    x3 = x0;
    y3 = b_y0;
    px = x0;
    py = b_y0;
    st.site = &vd_emlrtRSI;
    b_st.site = &ie_emlrtRSI;
    if (!all_in_integer_range(s)) {
      emlrtErrorWithMessageIdR2018a(&b_st, &p_emlrtRTEI,
                                    "MATLAB:bitAndXorOr:outOfRange",
                                    "MATLAB:bitAndXorOr:outOfRange", 0);
    }
    prev_s = (real_T)((uint64_T)s ^ 4UL);
    real_T x4;
    real_T y4;
    int32_T exitg1;
    boolean_T exitg2;
    do {
      exitg1 = 0;
      x4 = x3;
      y4 = y3;
      exitg2 = false;
      while (!exitg2 && (s < 15.0)) {
        s++;
        x4_tmp = (int32_T)muDoubleScalarRem(s, 8.0) + 1;
        if (x4_tmp > 8) {
          emlrtDynamicBoundsCheckR2012b(9, 1, 8, &qo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        x4 = x3 + (real_T)b_iv[x4_tmp - 1];
        y4 = y3 + (real_T)b_iv1[x4_tmp - 1];
        if (((int32_T)y4 < 1) || ((int32_T)y4 > 1244)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)y4, 1, 1244, &ir_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (((int32_T)x4 < 1) || ((int32_T)x4 > 2210)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)x4, 1, 2210, &jr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (m[((int32_T)y4 + 1244 * ((int32_T)x4 - 1)) - 1]) {
          exitg2 = true;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      if (!muDoubleScalarIsNaN(s)) {
        s = muDoubleScalarRem(s, 8.0);
      }
      if (s != prev_s) {
        if (n == cap) {
          loop_ub = P->size[0] + (int32_T)cap;
          x4_tmp = b_P->size[0] * b_P->size[1];
          b_P->size[0] = loop_ub;
          b_P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_P, x4_tmp, &mg_emlrtRTEI);
          b_P_data = b_P->data;
          x4_tmp = P->size[0];
          for (i = 0; i < 2; i++) {
            for (i1 = 0; i1 < x4_tmp; i1++) {
              b_P_data[i1 + b_P->size[0] * i] = P_data[i1 + P->size[0] * i];
            }
          }
          x4_tmp = (int32_T)cap;
          for (i = 0; i < 2; i++) {
            for (i1 = 0; i1 < x4_tmp; i1++) {
              b_P_data[(i1 + P->size[0]) + b_P->size[0] * i] = 0.0;
            }
          }
          x4_tmp = P->size[0] * P->size[1];
          P->size[0] = loop_ub;
          P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, P, x4_tmp, &ng_emlrtRTEI);
          P_data = P->data;
          x4_tmp = b_P->size[0] << 1;
          for (i = 0; i < x4_tmp; i++) {
            P_data[i] = b_P_data[i];
          }
          cap <<= 1;
        }
        n++;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &vo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[(int32_T)n - 1] = px - 2.0;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &wo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[((int32_T)n + P->size[0]) - 1] = py - 2.0;
        prev_s = s;
      }
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &n_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &to_emlrtBCI, (emlrtConstCTX)sp);
      }
      px += (real_T)b_iv[(int32_T)(s + 1.0) - 1];
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &o_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &uo_emlrtBCI, (emlrtConstCTX)sp);
      }
      py += (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
      if ((x4 == x0) && (y4 == b_y0) && (x3 == x1) && (y3 == b_y1)) {
        exitg1 = 1;
      } else {
        x3 = x4;
        y3 = y4;
        if (muDoubleScalarIsNaN(s + 4.0)) {
          s = rtNaN;
        } else {
          s = muDoubleScalarRem(s + 4.0, 8.0);
        }
      }
    } while (exitg1 == 0);
    if ((int32_T)n < 1) {
      loop_ub = 0;
    } else {
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &lo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)n;
    }
    for (i = 0; i < 2; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        P_data[i1 + loop_ub * i] = P_data[i1 + P->size[0] * i];
      }
    }
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = loop_ub;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &og_emlrtRTEI);
  }
  emxFree_real_T(sp, &b_P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void e_trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                       real_T x0, real_T b_y0, emxArray_real_T *P)
{
  static const int8_T b_iv[8] = {1, 1, 0, -1, -1, -1, 0, 1};
  static const int8_T b_iv1[8] = {0, -1, -1, -1, 0, 1, 1, 1};
  emlrtStack b_st;
  emlrtStack st;
  emxArray_real_T *b_P;
  real_T b_y1;
  real_T s;
  real_T x1;
  real_T *P_data;
  real_T *b_P_data;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i4;
  int32_T x4_tmp;
  uint32_T cap;
  uint32_T n;
  const boolean_T *m_data;
  boolean_T guard1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Sigue un borde como cv2.findContours (icvFetchContour,
   * imgproc/src/contours.cpp): */
  /*  mismo punto inicial, mismo sentido y mismos puntos. */
  /*  m: mascara logica CON un pixel de ceros alrededor. (x0, y0): pixel inicial
   * en m (desde 1): */
  /*    borde externo -> primer pixel de la figura en orden de lectura; */
  /*    borde de hueco -> el pixel de la figura justo a la izquierda del primer
   * pixel del hueco. */
  /*  simple = true: solo los puntos donde cambia la direccion
   * (CHAIN_APPROX_SIMPLE). */
  /*  P: puntos [x y] en coordenadas de la imagen original de OpenCV (desde 0).
   */
  /*  codigos de cadena 0..7 (icvCodeDeltas) */
  cap = 1024U;
  x4_tmp = P->size[0] * P->size[1];
  P->size[0] = 1024;
  P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, P, x4_tmp, &kg_emlrtRTEI);
  P_data = P->data;
  for (i = 0; i < 2048; i++) {
    P_data[i] = 0.0;
  }
  n = 0U;
  s = 4.0;
  do {
    if (muDoubleScalarIsNaN(s - 1.0)) {
      s = rtNaN;
    } else {
      s = muDoubleScalarRem(s - 1.0, 8.0);
      if (s == 0.0) {
        s = 0.0;
      } else if (s < 0.0) {
        s = 7.0;
      }
    }
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &h_emlrtDCI, (emlrtConstCTX)sp);
    }
    x1 = x0 + (real_T)b_iv[(int32_T)(s + 1.0) - 1];
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &i_emlrtDCI, (emlrtConstCTX)sp);
    }
    b_y1 = b_y0 + (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
    i1 = m->size[0];
    if (b_y1 != (int32_T)muDoubleScalarFloor(b_y1)) {
      emlrtIntegerCheckR2012b(b_y1, &j_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)b_y1 < 1) || ((int32_T)b_y1 > m->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)b_y1, 1, m->size[0], &mo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    i2 = m->size[1];
    if (x1 != (int32_T)muDoubleScalarFloor(x1)) {
      emlrtIntegerCheckR2012b(x1, &k_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &no_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  } while (!(m_data[((int32_T)b_y1 + m->size[0] * ((int32_T)x1 - 1)) - 1] ||
             (s == 4.0)));
  emxInit_real_T(sp, &b_P, 2, &mg_emlrtRTEI, true);
  guard1 = false;
  if (s == 4.0) {
    if (((int32_T)b_y1 < 1) || ((int32_T)b_y1 > m->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)b_y1, 1, m->size[0], &oo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &po_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (!m_data[((int32_T)b_y1 + m->size[0] * ((int32_T)x1 - 1)) - 1]) {
      /*  un solo pixel */
      x4_tmp = P->size[0] * P->size[1];
      P->size[0] = 1;
      P->size[1] = 2;
      emxEnsureCapacity_real_T(sp, P, x4_tmp, &lg_emlrtRTEI);
      P_data = P->data;
      P_data[0] = x0 - 2.0;
      P_data[1] = b_y0 - 2.0;
    } else {
      guard1 = true;
    }
  } else {
    guard1 = true;
  }
  if (guard1) {
    real_T px;
    real_T py;
    real_T x3;
    real_T y3;
    x3 = x0;
    y3 = b_y0;
    px = x0;
    py = b_y0;
    st.site = &vd_emlrtRSI;
    b_st.site = &ie_emlrtRSI;
    if (!all_in_integer_range(s)) {
      emlrtErrorWithMessageIdR2018a(&b_st, &p_emlrtRTEI,
                                    "MATLAB:bitAndXorOr:outOfRange",
                                    "MATLAB:bitAndXorOr:outOfRange", 0);
    }
    real_T x4;
    real_T y4;
    int32_T exitg1;
    boolean_T exitg2;
    do {
      exitg1 = 0;
      x4 = x3;
      y4 = y3;
      exitg2 = false;
      while (!exitg2 && (s < 15.0)) {
        s++;
        x4_tmp = (int32_T)muDoubleScalarRem(s, 8.0) + 1;
        if (x4_tmp > 8) {
          emlrtDynamicBoundsCheckR2012b(9, 1, 8, &qo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        x4 = x3 + (real_T)b_iv[x4_tmp - 1];
        y4 = y3 + (real_T)b_iv1[x4_tmp - 1];
        if (y4 != (int32_T)muDoubleScalarFloor(y4)) {
          emlrtIntegerCheckR2012b(y4, &l_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)y4 < 1) || ((int32_T)y4 > i1)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)y4, 1, i1, &ro_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (x4 != (int32_T)muDoubleScalarFloor(x4)) {
          emlrtIntegerCheckR2012b(x4, &m_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)x4 < 1) || ((int32_T)x4 > i2)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)x4, 1, i2, &so_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (m_data[((int32_T)y4 + m->size[0] * ((int32_T)x4 - 1)) - 1]) {
          exitg2 = true;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      if (!muDoubleScalarIsNaN(s)) {
        s = muDoubleScalarRem(s, 8.0);
      }
      if (n == cap) {
        int32_T i3;
        i3 = P->size[0] + (int32_T)cap;
        x4_tmp = b_P->size[0] * b_P->size[1];
        b_P->size[0] = i3;
        b_P->size[1] = 2;
        emxEnsureCapacity_real_T(sp, b_P, x4_tmp, &mg_emlrtRTEI);
        b_P_data = b_P->data;
        x4_tmp = P->size[0];
        for (i = 0; i < 2; i++) {
          for (i4 = 0; i4 < x4_tmp; i4++) {
            b_P_data[i4 + b_P->size[0] * i] = P_data[i4 + P->size[0] * i];
          }
        }
        x4_tmp = (int32_T)cap;
        for (i = 0; i < 2; i++) {
          for (i4 = 0; i4 < x4_tmp; i4++) {
            b_P_data[(i4 + P->size[0]) + b_P->size[0] * i] = 0.0;
          }
        }
        x4_tmp = P->size[0] * P->size[1];
        P->size[0] = i3;
        P->size[1] = 2;
        emxEnsureCapacity_real_T(sp, P, x4_tmp, &ng_emlrtRTEI);
        P_data = P->data;
        x4_tmp = b_P->size[0] << 1;
        for (i = 0; i < x4_tmp; i++) {
          P_data[i] = b_P_data[i];
        }
        cap <<= 1;
      }
      n++;
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &vo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      P_data[(int32_T)n - 1] = px - 2.0;
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &wo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      P_data[((int32_T)n + P->size[0]) - 1] = py - 2.0;
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &n_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &to_emlrtBCI, (emlrtConstCTX)sp);
      }
      px += (real_T)b_iv[(int32_T)(s + 1.0) - 1];
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &o_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &uo_emlrtBCI, (emlrtConstCTX)sp);
      }
      py += (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
      if ((x4 == x0) && (y4 == b_y0) && (x3 == x1) && (y3 == b_y1)) {
        exitg1 = 1;
      } else {
        x3 = x4;
        y3 = y4;
        if (muDoubleScalarIsNaN(s + 4.0)) {
          s = rtNaN;
        } else {
          s = muDoubleScalarRem(s + 4.0, 8.0);
        }
      }
    } while (exitg1 == 0);
    if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &lo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    x4_tmp = (int32_T)n;
    for (i = 0; i < 2; i++) {
      for (i4 = 0; i4 < x4_tmp; i4++) {
        P_data[i4 + (int32_T)n * i] = P_data[i4 + P->size[0] * i];
      }
    }
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = (int32_T)n;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &og_emlrtRTEI);
  }
  emxFree_real_T(sp, &b_P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void trazar_contorno(const emlrtStack *sp, const emxArray_boolean_T *m,
                     real_T x0, real_T b_y0, emxArray_real_T *P)
{
  static const int8_T b_iv[8] = {1, 1, 0, -1, -1, -1, 0, 1};
  static const int8_T b_iv1[8] = {0, -1, -1, -1, 0, 1, 1, 1};
  emlrtStack b_st;
  emlrtStack st;
  emxArray_real_T *b_P;
  real_T b_y1;
  real_T s;
  real_T x1;
  real_T *P_data;
  real_T *b_P_data;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T x4_tmp;
  uint32_T cap;
  uint32_T n;
  const boolean_T *m_data;
  boolean_T guard1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Sigue un borde como cv2.findContours (icvFetchContour,
   * imgproc/src/contours.cpp): */
  /*  mismo punto inicial, mismo sentido y mismos puntos. */
  /*  m: mascara logica CON un pixel de ceros alrededor. (x0, y0): pixel inicial
   * en m (desde 1): */
  /*    borde externo -> primer pixel de la figura en orden de lectura; */
  /*    borde de hueco -> el pixel de la figura justo a la izquierda del primer
   * pixel del hueco. */
  /*  simple = true: solo los puntos donde cambia la direccion
   * (CHAIN_APPROX_SIMPLE). */
  /*  P: puntos [x y] en coordenadas de la imagen original de OpenCV (desde 0).
   */
  /*  codigos de cadena 0..7 (icvCodeDeltas) */
  cap = 1024U;
  x4_tmp = P->size[0] * P->size[1];
  P->size[0] = 1024;
  P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, P, x4_tmp, &kg_emlrtRTEI);
  P_data = P->data;
  for (i = 0; i < 2048; i++) {
    P_data[i] = 0.0;
  }
  n = 0U;
  s = 4.0;
  do {
    if (muDoubleScalarIsNaN(s - 1.0)) {
      s = rtNaN;
    } else {
      s = muDoubleScalarRem(s - 1.0, 8.0);
      if (s == 0.0) {
        s = 0.0;
      } else if (s < 0.0) {
        s = 7.0;
      }
    }
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &h_emlrtDCI, (emlrtConstCTX)sp);
    }
    x1 = x0 + (real_T)b_iv[(int32_T)(s + 1.0) - 1];
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &i_emlrtDCI, (emlrtConstCTX)sp);
    }
    b_y1 = b_y0 + (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
    i1 = m->size[0];
    if (b_y1 != (int32_T)muDoubleScalarFloor(b_y1)) {
      emlrtIntegerCheckR2012b(b_y1, &j_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)b_y1 < 1) || ((int32_T)b_y1 > m->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)b_y1, 1, m->size[0], &mo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    i2 = m->size[1];
    if (x1 != (int32_T)muDoubleScalarFloor(x1)) {
      emlrtIntegerCheckR2012b(x1, &k_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &no_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  } while (!(m_data[((int32_T)b_y1 + m->size[0] * ((int32_T)x1 - 1)) - 1] ||
             (s == 4.0)));
  emxInit_real_T(sp, &b_P, 2, &mg_emlrtRTEI, true);
  guard1 = false;
  if (s == 4.0) {
    if (((int32_T)b_y1 < 1) || ((int32_T)b_y1 > m->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)b_y1, 1, m->size[0], &oo_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (((int32_T)x1 < 1) || ((int32_T)x1 > m->size[1])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)x1, 1, m->size[1], &po_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (!m_data[((int32_T)b_y1 + m->size[0] * ((int32_T)x1 - 1)) - 1]) {
      /*  un solo pixel */
      x4_tmp = P->size[0] * P->size[1];
      P->size[0] = 1;
      P->size[1] = 2;
      emxEnsureCapacity_real_T(sp, P, x4_tmp, &lg_emlrtRTEI);
      P_data = P->data;
      P_data[0] = x0 - 2.0;
      P_data[1] = b_y0 - 2.0;
    } else {
      guard1 = true;
    }
  } else {
    guard1 = true;
  }
  if (guard1) {
    real_T prev_s;
    real_T px;
    real_T py;
    real_T x3;
    real_T y3;
    int32_T loop_ub;
    x3 = x0;
    y3 = b_y0;
    px = x0;
    py = b_y0;
    st.site = &vd_emlrtRSI;
    b_st.site = &ie_emlrtRSI;
    if (!all_in_integer_range(s)) {
      emlrtErrorWithMessageIdR2018a(&b_st, &p_emlrtRTEI,
                                    "MATLAB:bitAndXorOr:outOfRange",
                                    "MATLAB:bitAndXorOr:outOfRange", 0);
    }
    prev_s = (real_T)((uint64_T)s ^ 4UL);
    real_T x4;
    real_T y4;
    int32_T exitg1;
    boolean_T exitg2;
    do {
      exitg1 = 0;
      x4 = x3;
      y4 = y3;
      exitg2 = false;
      while (!exitg2 && (s < 15.0)) {
        s++;
        x4_tmp = (int32_T)muDoubleScalarRem(s, 8.0) + 1;
        if (x4_tmp > 8) {
          emlrtDynamicBoundsCheckR2012b(9, 1, 8, &qo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        x4 = x3 + (real_T)b_iv[x4_tmp - 1];
        y4 = y3 + (real_T)b_iv1[x4_tmp - 1];
        if (y4 != (int32_T)muDoubleScalarFloor(y4)) {
          emlrtIntegerCheckR2012b(y4, &l_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)y4 < 1) || ((int32_T)y4 > i1)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)y4, 1, i1, &ro_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (x4 != (int32_T)muDoubleScalarFloor(x4)) {
          emlrtIntegerCheckR2012b(x4, &m_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (((int32_T)x4 < 1) || ((int32_T)x4 > i2)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)x4, 1, i2, &so_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (m_data[((int32_T)y4 + m->size[0] * ((int32_T)x4 - 1)) - 1]) {
          exitg2 = true;
        }
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      if (!muDoubleScalarIsNaN(s)) {
        s = muDoubleScalarRem(s, 8.0);
      }
      if (s != prev_s) {
        if (n == cap) {
          loop_ub = P->size[0] + (int32_T)cap;
          x4_tmp = b_P->size[0] * b_P->size[1];
          b_P->size[0] = loop_ub;
          b_P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_P, x4_tmp, &mg_emlrtRTEI);
          b_P_data = b_P->data;
          x4_tmp = P->size[0];
          for (i = 0; i < 2; i++) {
            for (i3 = 0; i3 < x4_tmp; i3++) {
              b_P_data[i3 + b_P->size[0] * i] = P_data[i3 + P->size[0] * i];
            }
          }
          x4_tmp = (int32_T)cap;
          for (i = 0; i < 2; i++) {
            for (i3 = 0; i3 < x4_tmp; i3++) {
              b_P_data[(i3 + P->size[0]) + b_P->size[0] * i] = 0.0;
            }
          }
          x4_tmp = P->size[0] * P->size[1];
          P->size[0] = loop_ub;
          P->size[1] = 2;
          emxEnsureCapacity_real_T(sp, P, x4_tmp, &ng_emlrtRTEI);
          P_data = P->data;
          x4_tmp = b_P->size[0] << 1;
          for (i = 0; i < x4_tmp; i++) {
            P_data[i] = b_P_data[i];
          }
          cap <<= 1;
        }
        n++;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &vo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[(int32_T)n - 1] = px - 2.0;
        if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &wo_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        P_data[((int32_T)n + P->size[0]) - 1] = py - 2.0;
        prev_s = s;
      }
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &n_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &to_emlrtBCI, (emlrtConstCTX)sp);
      }
      px += (real_T)b_iv[(int32_T)(s + 1.0) - 1];
      if (s + 1.0 != (int32_T)(s + 1.0)) {
        emlrtIntegerCheckR2012b(s + 1.0, &o_emlrtDCI, (emlrtConstCTX)sp);
      }
      if ((int32_T)(s + 1.0) > 8) {
        emlrtDynamicBoundsCheckR2012b(9, 1, 8, &uo_emlrtBCI, (emlrtConstCTX)sp);
      }
      py += (real_T)b_iv1[(int32_T)(s + 1.0) - 1];
      if ((x4 == x0) && (y4 == b_y0) && (x3 == x1) && (y3 == b_y1)) {
        exitg1 = 1;
      } else {
        x3 = x4;
        y3 = y4;
        if (muDoubleScalarIsNaN(s + 4.0)) {
          s = rtNaN;
        } else {
          s = muDoubleScalarRem(s + 4.0, 8.0);
        }
      }
    } while (exitg1 == 0);
    if ((int32_T)n < 1) {
      loop_ub = 0;
    } else {
      if (((int32_T)n < 1) || ((int32_T)n > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)n, 1, P->size[0], &lo_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)n;
    }
    for (i = 0; i < 2; i++) {
      for (i3 = 0; i3 < loop_ub; i3++) {
        P_data[i3 + loop_ub * i] = P_data[i3 + P->size[0] * i];
      }
    }
    x4_tmp = P->size[0] * P->size[1];
    P->size[0] = loop_ub;
    P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, P, x4_tmp, &og_emlrtRTEI);
  }
  emxFree_real_T(sp, &b_P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (trazar_contorno.c) */
