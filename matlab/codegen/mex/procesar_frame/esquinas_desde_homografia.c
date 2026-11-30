/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * esquinas_desde_homografia.c
 *
 * Code generation for function 'esquinas_desde_homografia'
 *
 */

/* Include files */
#include "esquinas_desde_homografia.h"
#include "mldivide.h"
#include "rt_nonfinite.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo mg_emlrtRSI = {
    4,                           /* lineNo */
    "esquinas_desde_homografia", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
    "esquinas_desde_homografia.m" /* pathName */
};

/* Function Definitions */
void esquinas_desde_homografia(const emlrtStack *sp, const real_T M[9],
                               real_T lado, real_T esq[8])
{
  emlrtStack st;
  real_T dv[12];
  real_T p[12];
  real_T y[4];
  int32_T i;
  st.prev = sp;
  st.tls = sp->tls;
  /*  Las 4 esquinas en la imagen (sup-izq, sup-der, inf-der, inf-izq) a partir
   * de M. */
  p[0] = 0.0;
  p[1] = 0.0;
  p[3] = lado - 1.0;
  p[4] = 0.0;
  p[6] = lado - 1.0;
  p[7] = lado - 1.0;
  p[9] = 0.0;
  p[10] = lado - 1.0;
  p[2] = 1.0;
  p[5] = 1.0;
  p[8] = 1.0;
  p[11] = 1.0;
  st.site = &mg_emlrtRSI;
  mldivide(&st, M, p, dv);
  for (i = 0; i < 3; i++) {
    int32_T p_tmp;
    p_tmp = i << 2;
    p[p_tmp] = dv[i];
    p[p_tmp + 1] = dv[i + 3];
    p[p_tmp + 2] = dv[i + 6];
    p[p_tmp + 3] = dv[i + 9];
  }
  __m128d r;
  __m128d r1;
  y[0] = p[8];
  y[1] = p[9];
  y[2] = p[10];
  y[3] = p[11];
  r = _mm_loadu_pd(&p[0]);
  r1 = _mm_loadu_pd(&y[0]);
  _mm_storeu_pd(&esq[0], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&p[2]);
  r1 = _mm_loadu_pd(&y[2]);
  _mm_storeu_pd(&esq[2], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&p[4]);
  r1 = _mm_loadu_pd(&y[0]);
  _mm_storeu_pd(&esq[4], _mm_div_pd(r, r1));
  r = _mm_loadu_pd(&p[6]);
  r1 = _mm_loadu_pd(&y[2]);
  _mm_storeu_pd(&esq[6], _mm_div_pd(r, r1));
}

/* End of code generation (esquinas_desde_homografia.c) */
