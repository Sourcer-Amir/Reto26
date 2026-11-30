/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * svd.c
 *
 * Code generation for function 'svd'
 *
 */

/* Include files */
#include "svd.h"
#include "rt_nonfinite.h"
#include "xaxpy.h"
#include "xdotc.h"
#include "xnrm2.h"
#include "xrot.h"
#include "xscal.h"
#include "xswap.h"
#include "xzlangeM.h"
#include "xzlascl.h"
#include "blas.h"
#include "mwmathutil.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo ah_emlrtRSI = {
    52,    /* lineNo */
    "svd", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/svd.m" /* pathName
                                                                       */
};

static emlrtRSInfo bh_emlrtRSI = {
    107,          /* lineNo */
    "callLAPACK", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/svd.m" /* pathName
                                                                       */
};

static emlrtRSInfo ch_emlrtRSI =
    {
        34,       /* lineNo */
        "xgesvd", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+lapack/"
        "xgesvd.m" /* pathName */
};

static emlrtRTEInfo q_emlrtRTEI = {
    293,      /* lineNo */
    13,       /* colNo */
    "xzsvdc", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+reflapack/"
    "xzsvdc.m" /* pName */
};

/* Function Definitions */
void svd(const emlrtStack *sp, const real_T A[9], real_T U[9], real_T s[3],
         real_T V[9])
{
  __m128d r;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  real_T b_A[9];
  real_T e[3];
  real_T work[3];
  real_T anrm;
  real_T b;
  real_T cscale;
  real_T f;
  real_T nrm;
  real_T rt;
  real_T scale;
  real_T snorm;
  real_T sqds;
  int32_T iter;
  int32_T jj;
  int32_T m;
  int32_T q;
  int32_T qjj;
  int32_T qp1;
  int32_T qq;
  int32_T qq_tmp;
  int32_T qs;
  boolean_T doscale;
  boolean_T exitg1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  st.site = &ah_emlrtRSI;
  memcpy(&b_A[0], &A[0], 9U * sizeof(real_T));
  b_st.site = &bh_emlrtRSI;
  c_st.site = &ch_emlrtRSI;
  s[0] = 0.0;
  e[0] = 0.0;
  work[0] = 0.0;
  s[1] = 0.0;
  e[1] = 0.0;
  work[1] = 0.0;
  s[2] = 0.0;
  e[2] = 0.0;
  work[2] = 0.0;
  memset(&U[0], 0, 9U * sizeof(real_T));
  memset(&V[0], 0, 9U * sizeof(real_T));
  doscale = false;
  anrm = xzlangeM(A);
  cscale = anrm;
  if ((anrm > 0.0) && (anrm < 6.717876107567089E-139)) {
    doscale = true;
    cscale = 6.717876107567089E-139;
    b_xzlascl(anrm, cscale, b_A);
  } else if (anrm > 1.488565707357403E+138) {
    doscale = true;
    cscale = 1.488565707357403E+138;
    b_xzlascl(anrm, cscale, b_A);
  }
  for (q = 0; q < 2; q++) {
    boolean_T apply_transform;
    qp1 = q + 2;
    qq_tmp = q + 3 * q;
    qq = qq_tmp + 1;
    apply_transform = false;
    nrm = xnrm2(3 - q, b_A, qq_tmp + 1);
    if (nrm > 0.0) {
      apply_transform = true;
      if (b_A[qq_tmp] < 0.0) {
        nrm = -nrm;
      }
      s[q] = nrm;
      if (muDoubleScalarAbs(nrm) >= 1.0020841800044864E-292) {
        xscal(3 - q, 1.0 / nrm, b_A, qq_tmp + 1);
      } else {
        qjj = (qq_tmp - q) + 3;
        qs = ((((qjj - qq_tmp) / 2) << 1) + qq_tmp) + 1;
        iter = qs - 2;
        for (jj = qq; jj <= iter; jj += 2) {
          r = _mm_loadu_pd(&b_A[jj - 1]);
          _mm_storeu_pd(&b_A[jj - 1], _mm_div_pd(r, _mm_set1_pd(s[q])));
        }
        for (jj = qs; jj <= qjj; jj++) {
          b_A[jj - 1] /= s[q];
        }
      }
      b_A[qq_tmp]++;
      s[q] = -s[q];
    } else {
      s[q] = 0.0;
    }
    for (jj = qp1; jj < 4; jj++) {
      qjj = q + 3 * (jj - 1);
      if (apply_transform) {
        nrm = xdotc(3 - q, b_A, qq_tmp + 1, b_A, qjj + 1);
        nrm = -(nrm / b_A[qq_tmp]);
        xaxpy(3 - q, nrm, qq_tmp + 1, b_A, qjj + 1);
      }
      e[jj - 1] = b_A[qjj];
    }
    for (jj = q + 1; jj < 4; jj++) {
      qjj = (jj + 3 * q) - 1;
      U[qjj] = b_A[qjj];
    }
    if (q <= 0) {
      nrm = b_xnrm2(e);
      if (nrm == 0.0) {
        e[0] = 0.0;
      } else {
        if (e[1] < 0.0) {
          e[0] = -nrm;
        } else {
          e[0] = nrm;
        }
        nrm = e[0];
        if (muDoubleScalarAbs(e[0]) >= 1.0020841800044864E-292) {
          d_xscal(1.0 / e[0], e);
        } else {
          for (jj = qp1; jj <= 2; jj += 2) {
            r = _mm_loadu_pd(&e[1]);
            _mm_storeu_pd(&e[1], _mm_div_pd(r, _mm_set1_pd(nrm)));
          }
        }
        e[1]++;
        e[0] = -e[0];
        for (jj = qp1; jj < 4; jj++) {
          work[jj - 1] = 0.0;
        }
        for (jj = qp1; jj < 4; jj++) {
          b_xaxpy(e[jj - 1], b_A, 3 * (jj - 1) + 2, work);
        }
        for (jj = qp1; jj < 4; jj++) {
          c_xaxpy(-e[jj - 1] / e[1], work, b_A, 3 * (jj - 1) + 2);
        }
      }
      for (jj = qp1; jj < 4; jj++) {
        V[jj - 1] = e[jj - 1];
      }
    }
  }
  m = 2;
  s[2] = b_A[8];
  e[1] = b_A[7];
  e[2] = 0.0;
  U[6] = 0.0;
  U[7] = 0.0;
  U[8] = 1.0;
  for (q = 1; q >= 0; q--) {
    qq = q + 3 * q;
    if (s[q] != 0.0) {
      for (jj = q + 2; jj < 4; jj++) {
        qjj = (q + 3 * (jj - 1)) + 1;
        nrm = xdotc(3 - q, U, qq + 1, U, qjj);
        nrm = -(nrm / U[qq]);
        xaxpy(3 - q, nrm, qq + 1, U, qjj);
      }
      iter = q + 3;
      qjj = q + 1;
      for (jj = q + 1; jj <= qjj; jj += 2) {
        qs = (jj + 3 * q) - 1;
        r = _mm_loadu_pd(&U[qs]);
        _mm_storeu_pd(&U[qs], _mm_mul_pd(r, _mm_set1_pd(-1.0)));
      }
      for (jj = iter; jj < 4; jj++) {
        qjj = 3 * q + 2;
        U[qjj] = -U[qjj];
      }
      U[qq]++;
      if (q - 1 >= 0) {
        U[3 * q] = 0.0;
      }
    } else {
      U[3 * q] = 0.0;
      U[3 * q + 1] = 0.0;
      U[3 * q + 2] = 0.0;
      U[qq] = 1.0;
    }
  }
  for (jj = 2; jj >= 0; jj--) {
    if ((jj <= 0) && (e[0] != 0.0)) {
      nrm = xdotc(2, V, 2, V, 5);
      nrm = -(nrm / V[1]);
      xaxpy(2, nrm, 2, V, 5);
      nrm = xdotc(2, V, 2, V, 8);
      nrm = -(nrm / V[1]);
      xaxpy(2, nrm, 2, V, 8);
    }
    V[3 * jj] = 0.0;
    V[3 * jj + 1] = 0.0;
    V[3 * jj + 2] = 0.0;
    V[jj + 3 * jj] = 1.0;
  }
  if (s[0] != 0.0) {
    rt = muDoubleScalarAbs(s[0]);
    nrm = s[0] / rt;
    s[0] = rt;
    e[0] /= nrm;
    b_xscal(nrm, U, 1);
  }
  if (e[0] != 0.0) {
    rt = muDoubleScalarAbs(e[0]);
    nrm = rt / e[0];
    e[0] = rt;
    s[1] *= nrm;
    b_xscal(nrm, V, 4);
  }
  if (s[1] != 0.0) {
    rt = muDoubleScalarAbs(s[1]);
    nrm = s[1] / rt;
    s[1] = rt;
    e[1] = b_A[7] / nrm;
    b_xscal(nrm, U, 4);
  }
  if (e[1] != 0.0) {
    rt = muDoubleScalarAbs(e[1]);
    nrm = rt / e[1];
    e[1] = rt;
    s[2] = b_A[8] * nrm;
    b_xscal(nrm, V, 7);
  }
  if (s[2] != 0.0) {
    rt = muDoubleScalarAbs(s[2]);
    nrm = s[2] / rt;
    s[2] = rt;
    b_xscal(nrm, U, 7);
  }
  iter = 0;
  snorm = muDoubleScalarMax(muDoubleScalarMax(muDoubleScalarMax(s[0], e[0]),
                                              muDoubleScalarMax(s[1], e[1])),
                            muDoubleScalarMax(s[2], 0.0));
  exitg1 = false;
  while (!exitg1 && (m + 1 > 0)) {
    if (iter >= 75) {
      emlrtErrorWithMessageIdR2018a(&c_st, &q_emlrtRTEI,
                                    "Coder:MATLAB:svd_NoConvergence",
                                    "Coder:MATLAB:svd_NoConvergence", 0);
    } else {
      boolean_T exitg2;
      qq_tmp = m;
      exitg2 = false;
      while (!(exitg2 || (qq_tmp == 0))) {
        nrm = muDoubleScalarAbs(e[qq_tmp - 1]);
        if ((nrm <= 2.220446049250313E-16 * (muDoubleScalarAbs(s[qq_tmp - 1]) +
                                             muDoubleScalarAbs(s[qq_tmp]))) ||
            (nrm <= 1.0020841800044864E-292) ||
            ((iter > 20) && (nrm <= 2.220446049250313E-16 * snorm))) {
          e[qq_tmp - 1] = 0.0;
          exitg2 = true;
        } else {
          qq_tmp--;
        }
      }
      if (qq_tmp == m) {
        qjj = 4;
      } else {
        qs = m + 1;
        qjj = m + 1;
        exitg2 = false;
        while (!exitg2 && (qjj >= qq_tmp)) {
          qs = qjj;
          if (qjj == qq_tmp) {
            exitg2 = true;
          } else {
            nrm = 0.0;
            if (qjj < m + 1) {
              nrm = muDoubleScalarAbs(e[qjj - 1]);
            }
            if (qjj > qq_tmp + 1) {
              nrm += muDoubleScalarAbs(e[qjj - 2]);
            }
            rt = muDoubleScalarAbs(s[qjj - 1]);
            if ((rt <= 2.220446049250313E-16 * nrm) ||
                (rt <= 1.0020841800044864E-292)) {
              s[qjj - 1] = 0.0;
              exitg2 = true;
            } else {
              qjj--;
            }
          }
        }
        if (qs == qq_tmp) {
          qjj = 3;
        } else if (qs == m + 1) {
          qjj = 1;
        } else {
          qjj = 2;
          qq_tmp = qs;
        }
      }
      switch (qjj) {
      case 1:
        f = e[m - 1];
        e[m - 1] = 0.0;
        for (jj = m; jj >= qq_tmp + 1; jj--) {
          nrm = 0.0;
          rt = 0.0;
          drotg(&s[jj - 1], &f, &nrm, &rt);
          if (jj > qq_tmp + 1) {
            f = -rt * e[0];
            e[0] *= nrm;
          }
          xrot(V, 3 * (jj - 1) + 1, 3 * m + 1, nrm, rt);
        }
        break;
      case 2:
        f = e[qq_tmp - 1];
        e[qq_tmp - 1] = 0.0;
        for (jj = qq_tmp + 1; jj <= m + 1; jj++) {
          nrm = 0.0;
          rt = 0.0;
          drotg(&s[jj - 1], &f, &nrm, &rt);
          b = e[jj - 1];
          f = -rt * b;
          e[jj - 1] = b * nrm;
          xrot(U, 3 * (jj - 1) + 1, 3 * (qq_tmp - 1) + 1, nrm, rt);
        }
        break;
      case 3: {
        real_T sm;
        nrm = s[m - 1];
        rt = e[m - 1];
        scale = muDoubleScalarMax(
            muDoubleScalarMax(
                muDoubleScalarMax(muDoubleScalarMax(muDoubleScalarAbs(s[m]),
                                                    muDoubleScalarAbs(nrm)),
                                  muDoubleScalarAbs(rt)),
                muDoubleScalarAbs(s[qq_tmp])),
            muDoubleScalarAbs(e[qq_tmp]));
        sm = s[m] / scale;
        nrm /= scale;
        rt /= scale;
        sqds = s[qq_tmp] / scale;
        b = ((nrm + sm) * (nrm - sm) + rt * rt) / 2.0;
        nrm = sm * rt;
        nrm *= nrm;
        if ((b != 0.0) || (nrm != 0.0)) {
          rt = muDoubleScalarSqrt(b * b + nrm);
          if (b < 0.0) {
            rt = -rt;
          }
          rt = nrm / (b + rt);
        } else {
          rt = 0.0;
        }
        f = (sqds + sm) * (sqds - sm) + rt;
        nrm = sqds * (e[qq_tmp] / scale);
        for (jj = qq_tmp + 1; jj <= m; jj++) {
          b = 0.0;
          sqds = 0.0;
          drotg(&f, &nrm, &b, &sqds);
          if (jj > qq_tmp + 1) {
            e[0] = f;
          }
          nrm = e[jj - 1];
          rt = s[jj - 1];
          scale = b * rt + sqds * nrm;
          e[jj - 1] = b * nrm - sqds * rt;
          nrm = s[jj];
          rt = sqds * nrm;
          sm = nrm * b;
          qjj = 3 * (jj - 1) + 1;
          qs = 3 * jj + 1;
          xrot(V, qjj, qs, b, sqds);
          b = 0.0;
          sqds = 0.0;
          drotg(&scale, &rt, &b, &sqds);
          s[jj - 1] = scale;
          nrm = e[jj - 1];
          f = b * nrm + sqds * sm;
          sm = -sqds * nrm + b * sm;
          s[jj] = sm;
          nrm = sqds * e[jj];
          e[jj] *= b;
          xrot(U, qjj, qs, b, sqds);
        }
        e[m - 1] = f;
        iter++;
      } break;
      default:
        if (s[qq_tmp] < 0.0) {
          s[qq_tmp] = -s[qq_tmp];
          c_xscal(V, 3 * qq_tmp + 1);
        }
        qp1 = qq_tmp + 1;
        while ((qq_tmp + 1 < 3) && (s[qq_tmp] < s[qp1])) {
          rt = s[qq_tmp];
          s[qq_tmp] = s[qp1];
          s[qp1] = rt;
          qs = 3 * qq_tmp + 1;
          qjj = 3 * (qq_tmp + 1) + 1;
          xswap(V, qs, qjj);
          xswap(U, qs, qjj);
          qq_tmp = qp1;
          qp1++;
        }
        iter = 0;
        m--;
        break;
      }
    }
  }
  if (doscale) {
    xzlascl(cscale, anrm, s);
  }
}

/* End of code generation (svd.c) */
