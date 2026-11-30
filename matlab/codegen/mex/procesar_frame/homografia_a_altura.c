/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * homografia_a_altura.c
 *
 * Code generation for function 'homografia_a_altura'
 *
 */

/* Include files */
#include "homografia_a_altura.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "warning.h"
#include "mwmathutil.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo ki_emlrtRSI =
    {
        5,                     /* lineNo */
        "homografia_a_altura", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "homografia_a_altura.m" /* pathName */
};

static emlrtRSInfo li_emlrtRSI = {
    20,                /* lineNo */
    "mrdivide_helper", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "mrdivide_helper.m" /* pathName */
};

static emlrtRSInfo mi_emlrtRSI = {
    42,      /* lineNo */
    "mrdiv", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "mrdivide_helper.m" /* pathName */
};

/* Function Definitions */
void homografia_a_altura(const emlrtStack *sp, const real_T R[9],
                         const real_T t[3], const real_T K[9], real_T lado_mm,
                         real_T altura_mm, real_T lado_px, real_T Mh[9])
{
  __m128d b_r1;
  __m128d r;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack st;
  real_T H[9];
  real_T b_R[9];
  real_T a21;
  real_T d;
  real_T d1;
  real_T d2;
  real_T d3;
  real_T s;
  int32_T Mh_tmp;
  int32_T i;
  int32_T r1;
  int32_T r2;
  int32_T r3;
  int32_T rtemp;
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
  /*  Homografia imagen -> plano rectificado del plano que esta a altura_mm
   * sobre el tablero. */
  _mm_storeu_pd(&b_R[0], _mm_loadu_pd(&R[0]));
  _mm_storeu_pd(&b_R[3], _mm_loadu_pd(&R[3]));
  _mm_storeu_pd(&b_R[6], _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&R[6]),
                                               _mm_set1_pd(-altura_mm)),
                                    _mm_loadu_pd(&t[0])));
  b_R[2] = R[2];
  b_R[5] = R[5];
  b_R[8] = R[8] * -altura_mm + t[2];
  memset(&H[0], 0, 9U * sizeof(real_T));
  for (i = 0; i < 3; i++) {
    s = b_R[3 * i];
    r = _mm_loadu_pd(&H[3 * i]);
    _mm_storeu_pd(&H[3 * i], _mm_add_pd(r, _mm_mul_pd(_mm_loadu_pd(&K[0]),
                                                      _mm_set1_pd(s))));
    rtemp = 3 * i + 2;
    H[rtemp] += K[2] * s;
    s = b_R[3 * i + 1];
    r = _mm_loadu_pd(&H[3 * i]);
    _mm_storeu_pd(&H[3 * i], _mm_add_pd(r, _mm_mul_pd(_mm_loadu_pd(&K[3]),
                                                      _mm_set1_pd(s))));
    H[rtemp] += K[5] * s;
    s = b_R[rtemp];
    r = _mm_loadu_pd(&H[3 * i]);
    _mm_storeu_pd(&H[3 * i], _mm_add_pd(r, _mm_mul_pd(_mm_loadu_pd(&K[6]),
                                                      _mm_set1_pd(s))));
    H[rtemp] += K[8] * s;
  }
  s = (lado_px - 1.0) / lado_mm;
  st.site = &ki_emlrtRSI;
  memset(&b_R[0], 0, 9U * sizeof(real_T));
  b_R[0] = s;
  b_R[4] = s;
  b_R[8] = 1.0;
  b_st.site = &li_emlrtRSI;
  c_st.site = &mi_emlrtRSI;
  d_st.site = &ng_emlrtRSI;
  r1 = 0;
  r2 = 1;
  r3 = 2;
  s = muDoubleScalarAbs(H[0]);
  a21 = muDoubleScalarAbs(H[1]);
  if (a21 > s) {
    s = a21;
    r1 = 1;
    r2 = 0;
  }
  if (muDoubleScalarAbs(H[2]) > s) {
    r1 = 2;
    r2 = 1;
    r3 = 0;
  }
  H[r2] /= H[r1];
  H[r3] /= H[r1];
  H[r2 + 3] -= H[r2] * H[r1 + 3];
  H[r3 + 3] -= H[r3] * H[r1 + 3];
  H[r2 + 6] -= H[r2] * H[r1 + 6];
  H[r3 + 6] -= H[r3] * H[r1 + 6];
  if (muDoubleScalarAbs(H[r3 + 3]) > muDoubleScalarAbs(H[r2 + 3])) {
    rtemp = r2;
    r2 = r3;
    r3 = rtemp;
  }
  H[r3 + 3] /= H[r2 + 3];
  H[r3 + 6] -= H[r3 + 3] * H[r2 + 6];
  if ((H[r1] == 0.0) || (H[r2 + 3] == 0.0) || (H[r3 + 6] == 0.0)) {
    e_st.site = &og_emlrtRSI;
    if (!emlrtSetWarningFlag(&e_st)) {
      f_st.site = &lg_emlrtRSI;
      b_warning(&f_st);
    }
  }
  r = _mm_loadu_pd(&b_R[0]);
  _mm_storeu_pd(&Mh[3 * r1], _mm_div_pd(r, _mm_set1_pd(H[r1])));
  r = _mm_loadu_pd(&Mh[3 * r1]);
  b_r1 = _mm_loadu_pd(&b_R[3]);
  s = H[r1 + 3];
  _mm_storeu_pd(&Mh[3 * r2], _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(s))));
  r = _mm_loadu_pd(&Mh[3 * r1]);
  b_r1 = _mm_loadu_pd(&b_R[6]);
  a21 = H[r1 + 6];
  _mm_storeu_pd(&Mh[3 * r3], _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(a21))));
  r = _mm_loadu_pd(&Mh[3 * r2]);
  d = H[r2 + 3];
  _mm_storeu_pd(&Mh[3 * r2], _mm_div_pd(r, _mm_set1_pd(d)));
  r = _mm_loadu_pd(&Mh[3 * r2]);
  b_r1 = _mm_loadu_pd(&Mh[3 * r3]);
  d1 = H[r2 + 6];
  _mm_storeu_pd(&Mh[3 * r3], _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(d1))));
  r = _mm_loadu_pd(&Mh[3 * r3]);
  d2 = H[r3 + 6];
  _mm_storeu_pd(&Mh[3 * r3], _mm_div_pd(r, _mm_set1_pd(d2)));
  r = _mm_loadu_pd(&Mh[3 * r3]);
  b_r1 = _mm_loadu_pd(&Mh[3 * r2]);
  d3 = H[r3 + 3];
  _mm_storeu_pd(&Mh[3 * r2], _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(d3))));
  r = _mm_loadu_pd(&Mh[3 * r3]);
  b_r1 = _mm_loadu_pd(&Mh[3 * r1]);
  _mm_storeu_pd(&Mh[3 * r1],
                _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(H[r3]))));
  r = _mm_loadu_pd(&Mh[3 * r2]);
  b_r1 = _mm_loadu_pd(&Mh[3 * r1]);
  _mm_storeu_pd(&Mh[3 * r1],
                _mm_sub_pd(b_r1, _mm_mul_pd(r, _mm_set1_pd(H[r2]))));
  Mh_tmp = 3 * r1 + 2;
  Mh[Mh_tmp] = 0.0 / H[r1];
  rtemp = 3 * r2 + 2;
  Mh[rtemp] = 0.0 - Mh[Mh_tmp] * s;
  r1 = 3 * r3 + 2;
  Mh[r1] = 1.0 - Mh[Mh_tmp] * a21;
  Mh[rtemp] /= d;
  Mh[r1] -= Mh[rtemp] * d1;
  Mh[r1] /= d2;
  Mh[rtemp] -= Mh[r1] * d3;
  Mh[Mh_tmp] -= Mh[r1] * H[r3];
  Mh[Mh_tmp] -= Mh[rtemp] * H[r2];
}

/* End of code generation (homografia_a_altura.c) */
