/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame.c
 *
 * Code generation for function 'procesar_frame'
 *
 */

/* Include files */
#include "procesar_frame.h"
#include "abs.h"
#include "analizar_piezas.h"
#include "any.h"
#include "centro_camara.h"
#include "combineVectorElements.h"
#include "esquinas_desde_homografia.h"
#include "eye.h"
#include "homografia_a_altura.h"
#include "homografia_verde.h"
#include "isequal.h"
#include "ocv_transformacion_perspectiva.h"
#include "ocv_warp_perspectiva.h"
#include "pose_camara.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sum.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>
#include <string.h>
#include <xmmintrin.h>

/* Variable Definitions */
static boolean_T hay_prev_not_empty;

static emxArray_real32_T *ref;

static emxArray_real_T *xy_p;

static emlrtRSInfo emlrtRSI = {
    50,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo b_emlrtRSI = {
    57,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo c_emlrtRSI = {
    62,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo d_emlrtRSI = {
    65,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo e_emlrtRSI = {
    80,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo f_emlrtRSI = {
    85,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo g_emlrtRSI = {
    89,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo h_emlrtRSI = {
    91,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo i_emlrtRSI = {
    92,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo j_emlrtRSI = {
    95,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo k_emlrtRSI = {
    105,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo l_emlrtRSI = {
    107,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo m_emlrtRSI = {
    108,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo n_emlrtRSI = {
    116,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo o_emlrtRSI = {
    118,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo p_emlrtRSI = {
    123,              /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo gj_emlrtRSI = {
    133,        /* lineNo */
    "bloques8", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRSInfo hj_emlrtRSI = {
    134,        /* lineNo */
    "bloques8", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

static emlrtRTEInfo emlrtRTEI = {
    13,                                                            /* lineNo */
    9,                                                             /* colNo */
    "sqrt",                                                        /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elfun/sqrt.m" /* pName */
};

static emlrtBCInfo emlrtBCI = {
    1,                /* iFirst */
    2208,             /* iLast */
    123,              /* lineNo */
    53,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo b_emlrtBCI = {
    1,                /* iFirst */
    1242,             /* iLast */
    123,              /* lineNo */
    28,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtECInfo emlrtECI = {
    2,                /* nDims */
    107,              /* lineNo */
    23,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtECInfo b_emlrtECI = {
    1,                /* nDims */
    107,              /* lineNo */
    23,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtBCInfo c_emlrtBCI = {
    1,                /* iFirst */
    2208,             /* iLast */
    105,              /* lineNo */
    61,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo d_emlrtBCI = {
    1,                /* iFirst */
    2208,             /* iLast */
    105,              /* lineNo */
    49,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo e_emlrtBCI = {
    1,                /* iFirst */
    1242,             /* iLast */
    105,              /* lineNo */
    36,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo f_emlrtBCI = {
    1,                /* iFirst */
    1242,             /* iLast */
    105,              /* lineNo */
    24,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtDCInfo emlrtDCI = {
    72,               /* lineNo */
    85,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    1 /* checkKind */
};

static emlrtDCInfo b_emlrtDCI = {
    72,               /* lineNo */
    85,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    4 /* checkKind */
};

static emlrtBCInfo g_emlrtBCI = {
    1,                /* iFirst */
    2208,             /* iLast */
    50,               /* lineNo */
    58,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo h_emlrtBCI = {
    1,                /* iFirst */
    2208,             /* iLast */
    50,               /* lineNo */
    55,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtDCInfo c_emlrtDCI = {
    50,               /* lineNo */
    55,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    1 /* checkKind */
};

static emlrtBCInfo i_emlrtBCI = {
    1,                /* iFirst */
    1242,             /* iLast */
    50,               /* lineNo */
    51,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo j_emlrtBCI = {
    1,                /* iFirst */
    1242,             /* iLast */
    50,               /* lineNo */
    48,               /* colNo */
    "rgb",            /* aName */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtDCInfo d_emlrtDCI = {
    50,               /* lineNo */
    48,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    1 /* checkKind */
};

static emlrtBCInfo kr_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    133,        /* lineNo */
    23,         /* colNo */
    "im",       /* aName */
    "bloques8", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo lr_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    133,        /* lineNo */
    25,         /* colNo */
    "im",       /* aName */
    "bloques8", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo mr_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    133,        /* lineNo */
    33,         /* colNo */
    "im",       /* aName */
    "bloques8", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtBCInfo nr_emlrtBCI = {
    -1,         /* iFirst */
    -1,         /* iLast */
    133,        /* lineNo */
    35,         /* colNo */
    "im",       /* aName */
    "bloques8", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m", /* pName
                                                                            */
    0 /* checkKind */
};

static emlrtRTEInfo t_emlrtRTEI = {
    88,                  /* lineNo */
    23,                  /* colNo */
    "reshapeSizeChecks", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "reshapeSizeChecks.m" /* pName */
};

static emlrtRTEInfo u_emlrtRTEI = {
    81,                  /* lineNo */
    13,                  /* colNo */
    "reshapeSizeChecks", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "reshapeSizeChecks.m" /* pName */
};

static emlrtRTEInfo rb_emlrtRTEI = {
    24,               /* lineNo */
    44,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo sb_emlrtRTEI = {
    24,               /* lineNo */
    84,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo tb_emlrtRTEI = {
    72,               /* lineNo */
    64,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo ub_emlrtRTEI = {
    31,               /* lineNo */
    5,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo vb_emlrtRTEI = {
    72,               /* lineNo */
    79,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo wb_emlrtRTEI = {
    50,               /* lineNo */
    44,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo xb_emlrtRTEI = {
    113,              /* lineNo */
    39,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo yb_emlrtRTEI = {
    117,              /* lineNo */
    39,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo ac_emlrtRTEI = {
    105,              /* lineNo */
    20,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo bc_emlrtRTEI = {
    107,              /* lineNo */
    23,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo cc_emlrtRTEI = {
    107,              /* lineNo */
    19,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo dc_emlrtRTEI = {
    123,              /* lineNo */
    24,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo ec_emlrtRTEI = {
    105,              /* lineNo */
    5,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo fc_emlrtRTEI = {
    50,               /* lineNo */
    21,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo gc_emlrtRTEI = {
    72,               /* lineNo */
    7,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo ni_emlrtRTEI = {
    133,              /* lineNo */
    13,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo oi_emlrtRTEI = {
    134,              /* lineNo */
    1,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo pi_emlrtRTEI = {
    133,              /* lineNo */
    5,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo qi_emlrtRTEI = {
    134,              /* lineNo */
    5,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo ri_emlrtRTEI = {
    134,              /* lineNo */
    17,               /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRTEInfo vn_emlrtRTEI = {
    72,               /* lineNo */
    1,                /* colNo */
    "procesar_frame", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pName
                                                                           */
};

static emlrtRSInfo yq_emlrtRSI = {
    72,               /* lineNo */
    "procesar_frame", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/procesar_frame.m" /* pathName
                                                                           */
};

/* Function Declarations */
static void binary_expand_op(const emlrtStack *sp, emxArray_real32_T *in1,
                             const emlrtRSInfo in2,
                             const emxArray_real32_T *in3);

static void bloques8(const emlrtStack *sp, const emxArray_uint8_T *im,
                     emxArray_real32_T *q);

static void cast(const emlrtStack *sp, boolean_T t0_marco, const real_T t0_M[9],
                 const emxArray_boolean_T *t0_mask,
                 const emxArray_uint8_T *t0_plano, const real_T t0_ventana[4],
                 struct2_T *r);

/* Function Definitions */
static void binary_expand_op(const emlrtStack *sp, emxArray_real32_T *in1,
                             const emlrtRSInfo in2,
                             const emxArray_real32_T *in3)
{
  emlrtStack st;
  emxArray_real32_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const real32_T *in3_data;
  real32_T *b_in1_data;
  real32_T *in1_data;
  st.prev = sp;
  st.tls = sp->tls;
  in3_data = in3->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real32_T(sp, &b_in1, 3, &bc_emlrtRTEI, true);
  if (in3->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = b_in1->size[0] * b_in1->size[1] * b_in1->size[2];
  b_in1->size[0] = loop_ub;
  if (in3->size[1] == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }
  b_in1->size[1] = b_loop_ub;
  b_in1->size[2] = 3;
  emxEnsureCapacity_real32_T(sp, b_in1, stride_0_0, &bc_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < 3; i++) {
    for (i1 = 0; i1 < b_loop_ub; i1++) {
      for (i2 = 0; i2 < loop_ub; i2++) {
        b_in1_data[(i2 + b_in1->size[0] * i1) +
                   b_in1->size[0] * b_in1->size[1] * i] =
            in1_data[(i2 * stride_0_0 + in1->size[0] * (i1 * stride_0_1)) +
                     in1->size[0] * in1->size[1] * i] -
            in3_data[(i2 * stride_1_0 + in3->size[0] * (i1 * stride_1_1)) +
                     in3->size[0] * in3->size[1] * i];
      }
    }
  }
  st.site = (emlrtRSInfo *)&in2;
  b_abs(&st, b_in1, in1);
  emxFree_real32_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void bloques8(const emlrtStack *sp, const emxArray_uint8_T *im,
                     emxArray_real32_T *q)
{
  emlrtStack st;
  emxArray_real32_T r2;
  emxArray_real32_T *r;
  emxArray_real32_T *r3;
  emxArray_real32_T *r4;
  int32_T b_iv[5];
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T n;
  int32_T nc;
  int32_T nf;
  int32_T nx;
  real32_T *q_data;
  real32_T *r1;
  const uint8_T *im_data;
  st.prev = sp;
  st.tls = sp->tls;
  im_data = im->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Promedio de cada bloque de 8x8 px por canal (single): una version chica de
   * la imagen. */
  nf = (int32_T)muDoubleScalarFloor((real_T)im->size[0] / 8.0);
  nc = (int32_T)muDoubleScalarFloor((real_T)im->size[1] / 8.0);
  nx = nf << 3;
  if (nx < 1) {
    nx = 0;
  } else {
    if (im->size[0] < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, im->size[0], &kr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (nx > im->size[0]) {
      emlrtDynamicBoundsCheckR2012b(nx, 1, im->size[0], &lr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  loop_ub = nc << 3;
  if (loop_ub < 1) {
    loop_ub = 0;
  } else {
    if (im->size[1] < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, im->size[1], &mr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (loop_ub > im->size[1]) {
      emlrtDynamicBoundsCheckR2012b(loop_ub, 1, im->size[1], &nr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  emxInit_real32_T(sp, &r, 3, &pi_emlrtRTEI, true);
  n = r->size[0] * r->size[1] * r->size[2];
  r->size[0] = nx;
  r->size[1] = loop_ub;
  r->size[2] = 3;
  emxEnsureCapacity_real32_T(sp, r, n, &ni_emlrtRTEI);
  r1 = r->data;
  for (i = 0; i < 3; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      for (i2 = 0; i2 < nx; i2++) {
        r1[(i2 + r->size[0] * i1) + r->size[0] * r->size[1] * i] =
            im_data[(i2 + im->size[0] * i1) + im->size[0] * im->size[1] * i];
      }
    }
  }
  st.site = &gj_emlrtRSI;
  nx = r->size[0] * r->size[1] * 3;
  n = r->size[0];
  if (r->size[1] > r->size[0]) {
    n = r->size[1];
  }
  if (n < 3) {
    n = 3;
  }
  n = muIntScalarMax_sint32(nx, n);
  if (n < 8) {
    emlrtErrorWithMessageIdR2018a(&st, &u_emlrtRTEI,
                                  "Coder:toolbox:reshape_emptyReshapeLimit",
                                  "Coder:toolbox:reshape_emptyReshapeLimit", 0);
  }
  if (nf > n) {
    emlrtErrorWithMessageIdR2018a(&st, &u_emlrtRTEI,
                                  "Coder:toolbox:reshape_emptyReshapeLimit",
                                  "Coder:toolbox:reshape_emptyReshapeLimit", 0);
  }
  if (nc > n) {
    emlrtErrorWithMessageIdR2018a(&st, &u_emlrtRTEI,
                                  "Coder:toolbox:reshape_emptyReshapeLimit",
                                  "Coder:toolbox:reshape_emptyReshapeLimit", 0);
  }
  if ((nf << 6) * nc * 3 != nx) {
    emlrtErrorWithMessageIdR2018a(
        &st, &t_emlrtRTEI, "Coder:MATLAB:getReshapeDims_notSameNumel",
        "Coder:MATLAB:getReshapeDims_notSameNumel", 0);
  }
  r2 = *r;
  b_iv[0] = 8;
  b_iv[1] = nf;
  b_iv[2] = 8;
  b_iv[3] = nc;
  b_iv[4] = 3;
  r2.size = &b_iv[0];
  r2.numDimensions = 5;
  emxInit_real32_T(sp, &r3, 5, &ri_emlrtRTEI, true);
  st.site = &hj_emlrtRSI;
  c_sum(&st, &r2, r3);
  emxFree_real32_T(sp, &r);
  emxInit_real32_T(sp, &r4, 5, &qi_emlrtRTEI, true);
  st.site = &hj_emlrtRSI;
  d_sum(&st, r3, r4);
  r1 = r4->data;
  emxFree_real32_T(sp, &r3);
  st.site = &hj_emlrtRSI;
  nx = r4->size[1] * r4->size[3] * 3;
  n = 1;
  if (r4->size[1] > 1) {
    n = r4->size[1];
  }
  if (r4->size[3] > n) {
    n = r4->size[3];
  }
  if (n < 3) {
    n = 3;
  }
  n = muIntScalarMax_sint32(nx, n);
  if (nf > n) {
    emlrtErrorWithMessageIdR2018a(&st, &u_emlrtRTEI,
                                  "Coder:toolbox:reshape_emptyReshapeLimit",
                                  "Coder:toolbox:reshape_emptyReshapeLimit", 0);
  }
  if (nc > n) {
    emlrtErrorWithMessageIdR2018a(&st, &u_emlrtRTEI,
                                  "Coder:toolbox:reshape_emptyReshapeLimit",
                                  "Coder:toolbox:reshape_emptyReshapeLimit", 0);
  }
  loop_ub = nf * nc * 3;
  if (loop_ub != nx) {
    emlrtErrorWithMessageIdR2018a(
        &st, &t_emlrtRTEI, "Coder:MATLAB:getReshapeDims_notSameNumel",
        "Coder:MATLAB:getReshapeDims_notSameNumel", 0);
  }
  n = q->size[0] * q->size[1] * q->size[2];
  q->size[0] = nf;
  q->size[1] = nc;
  q->size[2] = 3;
  emxEnsureCapacity_real32_T(sp, q, n, &oi_emlrtRTEI);
  q_data = q->data;
  n = (loop_ub / 4) << 2;
  nx = n - 4;
  for (i = 0; i <= nx; i += 4) {
    _mm_storeu_ps(&q_data[i],
                  _mm_div_ps(_mm_loadu_ps(&r1[i]), _mm_set1_ps(64.0F)));
  }
  for (i = n; i < loop_ub; i++) {
    q_data[i] = r1[i] / 64.0F;
  }
  emxFree_real32_T(sp, &r4);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void cast(const emlrtStack *sp, boolean_T t0_marco, const real_T t0_M[9],
                 const emxArray_boolean_T *t0_mask,
                 const emxArray_uint8_T *t0_plano, const real_T t0_ventana[4],
                 struct2_T *r)
{
  int32_T i;
  int32_T loop_ub;
  const boolean_T *t0_mask_data;
  t0_mask_data = t0_mask->data;
  r->estado = 1.0;
  r->marco = t0_marco;
  memcpy(&r->M[0], &t0_M[0], 9U * sizeof(real_T));
  loop_ub = r->mask->size[0] * r->mask->size[1];
  r->mask->size[0] = t0_mask->size[0];
  r->mask->size[1] = t0_mask->size[1];
  emxEnsureCapacity_boolean_T(sp, r->mask, loop_ub, &vn_emlrtRTEI);
  loop_ub = t0_mask->size[0] * t0_mask->size[1];
  for (i = 0; i < loop_ub; i++) {
    r->mask->data[i] = t0_mask_data[i];
  }
  loop_ub = r->plano->size[0] * r->plano->size[1] * r->plano->size[2];
  r->plano->size[0] = t0_plano->size[0];
  r->plano->size[1] = t0_plano->size[1];
  r->plano->size[2] = 3;
  emxEnsureCapacity_uint8_T(sp, r->plano, loop_ub, &vn_emlrtRTEI);
  loop_ub = t0_plano->size[0] * t0_plano->size[1] * 3;
  for (i = 0; i < loop_ub; i++) {
    r->plano->data[i] = 0U;
  }
  r->altura_mm = 0.0;
  r->nadir_px[0] = 0.0;
  r->nadir_px[1] = 0.0;
  r->n = 0.0;
  memset(&r->datos[0], 0, 416U * sizeof(real_T));
  r->cont_xy->size[0] = 0;
  r->cont_xy->size[1] = 2;
  memset(&r->cont_ini[0], 0, 32U * sizeof(real_T));
  memset(&r->cont_n[0], 0, 32U * sizeof(real_T));
  r->reusado = false;
  r->ventana[0] = t0_ventana[0];
  r->ventana[1] = t0_ventana[1];
  r->ventana[2] = t0_ventana[2];
  r->ventana[3] = t0_ventana[3];
}

emlrtCTX emlrtGetRootTLSGlobal(void)
{
  return emlrtRootTLSGlobal;
}

void emlrtLockerFunction(EmlrtLockeeFunction aLockee, emlrtConstCTX aTLS,
                         void *aData)
{
  omp_set_lock(&emlrtLockGlobal);
  emlrtCallLockeeFunction(aLockee, aTLS, aData);
  omp_unset_lock(&emlrtLockGlobal);
}

void procesar_frame(procesar_frameStackData *SD, const emlrtStack *sp,
                    const uint8_T rgb[8227008], const real_T K[9],
                    const struct0_T *cfg, struct2_T *out)
{
  static real_T datos_p[416];
  static real_T ini_p[32];
  static real_T num_p[32];
  static real_T esq_prev[8];
  static real_T caja[4];
  static real_T caja_ref[4];
  static real_T n_p;
  static real_T reusos;
  static boolean_T hay_caja;
  static boolean_T hay_prev;
  static boolean_T hay_ref;
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_boolean_T b_dif_data;
  emxArray_boolean_T *c_peq;
  emxArray_boolean_T *mv;
  emxArray_boolean_T *t1_mask;
  emxArray_real32_T *b_peq;
  emxArray_real32_T *peq;
  emxArray_uint8_T *b_rgb;
  emxArray_uint8_T *t1_plano;
  real_T M[9];
  real_T e[8];
  real_T varargin_1[8];
  real_T dist[5];
  real_T t1_ventana[4];
  real_T dv[2];
  real_T t1_nadir_px[2];
  real_T by1;
  real_T by2;
  real_T m;
  real_T s;
  real_T s_tmp;
  real_T *xy_p_data;
  int32_T b_loop_ub;
  int32_T c_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i4;
  int32_T i5;
  int32_T k;
  int32_T loop_ub;
  int32_T nz;
  int32_T procesar_frame_numThreads;
  real32_T *b_peq_data;
  real32_T *peq_data;
  real32_T *ref_data;
  uint8_T *rgb_data;
  boolean_T dif_data[42780];
  boolean_T encontrado;
  boolean_T exitg1;
  boolean_T hayK;
  boolean_T iguales;
  boolean_T *mv_data;
  boolean_T *t1_mask_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  xy_p_data = xy_p->data;
  ref_data = ref->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Toda la vision de un frame (lo que hacia Juego._procesar con OpenCV): */
  /*    0. la distorsion del lente (cfg.dist) se toma en cuenta sin corregir la
   * imagen completa */
  /*    1. marco verde -> homografia M (suavizada si cfg.suavizar) */
  /*    2. pose de la camara y plano rectificado a la altura de las caras (si
   * hay K) */
  /*    3. piezas: forma y casilla */
  /*  Entradas */
  /*    rgb : frame RGB uint8 del ojo izquierdo, tal cual sale de la camara. */
  /*    K   : 3x3; ceros(3) si no hay calibracion. */
  /*    cfg : struct con lado, lado_marco_mm, altura_cara_mm, verde_bajo (1x3),
   * verde_alto (1x3), */
  /*          azul_dif (piezas azules: 0 = umbral segun la luz, > 0 = umbral
   * fijo de B - max(R,G)), */
  /*          dist (1x5: k1 k2 p1 p2 k3; ceros = no corregir), suavizar, alfa,
   * reiniciar */
  /*          (true = olvidar el suavizado), solo_marco (true = parar despues
   * del paso 1), */
  /*          reusar (true = si el tablero no cambio, repetir las piezas del
   * frame anterior), */
  /*          umbrales (struct de vision.UMBRALES). */
  /*  Salida (struct de tamano fijo, compatible con MATLAB Coder) */
  /*    estado : 0 ok, 1 sin marco (o solo_marco), 2 fallo la pose */
  /*    mask   : mascara verde; si se busco en la ventana, SOLO la ventana (ver
   * ventana) */
  /*    ventana: [x1 y1 x2 y2] (1-based) donde se busco el marco; ceros = imagen
   * completa */
  /*    reusado: true si las piezas se repitieron del ultimo frame analizado
   * (tablero sin cambios) */
  /*    marco  : true si se encontro el marco verde */
  /*    M, mask, plano, altura_mm, nadir_px, y las piezas: n, datos, cont_xy,
   * cont_ini, cont_n */
  /*    (ver analizar_piezas). */
  if (!hay_prev_not_empty || cfg->reiniciar) {
    memset(&esq_prev[0], 0, 8U * sizeof(real_T));
    hay_prev = false;
    hay_prev_not_empty = true;
    caja[0] = 1.0;
    caja[1] = 1.0;
    caja[2] = 1.0;
    caja[3] = 1.0;
    hay_caja = false;
    nz = ref->size[0] * ref->size[1] * ref->size[2];
    ref->size[0] = 1;
    ref->size[1] = 1;
    ref->size[2] = 3;
    emxEnsureCapacity_real32_T(sp, ref, nz, &ub_emlrtRTEI);
    ref_data = ref->data;
    ref_data[0] = 0.0F;
    ref_data[1] = 0.0F;
    ref_data[2] = 0.0F;
    caja_ref[0] = 1.0;
    caja_ref[1] = 1.0;
    caja_ref[2] = 1.0;
    caja_ref[3] = 1.0;
    hay_ref = false;
    reusos = 0.0;
    n_p = 0.0;
    memset(&datos_p[0], 0, 416U * sizeof(real_T));
    memset(&ini_p[0], 0, 32U * sizeof(real_T));
    memset(&num_p[0], 0, 32U * sizeof(real_T));
    xy_p->size[0] = 0;
    xy_p->size[1] = 2;
  }
  hayK = (K[8] != 0.0);
  for (k = 0; k < 5; k++) {
    dist[k] = cfg->dist[k];
  }
  if (!hayK) {
    for (k = 0; k < 5; k++) {
      dist[k] = 0.0;
    }
  }
  /*  La imagen NO se corrige completa: el marco se busca en la cruda y solo sus
   * esquinas se */
  /*  corrigen; el plano rectificado se muestrea directo de la cruda
   * (ocv_warp_perspectiva). */
  /*  Ventana: el marco se busca primero solo alrededor de donde estaba en el
   * frame anterior */
  /*  (VENTANA = fraccion de la imagen; el marco ocupa ~13 %). Si ahi no
   * aparece, en toda la imagen. */
  eye(M);
  encontrado = false;
  emxInit_boolean_T(sp, &t1_mask, 2, &gc_emlrtRTEI);
  nz = t1_mask->size[0] * t1_mask->size[1];
  t1_mask->size[0] = 1242;
  t1_mask->size[1] = 2208;
  emxEnsureCapacity_boolean_T(sp, t1_mask, nz, &tb_emlrtRTEI);
  t1_mask_data = t1_mask->data;
  for (k = 0; k < 2742336; k++) {
    t1_mask_data[k] = false;
  }
  t1_ventana[0] = 0.0;
  t1_ventana[1] = 0.0;
  t1_ventana[2] = 0.0;
  t1_ventana[3] = 0.0;
  emxInit_uint8_T(sp, &b_rgb, 3, &wb_emlrtRTEI);
  if (hay_caja) {
    if (caja[1] > caja[3]) {
      loop_ub = 0;
      nz = 0;
    } else {
      if (caja[1] != (int32_T)muDoubleScalarFloor(caja[1])) {
        emlrtIntegerCheckR2012b(caja[1], &d_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)caja[1] < 1) || ((int32_T)caja[1] > 1242)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)caja[1], 1, 1242, &j_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)caja[1] - 1;
      if (((int32_T)caja[3] < 1) || ((int32_T)caja[3] > 1242)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)caja[3], 1, 1242, &i_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      nz = (int32_T)caja[3];
    }
    if (caja[0] > caja[2]) {
      i = 0;
      b_loop_ub = 0;
    } else {
      if (caja[0] != (int32_T)muDoubleScalarFloor(caja[0])) {
        emlrtIntegerCheckR2012b(caja[0], &c_emlrtDCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)caja[0] < 1) || ((int32_T)caja[0] > 2208)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)caja[0], 1, 2208, &h_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      i = (int32_T)caja[0] - 1;
      if (((int32_T)caja[2] < 1) || ((int32_T)caja[2] > 2208)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)caja[2], 1, 2208, &g_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      b_loop_ub = (int32_T)caja[2];
    }
    c_loop_ub = nz - loop_ub;
    nz = b_rgb->size[0] * b_rgb->size[1] * b_rgb->size[2];
    b_rgb->size[0] = c_loop_ub;
    b_loop_ub -= i;
    b_rgb->size[1] = b_loop_ub;
    b_rgb->size[2] = 3;
    emxEnsureCapacity_uint8_T(sp, b_rgb, nz, &wb_emlrtRTEI);
    rgb_data = b_rgb->data;
    for (k = 0; k < 3; k++) {
      for (i1 = 0; i1 < b_loop_ub; i1++) {
        for (i2 = 0; i2 < c_loop_ub; i2++) {
          rgb_data[(i2 + b_rgb->size[0] * i1) +
                   b_rgb->size[0] * b_rgb->size[1] * k] =
              rgb[((loop_ub + i2) + 1242 * (i + i1)) + 2742336 * k];
        }
      }
    }
    t1_nadir_px[0] = caja[0] - 1.0;
    t1_nadir_px[1] = caja[1] - 1.0;
    emxInit_boolean_T(sp, &mv, 2, &fc_emlrtRTEI);
    st.site = &emlrtRSI;
    encontrado = homografia_verde(&st, b_rgb, cfg->lado, cfg->verde_bajo,
                                  cfg->verde_alto, K, dist, t1_nadir_px, M, mv);
    mv_data = mv->data;
    if (encontrado) {
      nz = t1_mask->size[0] * t1_mask->size[1];
      t1_mask->size[0] = mv->size[0];
      t1_mask->size[1] = mv->size[1];
      emxEnsureCapacity_boolean_T(sp, t1_mask, nz, &tb_emlrtRTEI);
      t1_mask_data = t1_mask->data;
      nz = mv->size[0] * mv->size[1];
      for (k = 0; k < nz; k++) {
        t1_mask_data[k] = mv_data[k];
      }
      t1_ventana[0] = caja[0];
      t1_ventana[1] = caja[1];
      t1_ventana[2] = caja[2];
      t1_ventana[3] = caja[3];
      /*  solo la ventana (menos datos de regreso) */
    }
    emxFree_boolean_T(sp, &mv);
  }
  if (!encontrado) {
    st.site = &b_emlrtRSI;
    encontrado = b_homografia_verde(SD, &st, rgb, cfg->lado, cfg->verde_bajo,
                                    cfg->verde_alto, K, dist, M, SD->f10.mask);
    nz = t1_mask->size[0] * t1_mask->size[1];
    t1_mask->size[0] = 1242;
    t1_mask->size[1] = 2208;
    emxEnsureCapacity_boolean_T(sp, t1_mask, nz, &tb_emlrtRTEI);
    t1_mask_data = t1_mask->data;
    for (k = 0; k < 2742336; k++) {
      t1_mask_data[k] = SD->f10.mask[k];
    }
  }
  if (encontrado) {
    real_T bx1;
    real_T bx2;
    /*  caja del borde interno del marco (esquinas de M) agrandada hasta VENTANA
     * de la imagen, */
    /*  con al menos 60 px de margen (ancho de la cinta verde + el cierre 13x13)
     */
    st.site = &c_emlrtRSI;
    esquinas_desde_homografia(&st, M, cfg->lado, e);
    iguales = !muDoubleScalarIsNaN(e[0]);
    if (iguales) {
      b_loop_ub = 1;
    } else {
      b_loop_ub = 0;
      nz = 2;
      exitg1 = false;
      while (!exitg1 && (nz < 5)) {
        if (!muDoubleScalarIsNaN(e[nz - 1])) {
          b_loop_ub = nz;
          exitg1 = true;
        } else {
          nz++;
        }
      }
    }
    if (b_loop_ub == 0) {
      bx1 = e[0];
    } else {
      bx1 = e[b_loop_ub - 1];
      for (k = b_loop_ub + 1; k < 5; k++) {
        m = e[k - 1];
        if (bx1 > m) {
          bx1 = m;
        }
      }
    }
    if (iguales) {
      b_loop_ub = 1;
    } else {
      b_loop_ub = 0;
      nz = 2;
      exitg1 = false;
      while (!exitg1 && (nz < 5)) {
        if (!muDoubleScalarIsNaN(e[nz - 1])) {
          b_loop_ub = nz;
          exitg1 = true;
        } else {
          nz++;
        }
      }
    }
    if (b_loop_ub == 0) {
      bx2 = e[0];
    } else {
      bx2 = e[b_loop_ub - 1];
      for (k = b_loop_ub + 1; k < 5; k++) {
        m = e[k - 1];
        if (bx2 < m) {
          bx2 = m;
        }
      }
    }
    iguales = !muDoubleScalarIsNaN(e[4]);
    if (iguales) {
      b_loop_ub = 1;
    } else {
      b_loop_ub = 0;
      nz = 2;
      exitg1 = false;
      while (!exitg1 && (nz < 5)) {
        if (!muDoubleScalarIsNaN(e[nz + 3])) {
          b_loop_ub = nz;
          exitg1 = true;
        } else {
          nz++;
        }
      }
    }
    if (b_loop_ub == 0) {
      by1 = e[4];
    } else {
      by1 = e[b_loop_ub + 3];
      for (k = b_loop_ub + 1; k < 5; k++) {
        m = e[k + 3];
        if (by1 > m) {
          by1 = m;
        }
      }
    }
    if (iguales) {
      b_loop_ub = 1;
    } else {
      b_loop_ub = 0;
      nz = 2;
      exitg1 = false;
      while (!exitg1 && (nz < 5)) {
        if (!muDoubleScalarIsNaN(e[nz + 3])) {
          b_loop_ub = nz;
          exitg1 = true;
        } else {
          nz++;
        }
      }
    }
    if (b_loop_ub == 0) {
      by2 = e[4];
    } else {
      by2 = e[b_loop_ub + 3];
      for (k = b_loop_ub + 1; k < 5; k++) {
        m = e[k + 3];
        if (by2 < m) {
          by2 = m;
        }
      }
    }
    m = bx2 - bx1;
    s_tmp = by2 - by1;
    s = m + s_tmp;
    st.site = &d_emlrtRSI;
    b_st.site = &de_emlrtRSI;
    st.site = &d_emlrtRSI;
    m = s * s - 4.0 * (m * s_tmp - 630737.28);
    if (m < 0.0) {
      emlrtErrorWithMessageIdR2018a(
          &st, &emlrtRTEI, "Coder:toolbox:ElFunDomainError",
          "Coder:toolbox:ElFunDomainError", 3, 4, 4, "sqrt");
    }
    m = muDoubleScalarSqrt(m);
    m = muDoubleScalarMax((-s + m) / 4.0, 60.0);
    caja[0] = muDoubleScalarMax(1.0, muDoubleScalarFloor(bx1 - m));
    caja[1] = muDoubleScalarMax(1.0, muDoubleScalarFloor(by1 - m));
    caja[2] = muDoubleScalarMin(2208.0, muDoubleScalarCeil(bx2 + m));
    caja[3] = muDoubleScalarMin(1242.0, muDoubleScalarCeil(by2 + m));
    hay_caja = true;
  } else {
    hay_caja = false;
  }
  if (!(cfg->lado >= 0.0)) {
    emlrtNonNegativeCheckR2012b(cfg->lado, &b_emlrtDCI, (emlrtConstCTX)sp);
  }
  if (cfg->lado != (int32_T)muDoubleScalarFloor(cfg->lado)) {
    emlrtIntegerCheckR2012b(cfg->lado, &emlrtDCI, (emlrtConstCTX)sp);
  }
  emxInit_uint8_T(sp, &t1_plano, 3, &gc_emlrtRTEI);
  nz = t1_plano->size[0] * t1_plano->size[1] * t1_plano->size[2];
  t1_plano->size[0] = (int32_T)cfg->lado;
  t1_plano->size[1] = (int32_T)cfg->lado;
  t1_plano->size[2] = 3;
  emxEnsureCapacity_uint8_T(sp, t1_plano, nz, &vb_emlrtRTEI);
  rgb_data = t1_plano->data;
  nz = (int32_T)cfg->lado * (int32_T)cfg->lado * 3;
  for (k = 0; k < nz; k++) {
    rgb_data[k] = 0U;
  }
  st.site = &yq_emlrtRSI;
  cast(&st, encontrado, M, t1_mask, t1_plano, t1_ventana, out);
  emxFree_uint8_T(sp, &t1_plano);
  emxFree_boolean_T(sp, &t1_mask);
  emxInit_real32_T(sp, &peq, 3, &ec_emlrtRTEI, true);
  emxInit_real32_T(sp, &b_peq, 3, &bc_emlrtRTEI, true);
  emxInit_boolean_T(sp, &c_peq, 3, &cc_emlrtRTEI);
  if (encontrado && !cfg->solo_marco) {
    real_T t[3];
    boolean_T guard1;
    if (cfg->suavizar) {
      st.site = &e_emlrtRSI;
      esquinas_desde_homografia(&st, M, cfg->lado, e);
      if (hay_prev) {
        __m128d r;
        __m128d r1;
        r = _mm_loadu_pd(&e[0]);
        r1 = _mm_loadu_pd(&esq_prev[0]);
        _mm_storeu_pd(&dv[0], _mm_sub_pd(r, r1));
        t1_nadir_px[0] = muDoubleScalarAbs(dv[0]);
        t1_nadir_px[1] = muDoubleScalarAbs(dv[1]);
        r = _mm_loadu_pd(&t1_nadir_px[0]);
        _mm_storeu_pd(&varargin_1[0], r);
        r = _mm_loadu_pd(&e[2]);
        r1 = _mm_loadu_pd(&esq_prev[2]);
        _mm_storeu_pd(&dv[0], _mm_sub_pd(r, r1));
        t1_nadir_px[0] = muDoubleScalarAbs(dv[0]);
        t1_nadir_px[1] = muDoubleScalarAbs(dv[1]);
        r = _mm_loadu_pd(&t1_nadir_px[0]);
        _mm_storeu_pd(&varargin_1[2], r);
        r = _mm_loadu_pd(&e[4]);
        r1 = _mm_loadu_pd(&esq_prev[4]);
        _mm_storeu_pd(&dv[0], _mm_sub_pd(r, r1));
        t1_nadir_px[0] = muDoubleScalarAbs(dv[0]);
        t1_nadir_px[1] = muDoubleScalarAbs(dv[1]);
        r = _mm_loadu_pd(&t1_nadir_px[0]);
        _mm_storeu_pd(&varargin_1[4], r);
        r = _mm_loadu_pd(&e[6]);
        r1 = _mm_loadu_pd(&esq_prev[6]);
        _mm_storeu_pd(&dv[0], _mm_sub_pd(r, r1));
        t1_nadir_px[0] = muDoubleScalarAbs(dv[0]);
        t1_nadir_px[1] = muDoubleScalarAbs(dv[1]);
        r = _mm_loadu_pd(&t1_nadir_px[0]);
        _mm_storeu_pd(&varargin_1[6], r);
        if (!muDoubleScalarIsNaN(varargin_1[0])) {
          b_loop_ub = 1;
        } else {
          b_loop_ub = 0;
          nz = 2;
          exitg1 = false;
          while (!exitg1 && (nz < 9)) {
            if (!muDoubleScalarIsNaN(varargin_1[nz - 1])) {
              b_loop_ub = nz;
              exitg1 = true;
            } else {
              nz++;
            }
          }
        }
        if (b_loop_ub == 0) {
          m = varargin_1[0];
        } else {
          m = varargin_1[b_loop_ub - 1];
          for (k = b_loop_ub + 1; k < 9; k++) {
            s_tmp = varargin_1[k - 1];
            if (m < s_tmp) {
              m = s_tmp;
            }
          }
        }
        if (m < 40.0) {
          __m128d r2;
          __m128d r3;
          r = _mm_loadu_pd(&esq_prev[0]);
          r1 = _mm_loadu_pd(&e[0]);
          r2 = _mm_set1_pd(1.0 - cfg->alfa);
          r3 = _mm_set1_pd(cfg->alfa);
          _mm_storeu_pd(&e[0],
                        _mm_add_pd(_mm_mul_pd(r2, r), _mm_mul_pd(r3, r1)));
          r = _mm_loadu_pd(&esq_prev[2]);
          r1 = _mm_loadu_pd(&e[2]);
          _mm_storeu_pd(&e[2],
                        _mm_add_pd(_mm_mul_pd(r2, r), _mm_mul_pd(r3, r1)));
          r = _mm_loadu_pd(&esq_prev[4]);
          r1 = _mm_loadu_pd(&e[4]);
          _mm_storeu_pd(&e[4],
                        _mm_add_pd(_mm_mul_pd(r2, r), _mm_mul_pd(r3, r1)));
          r = _mm_loadu_pd(&esq_prev[6]);
          r1 = _mm_loadu_pd(&e[6]);
          _mm_storeu_pd(&e[6],
                        _mm_add_pd(_mm_mul_pd(r2, r), _mm_mul_pd(r3, r1)));
        }
      }
      memcpy(&esq_prev[0], &e[0], 8U * sizeof(real_T));
      hay_prev = true;
      varargin_1[0] = 0.0;
      varargin_1[4] = 0.0;
      varargin_1[1] = cfg->lado - 1.0;
      varargin_1[5] = 0.0;
      varargin_1[2] = cfg->lado - 1.0;
      varargin_1[6] = cfg->lado - 1.0;
      varargin_1[3] = 0.0;
      varargin_1[7] = cfg->lado - 1.0;
      st.site = &f_emlrtRSI;
      ocv_transformacion_perspectiva(&st, e, varargin_1, M);
      memcpy(&out->M[0], &M[0], 9U * sizeof(real_T));
    }
    guard1 = false;
    if (hayK && (cfg->lado_marco_mm > 0.0) && (cfg->altura_cara_mm > 0.0)) {
      real_T R[9];
      st.site = &g_emlrtRSI;
      esquinas_desde_homografia(&st, M, cfg->lado, e);
      st.site = &g_emlrtRSI;
      iguales = pose_camara(&st, e, cfg->lado_marco_mm, K, R, t);
      if (!iguales) {
        out->estado = 2.0;
      } else {
        real_T Mh[9];
        st.site = &h_emlrtRSI;
        homografia_a_altura(&st, R, t, K, cfg->lado_marco_mm,
                            cfg->altura_cara_mm, cfg->lado, Mh);
        st.site = &i_emlrtRSI;
        ocv_warp_perspectiva(SD, &st, rgb, Mh, cfg->lado, K, dist, out->plano);
        out->altura_mm =
            centro_camara(R, t, cfg->lado_marco_mm, cfg->lado, out->nadir_px);
        guard1 = true;
      }
    } else {
      st.site = &j_emlrtRSI;
      ocv_warp_perspectiva(SD, &st, rgb, M, cfg->lado, K, dist, out->plano);
      guard1 = true;
    }
    if (guard1) {
      /*  Reusar: se compara la imagen CRUDA solo dentro del tablero (caja del
       * borde interno del marco */
      /*  del ultimo frame analizado, 10 px hacia adentro), en bloques de 8x8
       * px, contra la de ese frame */
      /*  (no la del anterior: un cambio lento tambien se acumula). La camara
       * esta fija, asi que el temblor */
      /*  de la homografia no cuenta, ni las manchas de luz fuera del tablero.
       * Sin cambio = menos de 3 */
      /*  bloques con diferencia > 40 en algun canal (una pieza tapa ~16
       * bloques; el ruido de la camara */
      /*  mueve un bloque < 5). Maximo 10 repeticiones seguidas. */
      iguales = false;
      if (cfg->reusar && hay_ref && (reusos < 10.0)) {
        real_T dv1[3];
        int32_T i3;
        if (caja_ref[1] > caja_ref[3]) {
          i = 0;
          nz = 0;
        } else {
          if (((int32_T)caja_ref[1] < 1) || ((int32_T)caja_ref[1] > 1242)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[1], 1, 1242,
                                          &f_emlrtBCI, (emlrtConstCTX)sp);
          }
          i = (int32_T)caja_ref[1] - 1;
          if (((int32_T)caja_ref[3] < 1) || ((int32_T)caja_ref[3] > 1242)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[3], 1, 1242,
                                          &e_emlrtBCI, (emlrtConstCTX)sp);
          }
          nz = (int32_T)caja_ref[3];
        }
        if (caja_ref[0] > caja_ref[2]) {
          i3 = 0;
          b_loop_ub = 0;
        } else {
          if (((int32_T)caja_ref[0] < 1) || ((int32_T)caja_ref[0] > 2208)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[0], 1, 2208,
                                          &d_emlrtBCI, (emlrtConstCTX)sp);
          }
          i3 = (int32_T)caja_ref[0] - 1;
          if (((int32_T)caja_ref[2] < 1) || ((int32_T)caja_ref[2] > 2208)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[2], 1, 2208,
                                          &c_emlrtBCI, (emlrtConstCTX)sp);
          }
          b_loop_ub = (int32_T)caja_ref[2];
        }
        loop_ub = nz - i;
        nz = b_rgb->size[0] * b_rgb->size[1] * b_rgb->size[2];
        b_rgb->size[0] = loop_ub;
        c_loop_ub = b_loop_ub - i3;
        b_rgb->size[1] = c_loop_ub;
        b_rgb->size[2] = 3;
        emxEnsureCapacity_uint8_T(sp, b_rgb, nz, &ac_emlrtRTEI);
        rgb_data = b_rgb->data;
        for (k = 0; k < 3; k++) {
          for (i1 = 0; i1 < c_loop_ub; i1++) {
            for (i2 = 0; i2 < loop_ub; i2++) {
              rgb_data[(i2 + b_rgb->size[0] * i1) +
                       b_rgb->size[0] * b_rgb->size[1] * k] =
                  rgb[((i + i2) + 1242 * (i3 + i1)) + 2742336 * k];
            }
          }
        }
        st.site = &k_emlrtRSI;
        bloques8(&st, b_rgb, peq);
        peq_data = peq->data;
        t[0] = peq->size[0];
        dv1[0] = ref->size[0];
        t[1] = peq->size[1];
        dv1[1] = ref->size[1];
        t[2] = 3.0;
        dv1[2] = 3.0;
        if (isequal(t, dv1)) {
          int32_T dif_size[2];
          if ((peq->size[0] != ref->size[0]) &&
              ((peq->size[0] != 1) && (ref->size[0] != 1))) {
            emlrtDimSizeImpxCheckR2021b(peq->size[0], ref->size[0], &b_emlrtECI,
                                        (emlrtConstCTX)sp);
          }
          if ((peq->size[1] != ref->size[1]) &&
              ((peq->size[1] != 1) && (ref->size[1] != 1))) {
            emlrtDimSizeImpxCheckR2021b(peq->size[1], ref->size[1], &emlrtECI,
                                        (emlrtConstCTX)sp);
          }
          if ((peq->size[0] == ref->size[0]) &&
              (peq->size[1] == ref->size[1])) {
            nz = b_peq->size[0] * b_peq->size[1] * b_peq->size[2];
            b_peq->size[0] = peq->size[0];
            b_peq->size[1] = peq->size[1];
            b_peq->size[2] = 3;
            emxEnsureCapacity_real32_T(sp, b_peq, nz, &bc_emlrtRTEI);
            b_peq_data = b_peq->data;
            nz = peq->size[0] * peq->size[1] * 3;
            b_loop_ub = (nz / 4) << 2;
            c_loop_ub = b_loop_ub - 4;
            for (k = 0; k <= c_loop_ub; k += 4) {
              _mm_storeu_ps(&b_peq_data[k],
                            _mm_sub_ps(_mm_loadu_ps(&peq_data[k]),
                                       _mm_loadu_ps(&ref_data[k])));
            }
            for (k = b_loop_ub; k < nz; k++) {
              b_peq_data[k] = peq_data[k] - ref_data[k];
            }
            st.site = &l_emlrtRSI;
            b_abs(&st, b_peq, peq);
            peq_data = peq->data;
          } else {
            st.site = &l_emlrtRSI;
            binary_expand_op(&st, peq, l_emlrtRSI, ref);
            peq_data = peq->data;
          }
          nz = c_peq->size[0] * c_peq->size[1] * c_peq->size[2];
          c_peq->size[0] = peq->size[0];
          c_peq->size[1] = peq->size[1];
          c_peq->size[2] = 3;
          emxEnsureCapacity_boolean_T(sp, c_peq, nz, &cc_emlrtRTEI);
          t1_mask_data = c_peq->data;
          nz = peq->size[0] * peq->size[1] * 3;
          if (nz < 1200) {
            for (i4 = 0; i4 < nz; i4++) {
              t1_mask_data[i4] = (peq_data[i4] > 40.0F);
            }
          } else {
            emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
            emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
            procesar_frame_numThreads = emlrtAllocRegionTLSs(
                sp->tls, omp_in_parallel(), omp_get_max_threads(),
                omp_get_num_procs());
#pragma omp parallel for num_threads(procesar_frame_numThreads)

            for (i4 = 0; i4 < nz; i4++) {
              t1_mask_data[i4] = (peq_data[i4] > 40.0F);
            }
            emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
            emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
          }
          st.site = &l_emlrtRSI;
          b_any(&st, c_peq, dif_data, dif_size);
          st.site = &m_emlrtRSI;
          b_st.site = &oj_emlrtRSI;
          i5 = dif_size[0] * dif_size[1];
          b_dif_data.data = &dif_data[0];
          b_dif_data.size = &i5;
          b_dif_data.allocatedSize = 42780;
          b_dif_data.numDimensions = 1;
          b_dif_data.canFreeData = false;
          c_st.site = &ve_emlrtRSI;
          nz = combineVectorElements(&c_st, &b_dif_data);
          iguales = (nz < 3);
        }
      }
      if (iguales) {
        reusos++;
        out->n = n_p;
        memcpy(&out->datos[0], &datos_p[0], 416U * sizeof(real_T));
        nz = out->cont_xy->size[0] * out->cont_xy->size[1];
        out->cont_xy->size[0] = xy_p->size[0];
        out->cont_xy->size[1] = 2;
        emxEnsureCapacity_real_T(sp, out->cont_xy, nz, &xb_emlrtRTEI);
        nz = xy_p->size[0] << 1;
        for (k = 0; k < nz; k++) {
          out->cont_xy->data[k] = xy_p_data[k];
        }
        memcpy(&out->cont_ini[0], &ini_p[0], 32U * sizeof(real_T));
        memcpy(&out->cont_n[0], &num_p[0], 32U * sizeof(real_T));
        out->reusado = true;
      } else {
        st.site = &n_emlrtRSI;
        out->n = analizar_piezas(
            &st, out->plano, cfg->umbrales.entrantes_cruz,
            cfg->umbrales.profundidad_entrante, cfg->umbrales.relleno_triangulo,
            cfg->umbrales.solidez_cruz, cfg->umbrales.relleno_cuadrado,
            cfg->umbrales.vertices_circulo, cfg->umbrales.vertices_pentagono,
            cfg->umbrales.relleno_circulo, cfg->umbrales.eps_vertices,
            cfg->umbrales.relleno_y, cfg->azul_dif, out->datos, out->cont_xy,
            out->cont_ini, out->cont_n);
        n_p = out->n;
        memcpy(&datos_p[0], &out->datos[0], 416U * sizeof(real_T));
        nz = xy_p->size[0] * xy_p->size[1];
        xy_p->size[0] = out->cont_xy->size[0];
        xy_p->size[1] = 2;
        emxEnsureCapacity_real_T(sp, xy_p, nz, &yb_emlrtRTEI);
        xy_p_data = xy_p->data;
        nz = out->cont_xy->size[0] << 1;
        for (k = 0; k < nz; k++) {
          xy_p_data[k] = out->cont_xy->data[k];
        }
        memcpy(&ini_p[0], &out->cont_ini[0], 32U * sizeof(real_T));
        memcpy(&num_p[0], &out->cont_n[0], 32U * sizeof(real_T));
        st.site = &o_emlrtRSI;
        esquinas_desde_homografia(&st, M, cfg->lado, e);
        iguales = !muDoubleScalarIsNaN(e[0]);
        if (iguales) {
          b_loop_ub = 1;
        } else {
          b_loop_ub = 0;
          nz = 2;
          exitg1 = false;
          while (!exitg1 && (nz < 5)) {
            if (!muDoubleScalarIsNaN(e[nz - 1])) {
              b_loop_ub = nz;
              exitg1 = true;
            } else {
              nz++;
            }
          }
        }
        if (b_loop_ub == 0) {
          by1 = e[0];
        } else {
          by1 = e[b_loop_ub - 1];
          for (k = b_loop_ub + 1; k < 5; k++) {
            m = e[k - 1];
            if (by1 > m) {
              by1 = m;
            }
          }
        }
        hayK = !muDoubleScalarIsNaN(e[4]);
        if (hayK) {
          b_loop_ub = 1;
        } else {
          b_loop_ub = 0;
          nz = 2;
          exitg1 = false;
          while (!exitg1 && (nz < 5)) {
            if (!muDoubleScalarIsNaN(e[nz + 3])) {
              b_loop_ub = nz;
              exitg1 = true;
            } else {
              nz++;
            }
          }
        }
        if (b_loop_ub == 0) {
          by2 = e[4];
        } else {
          by2 = e[b_loop_ub + 3];
          for (k = b_loop_ub + 1; k < 5; k++) {
            m = e[k + 3];
            if (by2 > m) {
              by2 = m;
            }
          }
        }
        if (iguales) {
          b_loop_ub = 1;
        } else {
          b_loop_ub = 0;
          nz = 2;
          exitg1 = false;
          while (!exitg1 && (nz < 5)) {
            if (!muDoubleScalarIsNaN(e[nz - 1])) {
              b_loop_ub = nz;
              exitg1 = true;
            } else {
              nz++;
            }
          }
        }
        if (b_loop_ub == 0) {
          s = e[0];
        } else {
          s = e[b_loop_ub - 1];
          for (k = b_loop_ub + 1; k < 5; k++) {
            m = e[k - 1];
            if (s < m) {
              s = m;
            }
          }
        }
        if (hayK) {
          b_loop_ub = 1;
        } else {
          b_loop_ub = 0;
          nz = 2;
          exitg1 = false;
          while (!exitg1 && (nz < 5)) {
            if (!muDoubleScalarIsNaN(e[nz + 3])) {
              b_loop_ub = nz;
              exitg1 = true;
            } else {
              nz++;
            }
          }
        }
        if (b_loop_ub == 0) {
          s_tmp = e[4];
        } else {
          s_tmp = e[b_loop_ub + 3];
          for (k = b_loop_ub + 1; k < 5; k++) {
            m = e[k + 3];
            if (s_tmp < m) {
              s_tmp = m;
            }
          }
        }
        caja_ref[0] = muDoubleScalarMax(1.0, muDoubleScalarCeil(by1 + 10.0));
        caja_ref[1] = muDoubleScalarMax(1.0, muDoubleScalarCeil(by2 + 10.0));
        caja_ref[2] = muDoubleScalarMin(2208.0, muDoubleScalarFloor(s - 10.0));
        caja_ref[3] =
            muDoubleScalarMin(1242.0, muDoubleScalarFloor(s_tmp - 10.0));
        if ((caja_ref[2] - caja_ref[0] >= 16.0) &&
            (caja_ref[3] - caja_ref[1] >= 16.0)) {
          hay_ref = true;
          if (caja_ref[1] > caja_ref[3]) {
            loop_ub = 0;
            nz = 0;
          } else {
            if (((int32_T)caja_ref[1] < 1) || ((int32_T)caja_ref[1] > 1242)) {
              emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[1], 1, 1242,
                                            &b_emlrtBCI, (emlrtConstCTX)sp);
            }
            loop_ub = (int32_T)caja_ref[1] - 1;
            nz = (int32_T)caja_ref[3];
          }
          if (caja_ref[0] > caja_ref[2]) {
            i = 0;
            b_loop_ub = 0;
          } else {
            if (((int32_T)caja_ref[0] < 1) || ((int32_T)caja_ref[0] > 2208)) {
              emlrtDynamicBoundsCheckR2012b((int32_T)caja_ref[0], 1, 2208,
                                            &emlrtBCI, (emlrtConstCTX)sp);
            }
            i = (int32_T)caja_ref[0] - 1;
            b_loop_ub = (int32_T)caja_ref[2];
          }
          c_loop_ub = nz - loop_ub;
          nz = b_rgb->size[0] * b_rgb->size[1] * b_rgb->size[2];
          b_rgb->size[0] = c_loop_ub;
          b_loop_ub -= i;
          b_rgb->size[1] = b_loop_ub;
          b_rgb->size[2] = 3;
          emxEnsureCapacity_uint8_T(sp, b_rgb, nz, &dc_emlrtRTEI);
          rgb_data = b_rgb->data;
          for (k = 0; k < 3; k++) {
            for (i1 = 0; i1 < b_loop_ub; i1++) {
              for (i2 = 0; i2 < c_loop_ub; i2++) {
                rgb_data[(i2 + b_rgb->size[0] * i1) +
                         b_rgb->size[0] * b_rgb->size[1] * k] =
                    rgb[((loop_ub + i2) + 1242 * (i + i1)) + 2742336 * k];
              }
            }
          }
          st.site = &p_emlrtRSI;
          bloques8(&st, b_rgb, ref);
        } else {
          hay_ref = false;
        }
        reusos = 0.0;
      }
      out->estado = 0.0;
    }
  }
  emxFree_boolean_T(sp, &c_peq);
  emxFree_real32_T(sp, &b_peq);
  emxFree_uint8_T(sp, &b_rgb);
  emxFree_real32_T(sp, &peq);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void procesar_frame_emx_free(const emlrtStack *sp)
{
  emxFree_real32_T(sp, &ref);
  emxFree_real_T(sp, &xy_p);
}

void procesar_frame_emx_init(const emlrtStack *sp)
{
  emxInit_real32_T(sp, &ref, 3, &rb_emlrtRTEI, false);
  emxInit_real_T(sp, &xy_p, 2, &sb_emlrtRTEI, false);
}

void procesar_frame_init(void)
{
  hay_prev_not_empty = false;
}

/* End of code generation (procesar_frame.c) */
