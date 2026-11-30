/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * pose_camara.c
 *
 * Code generation for function 'pose_camara'
 *
 */

/* Include files */
#include "pose_camara.h"
#include "eml_int_forloop_overflow_error.h"
#include "mldivide.h"
#include "norm.h"
#include "ocv_transformacion_perspectiva.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "svd.h"
#include "mwmathutil.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo pg_emlrtRSI = {
    8,             /* lineNo */
    "pose_camara", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/pose_camara.m" /* pathName
                                                                        */
};

static emlrtRSInfo qg_emlrtRSI = {
    10,            /* lineNo */
    "pose_camara", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/pose_camara.m" /* pathName
                                                                        */
};

static emlrtRSInfo rg_emlrtRSI = {
    14,            /* lineNo */
    "pose_camara", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/pose_camara.m" /* pathName
                                                                        */
};

static emlrtRSInfo sg_emlrtRSI = {
    15,            /* lineNo */
    "pose_camara", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/pose_camara.m" /* pathName
                                                                        */
};

static emlrtRSInfo tg_emlrtRSI = {
    20,            /* lineNo */
    "pose_camara", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/pose_camara.m" /* pathName
                                                                        */
};

static emlrtRSInfo ug_emlrtRSI = {
    14,                                                            /* lineNo */
    "svd",                                                         /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/matfun/svd.m" /* pathName
                                                                    */
};

static emlrtRSInfo vg_emlrtRSI = {
    36,                                                            /* lineNo */
    "svd",                                                         /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/matfun/svd.m" /* pathName
                                                                    */
};

static emlrtRSInfo wg_emlrtRSI =
    {
        29,             /* lineNo */
        "anyNonFinite", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "anyNonFinite.m" /* pathName */
};

static emlrtRSInfo
    xg_emlrtRSI =
        {
            45,          /* lineNo */
            "vAllOrAny", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "vAllOrAny.m" /* pathName */
};

static emlrtRSInfo
    yg_emlrtRSI =
        {
            121,                  /* lineNo */
            "flatVectorAllOrAny", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "vAllOrAny.m" /* pathName */
};

static emlrtRSInfo ji_emlrtRSI = {
    21,                                                            /* lineNo */
    "det",                                                         /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/matfun/det.m" /* pathName
                                                                    */
};

/* Function Definitions */
boolean_T pose_camara(const emlrtStack *sp, const real_T esq[8], real_T lado_mm,
                      const real_T K[9], real_T R[9], real_T t[3])
{
  static const real_T b_y[36] = {
      1.0E-12, 0.0,     0.0, 0.0,     0.0, 0.0,     0.0, 1.0E-12, 0.0,
      0.0,     0.0,     0.0, 0.0,     0.0, 1.0E-12, 0.0, 0.0,     0.0,
      0.0,     0.0,     0.0, 1.0E-12, 0.0, 0.0,     0.0, 0.0,     0.0,
      0.0,     1.0E-12, 0.0, 0.0,     0.0, 0.0,     0.0, 0.0,     1.0E-12};
  __m128d r;
  __m128d r1;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack h_st;
  emlrtStack i_st;
  emlrtStack st;
  real_T J[48];
  real_T y_tmp[48];
  real_T X[12];
  real_T Y[12];
  real_T xn[12];
  real_T Hn[9];
  real_T Kx[9];
  real_T U[9];
  real_T V[9];
  real_T x_tmp[9];
  real_T b_Y[8];
  real_T b_xn[8];
  real_T obj[8];
  real_T d[6];
  real_T y[4];
  real_T b_r1[3];
  real_T lam;
  real_T s;
  real_T smax;
  int32_T a;
  int32_T i;
  int32_T ijA;
  int32_T j;
  int32_T jA;
  int8_T ipiv[3];
  boolean_T b_b[9];
  boolean_T c_b[9];
  boolean_T exitg1;
  boolean_T ok;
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
  /*  Pose de la camara con las 4 esquinas del marco (como cv2.solvePnP con
   * SOLVEPNP_IPPE). */
  /*  esq: 4x2 en px (sup-izq, sup-der, inf-der, inf-izq). Devuelve R (3x3) y t
   * (3x1) del */
  /*  marco del tablero a la camara; ok = false si fallo (como cuando solvePnP
   * falla). */
  /*  Se parte de la homografia y se afina con Gauss-Newton */
  /*  minimizando el error de reproyeccion. */
  obj[0] = 0.0;
  obj[4] = 0.0;
  obj[1] = lado_mm;
  obj[5] = 0.0;
  obj[2] = lado_mm;
  obj[6] = lado_mm;
  obj[3] = 0.0;
  obj[7] = lado_mm;
  for (i = 0; i < 4; i++) {
    Y[3 * i] = esq[i];
    Y[3 * i + 1] = esq[i + 4];
    Y[3 * i + 2] = 1.0;
  }
  st.site = &pg_emlrtRSI;
  mldivide(&st, K, Y, X);
  for (i = 0; i < 3; i++) {
    jA = i << 2;
    xn[jA] = X[i];
    xn[jA + 1] = X[i + 3];
    xn[jA + 2] = X[i + 6];
    xn[jA + 3] = X[i + 9];
  }
  y[0] = xn[8];
  y[1] = xn[9];
  y[2] = xn[10];
  y[3] = xn[11];
  r = _mm_loadu_pd(&xn[0]);
  r1 = _mm_loadu_pd(&y[0]);
  _mm_storeu_pd(&b_xn[0], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&xn[2]);
  r1 = _mm_loadu_pd(&y[2]);
  _mm_storeu_pd(&b_xn[2], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&xn[4]);
  r1 = _mm_loadu_pd(&y[0]);
  _mm_storeu_pd(&b_xn[4], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&xn[6]);
  r1 = _mm_loadu_pd(&y[2]);
  _mm_storeu_pd(&b_xn[6], _mm_div_pd(r, r1));
  st.site = &qg_emlrtRSI;
  ocv_transformacion_perspectiva(&st, obj, b_xn, Hn);
  lam = 2.0 / (b_norm(&Hn[0]) + b_norm(&Hn[3]));
  r = _mm_loadu_pd(&Hn[0]);
  r1 = _mm_set1_pd(lam);
  _mm_storeu_pd(&b_r1[0], _mm_mul_pd(r, r1));
  r = _mm_loadu_pd(&Hn[3]);
  _mm_storeu_pd(&t[0], _mm_mul_pd(r, r1));
  b_r1[2] = Hn[2] * lam;
  t[2] = Hn[5] * lam;
  st.site = &rg_emlrtRSI;
  Kx[0] = b_r1[0];
  Kx[3] = t[0];
  Kx[1] = b_r1[1];
  Kx[4] = t[1];
  Kx[2] = b_r1[2];
  Kx[5] = t[2];
  Kx[6] = b_r1[1] * t[2] - t[1] * b_r1[2];
  Kx[7] = t[0] * b_r1[2] - b_r1[0] * t[2];
  Kx[8] = b_r1[0] * t[1] - t[0] * b_r1[1];
  b_st.site = &ug_emlrtRSI;
  c_st.site = &wg_emlrtRSI;
  d_st.site = &xg_emlrtRSI;
  ok = true;
  e_st.site = &yg_emlrtRSI;
  e_st.site = &yg_emlrtRSI;
  for (i = 0; i < 9; i++) {
    if (ok) {
      smax = Kx[i];
      if (muDoubleScalarIsInf(smax) || muDoubleScalarIsNaN(smax)) {
        ok = false;
      }
    } else {
      ok = false;
    }
  }
  if (ok) {
    b_st.site = &vg_emlrtRSI;
    svd(&b_st, Kx, U, b_r1, V);
  } else {
    for (i = 0; i < 9; i++) {
      U[i] = rtNaN;
      V[i] = rtNaN;
    }
  }
  memset(&Kx[0], 0, 9U * sizeof(real_T));
  for (i = 0; i < 3; i++) {
    smax = V[i];
    x_tmp[3 * i] = smax;
    r = _mm_loadu_pd(&U[0]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    jA = 3 * i + 2;
    Kx[jA] += U[2] * smax;
    smax = V[i + 3];
    x_tmp[3 * i + 1] = smax;
    r = _mm_loadu_pd(&U[3]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    Kx[jA] += U[5] * smax;
    smax = V[i + 6];
    x_tmp[jA] = smax;
    r = _mm_loadu_pd(&U[6]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    Kx[jA] += U[8] * smax;
  }
  st.site = &sg_emlrtRSI;
  b_st.site = &ji_emlrtRSI;
  c_st.site = &vf_emlrtRSI;
  ipiv[0] = 1;
  ipiv[1] = 2;
  for (j = 0; j < 2; j++) {
    int32_T b;
    int32_T mmj;
    mmj = 1 - j;
    b = j << 2;
    jA = 4 - j;
    d_st.site = &wf_emlrtRSI;
    e_st.site = &ag_emlrtRSI;
    a = 0;
    smax = muDoubleScalarAbs(Kx[b]);
    f_st.site = &bg_emlrtRSI;
    for (i = 2; i < jA; i++) {
      s = muDoubleScalarAbs(Kx[(b + i) - 1]);
      if (s > smax) {
        a = i - 1;
        smax = s;
      }
    }
    if (Kx[b + a] != 0.0) {
      int32_T vectorUB;
      if (a != 0) {
        jA = j + a;
        ipiv[j] = (int8_T)(jA + 1);
        smax = Kx[j];
        Kx[j] = Kx[jA];
        Kx[jA] = smax;
        smax = Kx[j + 3];
        Kx[j + 3] = Kx[jA + 3];
        Kx[jA + 3] = smax;
        smax = Kx[j + 6];
        Kx[j + 6] = Kx[jA + 6];
        Kx[jA + 6] = smax;
      }
      jA = (b - j) + 3;
      d_st.site = &xf_emlrtRSI;
      a = (((jA - b) - 1) / 2 * 2 + b) + 2;
      vectorUB = a - 2;
      for (i = b + 2; i <= vectorUB; i += 2) {
        r = _mm_loadu_pd(&Kx[i - 1]);
        r = _mm_div_pd(r, _mm_set1_pd(Kx[b]));
        _mm_storeu_pd(&Kx[i - 1], r);
      }
      for (i = a; i <= jA; i++) {
        Kx[i - 1] /= Kx[b];
      }
    }
    d_st.site = &yf_emlrtRSI;
    e_st.site = &cg_emlrtRSI;
    f_st.site = &dg_emlrtRSI;
    g_st.site = &eg_emlrtRSI;
    jA = b + 5;
    h_st.site = &fg_emlrtRSI;
    h_st.site = &fg_emlrtRSI;
    for (i = 0; i <= mmj; i++) {
      smax = Kx[(b + i * 3) + 3];
      if (smax != 0.0) {
        a = (jA - j) + 1;
        h_st.site = &gg_emlrtRSI;
        if ((jA <= a) && (a > 2147483646)) {
          i_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&i_st);
        }
        for (ijA = jA; ijA <= a; ijA++) {
          Kx[ijA - 1] += Kx[((b + ijA) - jA) + 1] * -smax;
        }
      }
      jA += 3;
    }
  }
  ok = false;
  ok = ((ipiv[0] > 1) || ok);
  smax = Kx[0] * Kx[4] * Kx[8];
  if (ipiv[1] > 2) {
    ok = !ok;
  }
  if (ok) {
    smax = -smax;
  }
  memset(&V[0], 0, 9U * sizeof(real_T));
  V[0] = 1.0;
  V[4] = 1.0;
  V[8] = smax;
  memset(&Kx[0], 0, 9U * sizeof(real_T));
  for (i = 0; i < 3; i++) {
    smax = V[3 * i];
    r = _mm_loadu_pd(&U[0]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    jA = 3 * i + 2;
    Kx[jA] += U[2] * smax;
    smax = V[3 * i + 1];
    r = _mm_loadu_pd(&U[3]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    Kx[jA] += U[5] * smax;
    smax = V[jA];
    r = _mm_loadu_pd(&U[6]);
    r1 = _mm_loadu_pd(&Kx[3 * i]);
    _mm_storeu_pd(&Kx[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    Kx[jA] += U[8] * smax;
  }
  memset(&R[0], 0, 9U * sizeof(real_T));
  for (i = 0; i < 3; i++) {
    smax = x_tmp[3 * i];
    r = _mm_loadu_pd(&Kx[0]);
    r1 = _mm_loadu_pd(&R[3 * i]);
    _mm_storeu_pd(&R[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    jA = 3 * i + 2;
    R[jA] += Kx[2] * smax;
    smax = x_tmp[3 * i + 1];
    r = _mm_loadu_pd(&Kx[3]);
    r1 = _mm_loadu_pd(&R[3 * i]);
    _mm_storeu_pd(&R[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    R[jA] += Kx[5] * smax;
    smax = x_tmp[jA];
    r = _mm_loadu_pd(&Kx[6]);
    r1 = _mm_loadu_pd(&R[3 * i]);
    _mm_storeu_pd(&R[3 * i], _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
    R[jA] += Kx[8] * smax;
    t[i] = Hn[i + 6] * lam;
  }
  for (i = 0; i < 4; i++) {
    X[3 * i] = obj[i];
    X[3 * i + 1] = obj[i + 4];
    X[3 * i + 2] = 0.0;
  }
  a = 0;
  exitg1 = false;
  while (!exitg1 && (a < 20)) {
    __m128d r2;
    __m128d r3;
    __m128d r4;
    __m128d r5;
    real_T b_y_tmp[36];
    boolean_T b_bv[6];
    boolean_T bv1[6];
    boolean_T exitg2;
    memset(&Y[0], 0, 12U * sizeof(real_T));
    r2 = _mm_loadu_pd(&t[0]);
    for (i = 0; i < 4; i++) {
      smax = X[3 * i];
      r = _mm_loadu_pd(&R[0]);
      r1 = _mm_loadu_pd(&Y[3 * i]);
      _mm_storeu_pd(&Y[3 * i],
                    _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
      jA = 3 * i + 2;
      Y[jA] += R[2] * smax;
      smax = X[3 * i + 1];
      r = _mm_loadu_pd(&R[3]);
      r1 = _mm_loadu_pd(&Y[3 * i]);
      _mm_storeu_pd(&Y[3 * i],
                    _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
      Y[jA] += R[5] * smax;
      smax = X[jA];
      r = _mm_loadu_pd(&R[6]);
      r1 = _mm_loadu_pd(&Y[3 * i]);
      _mm_storeu_pd(&Y[3 * i],
                    _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
      Y[jA] += R[8] * smax;
      r = _mm_loadu_pd(&Y[3 * i]);
      _mm_storeu_pd(&Y[3 * i], _mm_add_pd(r, r2));
      Y[jA] += t[2];
    }
    memcpy(&xn[0], &Y[0], 12U * sizeof(real_T));
    for (i = 0; i < 2; i++) {
      jA = i << 2;
      obj[jA] = Y[i] / Y[2] - b_xn[jA];
      obj[jA + 1] = Y[i + 3] / Y[5] - b_xn[jA + 1];
      obj[jA + 2] = Y[i + 6] / Y[8] - b_xn[jA + 2];
      obj[jA + 3] = Y[i + 9] / Y[11] - b_xn[jA + 3];
    }
    r3 = _mm_set1_pd(1.0E-7);
    for (j = 0; j < 6; j++) {
      for (i = 0; i < 6; i++) {
        d[i] = 0.0;
      }
      d[j] = 1.0E-7;
      smax = b_norm(&d[0]);
      if (smax < 1.0E-15) {
        memset(&V[0], 0, 9U * sizeof(real_T));
        V[0] = 1.0;
        V[4] = 1.0;
        V[8] = 1.0;
      } else {
        r = _mm_loadu_pd(&d[0]);
        _mm_storeu_pd(&b_r1[0], _mm_div_pd(r, _mm_set1_pd(smax)));
        b_r1[2] = d[2] / smax;
        Kx[0] = 0.0;
        Kx[3] = -b_r1[2];
        Kx[6] = b_r1[1];
        Kx[1] = b_r1[2];
        Kx[4] = 0.0;
        Kx[7] = -b_r1[0];
        Kx[2] = -b_r1[1];
        Kx[5] = b_r1[0];
        Kx[8] = 0.0;
        lam = muDoubleScalarSin(smax);
        smax = 1.0 - muDoubleScalarCos(smax);
        memset(&V[0], 0, 9U * sizeof(real_T));
        memset(&U[0], 0, 9U * sizeof(real_T));
        for (i = 0; i < 3; i++) {
          V[i + 3 * i] = 1.0;
          s = Kx[3 * i];
          r = _mm_loadu_pd(&Kx[0]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          jA = 3 * i + 2;
          U[jA] += Kx[2] * s;
          s = Kx[3 * i + 1];
          r = _mm_loadu_pd(&Kx[3]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          U[jA] += Kx[5] * s;
          s = Kx[jA];
          r = _mm_loadu_pd(&Kx[6]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          U[jA] += 0.0 * s;
        }
        r = _mm_loadu_pd(&Kx[0]);
        r1 = _mm_loadu_pd(&V[0]);
        r2 = _mm_loadu_pd(&U[0]);
        r4 = _mm_set1_pd(lam);
        r5 = _mm_set1_pd(smax);
        _mm_storeu_pd(&V[0], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[2]);
        r1 = _mm_loadu_pd(&V[2]);
        r2 = _mm_loadu_pd(&U[2]);
        _mm_storeu_pd(&V[2], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[4]);
        r1 = _mm_loadu_pd(&V[4]);
        r2 = _mm_loadu_pd(&U[4]);
        _mm_storeu_pd(&V[4], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[6]);
        r1 = _mm_loadu_pd(&V[6]);
        r2 = _mm_loadu_pd(&U[6]);
        _mm_storeu_pd(&V[6], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        V[8] = (V[8] + lam * 0.0) + smax * U[8];
      }
      memset(&U[0], 0, 9U * sizeof(real_T));
      for (i = 0; i < 3; i++) {
        b_r1[i] = t[i] + d[i + 3];
        smax = V[3 * i];
        r = _mm_loadu_pd(&R[0]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        jA = 3 * i + 2;
        U[jA] += R[2] * smax;
        smax = V[3 * i + 1];
        r = _mm_loadu_pd(&R[3]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        U[jA] += R[5] * smax;
        smax = V[jA];
        r = _mm_loadu_pd(&R[6]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        U[jA] += R[8] * smax;
      }
      memset(&Y[0], 0, 12U * sizeof(real_T));
      r2 = _mm_loadu_pd(&b_r1[0]);
      for (i = 0; i < 4; i++) {
        smax = X[3 * i];
        r = _mm_loadu_pd(&U[0]);
        r1 = _mm_loadu_pd(&Y[3 * i]);
        _mm_storeu_pd(&Y[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        jA = 3 * i + 2;
        Y[jA] += U[2] * smax;
        smax = X[3 * i + 1];
        r = _mm_loadu_pd(&U[3]);
        r1 = _mm_loadu_pd(&Y[3 * i]);
        _mm_storeu_pd(&Y[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        Y[jA] += U[5] * smax;
        smax = X[jA];
        r = _mm_loadu_pd(&U[6]);
        r1 = _mm_loadu_pd(&Y[3 * i]);
        _mm_storeu_pd(&Y[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        Y[jA] += U[8] * smax;
        r = _mm_loadu_pd(&Y[3 * i]);
        _mm_storeu_pd(&Y[3 * i], _mm_add_pd(r, r2));
        Y[jA] += b_r1[2];
      }
      for (i = 0; i < 2; i++) {
        jA = i << 2;
        b_Y[jA] = Y[i] / Y[2] - b_xn[jA];
        b_Y[jA + 1] = Y[i + 3] / Y[5] - b_xn[jA + 1];
        b_Y[jA + 2] = Y[i + 6] / Y[8] - b_xn[jA + 2];
        b_Y[jA + 3] = Y[i + 9] / Y[11] - b_xn[jA + 3];
      }
      r = _mm_loadu_pd(&b_Y[0]);
      r1 = _mm_loadu_pd(&obj[0]);
      jA = j << 3;
      _mm_storeu_pd(&J[jA], _mm_div_pd(_mm_sub_pd(r, r1), r3));
      r = _mm_loadu_pd(&b_Y[2]);
      r1 = _mm_loadu_pd(&obj[2]);
      _mm_storeu_pd(&J[jA + 2], _mm_div_pd(_mm_sub_pd(r, r1), r3));
      r = _mm_loadu_pd(&b_Y[4]);
      r1 = _mm_loadu_pd(&obj[4]);
      _mm_storeu_pd(&J[jA + 4], _mm_div_pd(_mm_sub_pd(r, r1), r3));
      r = _mm_loadu_pd(&b_Y[6]);
      r1 = _mm_loadu_pd(&obj[6]);
      _mm_storeu_pd(&J[jA + 6], _mm_div_pd(_mm_sub_pd(r, r1), r3));
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    for (i = 0; i < 8; i++) {
      for (ijA = 0; ijA < 6; ijA++) {
        y_tmp[ijA + 6 * i] = J[i + (ijA << 3)];
      }
    }
    for (i = 0; i < 2; i++) {
      jA = i << 2;
      obj[jA] = xn[i] / xn[2] - b_xn[jA];
      obj[jA + 1] = xn[i + 3] / xn[5] - b_xn[jA + 1];
      obj[jA + 2] = xn[i + 6] / xn[8] - b_xn[jA + 2];
      obj[jA + 3] = xn[i + 9] / xn[11] - b_xn[jA + 3];
    }
    memset(&d[0], 0, 6U * sizeof(real_T));
    for (i = 0; i < 8; i++) {
      r = _mm_loadu_pd(&y_tmp[6 * i]);
      r1 = _mm_loadu_pd(&d[0]);
      r2 = _mm_set1_pd(obj[i]);
      _mm_storeu_pd(&d[0], _mm_add_pd(r1, _mm_mul_pd(r, r2)));
      r = _mm_loadu_pd(&y_tmp[6 * i + 2]);
      r1 = _mm_loadu_pd(&d[2]);
      _mm_storeu_pd(&d[2], _mm_add_pd(r1, _mm_mul_pd(r, r2)));
      r = _mm_loadu_pd(&y_tmp[6 * i + 4]);
      r1 = _mm_loadu_pd(&d[4]);
      _mm_storeu_pd(&d[4], _mm_add_pd(r1, _mm_mul_pd(r, r2)));
    }
    for (ijA = 0; ijA < 6; ijA++) {
      for (j = 0; j < 6; j++) {
        smax = 0.0;
        for (i = 0; i < 8; i++) {
          smax += y_tmp[ijA + 6 * i] * J[i + (j << 3)];
        }
        jA = ijA + 6 * j;
        b_y_tmp[jA] = -(smax + b_y[jA]);
      }
    }
    st.site = &tg_emlrtRSI;
    b_mldivide(&st, b_y_tmp, d);
    for (i = 0; i < 6; i++) {
      smax = d[i];
      b_bv[i] = !muDoubleScalarIsInf(smax);
      bv1[i] = !muDoubleScalarIsNaN(smax);
    }
    ok = false;
    jA = 0;
    exitg2 = false;
    while (!exitg2 && (jA < 6)) {
      if (!b_bv[jA] || !bv1[jA]) {
        ok = true;
        exitg2 = true;
      } else {
        jA++;
      }
    }
    if (ok) {
      exitg1 = true;
    } else {
      smax = b_norm(&d[0]);
      if (smax < 1.0E-15) {
        memset(&V[0], 0, 9U * sizeof(real_T));
        V[0] = 1.0;
        V[4] = 1.0;
        V[8] = 1.0;
      } else {
        r = _mm_loadu_pd(&d[0]);
        _mm_storeu_pd(&b_r1[0], _mm_div_pd(r, _mm_set1_pd(smax)));
        b_r1[2] = d[2] / smax;
        Kx[0] = 0.0;
        Kx[3] = -b_r1[2];
        Kx[6] = b_r1[1];
        Kx[1] = b_r1[2];
        Kx[4] = 0.0;
        Kx[7] = -b_r1[0];
        Kx[2] = -b_r1[1];
        Kx[5] = b_r1[0];
        Kx[8] = 0.0;
        lam = muDoubleScalarSin(smax);
        smax = 1.0 - muDoubleScalarCos(smax);
        memset(&V[0], 0, 9U * sizeof(real_T));
        memset(&U[0], 0, 9U * sizeof(real_T));
        for (i = 0; i < 3; i++) {
          V[i + 3 * i] = 1.0;
          s = Kx[3 * i];
          r = _mm_loadu_pd(&Kx[0]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          jA = 3 * i + 2;
          U[jA] += Kx[2] * s;
          s = Kx[3 * i + 1];
          r = _mm_loadu_pd(&Kx[3]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          U[jA] += Kx[5] * s;
          s = Kx[jA];
          r = _mm_loadu_pd(&Kx[6]);
          r1 = _mm_loadu_pd(&U[3 * i]);
          _mm_storeu_pd(&U[3 * i],
                        _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(s))));
          U[jA] += 0.0 * s;
        }
        r = _mm_loadu_pd(&Kx[0]);
        r1 = _mm_loadu_pd(&V[0]);
        r2 = _mm_loadu_pd(&U[0]);
        r4 = _mm_set1_pd(lam);
        r5 = _mm_set1_pd(smax);
        _mm_storeu_pd(&V[0], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[2]);
        r1 = _mm_loadu_pd(&V[2]);
        r2 = _mm_loadu_pd(&U[2]);
        _mm_storeu_pd(&V[2], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[4]);
        r1 = _mm_loadu_pd(&V[4]);
        r2 = _mm_loadu_pd(&U[4]);
        _mm_storeu_pd(&V[4], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        r = _mm_loadu_pd(&Kx[6]);
        r1 = _mm_loadu_pd(&V[6]);
        r2 = _mm_loadu_pd(&U[6]);
        _mm_storeu_pd(&V[6], _mm_add_pd(_mm_add_pd(r1, _mm_mul_pd(r4, r)),
                                        _mm_mul_pd(r5, r2)));
        V[8] = (V[8] + lam * 0.0) + smax * U[8];
      }
      memset(&U[0], 0, 9U * sizeof(real_T));
      for (i = 0; i < 3; i++) {
        smax = V[3 * i];
        r = _mm_loadu_pd(&R[0]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        jA = 3 * i + 2;
        U[jA] += R[2] * smax;
        smax = V[3 * i + 1];
        r = _mm_loadu_pd(&R[3]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        U[jA] += R[5] * smax;
        smax = V[jA];
        r = _mm_loadu_pd(&R[6]);
        r1 = _mm_loadu_pd(&U[3 * i]);
        _mm_storeu_pd(&U[3 * i],
                      _mm_add_pd(r1, _mm_mul_pd(r, _mm_set1_pd(smax))));
        U[jA] += R[8] * smax;
      }
      memcpy(&R[0], &U[0], 9U * sizeof(real_T));
      r = _mm_loadu_pd(&t[0]);
      r1 = _mm_loadu_pd(&d[3]);
      _mm_storeu_pd(&t[0], _mm_add_pd(r, r1));
      t[2] += d[5];
      smax = 0.0;
      s = 3.312168642111238E-170;
      for (i = 0; i < 6; i++) {
        lam = muDoubleScalarAbs(d[i]);
        if (lam > s) {
          real_T b_t;
          b_t = s / lam;
          smax = smax * b_t * b_t + 1.0;
          s = lam;
        } else {
          real_T b_t;
          b_t = lam / s;
          smax += b_t * b_t;
        }
      }
      smax = s * muDoubleScalarSqrt(smax);
      ok = muDoubleScalarIsNaN(smax);
      if (ok) {
        jA = 0;
        int32_T exitg3;
        do {
          exitg3 = 0;
          if (jA < 6) {
            if (muDoubleScalarIsNaN(d[jA])) {
              exitg3 = 1;
            } else {
              jA++;
            }
          } else {
            smax = rtInf;
            exitg3 = 1;
          }
        } while (exitg3 == 0);
      }
      if (smax < 1.0E-12) {
        exitg1 = true;
      } else {
        a++;
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  for (i = 0; i < 9; i++) {
    smax = R[i];
    b_b[i] = muDoubleScalarIsInf(smax);
    c_b[i] = muDoubleScalarIsNaN(smax);
  }
  ok = true;
  jA = 0;
  exitg1 = false;
  while (!exitg1 && (jA <= 8)) {
    if (b_b[jA] || c_b[jA]) {
      ok = false;
      exitg1 = true;
    } else {
      jA++;
    }
  }
  if (ok) {
    boolean_T d_b[3];
    boolean_T e_b[3];
    d_b[0] = muDoubleScalarIsInf(t[0]);
    e_b[0] = muDoubleScalarIsNaN(t[0]);
    d_b[1] = muDoubleScalarIsInf(t[1]);
    e_b[1] = muDoubleScalarIsNaN(t[1]);
    d_b[2] = muDoubleScalarIsInf(t[2]);
    e_b[2] = muDoubleScalarIsNaN(t[2]);
    ok = true;
    jA = 0;
    exitg1 = false;
    while (!exitg1 && (jA <= 2)) {
      if (d_b[jA] || e_b[jA]) {
        ok = false;
        exitg1 = true;
      } else {
        jA++;
      }
    }
    if (ok && (t[2] > 0.0)) {
      ok = true;
    } else {
      ok = false;
    }
  } else {
    ok = false;
  }
  return ok;
}

/* End of code generation (pose_camara.c) */
