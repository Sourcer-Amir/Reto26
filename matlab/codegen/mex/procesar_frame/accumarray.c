/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * accumarray.c
 *
 * Code generation for function 'accumarray'
 *
 */

/* Include files */
#include "accumarray.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo ld_emlrtRSI = {
    42,           /* lineNo */
    "accumarray", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo md_emlrtRSI = {
    55,           /* lineNo */
    "accumarray", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo nd_emlrtRSI = {
    56,           /* lineNo */
    "accumarray", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo od_emlrtRSI = {
    108,          /* lineNo */
    "accumarray", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo pd_emlrtRSI = {
    274,                   /* lineNo */
    "computeSizeFromSubs", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo qd_emlrtRSI = {
    115,              /* lineNo */
    "AccumArrayFull", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRSInfo rd_emlrtRSI = {
    160,                   /* lineNo */
    "AccumArrayScalarVal", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pathName
                                                                          */
};

static emlrtRTEInfo k_emlrtRTEI = {
    64,                   /* lineNo */
    15,                   /* colNo */
    "assertValidSizeArg", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "assertValidSizeArg.m" /* pName */
};

static emlrtRTEInfo l_emlrtRTEI = {
    49,                   /* lineNo */
    19,                   /* colNo */
    "assertValidSizeArg", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "assertValidSizeArg.m" /* pName */
};

static emlrtRTEInfo m_emlrtRTEI = {
    58,           /* lineNo */
    27,           /* colNo */
    "accumarray", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pName
                                                                          */
};

static emlrtRTEInfo n_emlrtRTEI = {
    317,                  /* lineNo */
    23,                   /* colNo */
    "assertValidSubsVal", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pName
                                                                          */
};

static emlrtRTEInfo ig_emlrtRTEI = {
    159,          /* lineNo */
    1,            /* colNo */
    "accumarray", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pName
                                                                          */
};

static emlrtRTEInfo jg_emlrtRTEI = {
    170,          /* lineNo */
    24,           /* colNo */
    "accumarray", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/accumarray.m" /* pName
                                                                          */
};

/* Function Declarations */
static void computeSizeFromSubs(const emlrtStack *sp,
                                const emxArray_real_T *subs, int32_T sz[2]);

/* Function Definitions */
static void computeSizeFromSubs(const emlrtStack *sp,
                                const emxArray_real_T *subs, int32_T sz[2])
{
  emlrtStack b_st;
  emlrtStack st;
  const real_T *subs_data;
  int32_T k;
  int32_T nsubs;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  subs_data = subs->data;
  nsubs = subs->size[0];
  sz[0] = 0;
  sz[1] = 1;
  if (subs->size[0] >= 1) {
    sz[0] = (int32_T)subs_data[0];
    st.site = &pd_emlrtRSI;
    if (subs->size[0] > 2147483646) {
      b_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&b_st);
    }
    for (k = 2; k <= nsubs; k++) {
      real_T d;
      d = subs_data[k - 1];
      if (d > sz[0]) {
        sz[0] = (int32_T)d;
      }
    }
  }
}

void accumarray(const emlrtStack *sp, const emxArray_real_T *subs,
                const real_T sz[2], emxArray_real_T *A)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_int32_T *counts;
  const real_T *subs_data;
  real_T d;
  real_T *A_data;
  int32_T MINSZ[2];
  int32_T SZ[2];
  int32_T accumarray_numThreads;
  int32_T b_k;
  int32_T c_k;
  int32_T exitg2;
  int32_T i;
  int32_T k;
  int32_T *counts_data;
  boolean_T p;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  subs_data = subs->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  st.site = &ld_emlrtRSI;
  p = true;
  i = subs->size[0];
  for (k = 0; k < i; k++) {
    if (!p || !(subs_data[k] >= 1.0) || !(subs_data[k] <= 2.147483647E+9)) {
      p = false;
    }
  }
  if (!p) {
    emlrtErrorWithMessageIdR2018a(&st, &n_emlrtRTEI,
                                  "MATLAB:accumarray:nonPosIntIndValues",
                                  "MATLAB:accumarray:nonPosIntIndValues", 0);
  }
  st.site = &md_emlrtRSI;
  b_k = 0;
  do {
    exitg2 = 0;
    if (b_k < 2) {
      if (muDoubleScalarIsInf(sz[b_k])) {
        emlrtErrorWithMessageIdR2018a(
            &st, &l_emlrtRTEI,
            "Coder:toolbox:eml_assert_valid_size_arg_invalidSizeVector",
            "Coder:toolbox:eml_assert_valid_size_arg_invalidSizeVector", 4, 12,
            MIN_int32_T, 12, MAX_int32_T);
      } else {
        b_k++;
      }
    } else {
      b_k = 0;
      exitg2 = 2;
    }
  } while (exitg2 == 0);
  if (exitg2 != 1) {
    boolean_T exitg1;
    exitg1 = false;
    while (!exitg1 && (b_k < 2)) {
      if (sz[b_k] > 2.147483647E+9) {
        emlrtErrorWithMessageIdR2018a(
            &st, &l_emlrtRTEI,
            "Coder:toolbox:eml_assert_valid_size_arg_invalidSizeVector",
            "Coder:toolbox:eml_assert_valid_size_arg_invalidSizeVector", 4, 12,
            MIN_int32_T, 12, MAX_int32_T);
      } else {
        b_k++;
      }
    }
  }
  if (sz[0] <= 0.0) {
    d = 0.0;
  } else {
    d = sz[0];
  }
  if (!(d <= 2.147483647E+9)) {
    emlrtErrorWithMessageIdR2018a(&st, &k_emlrtRTEI, "Coder:MATLAB:pmaxsize",
                                  "Coder:MATLAB:pmaxsize", 0);
  }
  st.site = &nd_emlrtRSI;
  computeSizeFromSubs(&st, subs, MINSZ);
  p = true;
  for (k = 0; k < 2; k++) {
    b_k = (int32_T)sz[k];
    SZ[k] = b_k;
    if (!p || (b_k < MINSZ[k])) {
      p = false;
    }
  }
  if (!p) {
    emlrtErrorWithMessageIdR2018a(sp, &m_emlrtRTEI,
                                  "MATLAB:accumarray:subsValuesTooLarge",
                                  "MATLAB:accumarray:subsValuesTooLarge", 0);
  }
  st.site = &od_emlrtRSI;
  b_st.site = &qd_emlrtRSI;
  emxInit_int32_T(&b_st, &counts, 1, &ig_emlrtRTEI);
  b_k = counts->size[0];
  counts->size[0] = SZ[0];
  emxEnsureCapacity_int32_T(&b_st, counts, b_k, &ig_emlrtRTEI);
  counts_data = counts->data;
  b_k = SZ[0];
  for (k = 0; k < b_k; k++) {
    counts_data[k] = 0;
  }
  c_st.site = &rd_emlrtRSI;
  if (subs->size[0] > 2147483646) {
    d_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&d_st);
  }
  c_st.site = &rd_emlrtRSI;
  for (k = 0; k < i; k++) {
    b_k = (int32_T)subs_data[k] - 1;
    counts_data[b_k]++;
  }
  b_k = A->size[0];
  A->size[0] = SZ[0];
  emxEnsureCapacity_real_T(&b_st, A, b_k, &jg_emlrtRTEI);
  A_data = A->data;
  b_k = SZ[0];
  if (SZ[0] < 1200) {
    for (c_k = 0; c_k < b_k; c_k++) {
      if (counts_data[c_k] == 0) {
        A_data[c_k] = 0.0;
      } else {
        A_data[c_k] = counts_data[c_k];
      }
    }
  } else {
    emlrtEnterParallelRegion(&b_st, omp_in_parallel());
    emlrtPushJmpBuf(&b_st, &emlrtJBStack);
    accumarray_numThreads =
        emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(), omp_get_max_threads(),
                             omp_get_num_procs());
#pragma omp parallel for num_threads(accumarray_numThreads)

    for (c_k = 0; c_k < b_k; c_k++) {
      if (counts_data[c_k] == 0) {
        A_data[c_k] = 0.0;
      } else {
        A_data[c_k] = counts_data[c_k];
      }
    }
    emlrtPopJmpBuf(&b_st, &emlrtJBStack);
    emlrtExitParallelRegion(&b_st, omp_in_parallel());
  }
  emxFree_int32_T(&b_st, &counts);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void b_accumarray(const emlrtStack *sp, const emxArray_real_T *subs,
                  real_T A[511])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  const real_T *subs_data;
  int32_T counts[511];
  int32_T MINSZ[2];
  int32_T i;
  int32_T k;
  boolean_T p;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  subs_data = subs->data;
  st.site = &ld_emlrtRSI;
  p = true;
  i = subs->size[0];
  for (k = 0; k < i; k++) {
    if (!p || !(subs_data[k] >= 1.0)) {
      p = false;
    }
  }
  if (!p) {
    emlrtErrorWithMessageIdR2018a(&st, &n_emlrtRTEI,
                                  "MATLAB:accumarray:nonPosIntIndValues",
                                  "MATLAB:accumarray:nonPosIntIndValues", 0);
  }
  st.site = &nd_emlrtRSI;
  computeSizeFromSubs(&st, subs, MINSZ);
  p = true;
  for (k = 0; k < 2; k++) {
    if (!p || (-510 * k + 511 < MINSZ[k])) {
      p = false;
    }
  }
  if (!p) {
    emlrtErrorWithMessageIdR2018a(sp, &m_emlrtRTEI,
                                  "MATLAB:accumarray:subsValuesTooLarge",
                                  "MATLAB:accumarray:subsValuesTooLarge", 0);
  }
  st.site = &od_emlrtRSI;
  b_st.site = &qd_emlrtRSI;
  memset(&counts[0], 0, 511U * sizeof(int32_T));
  c_st.site = &rd_emlrtRSI;
  if (subs->size[0] > 2147483646) {
    d_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&d_st);
  }
  c_st.site = &rd_emlrtRSI;
  for (k = 0; k < i; k++) {
    int32_T counts_tmp;
    counts_tmp = (int32_T)subs_data[k] - 1;
    counts[counts_tmp]++;
  }
  for (k = 0; k < 511; k++) {
    if (counts[k] == 0) {
      A[k] = 0.0;
    } else {
      A[k] = counts[k];
    }
  }
}

/* End of code generation (accumarray.c) */
