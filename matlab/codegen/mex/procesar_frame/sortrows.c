/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * sortrows.c
 *
 * Code generation for function 'sortrows'
 *
 */

/* Include files */
#include "sortrows.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sortLE.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo an_emlrtRSI = {
    24,         /* lineNo */
    "sortrows", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRSInfo bn_emlrtRSI = {
    27,         /* lineNo */
    "sortrows", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRSInfo cn_emlrtRSI = {
    28,         /* lineNo */
    "sortrows", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRSInfo dn_emlrtRSI = {
    95,                     /* lineNo */
    "parseSortrowsOptions", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "parseSortrowsOptions.m" /* pathName */
};

static emlrtRSInfo en_emlrtRSI = {
    82,        /* lineNo */
    "sortIdx", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo fn_emlrtRSI = {
    86,        /* lineNo */
    "sortIdx", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo
    gn_emlrtRSI =
        {
            57,          /* lineNo */
            "mergesort", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pathName */
};

static emlrtRSInfo
    hn_emlrtRSI =
        {
            58,          /* lineNo */
            "mergesort", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pathName */
};

static emlrtRSInfo
    in_emlrtRSI =
        {
            85,          /* lineNo */
            "mergesort", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pathName */
};

static emlrtRSInfo
    jn_emlrtRSI =
        {
            113,         /* lineNo */
            "mergesort", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pathName */
};

static emlrtRSInfo mn_emlrtRSI = {
    38,                      /* lineNo */
    "apply_row_permutation", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRSInfo nn_emlrtRSI = {
    39,                      /* lineNo */
    "apply_row_permutation", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRSInfo on_emlrtRSI = {
    42,                      /* lineNo */
    "apply_row_permutation", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pathName
                                                                          */
};

static emlrtRTEInfo dq_emlrtRTEI = {
    27,         /* lineNo */
    1,          /* colNo */
    "sortrows", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pName
                                                                          */
};

static emlrtRTEInfo
    eq_emlrtRTEI =
        {
            52,          /* lineNo */
            9,           /* colNo */
            "mergesort", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pName */
};

static emlrtRTEInfo fq_emlrtRTEI = {
    37,         /* lineNo */
    23,         /* colNo */
    "sortrows", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pName
                                                                          */
};

static emlrtRTEInfo gq_emlrtRTEI = {
    29,         /* lineNo */
    1,          /* colNo */
    "sortrows", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pName
                                                                          */
};

static emlrtRTEInfo hq_emlrtRTEI = {
    37,         /* lineNo */
    1,          /* colNo */
    "sortrows", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sortrows.m" /* pName
                                                                          */
};

static emlrtRTEInfo
    iq_emlrtRTEI =
        {
            52,          /* lineNo */
            1,           /* colNo */
            "mergesort", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "mergesort.m" /* pName */
};

/* Function Definitions */
void sortrows(const emlrtStack *sp, emxArray_real_T *y, emxArray_real_T *ndx)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_int32_T *idx;
  emxArray_int32_T *iwork;
  emxArray_real_T *ycol;
  real_T *y_data;
  real_T *ycol_data;
  int32_T col_data[3];
  int32_T col_size[2];
  int32_T b_j;
  int32_T b_n;
  int32_T k;
  int32_T loop_ub;
  int32_T n;
  int32_T p;
  int32_T pEnd;
  int32_T qEnd;
  int32_T *idx_data;
  int32_T *iwork_data;
  boolean_T b_overflow;
  boolean_T overflow;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  y_data = y->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  n = y->size[1];
  st.site = &an_emlrtRSI;
  col_size[1] = n;
  b_st.site = &dn_emlrtRSI;
  b_st.site = &dn_emlrtRSI;
  for (k = 0; k < n; k++) {
    col_data[k] = k + 1;
  }
  st.site = &bn_emlrtRSI;
  b_n = y->size[0] + 1;
  emxInit_int32_T(&st, &idx, 1, &dq_emlrtRTEI);
  loop_ub = y->size[0];
  p = idx->size[0];
  idx->size[0] = loop_ub;
  emxEnsureCapacity_int32_T(&st, idx, p, &dq_emlrtRTEI);
  idx_data = idx->data;
  for (k = 0; k < loop_ub; k++) {
    idx_data[k] = 0;
  }
  if (y->size[0] == 0) {
    b_st.site = &en_emlrtRSI;
    if (y->size[0] > 2147483646) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    b_st.site = &en_emlrtRSI;
    pEnd = ((b_n - 1) / 4) << 2;
    p = pEnd - 4;
    for (k = 0; k <= p; k += 4) {
      _mm_storeu_si128(
          (__m128i *)&idx_data[k],
          _mm_add_epi32(_mm_add_epi32(_mm_set1_epi32(k),
                                      _mm_loadu_si128((const __m128i *)&iv[0])),
                        _mm_set1_epi32(1)));
    }
    for (k = pEnd; k <= b_n - 2; k++) {
      idx_data[k] = k + 1;
    }
  } else {
    int32_T i;
    b_st.site = &fn_emlrtRSI;
    emxInit_int32_T(&b_st, &iwork, 1, &iq_emlrtRTEI);
    pEnd = iwork->size[0];
    iwork->size[0] = loop_ub;
    emxEnsureCapacity_int32_T(&b_st, iwork, pEnd, &eq_emlrtRTEI);
    iwork_data = iwork->data;
    pEnd = y->size[0] - 1;
    c_st.site = &gn_emlrtRSI;
    if (y->size[0] - 1 > 2147483645) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }
    for (k = 1; k <= pEnd; k += 2) {
      c_st.site = &hn_emlrtRSI;
      if (sortLE(y, col_data, col_size, k, k + 1)) {
        idx_data[k - 1] = k;
        idx_data[k] = k + 1;
      } else {
        idx_data[k - 1] = k + 1;
        idx_data[k] = k;
      }
    }
    if (((uint32_T)y->size[0] & 1U) != 0U) {
      idx_data[pEnd] = loop_ub;
    }
    i = 2;
    while (i < b_n - 1) {
      int32_T i2;
      int32_T j;
      i2 = i << 1;
      j = 1;
      for (pEnd = i + 1; pEnd < b_n; pEnd = qEnd + i) {
        int32_T b_k;
        int32_T kEnd;
        int32_T q;
        p = j;
        q = pEnd;
        qEnd = j + i2;
        if (qEnd > b_n) {
          qEnd = b_n;
        }
        b_k = 0;
        kEnd = qEnd - j;
        while (b_k < kEnd) {
          int32_T b_i;
          int32_T i1;
          b_i = idx_data[q - 1];
          i1 = idx_data[p - 1];
          c_st.site = &in_emlrtRSI;
          if (sortLE(y, col_data, col_size, i1, b_i)) {
            iwork_data[b_k] = i1;
            p++;
            if (p == pEnd) {
              while (q < qEnd) {
                b_k++;
                iwork_data[b_k] = idx_data[q - 1];
                q++;
              }
            }
          } else {
            iwork_data[b_k] = b_i;
            q++;
            if (q == qEnd) {
              while (p < pEnd) {
                b_k++;
                iwork_data[b_k] = idx_data[p - 1];
                p++;
              }
            }
          }
          b_k++;
        }
        c_st.site = &jn_emlrtRSI;
        c_st.site = &jn_emlrtRSI;
        if (kEnd <= MIN_int32_T) {
          d_st.site = &ac_emlrtRSI;
          eml_int_forloop_overflow_error(&d_st);
        }
        for (k = 0; k < kEnd; k++) {
          idx_data[(j + k) - 1] = iwork_data[k];
        }
        j = qEnd;
      }
      i = i2;
    }
    emxFree_int32_T(&b_st, &iwork);
  }
  st.site = &cn_emlrtRSI;
  emxInit_real_T(&st, &ycol, 1, &hq_emlrtRTEI, true);
  p = ycol->size[0];
  ycol->size[0] = loop_ub;
  emxEnsureCapacity_real_T(&st, ycol, p, &fq_emlrtRTEI);
  ycol_data = ycol->data;
  b_st.site = &mn_emlrtRSI;
  b_st.site = &mn_emlrtRSI;
  overflow = (loop_ub > 2147483646);
  b_overflow = (loop_ub > 2147483646);
  for (b_j = 0; b_j < n; b_j++) {
    b_st.site = &nn_emlrtRSI;
    if (overflow) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    b_st.site = &nn_emlrtRSI;
    for (k = 0; k < loop_ub; k++) {
      ycol_data[k] = y_data[(idx_data[k] + y->size[0] * b_j) - 1];
    }
    b_st.site = &on_emlrtRSI;
    if (b_overflow) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    b_st.site = &on_emlrtRSI;
    for (k = 0; k < loop_ub; k++) {
      y_data[k + y->size[0] * b_j] = ycol_data[k];
    }
  }
  emxFree_real_T(&st, &ycol);
  pEnd = idx->size[0];
  p = ndx->size[0];
  ndx->size[0] = idx->size[0];
  emxEnsureCapacity_real_T(sp, ndx, p, &gq_emlrtRTEI);
  y_data = ndx->data;
  for (k = 0; k < pEnd; k++) {
    y_data[k] = idx_data[k];
  }
  emxFree_int32_T(sp, &idx);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (sortrows.c) */
