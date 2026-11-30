/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * findHelper.c
 *
 * Code generation for function 'findHelper'
 *
 */

/* Include files */
#include "findHelper.h"
#include "eml_int_forloop_overflow_error.h"
#include "indexShapeCheck.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "warning.h"

/* Variable Definitions */
static emlrtRSInfo
    vb_emlrtRSI =
        {
            138,          /* lineNo */
            "findHelper", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

static emlrtRSInfo
    nl_emlrtRSI =
        {
            114,          /* lineNo */
            "findHelper", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

static emlrtRSInfo
    ol_emlrtRSI =
        {
            264,                           /* lineNo */
            "find_first_nonempty_triples", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

static emlrtRSInfo
    pl_emlrtRSI =
        {
            205,           /* lineNo */
            "copyOutputs", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

static emlrtRSInfo
    ql_emlrtRSI =
        {
            206,           /* lineNo */
            "copyOutputs", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

static emlrtRTEInfo
    rf_emlrtRTEI =
        {
            120,          /* lineNo */
            9,            /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

static emlrtRTEInfo
    tk_emlrtRTEI =
        {
            222,          /* lineNo */
            20,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

static emlrtRTEInfo
    uk_emlrtRTEI =
        {
            223,          /* lineNo */
            20,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

static emlrtRTEInfo
    wk_emlrtRTEI =
        {
            205,          /* lineNo */
            13,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

/* Function Definitions */
int32_T b_findHelper(const emlrtStack *sp, const boolean_T x[511],
                     int32_T i_data[])
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  int32_T i_size;
  int32_T ii;
  boolean_T exitg1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  st.site = &wb_emlrtRSI;
  i_size = 0;
  ii = 0;
  exitg1 = false;
  while (!exitg1 && (ii < 511)) {
    if (x[ii]) {
      i_size = 1;
      i_data[0] = ii + 1;
      exitg1 = true;
    } else {
      ii++;
    }
  }
  b_st.site = &yb_emlrtRSI;
  if (i_size == 0) {
    i_size = 0;
  } else {
    int32_T b_iv[2];
    b_iv[1] = 1;
    c_st.site = &cc_emlrtRSI;
    indexShapeCheck(&c_st, 1, b_iv);
    ii = i_data[0];
    i_size = 1;
    i_data[0] = ii;
  }
  return i_size;
}

void c_findHelper(const emlrtStack *sp, const emxArray_boolean_T *x,
                  emxArray_int32_T *i, emxArray_int32_T *j)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  int32_T nx;
  int32_T *i_data;
  int32_T *j_data;
  const boolean_T *x_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  nx = x->size[0] * x->size[1];
  if (nx == 0) {
    i->size[0] = 0;
    j->size[0] = 0;
  } else {
    int32_T idx;
    int32_T ii;
    int32_T jj;
    boolean_T exitg1;
    st.site = &nl_emlrtRSI;
    idx = 0;
    ii = i->size[0];
    i->size[0] = nx;
    emxEnsureCapacity_int32_T(&st, i, ii, &tk_emlrtRTEI);
    i_data = i->data;
    ii = j->size[0];
    j->size[0] = nx;
    emxEnsureCapacity_int32_T(&st, j, ii, &uk_emlrtRTEI);
    j_data = j->data;
    ii = 1;
    jj = 1;
    exitg1 = false;
    while (!exitg1 && (jj <= x->size[1])) {
      boolean_T guard1;
      guard1 = false;
      if (x_data[(ii + x->size[0] * (jj - 1)) - 1]) {
        idx++;
        i_data[idx - 1] = ii;
        j_data[idx - 1] = jj;
        if (idx >= nx) {
          exitg1 = true;
        } else {
          guard1 = true;
        }
      } else {
        guard1 = true;
      }
      if (guard1) {
        ii++;
        if (ii > x->size[0]) {
          ii = 1;
          jj++;
        }
      }
    }
    b_st.site = &ol_emlrtRSI;
    if (idx > nx) {
      emlrtErrorWithMessageIdR2018a(&b_st, &g_emlrtRTEI,
                                    "Coder:builtins:AssertionFailed",
                                    "Coder:builtins:AssertionFailed", 0);
    }
    if ((nx == 1) && (idx == 0)) {
      i->size[0] = 0;
      j->size[0] = 0;
    } else {
      int32_T b_iv[2];
      if (idx < 1) {
        idx = 0;
      }
      b_iv[1] = idx;
      c_st.site = &cc_emlrtRSI;
      indexShapeCheck(&c_st, i->size[0], b_iv);
      ii = i->size[0];
      i->size[0] = idx;
      emxEnsureCapacity_int32_T(&b_st, i, ii, &vk_emlrtRTEI);
      b_iv[1] = idx;
      c_st.site = &pl_emlrtRSI;
      indexShapeCheck(&c_st, j->size[0], b_iv);
      ii = j->size[0];
      j->size[0] = idx;
      emxEnsureCapacity_int32_T(&b_st, j, ii, &wk_emlrtRTEI);
      b_iv[1] = idx;
      c_st.site = &ql_emlrtRSI;
      indexShapeCheck(&c_st, nx, b_iv);
    }
  }
  if ((x->size[0] == 1) && (i->size[0] != 1) && (x->size[1] >= 2)) {
    st.site = &vb_emlrtRSI;
    warning(&st);
  }
}

void findHelper(const emlrtStack *sp, const emxArray_boolean_T *x,
                emxArray_int32_T *i)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  int32_T idx;
  int32_T ii;
  int32_T nx;
  int32_T *i_data;
  const boolean_T *x_data;
  boolean_T exitg1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  nx = x->size[0] * x->size[1];
  st.site = &wb_emlrtRSI;
  idx = 0;
  ii = i->size[0];
  i->size[0] = nx;
  emxEnsureCapacity_int32_T(&st, i, ii, &qf_emlrtRTEI);
  i_data = i->data;
  b_st.site = &xb_emlrtRSI;
  if (nx > 2147483646) {
    c_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&c_st);
  }
  b_st.site = &xb_emlrtRSI;
  if (nx <= MIN_int32_T) {
    c_st.site = &ac_emlrtRSI;
    eml_int_forloop_overflow_error(&c_st);
  }
  ii = 0;
  exitg1 = false;
  while (!exitg1 && (ii <= nx - 1)) {
    if (x_data[ii]) {
      idx++;
      i_data[idx - 1] = ii + 1;
      if (idx >= nx) {
        exitg1 = true;
      } else {
        ii++;
      }
    } else {
      ii++;
    }
  }
  b_st.site = &yb_emlrtRSI;
  if (idx > nx) {
    emlrtErrorWithMessageIdR2018a(&b_st, &g_emlrtRTEI,
                                  "Coder:builtins:AssertionFailed",
                                  "Coder:builtins:AssertionFailed", 0);
  }
  if ((nx == 1) && (idx == 0)) {
    i->size[0] = 0;
  } else {
    int32_T b_iv[2];
    if (idx < 1) {
      idx = 0;
    }
    b_iv[1] = idx;
    c_st.site = &cc_emlrtRSI;
    indexShapeCheck(&c_st, i->size[0], b_iv);
    ii = i->size[0];
    i->size[0] = idx;
    emxEnsureCapacity_int32_T(&b_st, i, ii, &rf_emlrtRTEI);
  }
  if ((x->size[0] == 1) && (i->size[0] != 1) && (x->size[1] >= 2)) {
    st.site = &vb_emlrtRSI;
    warning(&st);
  }
}

/* End of code generation (findHelper.c) */
