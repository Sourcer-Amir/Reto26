/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * sum.c
 *
 * Code generation for function 'sum'
 *
 */

/* Include files */
#include "sum.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sumMatrixIncludeNaN.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo ue_emlrtRSI = {
    20,    /* lineNo */
    "sum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sum.m" /* pathName
                                                                     */
};

static emlrtRSInfo we_emlrtRSI = {
    86,                      /* lineNo */
    "combineVectorElements", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "combineVectorElements.m" /* pathName */
};

static emlrtRSInfo xe_emlrtRSI = {
    112,                /* lineNo */
    "blockedSummation", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "blockedSummation.m" /* pathName */
};

static emlrtRSInfo ye_emlrtRSI = {
    173,                /* lineNo */
    "colMajorFlatIter", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "blockedSummation.m" /* pathName */
};

static emlrtRSInfo af_emlrtRSI = {
    192,                /* lineNo */
    "colMajorFlatIter", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "blockedSummation.m" /* pathName */
};

static emlrtRSInfo cf_emlrtRSI = {
    107,                /* lineNo */
    "blockedSummation", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "blockedSummation.m" /* pathName */
};

static emlrtRSInfo df_emlrtRSI = {
    22,                    /* lineNo */
    "sumMatrixIncludeNaN", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "sumMatrixIncludeNaN.m" /* pathName */
};

static emlrtRTEInfo pg_emlrtRTEI = {
    146,                /* lineNo */
    24,                 /* colNo */
    "blockedSummation", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "blockedSummation.m" /* pName */
};

static emlrtRTEInfo si_emlrtRTEI = {
    20,                                                             /* lineNo */
    1,                                                              /* colNo */
    "sum",                                                          /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sum.m" /* pName */
};

static emlrtRTEInfo ti_emlrtRTEI = {
    35,                    /* lineNo */
    20,                    /* colNo */
    "sumMatrixIncludeNaN", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
    "sumMatrixIncludeNaN.m" /* pName */
};

/* Function Definitions */
real_T b_sum(const emxArray_real_T *x)
{
  real_T y;
  int32_T ib;
  if (x->size[0] == 0) {
    y = 0.0;
  } else if (x->size[0] < 4096) {
    y = sumColumnB(x, x->size[0]);
  } else {
    int32_T inb;
    int32_T nfb;
    int32_T nleft;
    nfb = (int32_T)((uint32_T)x->size[0] >> 12);
    inb = nfb << 12;
    nleft = x->size[0] - inb;
    y = sumColumnB4(x, 1);
    for (ib = 2; ib <= nfb; ib++) {
      y += sumColumnB4(x, ((ib - 1) << 12) + 1);
    }
    if (nleft > 0) {
      y += b_sumColumnB(x, nleft, inb + 1);
    }
  }
  return y;
}

void c_sum(const emlrtStack *sp, const emxArray_real32_T *x,
           emxArray_real32_T *y)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  int32_T col;
  real32_T *y_data;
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
  st.site = &ue_emlrtRSI;
  b_st.site = &ve_emlrtRSI;
  c_st.site = &we_emlrtRSI;
  if ((x->size[1] == 0) || (x->size[3] == 0)) {
    int32_T ncols;
    int16_T sz[5];
    for (col = 0; col < 5; col++) {
      sz[col] = (int16_T)x->size[col];
    }
    ncols = y->size[0] * y->size[1] * y->size[2] * y->size[3] * y->size[4];
    y->size[0] = 1;
    y->size[1] = sz[1];
    y->size[2] = 8;
    y->size[3] = sz[3];
    y->size[4] = 3;
    emxEnsureCapacity_real32_T(&c_st, y, ncols, &si_emlrtRTEI);
    y_data = y->data;
    ncols = (sz[1] << 3) * sz[3] * 3;
    for (col = 0; col < ncols; col++) {
      y_data[col] = 0.0F;
    }
  } else {
    int32_T ncols;
    int16_T sz[5];
    d_st.site = &cf_emlrtRSI;
    e_st.site = &df_emlrtRSI;
    for (col = 0; col < 5; col++) {
      sz[col] = (int16_T)x->size[col];
    }
    ncols = y->size[0] * y->size[1] * y->size[2] * y->size[3] * y->size[4];
    y->size[0] = 1;
    y->size[1] = sz[1];
    y->size[2] = 8;
    y->size[3] = sz[3];
    y->size[4] = 3;
    emxEnsureCapacity_real32_T(&e_st, y, ncols, &ti_emlrtRTEI);
    y_data = y->data;
    ncols = (x->size[1] << 3) * x->size[3] * 3;
    for (col = 0; col < ncols; col++) {
      y_data[col] = c_sumColumnB(x, col + 1);
    }
  }
}

void d_sum(const emlrtStack *sp, const emxArray_real32_T *x,
           emxArray_real32_T *y)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  int32_T b_xj;
  int32_T xi;
  int32_T xj;
  const real32_T *x_data;
  real32_T *y_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  x_data = x->data;
  st.site = &ue_emlrtRSI;
  b_st.site = &ve_emlrtRSI;
  c_st.site = &we_emlrtRSI;
  if ((x->size[1] == 0) || (x->size[3] == 0)) {
    int32_T xoffset;
    int16_T sz[5];
    for (xj = 0; xj < 5; xj++) {
      sz[xj] = (int16_T)x->size[xj];
    }
    xoffset = y->size[0] * y->size[1] * y->size[2] * y->size[3] * y->size[4];
    y->size[0] = 1;
    y->size[1] = sz[1];
    y->size[2] = 1;
    y->size[3] = sz[3];
    y->size[4] = 3;
    emxEnsureCapacity_real32_T(&c_st, y, xoffset, &si_emlrtRTEI);
    y_data = y->data;
    xoffset = sz[1] * sz[3] * 3;
    for (xj = 0; xj < xoffset; xj++) {
      y_data[xj] = 0.0F;
    }
  } else {
    int32_T i;
    int32_T pagesize;
    int32_T vstride;
    int32_T xoffset;
    int16_T sz[5];
    d_st.site = &xe_emlrtRSI;
    vstride = x->size[1];
    pagesize = x->size[1] << 3;
    i = x->size[3] * 3;
    for (xj = 0; xj < 5; xj++) {
      sz[xj] = (int16_T)x->size[xj];
    }
    xoffset = y->size[0] * y->size[1] * y->size[2] * y->size[3] * y->size[4];
    y->size[0] = 1;
    y->size[1] = sz[1];
    y->size[2] = 1;
    y->size[3] = sz[3];
    y->size[4] = 3;
    emxEnsureCapacity_real32_T(&d_st, y, xoffset, &pg_emlrtRTEI);
    y_data = y->data;
    for (xi = 0; xi < i; xi++) {
      int32_T xpageoffset;
      int32_T ypageoffset;
      xpageoffset = xi * pagesize;
      ypageoffset = xi * vstride;
      for (xj = 0; xj < vstride; xj++) {
        y_data[ypageoffset + xj] = x_data[xpageoffset + xj];
      }
      for (xj = 0; xj < 7; xj++) {
        xoffset = xpageoffset + (xj + 1) * vstride;
        for (b_xj = 0; b_xj < vstride; b_xj++) {
          int32_T iy;
          iy = ypageoffset + b_xj;
          y_data[iy] += x_data[xoffset + b_xj];
        }
      }
    }
  }
}

void sum(const emlrtStack *sp, const emxArray_real_T *x, emxArray_real_T *y)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack st;
  const real_T *x_data;
  real_T *y_data;
  int32_T xj;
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
  x_data = x->data;
  st.site = &ue_emlrtRSI;
  b_st.site = &ve_emlrtRSI;
  c_st.site = &we_emlrtRSI;
  if (x->size[0] == 0) {
    y->size[0] = 0;
  } else {
    int32_T scalarLB;
    int32_T vectorUB;
    int32_T vstride;
    d_st.site = &xe_emlrtRSI;
    vstride = x->size[0];
    scalarLB = y->size[0];
    y->size[0] = x->size[0];
    emxEnsureCapacity_real_T(&d_st, y, scalarLB, &pg_emlrtRTEI);
    y_data = y->data;
    e_st.site = &ye_emlrtRSI;
    if (x->size[0] > 2147483646) {
      f_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&f_st);
    }
    e_st.site = &ye_emlrtRSI;
    for (xj = 0; xj < vstride; xj++) {
      y_data[xj] = x_data[xj];
    }
    e_st.site = &af_emlrtRSI;
    e_st.site = &af_emlrtRSI;
    scalarLB = (x->size[0] / 2) << 1;
    vectorUB = scalarLB - 2;
    for (xj = 0; xj <= vectorUB; xj += 2) {
      _mm_storeu_pd(&y_data[xj],
                    _mm_add_pd(_mm_loadu_pd(&y_data[xj]),
                               _mm_loadu_pd(&x_data[vstride + xj])));
    }
    for (xj = scalarLB; xj < vstride; xj++) {
      y_data[xj] += x_data[vstride + xj];
    }
  }
}

/* End of code generation (sum.c) */
