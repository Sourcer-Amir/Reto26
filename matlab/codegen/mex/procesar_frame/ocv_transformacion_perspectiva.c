/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_transformacion_perspectiva.c
 *
 * Code generation for function 'ocv_transformacion_perspectiva'
 *
 */

/* Include files */
#include "ocv_transformacion_perspectiva.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "warning.h"
#include "mwmathutil.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo mf_emlrtRSI = {
    10,                               /* lineNo */
    "ocv_transformacion_perspectiva", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
    "ocv_transformacion_perspectiva.m" /* pathName */
};

/* Function Definitions */
void ocv_transformacion_perspectiva(const emlrtStack *sp, const real_T src[8],
                                    const real_T dst[8], real_T M[9])
{
  __m128d r;
  __m128d r1;
  __m128d r2;
  __m128d r3;
  __m128d r4;
  __m128d r5;
  __m128d r6;
  __m128d r7;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack h_st;
  emlrtStack i_st;
  emlrtStack j_st;
  emlrtStack k_st;
  emlrtStack l_st;
  emlrtStack m_st;
  emlrtStack n_st;
  emlrtStack st;
  real_T A[64];
  real_T b[8];
  real_T smax;
  int32_T b_k;
  int32_T info;
  int32_T j;
  int32_T jA;
  int32_T k;
  int8_T ipiv[8];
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
  j_st.prev = &i_st;
  j_st.tls = i_st.tls;
  k_st.prev = &j_st;
  k_st.tls = j_st.tls;
  l_st.prev = &k_st;
  l_st.tls = k_st.tls;
  m_st.prev = &l_st;
  m_st.tls = l_st.tls;
  n_st.prev = &m_st;
  n_st.tls = m_st.tls;
  /*  cv2.getPerspectiveTransform: homografia 3x3 que lleva 4 puntos src a 4
   * puntos dst (filas [x y]). */
  memset(&A[0], 0, 64U * sizeof(real_T));
  memset(&b[0], 0, 8U * sizeof(real_T));
  r = _mm_loadu_pd(&src[0]);
  _mm_storeu_pd(&A[0], r);
  r1 = _mm_loadu_pd(&src[4]);
  _mm_storeu_pd(&A[8], r1);
  r2 = _mm_set1_pd(1.0);
  _mm_storeu_pd(&A[16], r2);
  r3 = _mm_set1_pd(0.0);
  _mm_storeu_pd(&A[24], r3);
  _mm_storeu_pd(&A[32], r3);
  _mm_storeu_pd(&A[40], r3);
  r4 = _mm_loadu_pd(&dst[0]);
  r5 = _mm_set1_pd(-1.0);
  r6 = _mm_mul_pd(r, r5);
  _mm_storeu_pd(&A[48], _mm_mul_pd(r6, r4));
  r7 = _mm_mul_pd(r1, r5);
  _mm_storeu_pd(&A[56], _mm_mul_pd(r7, r4));
  _mm_storeu_pd(&A[4], r3);
  _mm_storeu_pd(&A[12], r3);
  _mm_storeu_pd(&A[20], r3);
  _mm_storeu_pd(&A[28], r);
  _mm_storeu_pd(&A[36], r1);
  _mm_storeu_pd(&A[44], r2);
  r = _mm_loadu_pd(&dst[4]);
  _mm_storeu_pd(&A[52], _mm_mul_pd(r6, r));
  _mm_storeu_pd(&A[60], _mm_mul_pd(r7, r));
  _mm_storeu_pd(&b[0], r4);
  _mm_storeu_pd(&b[4], r);
  r = _mm_loadu_pd(&src[2]);
  _mm_storeu_pd(&A[2], r);
  r1 = _mm_loadu_pd(&src[6]);
  _mm_storeu_pd(&A[10], r1);
  _mm_storeu_pd(&A[18], r2);
  _mm_storeu_pd(&A[26], r3);
  _mm_storeu_pd(&A[34], r3);
  _mm_storeu_pd(&A[42], r3);
  r4 = _mm_loadu_pd(&dst[2]);
  r7 = _mm_mul_pd(r, r5);
  _mm_storeu_pd(&A[50], _mm_mul_pd(r7, r4));
  r6 = _mm_mul_pd(r1, r5);
  _mm_storeu_pd(&A[58], _mm_mul_pd(r6, r4));
  _mm_storeu_pd(&A[6], r3);
  _mm_storeu_pd(&A[14], r3);
  _mm_storeu_pd(&A[22], r3);
  _mm_storeu_pd(&A[30], r);
  _mm_storeu_pd(&A[38], r1);
  _mm_storeu_pd(&A[46], r2);
  r = _mm_loadu_pd(&dst[6]);
  _mm_storeu_pd(&A[54], _mm_mul_pd(r7, r));
  _mm_storeu_pd(&A[62], _mm_mul_pd(r6, r));
  _mm_storeu_pd(&b[2], r4);
  _mm_storeu_pd(&b[6], r);
  st.site = &mf_emlrtRSI;
  b_st.site = &nf_emlrtRSI;
  c_st.site = &of_emlrtRSI;
  d_st.site = &pf_emlrtRSI;
  e_st.site = &qf_emlrtRSI;
  f_st.site = &sf_emlrtRSI;
  g_st.site = &tf_emlrtRSI;
  h_st.site = &vf_emlrtRSI;
  for (k = 0; k < 8; k++) {
    ipiv[k] = (int8_T)(k + 1);
  }
  info = 0;
  for (j = 0; j < 7; j++) {
    int32_T a;
    int32_T b_b;
    int32_T jj;
    int32_T mmj;
    mmj = 6 - j;
    b_b = j * 9;
    jj = j * 9;
    jA = 9 - j;
    i_st.site = &wf_emlrtRSI;
    j_st.site = &ag_emlrtRSI;
    a = 0;
    smax = muDoubleScalarAbs(A[jj]);
    k_st.site = &bg_emlrtRSI;
    for (b_k = 2; b_k < jA; b_k++) {
      real_T s;
      s = muDoubleScalarAbs(A[(b_b + b_k) - 1]);
      if (s > smax) {
        a = b_k - 1;
        smax = s;
      }
    }
    if (A[jj + a] != 0.0) {
      if (a != 0) {
        a += j;
        ipiv[j] = (int8_T)(a + 1);
        for (k = 0; k < 8; k++) {
          int32_T temp_tmp;
          jA = k << 3;
          temp_tmp = j + jA;
          smax = A[temp_tmp];
          jA += a;
          A[temp_tmp] = A[jA];
          A[jA] = smax;
        }
      }
      jA = (jj - j) + 8;
      i_st.site = &xf_emlrtRSI;
      for (k = b_b + 2; k <= jA; k++) {
        A[k - 1] /= A[jj];
      }
    } else {
      info = j + 1;
    }
    i_st.site = &yf_emlrtRSI;
    j_st.site = &cg_emlrtRSI;
    k_st.site = &dg_emlrtRSI;
    l_st.site = &eg_emlrtRSI;
    jA = jj + 10;
    m_st.site = &fg_emlrtRSI;
    m_st.site = &fg_emlrtRSI;
    for (k = 0; k <= mmj; k++) {
      smax = A[(b_b + (k << 3)) + 8];
      if (smax != 0.0) {
        a = (jA - j) + 6;
        m_st.site = &gg_emlrtRSI;
        if ((jA <= a) && (a > 2147483646)) {
          n_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&n_st);
        }
        for (b_k = jA; b_k <= a; b_k++) {
          A[b_k - 1] += A[((jj + b_k) - jA) + 1] * -smax;
        }
      }
      jA += 8;
    }
  }
  if ((info == 0) && !(A[63] != 0.0)) {
    info = 8;
  }
  g_st.site = &uf_emlrtRSI;
  h_st.site = &hg_emlrtRSI;
  for (k = 0; k < 7; k++) {
    int8_T i;
    i = ipiv[k];
    if (i != k + 1) {
      smax = b[k];
      b[k] = b[i - 1];
      b[i - 1] = smax;
    }
  }
  for (k = 0; k < 8; k++) {
    jA = k << 3;
    if (b[k] != 0.0) {
      for (b_k = k + 2; b_k < 9; b_k++) {
        b[b_k - 1] -= b[k] * A[(b_k + jA) - 1];
      }
    }
  }
  i_st.site = &ig_emlrtRSI;
  j_st.site = &jg_emlrtRSI;
  for (k = 7; k >= 0; k--) {
    jA = k << 3;
    smax = b[k];
    if (smax != 0.0) {
      smax /= A[k + jA];
      b[k] = smax;
      k_st.site = &kg_emlrtRSI;
      k_st.site = &kg_emlrtRSI;
      for (b_k = 0; b_k < k; b_k++) {
        b[b_k] -= b[k] * A[b_k + jA];
      }
    }
  }
  if (info > 0) {
    e_st.site = &rf_emlrtRSI;
    if (!emlrtSetWarningFlag(&e_st)) {
      f_st.site = &lg_emlrtRSI;
      b_warning(&f_st);
    }
  }
  M[0] = b[0];
  M[1] = b[3];
  M[3] = b[1];
  M[4] = b[4];
  M[6] = b[2];
  M[7] = b[5];
  M[2] = b[6];
  M[5] = b[7];
  M[8] = 1.0;
}

/* End of code generation (ocv_transformacion_perspectiva.c) */
