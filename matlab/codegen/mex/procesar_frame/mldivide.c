/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * mldivide.c
 *
 * Code generation for function 'mldivide'
 *
 */

/* Include files */
#include "mldivide.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "warning.h"
#include "mwmathutil.h"
#include <string.h>

/* Function Definitions */
void b_mldivide(const emlrtStack *sp, const real_T A[36], real_T B[6])
{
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
  emlrtStack st;
  real_T b_A[36];
  real_T smax;
  int32_T b_k;
  int32_T info;
  int32_T j;
  int32_T jA;
  int32_T k;
  int8_T ipiv[6];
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
  st.site = &nf_emlrtRSI;
  b_st.site = &of_emlrtRSI;
  c_st.site = &pf_emlrtRSI;
  d_st.site = &qf_emlrtRSI;
  e_st.site = &sf_emlrtRSI;
  f_st.site = &tf_emlrtRSI;
  memcpy(&b_A[0], &A[0], 36U * sizeof(real_T));
  g_st.site = &vf_emlrtRSI;
  for (k = 0; k < 6; k++) {
    ipiv[k] = (int8_T)(k + 1);
  }
  info = 0;
  for (j = 0; j < 5; j++) {
    int32_T a;
    int32_T b;
    int32_T jj;
    int32_T mmj;
    mmj = 4 - j;
    b = j * 7;
    jj = j * 7;
    jA = 7 - j;
    h_st.site = &wf_emlrtRSI;
    i_st.site = &ag_emlrtRSI;
    a = 0;
    smax = muDoubleScalarAbs(b_A[jj]);
    j_st.site = &bg_emlrtRSI;
    for (b_k = 2; b_k < jA; b_k++) {
      real_T s;
      s = muDoubleScalarAbs(b_A[(b + b_k) - 1]);
      if (s > smax) {
        a = b_k - 1;
        smax = s;
      }
    }
    if (b_A[jj + a] != 0.0) {
      if (a != 0) {
        jA = j + a;
        ipiv[j] = (int8_T)(jA + 1);
        for (k = 0; k < 6; k++) {
          int32_T A_tmp;
          a = j + k * 6;
          smax = b_A[a];
          A_tmp = jA + k * 6;
          b_A[a] = b_A[A_tmp];
          b_A[A_tmp] = smax;
        }
      }
      jA = (jj - j) + 6;
      h_st.site = &xf_emlrtRSI;
      for (k = b + 2; k <= jA; k++) {
        b_A[k - 1] /= b_A[jj];
      }
    } else {
      info = j + 1;
    }
    h_st.site = &yf_emlrtRSI;
    i_st.site = &cg_emlrtRSI;
    j_st.site = &dg_emlrtRSI;
    k_st.site = &eg_emlrtRSI;
    jA = jj + 8;
    l_st.site = &fg_emlrtRSI;
    l_st.site = &fg_emlrtRSI;
    for (b_k = 0; b_k <= mmj; b_k++) {
      smax = b_A[(b + b_k * 6) + 6];
      if (smax != 0.0) {
        a = (jA - j) + 4;
        l_st.site = &gg_emlrtRSI;
        if ((jA <= a) && (a > 2147483646)) {
          m_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&m_st);
        }
        for (k = jA; k <= a; k++) {
          b_A[k - 1] += b_A[((jj + k) - jA) + 1] * -smax;
        }
      }
      jA += 6;
    }
  }
  if ((info == 0) && !(b_A[35] != 0.0)) {
    info = 6;
  }
  f_st.site = &uf_emlrtRSI;
  g_st.site = &hg_emlrtRSI;
  for (k = 0; k < 5; k++) {
    int8_T i;
    i = ipiv[k];
    if (i != k + 1) {
      smax = B[k];
      B[k] = B[i - 1];
      B[i - 1] = smax;
    }
  }
  for (k = 0; k < 6; k++) {
    jA = 6 * k;
    if (B[k] != 0.0) {
      for (b_k = k + 2; b_k < 7; b_k++) {
        B[b_k - 1] -= B[k] * b_A[(b_k + jA) - 1];
      }
    }
  }
  h_st.site = &ig_emlrtRSI;
  i_st.site = &jg_emlrtRSI;
  for (k = 5; k >= 0; k--) {
    jA = 6 * k;
    smax = B[k];
    if (smax != 0.0) {
      smax /= b_A[k + jA];
      B[k] = smax;
      j_st.site = &kg_emlrtRSI;
      j_st.site = &kg_emlrtRSI;
      for (b_k = 0; b_k < k; b_k++) {
        B[b_k] -= B[k] * b_A[b_k + jA];
      }
    }
  }
  if (info > 0) {
    d_st.site = &rf_emlrtRSI;
    if (!emlrtSetWarningFlag(&d_st)) {
      e_st.site = &lg_emlrtRSI;
      b_warning(&e_st);
    }
  }
}

void mldivide(const emlrtStack *sp, const real_T A[9], const real_T B[12],
              real_T Y[12])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  real_T b_A[9];
  real_T a21;
  real_T d;
  real_T d1;
  real_T d2;
  real_T d3;
  real_T d4;
  real_T d5;
  real_T d6;
  real_T maxval;
  int32_T r1;
  int32_T r2;
  int32_T r3;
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
  st.site = &nf_emlrtRSI;
  b_st.site = &of_emlrtRSI;
  c_st.site = &ng_emlrtRSI;
  memcpy(&b_A[0], &A[0], 9U * sizeof(real_T));
  r1 = 0;
  r2 = 1;
  r3 = 2;
  maxval = muDoubleScalarAbs(A[0]);
  a21 = muDoubleScalarAbs(A[1]);
  if (a21 > maxval) {
    maxval = a21;
    r1 = 1;
    r2 = 0;
  }
  if (muDoubleScalarAbs(A[2]) > maxval) {
    r1 = 2;
    r2 = 1;
    r3 = 0;
  }
  b_A[r2] = A[r2] / A[r1];
  b_A[r3] /= b_A[r1];
  b_A[r2 + 3] -= b_A[r2] * b_A[r1 + 3];
  b_A[r3 + 3] -= b_A[r3] * b_A[r1 + 3];
  b_A[r2 + 6] -= b_A[r2] * b_A[r1 + 6];
  b_A[r3 + 6] -= b_A[r3] * b_A[r1 + 6];
  if (muDoubleScalarAbs(b_A[r3 + 3]) > muDoubleScalarAbs(b_A[r2 + 3])) {
    int32_T rtemp;
    rtemp = r2;
    r2 = r3;
    r3 = rtemp;
  }
  b_A[r3 + 3] /= b_A[r2 + 3];
  b_A[r3 + 6] -= b_A[r3 + 3] * b_A[r2 + 6];
  if ((b_A[r1] == 0.0) || (b_A[r2 + 3] == 0.0) || (b_A[r3 + 6] == 0.0)) {
    d_st.site = &og_emlrtRSI;
    if (!emlrtSetWarningFlag(&d_st)) {
      e_st.site = &lg_emlrtRSI;
      b_warning(&e_st);
    }
  }
  maxval = B[r1];
  a21 = B[r2] - maxval * b_A[r2];
  d = b_A[r3 + 3];
  d1 = b_A[r3 + 6];
  d2 = ((B[r3] - maxval * b_A[r3]) - a21 * d) / d1;
  Y[2] = d2;
  d3 = b_A[r1 + 6];
  maxval -= d2 * d3;
  d4 = b_A[r2 + 6];
  a21 -= d2 * d4;
  d5 = b_A[r2 + 3];
  a21 /= d5;
  Y[1] = a21;
  d6 = b_A[r1 + 3];
  maxval -= a21 * d6;
  maxval /= b_A[r1];
  Y[0] = maxval;
  maxval = B[r1 + 3];
  a21 = B[r2 + 3] - maxval * b_A[r2];
  d2 = ((B[r3 + 3] - maxval * b_A[r3]) - a21 * d) / d1;
  Y[5] = d2;
  maxval -= d2 * d3;
  a21 -= d2 * d4;
  a21 /= d5;
  Y[4] = a21;
  maxval -= a21 * d6;
  maxval /= b_A[r1];
  Y[3] = maxval;
  maxval = B[r1 + 6];
  a21 = B[r2 + 6] - maxval * b_A[r2];
  d2 = ((B[r3 + 6] - maxval * b_A[r3]) - a21 * d) / d1;
  Y[8] = d2;
  maxval -= d2 * d3;
  a21 -= d2 * d4;
  a21 /= d5;
  Y[7] = a21;
  maxval -= a21 * d6;
  maxval /= b_A[r1];
  Y[6] = maxval;
  maxval = B[r1 + 9];
  a21 = B[r2 + 9] - maxval * b_A[r2];
  d2 = ((B[r3 + 9] - maxval * b_A[r3]) - a21 * d) / d1;
  Y[11] = d2;
  maxval -= d2 * d3;
  a21 -= d2 * d4;
  a21 /= d5;
  Y[10] = a21;
  maxval -= a21 * d6;
  maxval /= b_A[r1];
  Y[9] = maxval;
}

/* End of code generation (mldivide.c) */
