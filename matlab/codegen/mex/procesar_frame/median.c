/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * median.c
 *
 * Code generation for function 'median'
 *
 */

/* Include files */
#include "median.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "quickselect.h"
#include "rt_nonfinite.h"

/* Variable Definitions */
static emlrtRSInfo dm_emlrtRSI = {
    152,      /* lineNo */
    "median", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/median.m" /* pathName
                                                                        */
};

static emlrtRSInfo em_emlrtRSI =
    {
        87,        /* lineNo */
        "vmedian", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pathName */
};

static emlrtRSInfo fm_emlrtRSI =
    {
        108,       /* lineNo */
        "vmedian", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pathName */
};

static emlrtRSInfo gm_emlrtRSI =
    {
        113,       /* lineNo */
        "vmedian", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pathName */
};

static emlrtRSInfo hm_emlrtRSI =
    {
        119,       /* lineNo */
        "vmedian", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pathName */
};

static emlrtRTEInfo xk_emlrtRTEI =
    {
        119,       /* lineNo */
        15,        /* colNo */
        "vmedian", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pName */
};

static emlrtRTEInfo yk_emlrtRTEI =
    {
        108,       /* lineNo */
        15,        /* colNo */
        "vmedian", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "vmedian.m" /* pName */
};

/* Function Definitions */
real_T median(const emlrtStack *sp, const emxArray_real_T *x)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_real_T *a__4;
  const real_T *x_data;
  real_T y;
  real_T *a__4_data;
  int32_T b_j2;
  int32_T i;
  int32_T j2;
  int32_T j3;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  x_data = x->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  if (x->size[0] == 0) {
    y = rtNaN;
  } else {
    st.site = &dm_emlrtRSI;
    b_st.site = &em_emlrtRSI;
    if (x->size[0] > 2147483646) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    b_st.site = &em_emlrtRSI;
    if (x->size[0] <= 4) {
      if (x->size[0] == 1) {
        y = x_data[0];
      } else if (x->size[0] == 2) {
        y = x_data[0] + (x_data[1] - x_data[0]) / 2.0;
      } else if (x->size[0] == 3) {
        if (x_data[0] < x_data[1]) {
          if (x_data[1] < x_data[2]) {
            b_j2 = 1;
          } else if (x_data[0] < x_data[2]) {
            b_j2 = 2;
          } else {
            b_j2 = 0;
          }
        } else if (x_data[0] < x_data[2]) {
          b_j2 = 0;
        } else if (x_data[1] < x_data[2]) {
          b_j2 = 2;
        } else {
          b_j2 = 1;
        }
        y = x_data[b_j2];
      } else {
        if (x_data[0] < x_data[1]) {
          if (x_data[1] < x_data[2]) {
            b_j2 = 0;
            j2 = 1;
            j3 = 2;
          } else if (x_data[0] < x_data[2]) {
            b_j2 = 0;
            j2 = 2;
            j3 = 1;
          } else {
            b_j2 = 2;
            j2 = 0;
            j3 = 1;
          }
        } else if (x_data[0] < x_data[2]) {
          b_j2 = 1;
          j2 = 0;
          j3 = 2;
        } else if (x_data[1] < x_data[2]) {
          b_j2 = 1;
          j2 = 2;
          j3 = 0;
        } else {
          b_j2 = 2;
          j2 = 1;
          j3 = 0;
        }
        if (x_data[b_j2] < x_data[3]) {
          if (x_data[3] < x_data[j3]) {
            y = x_data[j2] + (x_data[3] - x_data[j2]) / 2.0;
          } else {
            y = x_data[j2] + (x_data[j3] - x_data[j2]) / 2.0;
          }
        } else {
          y = x_data[b_j2] + (x_data[j2] - x_data[b_j2]) / 2.0;
        }
      }
    } else {
      int32_T midm1;
      midm1 = x->size[0] >> 1;
      emxInit_real_T(&st, &a__4, 1, &yk_emlrtRTEI, true);
      if (((uint32_T)x->size[0] & 1U) == 0U) {
        j2 = x->size[0];
        b_j2 = a__4->size[0];
        a__4->size[0] = x->size[0];
        emxEnsureCapacity_real_T(&st, a__4, b_j2, &yk_emlrtRTEI);
        a__4_data = a__4->data;
        for (i = 0; i < j2; i++) {
          a__4_data[i] = x_data[i];
        }
        b_st.site = &fm_emlrtRSI;
        y = quickselect(a__4, midm1 + 1, x->size[0], &b_j2, &j3);
        if (midm1 < b_j2) {
          real_T b;
          b_st.site = &gm_emlrtRSI;
          b = quickselect(a__4, midm1, j3 - 1, &b_j2, &j2);
          y += (b - y) / 2.0;
        }
      } else {
        j2 = x->size[0];
        b_j2 = a__4->size[0];
        a__4->size[0] = x->size[0];
        emxEnsureCapacity_real_T(&st, a__4, b_j2, &xk_emlrtRTEI);
        a__4_data = a__4->data;
        for (i = 0; i < j2; i++) {
          a__4_data[i] = x_data[i];
        }
        b_st.site = &hm_emlrtRSI;
        y = quickselect(a__4, midm1 + 1, x->size[0], &b_j2, &j2);
      }
      emxFree_real_T(&st, &a__4);
    }
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return y;
}

/* End of code generation (median.c) */
