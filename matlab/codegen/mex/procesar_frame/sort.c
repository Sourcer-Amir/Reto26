/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * sort.c
 *
 * Code generation for function 'sort'
 *
 */

/* Include files */
#include "sort.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sortIdx.h"

/* Variable Definitions */
static emlrtRSInfo qn_emlrtRSI = {
    76,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo rn_emlrtRSI = {
    79,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo sn_emlrtRSI = {
    81,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo tn_emlrtRSI = {
    84,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo un_emlrtRSI = {
    87,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo vn_emlrtRSI = {
    90,     /* lineNo */
    "sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pathName
                                                                        */
};

static emlrtRSInfo wn_emlrtRSI = {
    55,         /* lineNo */
    "prodsize", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/shared/coder/coder/lib/+coder/+internal/"
    "prodsize.m" /* pathName */
};

static emlrtRSInfo xn_emlrtRSI = {
    105,       /* lineNo */
    "sortIdx", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo yn_emlrtRSI = {
    301,                /* lineNo */
    "block_merge_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo ao_emlrtRSI = {
    309,                /* lineNo */
    "block_merge_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo bo_emlrtRSI = {
    310,                /* lineNo */
    "block_merge_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo co_emlrtRSI = {
    318,                /* lineNo */
    "block_merge_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo do_emlrtRSI = {
    326,                /* lineNo */
    "block_merge_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo eo_emlrtRSI = {
    381,                      /* lineNo */
    "initialize_vector_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo fo_emlrtRSI = {
    409,                      /* lineNo */
    "initialize_vector_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo go_emlrtRSI = {
    416,                      /* lineNo */
    "initialize_vector_sort", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo ho_emlrtRSI = {
    576,                /* lineNo */
    "merge_pow2_block", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo io_emlrtRSI = {
    578,                /* lineNo */
    "merge_pow2_block", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRSInfo jo_emlrtRSI = {
    606,                /* lineNo */
    "merge_pow2_block", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pathName
                                                                           */
};

static emlrtRTEInfo jq_emlrtRTEI = {
    56,     /* lineNo */
    24,     /* colNo */
    "sort", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pName
                                                                        */
};

static emlrtRTEInfo kq_emlrtRTEI = {
    61,        /* lineNo */
    5,         /* colNo */
    "sortIdx", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pName
                                                                           */
};

static emlrtRTEInfo lq_emlrtRTEI = {
    296,       /* lineNo */
    1,         /* colNo */
    "sortIdx", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pName
                                                                           */
};

static emlrtRTEInfo mq_emlrtRTEI = {
    298,       /* lineNo */
    24,        /* colNo */
    "sortIdx", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pName
                                                                           */
};

static emlrtRTEInfo nq_emlrtRTEI = {
    56,     /* lineNo */
    1,      /* colNo */
    "sort", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pName
                                                                        */
};

static emlrtRTEInfo oq_emlrtRTEI = {
    87,     /* lineNo */
    14,     /* colNo */
    "sort", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sort.m" /* pName
                                                                        */
};

static emlrtRTEInfo pq_emlrtRTEI = {
    298,       /* lineNo */
    1,         /* colNo */
    "sortIdx", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/sortIdx.m" /* pName
                                                                           */
};

/* Function Definitions */
void sort(const emlrtStack *sp, emxArray_real_T *x)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_int32_T *iidx;
  emxArray_int32_T *iwork;
  emxArray_real_T *vwork;
  real_T *vwork_data;
  real_T *x_data;
  int32_T b;
  int32_T b_b;
  int32_T b_k;
  int32_T dim;
  int32_T i;
  int32_T i2;
  int32_T j;
  int32_T k;
  int32_T vstride;
  int32_T *iidx_data;
  int32_T *iwork_data;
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
  x_data = x->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  dim = 2;
  if (x->size[0] != 1) {
    dim = 1;
  }
  if (dim <= 1) {
    i = x->size[0];
  } else {
    i = 1;
  }
  emxInit_real_T(sp, &vwork, 1, &nq_emlrtRTEI, true);
  i2 = vwork->size[0];
  vwork->size[0] = i;
  emxEnsureCapacity_real_T(sp, vwork, i2, &jq_emlrtRTEI);
  vwork_data = vwork->data;
  st.site = &qn_emlrtRSI;
  vstride = 1;
  i2 = dim - 2;
  b_st.site = &wn_emlrtRSI;
  b_st.site = &wn_emlrtRSI;
  for (k = 0; k <= i2; k++) {
    vstride *= x->size[0];
  }
  st.site = &rn_emlrtRSI;
  st.site = &rn_emlrtRSI;
  st.site = &sn_emlrtRSI;
  if (vstride > 2147483646) {
    b_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&b_st);
  }
  st.site = &sn_emlrtRSI;
  if (vstride <= MIN_int32_T) {
    b_st.site = &ac_emlrtRSI;
    eml_int_forloop_overflow_error(&b_st);
  }
  emxInit_int32_T(sp, &iidx, 1, &oq_emlrtRTEI);
  emxInit_int32_T(sp, &iwork, 1, &lq_emlrtRTEI);
  emxInit_real_T(sp, &x, 1, &pq_emlrtRTEI, true);
  for (j = 0; j < vstride; j++) {
    int32_T bLen;
    st.site = &tn_emlrtRSI;
    st.site = &tn_emlrtRSI;
    for (k = 0; k < i; k++) {
      vwork_data[k] = x_data[j + k * vstride];
    }
    st.site = &un_emlrtRSI;
    bLen = vwork->size[0];
    dim = iidx->size[0];
    iidx->size[0] = vwork->size[0];
    emxEnsureCapacity_int32_T(&st, iidx, dim, &kq_emlrtRTEI);
    iidx_data = iidx->data;
    for (k = 0; k < bLen; k++) {
      iidx_data[k] = 0;
    }
    if (vwork->size[0] != 0) {
      real_T x4[4];
      int32_T idx4[4];
      int32_T i3;
      int32_T ib;
      int32_T nBlocks;
      int32_T offset;
      b_st.site = &xn_emlrtRSI;
      dim = iwork->size[0];
      iwork->size[0] = vwork->size[0];
      emxEnsureCapacity_int32_T(&b_st, iwork, dim, &lq_emlrtRTEI);
      iwork_data = iwork->data;
      for (k = 0; k < bLen; k++) {
        iwork_data[k] = 0;
      }
      dim = x->size[0];
      x->size[0] = vwork->size[0];
      emxEnsureCapacity_real_T(&b_st, x, dim, &mq_emlrtRTEI);
      c_st.site = &yn_emlrtRSI;
      x4[0] = 0.0;
      idx4[0] = 0;
      x4[1] = 0.0;
      idx4[1] = 0;
      x4[2] = 0.0;
      idx4[2] = 0;
      x4[3] = 0.0;
      idx4[3] = 0;
      ib = 0;
      d_st.site = &eo_emlrtRSI;
      d_st.site = &eo_emlrtRSI;
      for (k = 0; k < bLen; k++) {
        ib++;
        idx4[ib - 1] = k + 1;
        x4[ib - 1] = vwork_data[k];
        if (ib == 4) {
          real_T d;
          real_T d1;
          if (x4[0] <= x4[1]) {
            dim = 1;
            i2 = 2;
          } else {
            dim = 2;
            i2 = 1;
          }
          if (x4[2] <= x4[3]) {
            i3 = 3;
            ib = 4;
          } else {
            i3 = 4;
            ib = 3;
          }
          d = x4[dim - 1];
          d1 = x4[i3 - 1];
          if (d <= d1) {
            if (x4[i2 - 1] <= d1) {
              nBlocks = dim;
              offset = i2;
              dim = i3;
              i2 = ib;
            } else if (x4[i2 - 1] <= x4[ib - 1]) {
              nBlocks = dim;
              offset = i3;
              dim = i2;
              i2 = ib;
            } else {
              nBlocks = dim;
              offset = i3;
              dim = ib;
            }
          } else if (d <= x4[ib - 1]) {
            if (x4[i2 - 1] <= x4[ib - 1]) {
              nBlocks = i3;
              offset = dim;
              dim = i2;
              i2 = ib;
            } else {
              nBlocks = i3;
              offset = dim;
              dim = ib;
            }
          } else {
            nBlocks = i3;
            offset = ib;
          }
          iidx_data[k - 3] = idx4[nBlocks - 1];
          iidx_data[k - 2] = idx4[offset - 1];
          iidx_data[k - 1] = idx4[dim - 1];
          iidx_data[k] = idx4[i2 - 1];
          vwork_data[k - 3] = x4[nBlocks - 1];
          vwork_data[k - 2] = x4[offset - 1];
          vwork_data[k - 1] = x4[dim - 1];
          vwork_data[k] = x4[i2 - 1];
          ib = 0;
        }
      }
      if (ib > 0) {
        int8_T perm[4];
        perm[1] = 0;
        perm[2] = 0;
        perm[3] = 0;
        if (ib == 1) {
          perm[0] = 1;
        } else if (ib == 2) {
          if (x4[0] <= x4[1]) {
            perm[0] = 1;
            perm[1] = 2;
          } else {
            perm[0] = 2;
            perm[1] = 1;
          }
        } else if (x4[0] <= x4[1]) {
          if (x4[1] <= x4[2]) {
            perm[0] = 1;
            perm[1] = 2;
            perm[2] = 3;
          } else if (x4[0] <= x4[2]) {
            perm[0] = 1;
            perm[1] = 3;
            perm[2] = 2;
          } else {
            perm[0] = 3;
            perm[1] = 1;
            perm[2] = 2;
          }
        } else if (x4[0] <= x4[2]) {
          perm[0] = 2;
          perm[1] = 1;
          perm[2] = 3;
        } else if (x4[1] <= x4[2]) {
          perm[0] = 2;
          perm[1] = 3;
          perm[2] = 1;
        } else {
          perm[0] = 3;
          perm[1] = 2;
          perm[2] = 1;
        }
        d_st.site = &fo_emlrtRSI;
        if (ib > 2147483646) {
          e_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&e_st);
        }
        d_st.site = &fo_emlrtRSI;
        dim = (uint8_T)ib;
        for (k = 0; k < dim; k++) {
          i2 = (bLen - ib) + k;
          i3 = perm[k];
          iidx_data[i2] = idx4[i3 - 1];
          vwork_data[i2] = x4[i3 - 1];
        }
      }
      d_st.site = &go_emlrtRSI;
      d_st.site = &go_emlrtRSI;
      i2 = 2;
      if (vwork->size[0] > 1) {
        if (vwork->size[0] >= 256) {
          nBlocks = vwork->size[0] >> 8;
          c_st.site = &ao_emlrtRSI;
          c_st.site = &ao_emlrtRSI;
          for (b = 0; b < nBlocks; b++) {
            real_T xwork[256];
            int32_T b_iwork[256];
            c_st.site = &bo_emlrtRSI;
            offset = (b << 8) - 1;
            for (b_b = 0; b_b < 6; b_b++) {
              int32_T bLen2;
              int32_T i1;
              bLen = 1 << (b_b + 2);
              bLen2 = bLen << 1;
              i1 = 256 >> (b_b + 3);
              d_st.site = &ho_emlrtRSI;
              d_st.site = &ho_emlrtRSI;
              for (b_k = 0; b_k < i1; b_k++) {
                i2 = (offset + b_k * bLen2) + 1;
                d_st.site = &io_emlrtRSI;
                d_st.site = &io_emlrtRSI;
                for (k = 0; k < bLen2; k++) {
                  dim = i2 + k;
                  b_iwork[k] = iidx_data[dim];
                  xwork[k] = vwork_data[dim];
                }
                i3 = 0;
                ib = bLen;
                dim = i2 - 1;
                int32_T exitg1;
                do {
                  exitg1 = 0;
                  dim++;
                  if (xwork[i3] <= xwork[ib]) {
                    iidx_data[dim] = b_iwork[i3];
                    vwork_data[dim] = xwork[i3];
                    if (i3 + 1 < bLen) {
                      i3++;
                    } else {
                      exitg1 = 1;
                    }
                  } else {
                    iidx_data[dim] = b_iwork[ib];
                    vwork_data[dim] = xwork[ib];
                    if (ib + 1 < bLen2) {
                      ib++;
                    } else {
                      dim -= i3;
                      d_st.site = &jo_emlrtRSI;
                      for (k = i3 + 1; k <= bLen; k++) {
                        ib = dim + k;
                        iidx_data[ib] = b_iwork[k - 1];
                        vwork_data[ib] = xwork[k - 1];
                      }
                      exitg1 = 1;
                    }
                  }
                } while (exitg1 == 0);
              }
            }
          }
          dim = nBlocks << 8;
          i2 = vwork->size[0] - dim;
          if (i2 > 0) {
            c_st.site = &co_emlrtRSI;
            merge_block(&c_st, iidx, vwork, dim, i2, 2, iwork, x);
          }
          i2 = 8;
        }
        c_st.site = &do_emlrtRSI;
        merge_block(&c_st, iidx, vwork, 0, vwork->size[0], i2, iwork, x);
        vwork_data = vwork->data;
      }
    }
    st.site = &vn_emlrtRSI;
    st.site = &vn_emlrtRSI;
    for (k = 0; k < i; k++) {
      x_data[j + k * vstride] = vwork_data[k];
    }
  }
  emxFree_real_T(sp, &x);
  emxFree_int32_T(sp, &iwork);
  emxFree_int32_T(sp, &iidx);
  emxFree_real_T(sp, &vwork);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (sort.c) */
