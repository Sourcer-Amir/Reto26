/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * xscal.c
 *
 * Code generation for function 'xscal'
 *
 */

/* Include files */
#include "xscal.h"
#include "rt_nonfinite.h"
#include <emmintrin.h>

/* Function Definitions */
void b_xscal(real_T a, real_T x[9], int32_T ix0)
{
  int32_T k;
  int32_T scalarLB;
  int32_T vectorUB;
  scalarLB = ix0 + 2;
  vectorUB = scalarLB - 2;
  for (k = ix0; k <= vectorUB; k += 2) {
    __m128d r;
    r = _mm_loadu_pd(&x[k - 1]);
    r = _mm_mul_pd(_mm_set1_pd(a), r);
    _mm_storeu_pd(&x[k - 1], r);
  }
  for (k = scalarLB; k <= ix0 + 2; k++) {
    x[k - 1] *= a;
  }
}

void c_xscal(real_T x[9], int32_T ix0)
{
  int32_T k;
  int32_T scalarLB;
  int32_T vectorUB;
  scalarLB = ix0 + 2;
  vectorUB = scalarLB - 2;
  for (k = ix0; k <= vectorUB; k += 2) {
    __m128d r;
    r = _mm_loadu_pd(&x[k - 1]);
    r = _mm_mul_pd(r, _mm_set1_pd(-1.0));
    _mm_storeu_pd(&x[k - 1], r);
  }
  for (k = scalarLB; k <= ix0 + 2; k++) {
    x[k - 1] = -x[k - 1];
  }
}

void d_xscal(real_T a, real_T x[3])
{
  _mm_storeu_pd(&x[1], _mm_mul_pd(_mm_set1_pd(a), _mm_loadu_pd(&x[1])));
}

void xscal(int32_T n, real_T a, real_T x[9], int32_T ix0)
{
  int32_T i;
  int32_T k;
  int32_T scalarLB;
  int32_T vectorUB;
  i = ix0 + n;
  scalarLB = (i - ix0) / 2 * 2 + ix0;
  vectorUB = scalarLB - 2;
  for (k = ix0; k <= vectorUB; k += 2) {
    __m128d r;
    r = _mm_loadu_pd(&x[k - 1]);
    r = _mm_mul_pd(_mm_set1_pd(a), r);
    _mm_storeu_pd(&x[k - 1], r);
  }
  for (k = scalarLB; k < i; k++) {
    x[k - 1] *= a;
  }
}

/* End of code generation (xscal.c) */
