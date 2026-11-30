/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * morf.c
 *
 * Code generation for function 'morf'
 *
 */

/* Include files */
#include "morf.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "useConstantDim.h"
#include "omp.h"
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo hc_emlrtRSI = {
    7,                                                          /* lineNo */
    "morf",                                                     /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtRSInfo ic_emlrtRSI = {
    37,                                                         /* lineNo */
    "caja_filas",                                               /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtRSInfo jc_emlrtRSI = {
    14,       /* lineNo */
    "cumsum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/cumsum.m" /* pathName
                                                                        */
};

static emlrtRSInfo qc_emlrtRSI = {
    41,    /* lineNo */
    "cat", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pathName
                                                                       */
};

static emlrtRSInfo sc_emlrtRSI = {
    49,                                                         /* lineNo */
    "caja_columnas",                                            /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtECInfo gb_emlrtECI = {
    1,                                                          /* nDims */
    38,                                                         /* lineNo */
    5,                                                          /* colNo */
    "caja_filas",                                               /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo bc_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    38,                                                          /* lineNo */
    29,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_filas",                                                /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo cc_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    38,                                                          /* lineNo */
    27,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_filas",                                                /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo dc_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    38,                                                          /* lineNo */
    13,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_filas",                                                /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo ec_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    38,                                                          /* lineNo */
    7,                                                           /* colNo */
    "c",                                                         /* aName */
    "caja_filas",                                                /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo hb_emlrtECI = {
    -1,                                                         /* nDims */
    36,                                                         /* lineNo */
    1,                                                          /* colNo */
    "caja_filas",                                               /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo fc_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    36,                                                          /* lineNo */
    9,                                                           /* colNo */
    "P",                                                         /* aName */
    "caja_filas",                                                /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo wc_emlrtECI = {
    2,                                                          /* nDims */
    50,                                                         /* lineNo */
    5,                                                          /* colNo */
    "caja_columnas",                                            /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo hv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    50,                                                          /* lineNo */
    32,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_columnas",                                             /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo iv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    50,                                                          /* lineNo */
    30,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_columnas",                                             /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo jv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    50,                                                          /* lineNo */
    16,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_columnas",                                             /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo kv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    50,                                                          /* lineNo */
    10,                                                          /* colNo */
    "c",                                                         /* aName */
    "caja_columnas",                                             /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo xc_emlrtECI = {
    -1,                                                         /* nDims */
    48,                                                         /* lineNo */
    1,                                                          /* colNo */
    "caja_columnas",                                            /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo lv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    48,                                                          /* lineNo */
    12,                                                          /* colNo */
    "P",                                                         /* aName */
    "caja_columnas",                                             /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtDCInfo pb_emlrtDCI = {
    12,                                                          /* lineNo */
    11,                                                          /* colNo */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    1                                                            /* checkKind */
};

static emlrtDCInfo qb_emlrtDCI = {
    12,                                                          /* lineNo */
    23,                                                          /* colNo */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    1                                                            /* checkKind */
};

static emlrtBCInfo uv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    14,                                                          /* lineNo */
    10,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo vv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    14,                                                          /* lineNo */
    25,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo kd_emlrtECI = {
    -1,                                                         /* nDims */
    14,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo wv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    21,                                                          /* lineNo */
    27,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo xv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    21,                                                          /* lineNo */
    30,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo yv_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    21,                                                          /* lineNo */
    42,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo aw_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    21,                                                          /* lineNo */
    45,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo ld_emlrtECI = {
    1,                                                          /* nDims */
    21,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtECInfo md_emlrtECI = {
    2,                                                          /* nDims */
    21,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtBCInfo bw_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    23,                                                          /* lineNo */
    27,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo cw_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    23,                                                          /* lineNo */
    39,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo dw_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    23,                                                          /* lineNo */
    52,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtBCInfo ew_emlrtBCI = {
    -1,                                                          /* iFirst */
    -1,                                                          /* iLast */
    23,                                                          /* lineNo */
    64,                                                          /* colNo */
    "P",                                                         /* aName */
    "morf",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m", /* pName */
    0                                                            /* checkKind */
};

static emlrtECInfo nd_emlrtECI = {
    1,                                                          /* nDims */
    23,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtECInfo od_emlrtECI = {
    2,                                                          /* nDims */
    23,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo sf_emlrtRTEI = {
    34,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo tf_emlrtRTEI = {
    14,       /* lineNo */
    5,        /* colNo */
    "cumsum", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/cumsum.m" /* pName
                                                                        */
};

static emlrtRTEInfo uf_emlrtRTEI = {
    41,    /* lineNo */
    5,     /* colNo */
    "cat", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pName
                                                                       */
};

static emlrtRTEInfo vf_emlrtRTEI = {
    39,                                                         /* lineNo */
    35,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo wf_emlrtRTEI = {
    37,                                                         /* lineNo */
    36,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo xf_emlrtRTEI = {
    37,                                                         /* lineNo */
    5,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo yf_emlrtRTEI = {
    35,                                                         /* lineNo */
    15,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo ag_emlrtRTEI = {
    37,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo bg_emlrtRTEI = {
    39,                                                         /* lineNo */
    15,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo go_emlrtRTEI = {
    46,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo ho_emlrtRTEI = {
    7,                                                          /* lineNo */
    5,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo io_emlrtRTEI = {
    7,                                                          /* lineNo */
    23,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo jo_emlrtRTEI = {
    49,                                                         /* lineNo */
    36,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo ko_emlrtRTEI = {
    49,                                                         /* lineNo */
    5,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo lo_emlrtRTEI = {
    47,                                                         /* lineNo */
    15,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo mo_emlrtRTEI = {
    49,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo qp_emlrtRTEI = {
    13,                                                         /* lineNo */
    15,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo rp_emlrtRTEI = {
    16,                                                         /* lineNo */
    15,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo sp_emlrtRTEI = {
    27,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo tp_emlrtRTEI = {
    12,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo up_emlrtRTEI = {
    15,                                                         /* lineNo */
    1,                                                          /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo cr_emlrtRTEI = {
    21,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static emlrtRTEInfo dr_emlrtRTEI = {
    23,                                                         /* lineNo */
    19,                                                         /* colNo */
    "morf",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pName */
};

static const boolean_T bv[25] = {false, true,  true,  true, false, false, true,
                                 true,  true,  false, true, true,  true,  true,
                                 true,  false, true,  true, true,  false, false,
                                 true,  true,  true,  false};

static emlrtRSInfo rq_emlrtRSI = {
    21,                                                         /* lineNo */
    "morf",                                                     /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtRSInfo sq_emlrtRSI = {
    23,                                                         /* lineNo */
    "morf",                                                     /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtRSInfo tq_emlrtRSI = {
    51,                                                         /* lineNo */
    "caja_columnas",                                            /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

static emlrtRSInfo uq_emlrtRSI = {
    39,                                                         /* lineNo */
    "caja_filas",                                               /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/morf.m" /* pathName */
};

/* Function Declarations */
static void b_caja_filas(const emlrtStack *sp, const emxArray_boolean_T *m,
                         emxArray_boolean_T *out);

static void binary_expand_op_15(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5);

static void binary_expand_op_16(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5);

static void binary_expand_op_52(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5);

static void binary_expand_op_53(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5);

static void binary_expand_op_56(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_boolean_T *in2, int32_T in3,
                                int32_T in4, int32_T in5, int32_T in6);

static void binary_expand_op_57(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_boolean_T *in2, int32_T in3,
                                int32_T in4, int32_T in5, int32_T in6);

static void c_caja_filas(const emlrtStack *sp, procesar_frameStackData *SD,
                         const boolean_T m[2742336], boolean_T out[2742336]);

static void caja_filas(const emlrtStack *sp, const emxArray_boolean_T *m,
                       emxArray_boolean_T *out);

static void d_caja_filas(const emlrtStack *sp, procesar_frameStackData *SD,
                         const boolean_T m[2742336], boolean_T out[2742336]);

/* Function Definitions */
static void b_caja_filas(const emlrtStack *sp, const emxArray_boolean_T *m,
                         emxArray_boolean_T *out)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_boolean_T *b_P;
  emxArray_real32_T *c;
  emxArray_real32_T *x;
  int32_T P[2];
  int32_T P_tmp;
  int32_T b_loop_ub;
  int32_T c_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  real32_T *c_data;
  real32_T *x_data;
  int16_T sizes_idx_0;
  int8_T input_sizes_idx_0;
  const boolean_T *m_data;
  boolean_T empty_non_axis_sizes;
  boolean_T *P_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Ventana vertical de largo k (ancla floor(k/2)), con sumas acumuladas. */
  loop_ub = m->size[1];
  emxInit_boolean_T(sp, &b_P, 2, &sf_emlrtRTEI);
  P_tmp = b_P->size[0] * b_P->size[1];
  b_P->size[0] = m->size[0] + 12;
  b_P->size[1] = m->size[1];
  emxEnsureCapacity_boolean_T(sp, b_P, P_tmp, &yf_emlrtRTEI);
  P_data = b_P->data;
  b_loop_ub = (m->size[0] + 12) * m->size[1];
  for (i = 0; i < b_loop_ub; i++) {
    P_data[i] = true;
  }
  if (m->size[0] + 6 < 7) {
    c_loop_ub = 0;
    P_tmp = 0;
  } else {
    c_loop_ub = 6;
    if (m->size[0] + 6 > m->size[0] + 12) {
      emlrtDynamicBoundsCheckR2012b(m->size[0] + 6, 1, m->size[0] + 12,
                                    &fc_emlrtBCI, (emlrtConstCTX)sp);
    }
    P_tmp = m->size[0] + 6;
  }
  P_tmp -= c_loop_ub;
  P[0] = P_tmp;
  P[1] = m->size[1];
  emlrtSubAssignSizeCheckR2012b(&P[0], 2, &m->size[0], 2, &hb_emlrtECI,
                                (emlrtCTX)sp);
  for (i = 0; i < loop_ub; i++) {
    for (i1 = 0; i1 < P_tmp; i1++) {
      P_data[(c_loop_ub + i1) + b_P->size[0] * i] = m_data[i1 + P_tmp * i];
    }
  }
  emxInit_real32_T(sp, &x, 2, &wf_emlrtRTEI, true);
  st.site = &ic_emlrtRSI;
  b_st.site = &jc_emlrtRSI;
  P_tmp = x->size[0] * x->size[1];
  x->size[0] = m->size[0] + 12;
  x->size[1] = m->size[1];
  emxEnsureCapacity_real32_T(&b_st, x, P_tmp, &tf_emlrtRTEI);
  x_data = x->data;
  for (i = 0; i < b_loop_ub; i++) {
    x_data[i] = P_data[i];
  }
  emxFree_boolean_T(&b_st, &b_P);
  useConstantDim(x);
  x_data = x->data;
  st.site = &ic_emlrtRSI;
  b_st.site = &qc_emlrtRSI;
  if (m->size[1] != 0) {
    loop_ub = m->size[1];
  } else if (x->size[1] != 0) {
    loop_ub = x->size[1];
  } else {
    loop_ub = 0;
  }
  c_st.site = &rc_emlrtRSI;
  if ((m->size[1] != loop_ub) && (m->size[1] != 0)) {
    emlrtErrorWithMessageIdR2018a(&c_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  if ((x->size[1] != loop_ub) && (x->size[1] != 0)) {
    emlrtErrorWithMessageIdR2018a(&c_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  empty_non_axis_sizes = (loop_ub == 0);
  if (empty_non_axis_sizes || (m->size[1] != 0)) {
    input_sizes_idx_0 = 1;
  } else {
    input_sizes_idx_0 = 0;
  }
  if (empty_non_axis_sizes || (x->size[1] != 0)) {
    sizes_idx_0 = (int16_T)x->size[0];
  } else {
    sizes_idx_0 = 0;
  }
  b_loop_ub = sizes_idx_0;
  emxInit_real32_T(&b_st, &c, 2, &ag_emlrtRTEI, true);
  i2 = input_sizes_idx_0 + sizes_idx_0;
  P_tmp = c->size[0] * c->size[1];
  c->size[0] = i2;
  c->size[1] = loop_ub;
  emxEnsureCapacity_real32_T(&b_st, c, P_tmp, &ag_emlrtRTEI);
  c_data = c->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    c_loop_ub = input_sizes_idx_0;
    for (i = 0; i < c_loop_ub; i++) {
      c_data[c->size[0] * i1] = 0.0F;
    }
    P_tmp = sizes_idx_0;
    for (i = 0; i < P_tmp; i++) {
      c_data[(i + input_sizes_idx_0) + c->size[0] * i1] =
          x_data[i + b_loop_ub * i1];
    }
  }
  emxFree_real32_T(&b_st, &x);
  if (m->size[0] + 13 < 14) {
    b_loop_ub = 0;
    c_loop_ub = 0;
  } else {
    if (i2 < 14) {
      emlrtDynamicBoundsCheckR2012b(14, 1, i2, &ec_emlrtBCI, (emlrtConstCTX)sp);
    }
    b_loop_ub = 13;
    if (m->size[0] + 13 > i2) {
      emlrtDynamicBoundsCheckR2012b(m->size[0] + 13, 1, i2, &dc_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    c_loop_ub = m->size[0] + 13;
  }
  if (m->size[0] < 1) {
    P_tmp = 0;
  } else {
    if (i2 < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, i2, &cc_emlrtBCI, (emlrtConstCTX)sp);
    }
    if (m->size[0] > i2) {
      emlrtDynamicBoundsCheckR2012b(m->size[0], 1, i2, &bc_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    P_tmp = m->size[0];
  }
  loop_ub = c_loop_ub - b_loop_ub;
  if ((loop_ub != P_tmp) && ((loop_ub != 1) && (P_tmp != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, P_tmp, &gb_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  /*  pixeles encendidos en la ventana */
  if (loop_ub == P_tmp) {
    P_tmp = out->size[0] * out->size[1];
    out->size[0] = loop_ub;
    c_loop_ub = c->size[1];
    out->size[1] = c->size[1];
    emxEnsureCapacity_boolean_T(sp, out, P_tmp, &bg_emlrtRTEI);
    P_data = out->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        P_data[i1 + out->size[0] * i] =
            (c_data[(b_loop_ub + i1) + c->size[0] * i] -
                 c_data[i1 + c->size[0] * i] ==
             13.0F);
      }
    }
  } else {
    st.site = &uq_emlrtRSI;
    binary_expand_op_16(&st, out, c, b_loop_ub, c_loop_ub, P_tmp);
  }
  emxFree_real32_T(sp, &c);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_15(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  const real32_T *in2_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  if (in5 == 1) {
    loop_ub = in4 - in3;
  } else {
    loop_ub = in5;
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &vf_emlrtRTEI);
  b_loop_ub = in2->size[1];
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &vf_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in4 - in3 != 1);
  stride_1_0 = (in5 != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          (in2_data[(in3 + i1 * stride_0_0) + in2->size[0] * i] -
               in2_data[i1 * stride_1_0 + in2->size[0] * i] >
           0.0F);
    }
  }
}

static void binary_expand_op_16(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  const real32_T *in2_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  if (in5 == 1) {
    loop_ub = in4 - in3;
  } else {
    loop_ub = in5;
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &bg_emlrtRTEI);
  b_loop_ub = in2->size[1];
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &bg_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in4 - in3 != 1);
  stride_1_0 = (in5 != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          (in2_data[(in3 + i1 * stride_0_0) + in2->size[0] * i] -
               in2_data[i1 * stride_1_0 + in2->size[0] * i] ==
           13.0F);
    }
  }
}

static void binary_expand_op_52(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_1;
  int32_T stride_1_1;
  const real32_T *in2_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  loop_ub = in2->size[0];
  stride_0_1 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_1, &ho_emlrtRTEI);
  if (in5 == 1) {
    b_loop_ub = in4 - in3;
  } else {
    b_loop_ub = in5;
  }
  stride_0_1 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_1, &ho_emlrtRTEI);
  in1_data = in1->data;
  stride_0_1 = (in4 - in3 != 1);
  stride_1_1 = (in5 != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          (in2_data[i1 + in2->size[0] * (in3 + i * stride_0_1)] -
               in2_data[i1 + in2->size[0] * (i * stride_1_1)] >
           0.0F);
    }
  }
}

static void binary_expand_op_53(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_real32_T *in2, int32_T in3,
                                int32_T in4, int32_T in5)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_1;
  int32_T stride_1_1;
  const real32_T *in2_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  loop_ub = in2->size[0];
  stride_0_1 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_1, &ho_emlrtRTEI);
  if (in5 == 1) {
    b_loop_ub = in4 - in3;
  } else {
    b_loop_ub = in5;
  }
  stride_0_1 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_1, &ho_emlrtRTEI);
  in1_data = in1->data;
  stride_0_1 = (in4 - in3 != 1);
  stride_1_1 = (in5 != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          (in2_data[i1 + in2->size[0] * (in3 + i * stride_0_1)] -
               in2_data[i1 + in2->size[0] * (i * stride_1_1)] ==
           13.0F);
    }
  }
}

static void binary_expand_op_56(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_boolean_T *in2, int32_T in3,
                                int32_T in4, int32_T in5, int32_T in6)
{
  emxArray_boolean_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const boolean_T *in2_data;
  boolean_T *b_in1_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_boolean_T(sp, &b_in1, 2, &cr_emlrtRTEI);
  stride_1_0 = in4 - in3;
  if (stride_1_0 == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = stride_1_0;
  }
  stride_1_1 = b_in1->size[0] * b_in1->size[1];
  b_in1->size[0] = loop_ub;
  i = in6 - in5;
  if (i == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = i;
  }
  b_in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_1_1, &cr_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (stride_1_0 != 1);
  stride_1_1 = (i != 1);
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    for (i2 = 0; i2 < loop_ub; i2++) {
      b_in1_data[i2 + b_in1->size[0] * i1] =
          (in1_data[i2 * stride_0_0 + in1->size[0] * (i1 * stride_0_1)] &&
           in2_data[(in3 + i2 * stride_1_0) +
                    in2->size[0] * (in5 + i1 * stride_1_1)]);
    }
  }
  stride_1_1 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_1, &cr_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    for (i2 = 0; i2 < loop_ub; i2++) {
      in1_data[i2 + in1->size[0] * i1] = b_in1_data[i2 + b_in1->size[0] * i1];
    }
  }
  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_57(const emlrtStack *sp, emxArray_boolean_T *in1,
                                const emxArray_boolean_T *in2, int32_T in3,
                                int32_T in4, int32_T in5, int32_T in6)
{
  emxArray_boolean_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const boolean_T *in2_data;
  boolean_T *b_in1_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_boolean_T(sp, &b_in1, 2, &dr_emlrtRTEI);
  stride_1_0 = in4 - in3;
  if (stride_1_0 == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = stride_1_0;
  }
  stride_1_1 = b_in1->size[0] * b_in1->size[1];
  b_in1->size[0] = loop_ub;
  i = in6 - in5;
  if (i == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = i;
  }
  b_in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_1_1, &dr_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (stride_1_0 != 1);
  stride_1_1 = (i != 1);
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    for (i2 = 0; i2 < loop_ub; i2++) {
      b_in1_data[i2 + b_in1->size[0] * i1] =
          (in1_data[i2 * stride_0_0 + in1->size[0] * (i1 * stride_0_1)] ||
           in2_data[(in3 + i2 * stride_1_0) +
                    in2->size[0] * (in5 + i1 * stride_1_1)]);
    }
  }
  stride_1_1 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_1, &dr_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < b_loop_ub; i1++) {
    for (i2 = 0; i2 < loop_ub; i2++) {
      in1_data[i2 + in1->size[0] * i1] = b_in1_data[i2 + b_in1->size[0] * i1];
    }
  }
  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void c_caja_filas(const emlrtStack *sp, procesar_frameStackData *SD,
                         const boolean_T m[2742336], boolean_T out[2742336])
{
  jmp_buf *volatile emlrtJBStack;
  int32_T c_caja_filas_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T out_tmp;
  /*  Ventana vertical de largo k (ancla floor(k/2)), con sumas acumuladas. */
  memset(&SD->u1.f5.P[0], 0, 2768832U * sizeof(boolean_T));
  for (i = 0; i < 2208; i++) {
    memcpy(&SD->u1.f5.P[i * 1254 + 6], &m[i * 1242], 1242U * sizeof(boolean_T));
  }
  for (i = 0; i < 2768832; i++) {
    SD->u1.f5.fv[i] = SD->u1.f5.P[i];
  }
  c_useConstantDim(SD->u1.f5.fv);
  /*  pixeles encendidos en la ventana */
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  c_caja_filas_numThreads = emlrtAllocRegionTLSs(
      sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(c_caja_filas_numThreads) private(         \
        i2, out_tmp)

  for (i1 = 0; i1 < 2208; i1++) {
    SD->u1.f5.c[1255 * i1] = 0.0F;
    memcpy(&SD->u1.f5.c[i1 * 1255 + 1], &SD->u1.f5.fv[i1 * 1254],
           1254U * sizeof(real32_T));
    for (i2 = 0; i2 < 1242; i2++) {
      out_tmp = i2 + 1255 * i1;
      out[i2 + 1242 * i1] =
          (SD->u1.f5.c[out_tmp + 13] - SD->u1.f5.c[out_tmp] > 0.0F);
    }
  }
  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
}

static void caja_filas(const emlrtStack *sp, const emxArray_boolean_T *m,
                       emxArray_boolean_T *out)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_boolean_T *P;
  emxArray_real32_T *b_result;
  emxArray_real32_T *x;
  int32_T input_sizes[2];
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T input_sizes_tmp;
  int32_T loop_ub;
  int32_T result;
  real32_T *result_data;
  real32_T *x_data;
  int16_T sizes_idx_0;
  int8_T input_sizes_idx_0;
  const boolean_T *m_data;
  boolean_T empty_non_axis_sizes;
  boolean_T *P_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Ventana vertical de largo k (ancla floor(k/2)), con sumas acumuladas. */
  emxInit_boolean_T(sp, &P, 2, &sf_emlrtRTEI);
  input_sizes_tmp = P->size[0] * P->size[1];
  P->size[0] = m->size[0] + 12;
  loop_ub = m->size[1];
  P->size[1] = m->size[1];
  emxEnsureCapacity_boolean_T(sp, P, input_sizes_tmp, &sf_emlrtRTEI);
  P_data = P->data;
  b_loop_ub = (m->size[0] + 12) * m->size[1];
  for (i = 0; i < b_loop_ub; i++) {
    P_data[i] = false;
  }
  if (m->size[0] + 6 < 7) {
    result = 0;
    input_sizes_tmp = 0;
  } else {
    result = 6;
    if (m->size[0] + 6 > m->size[0] + 12) {
      emlrtDynamicBoundsCheckR2012b(m->size[0] + 6, 1, m->size[0] + 12,
                                    &fc_emlrtBCI, (emlrtConstCTX)sp);
    }
    input_sizes_tmp = m->size[0] + 6;
  }
  input_sizes_tmp -= result;
  input_sizes[0] = input_sizes_tmp;
  input_sizes[1] = m->size[1];
  emlrtSubAssignSizeCheckR2012b(&input_sizes[0], 2, &m->size[0], 2,
                                &hb_emlrtECI, (emlrtCTX)sp);
  for (i = 0; i < loop_ub; i++) {
    for (i1 = 0; i1 < input_sizes_tmp; i1++) {
      P_data[(result + i1) + P->size[0] * i] = m_data[i1 + input_sizes_tmp * i];
    }
  }
  emxInit_real32_T(sp, &x, 2, &wf_emlrtRTEI, true);
  st.site = &ic_emlrtRSI;
  b_st.site = &jc_emlrtRSI;
  input_sizes_tmp = x->size[0] * x->size[1];
  x->size[0] = m->size[0] + 12;
  x->size[1] = m->size[1];
  emxEnsureCapacity_real32_T(&b_st, x, input_sizes_tmp, &tf_emlrtRTEI);
  x_data = x->data;
  for (i = 0; i < b_loop_ub; i++) {
    x_data[i] = P_data[i];
  }
  emxFree_boolean_T(&b_st, &P);
  useConstantDim(x);
  x_data = x->data;
  emxInit_real32_T(sp, &b_result, 2, &xf_emlrtRTEI, true);
  st.site = &ic_emlrtRSI;
  b_st.site = &qc_emlrtRSI;
  if (m->size[1] != 0) {
    result = m->size[1];
  } else if (x->size[1] != 0) {
    result = x->size[1];
  } else {
    result = 0;
  }
  c_st.site = &rc_emlrtRSI;
  if ((m->size[1] != result) && (m->size[1] != 0)) {
    emlrtErrorWithMessageIdR2018a(&c_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  if ((x->size[1] != result) && (x->size[1] != 0)) {
    emlrtErrorWithMessageIdR2018a(&c_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  empty_non_axis_sizes = (result == 0);
  if (empty_non_axis_sizes || (m->size[1] != 0)) {
    input_sizes_idx_0 = 1;
  } else {
    input_sizes_idx_0 = 0;
  }
  if (empty_non_axis_sizes || (x->size[1] != 0)) {
    sizes_idx_0 = (int16_T)x->size[0];
  } else {
    sizes_idx_0 = 0;
  }
  loop_ub = input_sizes_idx_0 + sizes_idx_0;
  input_sizes_tmp = b_result->size[0] * b_result->size[1];
  b_result->size[0] = loop_ub;
  b_result->size[1] = result;
  emxEnsureCapacity_real32_T(&b_st, b_result, input_sizes_tmp, &uf_emlrtRTEI);
  result_data = b_result->data;
  for (i1 = 0; i1 < result; i1++) {
    input_sizes_tmp = input_sizes_idx_0;
    for (i = 0; i < input_sizes_tmp; i++) {
      result_data[b_result->size[0] * i1] = 0.0F;
    }
    input_sizes_tmp = sizes_idx_0;
    for (i = 0; i < input_sizes_tmp; i++) {
      result_data[(i + input_sizes_idx_0) + b_result->size[0] * i1] =
          x_data[i + sizes_idx_0 * i1];
    }
  }
  emxFree_real32_T(&b_st, &x);
  if (m->size[0] + 13 < 14) {
    b_loop_ub = 0;
    result = 0;
  } else {
    if (loop_ub < 14) {
      emlrtDynamicBoundsCheckR2012b(14, 1, loop_ub, &ec_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    b_loop_ub = 13;
    if (m->size[0] + 13 > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(m->size[0] + 13, 1, loop_ub, &dc_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    result = m->size[0] + 13;
  }
  if (m->size[0] < 1) {
    input_sizes_tmp = 0;
  } else {
    if (loop_ub < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, loop_ub, &cc_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (m->size[0] > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(m->size[0], 1, loop_ub, &bc_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    input_sizes_tmp = m->size[0];
  }
  loop_ub = result - b_loop_ub;
  if ((loop_ub != input_sizes_tmp) &&
      ((loop_ub != 1) && (input_sizes_tmp != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, input_sizes_tmp, &gb_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  /*  pixeles encendidos en la ventana */
  if (loop_ub == input_sizes_tmp) {
    input_sizes_tmp = out->size[0] * out->size[1];
    out->size[0] = loop_ub;
    result = b_result->size[1];
    out->size[1] = b_result->size[1];
    emxEnsureCapacity_boolean_T(sp, out, input_sizes_tmp, &vf_emlrtRTEI);
    P_data = out->data;
    for (i = 0; i < result; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        P_data[i1 + out->size[0] * i] =
            (result_data[(b_loop_ub + i1) + b_result->size[0] * i] -
                 result_data[i1 + b_result->size[0] * i] >
             0.0F);
      }
    }
  } else {
    st.site = &uq_emlrtRSI;
    binary_expand_op_15(&st, out, b_result, b_loop_ub, result, input_sizes_tmp);
  }
  emxFree_real32_T(sp, &b_result);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void d_caja_filas(const emlrtStack *sp, procesar_frameStackData *SD,
                         const boolean_T m[2742336], boolean_T out[2742336])
{
  jmp_buf *volatile emlrtJBStack;
  int32_T d_caja_filas_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T out_tmp;
  /*  Ventana vertical de largo k (ancla floor(k/2)), con sumas acumuladas. */
  for (i = 0; i < 2768832; i++) {
    SD->u1.f4.P[i] = true;
  }
  for (i = 0; i < 2208; i++) {
    memcpy(&SD->u1.f4.P[i * 1254 + 6], &m[i * 1242], 1242U * sizeof(boolean_T));
  }
  for (i = 0; i < 2768832; i++) {
    SD->u1.f4.fv[i] = SD->u1.f4.P[i];
  }
  c_useConstantDim(SD->u1.f4.fv);
  /*  pixeles encendidos en la ventana */
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  d_caja_filas_numThreads = emlrtAllocRegionTLSs(
      sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(d_caja_filas_numThreads) private(         \
        i2, out_tmp)

  for (i1 = 0; i1 < 2208; i1++) {
    SD->u1.f4.c[1255 * i1] = 0.0F;
    memcpy(&SD->u1.f4.c[i1 * 1255 + 1], &SD->u1.f4.fv[i1 * 1254],
           1254U * sizeof(real32_T));
    for (i2 = 0; i2 < 1242; i2++) {
      out_tmp = i2 + 1255 * i1;
      out[i2 + 1242 * i1] =
          (SD->u1.f4.c[out_tmp + 13] - SD->u1.f4.c[out_tmp] == 13.0F);
    }
  }
  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
}

void b_morf(const emlrtStack *sp, emxArray_boolean_T *m)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_boolean_T *b_P;
  emxArray_boolean_T *b_m;
  emxArray_real32_T *c;
  emxArray_real32_T *x;
  int32_T P[2];
  int32_T P_tmp;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T result;
  real32_T *c_data;
  real32_T *x_data;
  int16_T sizes_idx_1;
  int8_T input_sizes_idx_1;
  boolean_T empty_non_axis_sizes;
  boolean_T *P_data;
  boolean_T *m_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  st.site = &hc_emlrtRSI;
  emxInit_boolean_T(&st, &b_m, 2, &io_emlrtRTEI);
  b_st.site = &hc_emlrtRSI;
  b_caja_filas(&b_st, m, b_m);
  m_data = b_m->data;
  /*  Ventana horizontal de largo k (ancla floor(k/2)), con sumas acumuladas. */
  loop_ub = b_m->size[0];
  emxInit_boolean_T(&st, &b_P, 2, &go_emlrtRTEI);
  P_tmp = b_P->size[0] * b_P->size[1];
  b_P->size[0] = b_m->size[0];
  b_P->size[1] = b_m->size[1] + 12;
  emxEnsureCapacity_boolean_T(&st, b_P, P_tmp, &lo_emlrtRTEI);
  P_data = b_P->data;
  b_loop_ub = b_m->size[0] * (b_m->size[1] + 12);
  for (i = 0; i < b_loop_ub; i++) {
    P_data[i] = true;
  }
  if (b_m->size[1] + 6 < 7) {
    result = 0;
    P_tmp = 0;
  } else {
    result = 6;
    if (b_m->size[1] + 6 > b_m->size[1] + 12) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1] + 6, 1, b_m->size[1] + 12,
                                    &lv_emlrtBCI, &st);
    }
    P_tmp = b_m->size[1] + 6;
  }
  P[0] = b_m->size[0];
  P_tmp -= result;
  P[1] = P_tmp;
  emlrtSubAssignSizeCheckR2012b(&P[0], 2, &b_m->size[0], 2, &xc_emlrtECI, &st);
  P[0] = b_m->size[0];
  for (i = 0; i < P_tmp; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      P_data[i1 + b_P->size[0] * (result + i)] = m_data[i1 + P[0] * i];
    }
  }
  emxInit_real32_T(&st, &x, 2, &jo_emlrtRTEI, true);
  b_st.site = &sc_emlrtRSI;
  c_st.site = &jc_emlrtRSI;
  P_tmp = x->size[0] * x->size[1];
  x->size[0] = b_m->size[0];
  x->size[1] = b_m->size[1] + 12;
  emxEnsureCapacity_real32_T(&c_st, x, P_tmp, &tf_emlrtRTEI);
  x_data = x->data;
  for (i = 0; i < b_loop_ub; i++) {
    x_data[i] = P_data[i];
  }
  emxFree_boolean_T(&c_st, &b_P);
  b_useConstantDim(x);
  x_data = x->data;
  b_st.site = &sc_emlrtRSI;
  c_st.site = &qc_emlrtRSI;
  if (b_m->size[0] != 0) {
    result = b_m->size[0];
  } else if (x->size[0] != 0) {
    result = x->size[0];
  } else {
    result = 0;
  }
  d_st.site = &rc_emlrtRSI;
  if ((b_m->size[0] != result) && (b_m->size[0] != 0)) {
    emlrtErrorWithMessageIdR2018a(&d_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  if ((x->size[0] != result) && (x->size[0] != 0)) {
    emlrtErrorWithMessageIdR2018a(&d_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  empty_non_axis_sizes = (result == 0);
  if (empty_non_axis_sizes || (b_m->size[0] != 0)) {
    input_sizes_idx_1 = 1;
  } else {
    input_sizes_idx_1 = 0;
  }
  if (empty_non_axis_sizes || (x->size[0] != 0)) {
    sizes_idx_1 = (int16_T)x->size[1];
  } else {
    sizes_idx_1 = 0;
  }
  emxInit_real32_T(&c_st, &c, 2, &mo_emlrtRTEI, true);
  P_tmp = c->size[0] * c->size[1];
  c->size[0] = result;
  loop_ub = input_sizes_idx_1 + sizes_idx_1;
  c->size[1] = loop_ub;
  emxEnsureCapacity_real32_T(&c_st, c, P_tmp, &mo_emlrtRTEI);
  c_data = c->data;
  P_tmp = input_sizes_idx_1;
  for (i = 0; i < P_tmp; i++) {
    for (i1 = 0; i1 < result; i1++) {
      c_data[i1] = 0.0F;
    }
  }
  P_tmp = sizes_idx_1;
  for (i = 0; i < P_tmp; i++) {
    for (i1 = 0; i1 < result; i1++) {
      c_data[i1 + c->size[0] * (i + input_sizes_idx_1)] =
          x_data[i1 + result * i];
    }
  }
  emxFree_real32_T(&c_st, &x);
  if (b_m->size[1] + 13 < 14) {
    b_loop_ub = 0;
    result = 0;
  } else {
    if (loop_ub < 14) {
      emlrtDynamicBoundsCheckR2012b(14, 1, loop_ub, &kv_emlrtBCI, &st);
    }
    b_loop_ub = 13;
    if (b_m->size[1] + 13 > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1] + 13, 1, loop_ub, &jv_emlrtBCI,
                                    &st);
    }
    result = b_m->size[1] + 13;
  }
  if (b_m->size[1] < 1) {
    P_tmp = 0;
  } else {
    if (loop_ub < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, loop_ub, &iv_emlrtBCI, &st);
    }
    if (b_m->size[1] > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1], 1, loop_ub, &hv_emlrtBCI,
                                    &st);
    }
    P_tmp = b_m->size[1];
  }
  emxFree_boolean_T(&st, &b_m);
  loop_ub = result - b_loop_ub;
  if ((loop_ub != P_tmp) && ((loop_ub != 1) && (P_tmp != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, P_tmp, &wc_emlrtECI, &st);
  }
  if (loop_ub == P_tmp) {
    result = c->size[0];
    P_tmp = m->size[0] * m->size[1];
    m->size[0] = c->size[0];
    m->size[1] = loop_ub;
    emxEnsureCapacity_boolean_T(&st, m, P_tmp, &ho_emlrtRTEI);
    m_data = m->data;
    for (i = 0; i < loop_ub; i++) {
      for (i1 = 0; i1 < result; i1++) {
        m_data[i1 + m->size[0] * i] =
            (c_data[i1 + c->size[0] * (b_loop_ub + i)] -
                 c_data[i1 + c->size[0] * i] ==
             13.0F);
      }
    }
  } else {
    b_st.site = &tq_emlrtRSI;
    binary_expand_op_53(&b_st, m, c, b_loop_ub, result, P_tmp);
  }
  emxFree_real32_T(&st, &c);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void c_morf(const emlrtStack *sp, procesar_frameStackData *SD,
            boolean_T m[2742336])
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack st;
  int32_T c_morf_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  st.prev = sp;
  st.tls = sp->tls;
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  /*  Ventana horizontal de largo k (ancla floor(k/2)), con sumas acumuladas. */
  memset(&SD->u2.f8.P[0], 0, 2757240U * sizeof(boolean_T));
  st.site = &hc_emlrtRSI;
  c_caja_filas(&st, SD, m, &SD->u2.f8.P[7452]);
  for (i = 0; i < 2757240; i++) {
    SD->u2.f8.fv[i] = SD->u2.f8.P[i];
  }
  d_useConstantDim(SD->u2.f8.fv);
  memset(&SD->u2.f8.c[0], 0, 1242U * sizeof(real32_T));
  memcpy(&SD->u2.f8.c[1242], &SD->u2.f8.fv[0], 2757240U * sizeof(real32_T));
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  c_morf_numThreads = emlrtAllocRegionTLSs(
      sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(c_morf_numThreads) private(i2, i3)

  for (i1 = 0; i1 < 2208; i1++) {
    for (i2 = 0; i2 < 1242; i2++) {
      i3 = i2 + 1242 * i1;
      m[i3] = (SD->u2.f8.c[i2 + 1242 * (i1 + 13)] - SD->u2.f8.c[i3] > 0.0F);
    }
  }
  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
}

void d_morf(const emlrtStack *sp, procesar_frameStackData *SD,
            boolean_T m[2742336])
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack st;
  int32_T d_morf_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  st.prev = sp;
  st.tls = sp->tls;
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  /*  Ventana horizontal de largo k (ancla floor(k/2)), con sumas acumuladas. */
  for (i = 0; i < 2757240; i++) {
    SD->u2.f7.P[i] = true;
  }
  st.site = &hc_emlrtRSI;
  d_caja_filas(&st, SD, m, &SD->u2.f7.P[7452]);
  for (i = 0; i < 2757240; i++) {
    SD->u2.f7.fv[i] = SD->u2.f7.P[i];
  }
  d_useConstantDim(SD->u2.f7.fv);
  memset(&SD->u2.f7.c[0], 0, 1242U * sizeof(real32_T));
  memcpy(&SD->u2.f7.c[1242], &SD->u2.f7.fv[0], 2757240U * sizeof(real32_T));
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  d_morf_numThreads = emlrtAllocRegionTLSs(
      sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(d_morf_numThreads) private(i2, i3)

  for (i1 = 0; i1 < 2208; i1++) {
    for (i2 = 0; i2 < 1242; i2++) {
      i3 = i2 + 1242 * i1;
      m[i3] = (SD->u2.f7.c[i2 + 1242 * (i1 + 13)] - SD->u2.f7.c[i3] == 13.0F);
    }
  }
  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
}

void e_morf(const emlrtStack *sp, emxArray_boolean_T *m)
{
  emlrtStack st;
  emxArray_boolean_T *b_P;
  emxArray_boolean_T *out;
  real_T d;
  real_T d1;
  int32_T P[2];
  int32_T P_tmp;
  int32_T b_loop_ub;
  int32_T dx;
  int32_T dy;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T loop_ub;
  boolean_T *P_data;
  boolean_T *m_data;
  boolean_T *out_data;
  st.prev = sp;
  st.tls = sp->tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  d = ((real_T)m->size[0] + 5.0) - 1.0;
  if (d != (int32_T)d) {
    emlrtIntegerCheckR2012b(d, &pb_emlrtDCI, (emlrtConstCTX)sp);
  }
  d1 = ((real_T)m->size[1] + 5.0) - 1.0;
  if (d1 != (int32_T)d1) {
    emlrtIntegerCheckR2012b(d1, &qb_emlrtDCI, (emlrtConstCTX)sp);
  }
  if (d != (int32_T)d) {
    emlrtIntegerCheckR2012b(d, &pb_emlrtDCI, (emlrtConstCTX)sp);
  }
  if (d1 != (int32_T)d1) {
    emlrtIntegerCheckR2012b(d1, &qb_emlrtDCI, (emlrtConstCTX)sp);
  }
  emxInit_boolean_T(sp, &b_P, 2, &tp_emlrtRTEI);
  loop_ub = b_P->size[0] * b_P->size[1];
  b_P->size[0] = (int32_T)d;
  b_P->size[1] = (int32_T)d1;
  emxEnsureCapacity_boolean_T(sp, b_P, loop_ub, &qp_emlrtRTEI);
  P_data = b_P->data;
  loop_ub = (int32_T)d * (int32_T)d1;
  for (i = 0; i < loop_ub; i++) {
    P_data[i] = true;
  }
  if ((uint32_T)m->size[0] + 2U < 3U) {
    i1 = 0;
    loop_ub = 0;
  } else {
    i1 = 2;
    loop_ub = (int32_T)((uint32_T)m->size[0] + 2U);
    if ((loop_ub < 1) || (loop_ub > (int32_T)d)) {
      emlrtDynamicBoundsCheckR2012b(loop_ub, 1, (int32_T)d, &uv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  if ((uint32_T)m->size[1] + 2U < 3U) {
    i2 = 0;
    b_loop_ub = 0;
  } else {
    i2 = 2;
    b_loop_ub = (int32_T)((uint32_T)m->size[1] + 2U);
    if ((b_loop_ub < 1) || (b_loop_ub > (int32_T)d1)) {
      emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, (int32_T)d1, &vv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  P_tmp = loop_ub - i1;
  P[0] = P_tmp;
  loop_ub = b_loop_ub - i2;
  P[1] = loop_ub;
  emlrtSubAssignSizeCheckR2012b(&P[0], 2, &m->size[0], 2, &kd_emlrtECI,
                                (emlrtCTX)sp);
  for (i = 0; i < loop_ub; i++) {
    for (i3 = 0; i3 < P_tmp; i3++) {
      P_data[(i1 + i3) + b_P->size[0] * (i2 + i)] = m_data[i3 + P_tmp * i];
    }
  }
  loop_ub = m->size[0];
  b_loop_ub = m->size[1];
  emxInit_boolean_T(sp, &out, 2, &up_emlrtRTEI);
  P_tmp = out->size[0] * out->size[1];
  out->size[0] = loop_ub;
  out->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, out, P_tmp, &rp_emlrtRTEI);
  out_data = out->data;
  loop_ub *= b_loop_ub;
  for (i = 0; i < loop_ub; i++) {
    out_data[i] = true;
  }
  for (dy = 0; dy < 5; dy++) {
    for (dx = 0; dx < 5; dx++) {
      if (bv[dy + 5 * dx]) {
        int32_T c_loop_ub;
        int32_T d_loop_ub;
        int32_T i4;
        uint32_T u;
        u = (uint32_T)dy + (uint32_T)m->size[0];
        if ((uint32_T)(dy + 1) > u) {
          i2 = 0;
          loop_ub = 0;
        } else {
          if (dy + 1 > b_P->size[0]) {
            emlrtDynamicBoundsCheckR2012b(dy + 1, 1, b_P->size[0], &wv_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          i2 = dy;
          if (((int32_T)u < 1) || ((int32_T)u > b_P->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)u, 1, b_P->size[0],
                                          &xv_emlrtBCI, (emlrtConstCTX)sp);
          }
          loop_ub = (int32_T)u;
        }
        u = (uint32_T)dx + (uint32_T)m->size[1];
        if ((uint32_T)(dx + 1) > u) {
          i4 = 0;
          b_loop_ub = 0;
        } else {
          if (dx + 1 > b_P->size[1]) {
            emlrtDynamicBoundsCheckR2012b(dx + 1, 1, b_P->size[1], &yv_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          i4 = dx;
          if (((int32_T)u < 1) || ((int32_T)u > b_P->size[1])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)u, 1, b_P->size[1],
                                          &aw_emlrtBCI, (emlrtConstCTX)sp);
          }
          b_loop_ub = (int32_T)u;
        }
        c_loop_ub = out->size[0];
        P_tmp = loop_ub - i2;
        if ((out->size[0] != P_tmp) && ((out->size[0] != 1) && (P_tmp != 1))) {
          emlrtDimSizeImpxCheckR2021b(out->size[0], P_tmp, &ld_emlrtECI,
                                      (emlrtConstCTX)sp);
        }
        d_loop_ub = out->size[1];
        i1 = b_loop_ub - i4;
        if ((out->size[1] != i1) && ((out->size[1] != 1) && (i1 != 1))) {
          emlrtDimSizeImpxCheckR2021b(out->size[1], i1, &md_emlrtECI,
                                      (emlrtConstCTX)sp);
        }
        if ((out->size[0] == P_tmp) && (out->size[1] == i1)) {
          for (i = 0; i < d_loop_ub; i++) {
            for (i3 = 0; i3 < c_loop_ub; i3++) {
              out_data[i3 + out->size[0] * i] =
                  (out_data[i3 + out->size[0] * i] &&
                   P_data[(i2 + i3) + b_P->size[0] * (i4 + i)]);
            }
          }
        } else {
          st.site = &rq_emlrtRSI;
          binary_expand_op_56(&st, out, b_P, i2, loop_ub, i4, b_loop_ub);
          out_data = out->data;
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_boolean_T(sp, &b_P);
  b_loop_ub = out->size[0];
  loop_ub = m->size[0] * m->size[1];
  m->size[0] = out->size[0];
  emxEnsureCapacity_boolean_T(sp, m, loop_ub, &sp_emlrtRTEI);
  P_tmp = out->size[1];
  loop_ub = m->size[0] * m->size[1];
  m->size[1] = out->size[1];
  emxEnsureCapacity_boolean_T(sp, m, loop_ub, &sp_emlrtRTEI);
  m_data = m->data;
  for (i = 0; i < P_tmp; i++) {
    for (i3 = 0; i3 < b_loop_ub; i3++) {
      m_data[i3 + m->size[0] * i] = out_data[i3 + out->size[0] * i];
    }
  }
  emxFree_boolean_T(sp, &out);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void f_morf(const emlrtStack *sp, emxArray_boolean_T *m)
{
  emlrtStack st;
  emxArray_boolean_T *P;
  real_T d;
  real_T d1;
  int32_T b_m[2];
  int32_T H;
  int32_T W;
  int32_T dx;
  int32_T dy;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T loop_ub;
  int32_T m_tmp;
  boolean_T *P_data;
  boolean_T *m_data;
  st.prev = sp;
  st.tls = sp->tls;
  m_data = m->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  W = m->size[1];
  H = m->size[0];
  d = ((real_T)m->size[0] + 5.0) - 1.0;
  if (d != (int32_T)d) {
    emlrtIntegerCheckR2012b(d, &pb_emlrtDCI, (emlrtConstCTX)sp);
  }
  d1 = ((real_T)m->size[1] + 5.0) - 1.0;
  if (d1 != (int32_T)d1) {
    emlrtIntegerCheckR2012b(d1, &qb_emlrtDCI, (emlrtConstCTX)sp);
  }
  emxInit_boolean_T(sp, &P, 2, &tp_emlrtRTEI);
  loop_ub = P->size[0] * P->size[1];
  P->size[0] = (int32_T)d;
  P->size[1] = (int32_T)d1;
  emxEnsureCapacity_boolean_T(sp, P, loop_ub, &tp_emlrtRTEI);
  P_data = P->data;
  loop_ub = (int32_T)d * (int32_T)d1;
  for (i = 0; i < loop_ub; i++) {
    P_data[i] = false;
  }
  if ((uint32_T)m->size[0] + 2U < 3U) {
    i1 = 0;
    m_tmp = 0;
  } else {
    i1 = 2;
    loop_ub = m->size[0] + 4;
    m_tmp = (int32_T)((uint32_T)m->size[0] + 2U);
    if ((m_tmp < 1) || (m_tmp > loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(m_tmp, 1, loop_ub, &uv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  if ((uint32_T)m->size[1] + 2U < 3U) {
    i2 = 0;
    i3 = 0;
  } else {
    i2 = 2;
    loop_ub = m->size[1] + 4;
    i3 = (int32_T)((uint32_T)m->size[1] + 2U);
    if ((i3 < 1) || (i3 > loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(i3, 1, loop_ub, &vv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  m_tmp -= i1;
  b_m[0] = m_tmp;
  loop_ub = i3 - i2;
  b_m[1] = loop_ub;
  emlrtSubAssignSizeCheckR2012b(&b_m[0], 2, &m->size[0], 2, &kd_emlrtECI,
                                (emlrtCTX)sp);
  for (i = 0; i < loop_ub; i++) {
    for (i4 = 0; i4 < m_tmp; i4++) {
      P_data[(i1 + i4) + P->size[0] * (i2 + i)] = m_data[i4 + m_tmp * i];
    }
  }
  for (i = 0; i < W; i++) {
    for (i4 = 0; i4 < H; i4++) {
      m_data[i4 + m->size[0] * i] = false;
    }
  }
  for (dy = 0; dy < 5; dy++) {
    for (dx = 0; dx < 5; dx++) {
      if (bv[dy + 5 * dx]) {
        int32_T b_loop_ub;
        int32_T c_loop_ub;
        int32_T i5;
        uint32_T u;
        u = ((uint32_T)H - (uint32_T)dy) + 4U;
        if ((uint32_T)(5 - dy) > u) {
          i1 = 0;
          loop_ub = 0;
        } else {
          if (5 - dy > P->size[0]) {
            emlrtDynamicBoundsCheckR2012b(5 - dy, 1, P->size[0], &bw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          i1 = 4 - dy;
          if (((int32_T)u < 1) || ((int32_T)u > P->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)u, 1, P->size[0],
                                          &cw_emlrtBCI, (emlrtConstCTX)sp);
          }
          loop_ub = (int32_T)u;
        }
        u = ((uint32_T)W - (uint32_T)dx) + 4U;
        if ((uint32_T)(5 - dx) > u) {
          i5 = 0;
          i3 = 0;
        } else {
          if (5 - dx > P->size[1]) {
            emlrtDynamicBoundsCheckR2012b(5 - dx, 1, P->size[1], &dw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          i5 = 4 - dx;
          if (((int32_T)u < 1) || ((int32_T)u > P->size[1])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)u, 1, P->size[1],
                                          &ew_emlrtBCI, (emlrtConstCTX)sp);
          }
          i3 = (int32_T)u;
        }
        b_loop_ub = m->size[0];
        m_tmp = loop_ub - i1;
        if ((b_loop_ub != m_tmp) && ((b_loop_ub != 1) && (m_tmp != 1))) {
          emlrtDimSizeImpxCheckR2021b(b_loop_ub, m_tmp, &nd_emlrtECI,
                                      (emlrtConstCTX)sp);
        }
        c_loop_ub = m->size[1];
        i2 = i3 - i5;
        if ((c_loop_ub != i2) && ((c_loop_ub != 1) && (i2 != 1))) {
          emlrtDimSizeImpxCheckR2021b(c_loop_ub, i2, &od_emlrtECI,
                                      (emlrtConstCTX)sp);
        }
        if ((m->size[0] == m_tmp) && (m->size[1] == i2)) {
          for (i = 0; i < c_loop_ub; i++) {
            for (i4 = 0; i4 < b_loop_ub; i4++) {
              m_data[i4 + m->size[0] * i] =
                  (m_data[i4 + m->size[0] * i] ||
                   P_data[(i1 + i4) + P->size[0] * (i5 + i)]);
            }
          }
        } else {
          st.site = &sq_emlrtRSI;
          binary_expand_op_57(&st, m, P, i1, loop_ub, i5, i3);
          m_data = m->data;
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_boolean_T(sp, &P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void morf(const emlrtStack *sp, emxArray_boolean_T *m)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_boolean_T *P;
  emxArray_boolean_T *b_m;
  emxArray_real32_T *b_result;
  emxArray_real32_T *x;
  int32_T c_m[2];
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T m_tmp;
  int32_T result;
  real32_T *result_data;
  real32_T *x_data;
  int16_T sizes_idx_1;
  int8_T input_sizes_idx_1;
  boolean_T empty_non_axis_sizes;
  boolean_T *P_data;
  boolean_T *m_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Dilatacion (erosionar = false) o erosion (true) binaria, como cv2.dilate /
   * cv2.erode */
  /*  (ancla al centro). Fuera de la imagen: 0 al dilatar, 1 al erosionar (igual
   * que OpenCV). */
  /*  Elemento rectangular lleno: por filas y columnas con sumas acumuladas (4
   * pasadas). */
  st.site = &hc_emlrtRSI;
  emxInit_boolean_T(&st, &b_m, 2, &io_emlrtRTEI);
  b_st.site = &hc_emlrtRSI;
  caja_filas(&b_st, m, b_m);
  m_data = b_m->data;
  /*  Ventana horizontal de largo k (ancla floor(k/2)), con sumas acumuladas. */
  emxInit_boolean_T(&st, &P, 2, &go_emlrtRTEI);
  loop_ub = b_m->size[0];
  m_tmp = P->size[0] * P->size[1];
  P->size[0] = b_m->size[0];
  P->size[1] = b_m->size[1] + 12;
  emxEnsureCapacity_boolean_T(&st, P, m_tmp, &go_emlrtRTEI);
  P_data = P->data;
  b_loop_ub = b_m->size[0] * (b_m->size[1] + 12);
  for (i = 0; i < b_loop_ub; i++) {
    P_data[i] = false;
  }
  if (b_m->size[1] + 6 < 7) {
    result = 0;
    m_tmp = 0;
  } else {
    result = 6;
    if (b_m->size[1] + 6 > b_m->size[1] + 12) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1] + 6, 1, b_m->size[1] + 12,
                                    &lv_emlrtBCI, &st);
    }
    m_tmp = b_m->size[1] + 6;
  }
  c_m[0] = b_m->size[0];
  m_tmp -= result;
  c_m[1] = m_tmp;
  emlrtSubAssignSizeCheckR2012b(&c_m[0], 2, &b_m->size[0], 2, &xc_emlrtECI,
                                &st);
  c_m[0] = b_m->size[0];
  for (i = 0; i < m_tmp; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      P_data[i1 + P->size[0] * (result + i)] = m_data[i1 + c_m[0] * i];
    }
  }
  emxInit_real32_T(&st, &x, 2, &jo_emlrtRTEI, true);
  b_st.site = &sc_emlrtRSI;
  c_st.site = &jc_emlrtRSI;
  m_tmp = x->size[0] * x->size[1];
  x->size[0] = b_m->size[0];
  x->size[1] = b_m->size[1] + 12;
  emxEnsureCapacity_real32_T(&c_st, x, m_tmp, &tf_emlrtRTEI);
  x_data = x->data;
  for (i = 0; i < b_loop_ub; i++) {
    x_data[i] = P_data[i];
  }
  emxFree_boolean_T(&c_st, &P);
  b_useConstantDim(x);
  x_data = x->data;
  emxInit_real32_T(&st, &b_result, 2, &ko_emlrtRTEI, true);
  b_st.site = &sc_emlrtRSI;
  c_st.site = &qc_emlrtRSI;
  if (b_m->size[0] != 0) {
    result = b_m->size[0];
  } else if (x->size[0] != 0) {
    result = x->size[0];
  } else {
    result = 0;
  }
  d_st.site = &rc_emlrtRSI;
  if ((b_m->size[0] != result) && (b_m->size[0] != 0)) {
    emlrtErrorWithMessageIdR2018a(&d_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  if ((x->size[0] != result) && (x->size[0] != 0)) {
    emlrtErrorWithMessageIdR2018a(&d_st, &c_emlrtRTEI,
                                  "MATLAB:catenate:matrixDimensionMismatch",
                                  "MATLAB:catenate:matrixDimensionMismatch", 0);
  }
  empty_non_axis_sizes = (result == 0);
  if (empty_non_axis_sizes || (b_m->size[0] != 0)) {
    input_sizes_idx_1 = 1;
  } else {
    input_sizes_idx_1 = 0;
  }
  if (empty_non_axis_sizes || (x->size[0] != 0)) {
    sizes_idx_1 = (int16_T)x->size[1];
  } else {
    sizes_idx_1 = 0;
  }
  m_tmp = b_result->size[0] * b_result->size[1];
  b_result->size[0] = result;
  loop_ub = input_sizes_idx_1 + sizes_idx_1;
  b_result->size[1] = loop_ub;
  emxEnsureCapacity_real32_T(&c_st, b_result, m_tmp, &uf_emlrtRTEI);
  result_data = b_result->data;
  m_tmp = input_sizes_idx_1;
  for (i = 0; i < m_tmp; i++) {
    for (i1 = 0; i1 < result; i1++) {
      result_data[i1] = 0.0F;
    }
  }
  m_tmp = sizes_idx_1;
  for (i = 0; i < m_tmp; i++) {
    for (i1 = 0; i1 < result; i1++) {
      result_data[i1 + b_result->size[0] * (i + input_sizes_idx_1)] =
          x_data[i1 + result * i];
    }
  }
  emxFree_real32_T(&c_st, &x);
  if (b_m->size[1] + 13 < 14) {
    b_loop_ub = 0;
    result = 0;
  } else {
    if (loop_ub < 14) {
      emlrtDynamicBoundsCheckR2012b(14, 1, loop_ub, &kv_emlrtBCI, &st);
    }
    b_loop_ub = 13;
    if (b_m->size[1] + 13 > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1] + 13, 1, loop_ub, &jv_emlrtBCI,
                                    &st);
    }
    result = b_m->size[1] + 13;
  }
  if (b_m->size[1] < 1) {
    m_tmp = 0;
  } else {
    if (loop_ub < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, loop_ub, &iv_emlrtBCI, &st);
    }
    if (b_m->size[1] > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(b_m->size[1], 1, loop_ub, &hv_emlrtBCI,
                                    &st);
    }
    m_tmp = b_m->size[1];
  }
  emxFree_boolean_T(&st, &b_m);
  loop_ub = result - b_loop_ub;
  if ((loop_ub != m_tmp) && ((loop_ub != 1) && (m_tmp != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, m_tmp, &wc_emlrtECI, &st);
  }
  if (loop_ub == m_tmp) {
    result = b_result->size[0];
    m_tmp = m->size[0] * m->size[1];
    m->size[0] = b_result->size[0];
    m->size[1] = loop_ub;
    emxEnsureCapacity_boolean_T(&st, m, m_tmp, &ho_emlrtRTEI);
    m_data = m->data;
    for (i = 0; i < loop_ub; i++) {
      for (i1 = 0; i1 < result; i1++) {
        m_data[i1 + m->size[0] * i] =
            (result_data[i1 + b_result->size[0] * (b_loop_ub + i)] -
                 result_data[i1 + b_result->size[0] * i] >
             0.0F);
      }
    }
  } else {
    b_st.site = &tq_emlrtRSI;
    binary_expand_op_52(&b_st, m, b_result, b_loop_ub, result, m_tmp);
  }
  emxFree_real32_T(&st, &b_result);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (morf.c) */
