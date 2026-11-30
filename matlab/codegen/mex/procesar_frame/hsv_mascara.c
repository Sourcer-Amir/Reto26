/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * hsv_mascara.c
 *
 * Code generation for function 'hsv_mascara'
 *
 */

/* Include files */
#include "hsv_mascara.h"
#include "analizar_piezas.h"
#include "find.h"
#include "findHelper.h"
#include "floor.h"
#include "indexShapeCheck.h"
#include "ixfun.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo eb_emlrtRSI = { 14, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo fb_emlrtRSI = { 15, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo gb_emlrtRSI = { 31, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo hb_emlrtRSI = { 32, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo ib_emlrtRSI = { 36, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo jb_emlrtRSI = { 42, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo kb_emlrtRSI = { 46, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo pb_emlrtRSI = { 68, /* lineNo */
  "ixfun",                             /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m"/* pathName */
};

static emlrtRSInfo qb_emlrtRSI = { 113,/* lineNo */
  "binaryImplicitExpansionFun",        /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m"/* pathName */
};

static emlrtRSInfo sb_emlrtRSI = { 60, /* lineNo */
  "minOrMax",                          /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m"/* pathName */
};

static emlrtRSInfo tb_emlrtRSI = { 102,/* lineNo */
  "minimum2",                          /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m"/* pathName */
};

static emlrtECInfo d_emlrtECI = { 1,   /* nDims */
  50,                                  /* lineNo */
  10,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo e_emlrtECI = { 1,   /* nDims */
  50,                                  /* lineNo */
  16,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo f_emlrtECI = { 1,   /* nDims */
  46,                                  /* lineNo */
  12,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo g_emlrtECI = { -1,  /* nDims */
  44,                                  /* lineNo */
  16,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo h_emlrtECI = { 1,   /* nDims */
  45,                                  /* lineNo */
  6,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo i_emlrtECI = { 1,   /* nDims */
  44,                                  /* lineNo */
  6,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo j_emlrtECI = { 1,   /* nDims */
  43,                                  /* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo k_emlrtECI = { 1,   /* nDims */
  39,                                  /* lineNo */
  11,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo l_emlrtECI = { 2,   /* nDims */
  28,                                  /* lineNo */
  12,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo m_emlrtECI = { 1,   /* nDims */
  28,                                  /* lineNo */
  12,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo n_emlrtECI = { 2,   /* nDims */
  28,                                  /* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo o_emlrtECI = { 1,   /* nDims */
  28,                                  /* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo p_emlrtECI = { 2,   /* nDims */
  29,                                  /* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo q_emlrtECI = { 1,   /* nDims */
  29,                                  /* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo r_emlrtECI = { 2,   /* nDims */
  27,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo s_emlrtECI = { 1,   /* nDims */
  27,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo t_emlrtECI = { 2,   /* nDims */
  26,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo u_emlrtECI = { 1,   /* nDims */
  26,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo v_emlrtECI = { 2,   /* nDims */
  25,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo w_emlrtECI = { 1,   /* nDims */
  25,                                  /* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo x_emlrtECI = { 2,   /* nDims */
  17,                                  /* lineNo */
  35,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo y_emlrtECI = { 1,   /* nDims */
  17,                                  /* lineNo */
  35,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo ab_emlrtECI = { 2,  /* nDims */
  17,                                  /* lineNo */
  21,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo bb_emlrtECI = { 1,  /* nDims */
  17,                                  /* lineNo */
  21,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo cb_emlrtECI = { 2,  /* nDims */
  17,                                  /* lineNo */
  7,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo db_emlrtECI = { 1,  /* nDims */
  17,                                  /* lineNo */
  7,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo eb_emlrtECI = { 2,  /* nDims */
  15,                                  /* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtECInfo fb_emlrtECI = { 1,  /* nDims */
  15,                                  /* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtBCInfo gb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  54,                                  /* lineNo */
  3,                                   /* colNo */
  "m",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  32,                                  /* lineNo */
  15,                                  /* colNo */
  "v",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ib_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  32,                                  /* lineNo */
  36,                                  /* colNo */
  "d",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  11,                                  /* colNo */
  "idx",                               /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  25,                                  /* colNo */
  "vi",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  39,                                  /* colNo */
  "di",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  51,                                  /* colNo */
  "s",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  42,                                  /* lineNo */
  15,                                  /* colNo */
  "r",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ob_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  42,                                  /* lineNo */
  36,                                  /* colNo */
  "g",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  42,                                  /* lineNo */
  57,                                  /* colNo */
  "b",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  44,                                  /* lineNo */
  27,                                  /* colNo */
  "bi",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  44,                                  /* lineNo */
  36,                                  /* colNo */
  "ri",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  44,                                  /* lineNo */
  49,                                  /* colNo */
  "di",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  44,                                  /* lineNo */
  16,                                  /* colNo */
  "h",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ub_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  45,                                  /* lineNo */
  27,                                  /* colNo */
  "gi",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  45,                                  /* lineNo */
  36,                                  /* colNo */
  "bi",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  45,                                  /* lineNo */
  16,                                  /* colNo */
  "h",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  47,                                  /* lineNo */
  14,                                  /* colNo */
  "h",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yb_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  47,                                  /* lineNo */
  1,                                   /* colNo */
  "h",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ac_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  54,                                  /* lineNo */
  3,                                   /* colNo */
  "idx",                               /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rp_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  1,                                   /* colNo */
  "idx",                               /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sp_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  17,                                  /* colNo */
  "vi",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tp_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  31,                                  /* colNo */
  "di",                                /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo up_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  41,                                  /* lineNo */
  45,                                  /* colNo */
  "s",                                 /* aName */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m",/* pName */
  0                                    /* checkKind */
};

static emlrtRTEInfo ad_emlrtRTEI = { 13,/* lineNo */
  37,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo bd_emlrtRTEI = { 15,/* lineNo */
  5,                                   /* colNo */
  "max",                               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/max.m"/* pName */
};

static emlrtRTEInfo cd_emlrtRTEI = { 15,/* lineNo */
  5,                                   /* colNo */
  "min",                               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/min.m"/* pName */
};

static emlrtRTEInfo dd_emlrtRTEI = { 15,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ed_emlrtRTEI = { 76,/* lineNo */
  9,                                   /* colNo */
  "eml_mtimes_helper",                 /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/eml_mtimes_helper.m"/* pName */
};

static emlrtRTEInfo fd_emlrtRTEI = { 17,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo gd_emlrtRTEI = { 17,/* lineNo */
  15,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo hd_emlrtRTEI = { 17,/* lineNo */
  29,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo id_emlrtRTEI = { 24,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo jd_emlrtRTEI = { 25,/* lineNo */
  13,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo kd_emlrtRTEI = { 28,/* lineNo */
  26,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ld_emlrtRTEI = { 28,/* lineNo */
  45,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo md_emlrtRTEI = { 29,/* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo od_emlrtRTEI = { 32,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo pd_emlrtRTEI = { 32,/* lineNo */
  22,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo qd_emlrtRTEI = { 36,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo rd_emlrtRTEI = { 36,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo sd_emlrtRTEI = { 39,/* lineNo */
  18,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo td_emlrtRTEI = { 39,/* lineNo */
  37,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ud_emlrtRTEI = { 39,/* lineNo */
  11,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo vd_emlrtRTEI = { 41,/* lineNo */
  11,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo wd_emlrtRTEI = { 41,/* lineNo */
  22,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo xd_emlrtRTEI = { 41,/* lineNo */
  17,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo yd_emlrtRTEI = { 41,/* lineNo */
  36,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ae_emlrtRTEI = { 41,/* lineNo */
  31,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo be_emlrtRTEI = { 41,/* lineNo */
  49,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ce_emlrtRTEI = { 41,/* lineNo */
  45,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo de_emlrtRTEI = { 13,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ee_emlrtRTEI = { 42,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo fe_emlrtRTEI = { 13,/* lineNo */
  23,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ge_emlrtRTEI = { 42,/* lineNo */
  22,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo he_emlrtRTEI = { 13,/* lineNo */
  41,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ie_emlrtRTEI = { 42,/* lineNo */
  43,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo je_emlrtRTEI = { 43,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ke_emlrtRTEI = { 44,/* lineNo */
  6,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo le_emlrtRTEI = { 44,/* lineNo */
  27,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo me_emlrtRTEI = { 44,/* lineNo */
  24,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ne_emlrtRTEI = { 45,/* lineNo */
  6,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo oe_emlrtRTEI = { 45,/* lineNo */
  27,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo pe_emlrtRTEI = { 46,/* lineNo */
  17,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo qe_emlrtRTEI = { 46,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo re_emlrtRTEI = { 46,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo se_emlrtRTEI = { 47,/* lineNo */
  3,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo te_emlrtRTEI = { 47,/* lineNo */
  12,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ue_emlrtRTEI = { 50,/* lineNo */
  16,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ve_emlrtRTEI = { 50,/* lineNo */
  35,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo we_emlrtRTEI = { 50,/* lineNo */
  54,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo xe_emlrtRTEI = { 50,/* lineNo */
  73,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ye_emlrtRTEI = { 51,/* lineNo */
  16,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo af_emlrtRTEI = { 51,/* lineNo */
  36,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo bf_emlrtRTEI = { 53,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo cf_emlrtRTEI = { 50,/* lineNo */
  10,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo df_emlrtRTEI = { 54,/* lineNo */
  3,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ef_emlrtRTEI = { 43,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ff_emlrtRTEI = { 44,/* lineNo */
  16,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo gf_emlrtRTEI = { 47,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo hf_emlrtRTEI = { 54,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo if_emlrtRTEI = { 14,/* lineNo */
  9,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo jf_emlrtRTEI = { 14,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo kf_emlrtRTEI = { 15,/* lineNo */
  9,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo lf_emlrtRTEI = { 16,/* lineNo */
  8,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo mf_emlrtRTEI = { 29,/* lineNo */
  28,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo of_emlrtRTEI = { 43,/* lineNo */
  15,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo bh_emlrtRTEI = { 39,/* lineNo */
  5,                                   /* colNo */
  "find",                              /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m"/* pName */
};

static emlrtRTEInfo ch_emlrtRTEI = { 41,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo dh_emlrtRTEI = { 31,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo yj_emlrtRTEI = { 14,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ak_emlrtRTEI = { 16,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo bk_emlrtRTEI = { 18,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ck_emlrtRTEI = { 37,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo dk_emlrtRTEI = { 44,/* lineNo */
  42,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo ek_emlrtRTEI = { 48,/* lineNo */
  1,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo fk_emlrtRTEI = { 28,/* lineNo */
  20,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo qq_emlrtRTEI = { 27,/* lineNo */
  19,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo wq_emlrtRTEI = { 46,/* lineNo */
  11,                                  /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRTEInfo xq_emlrtRTEI = { 15,/* lineNo */
  5,                                   /* colNo */
  "hsv_mascara",                       /* fName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pName */
};

static emlrtRSInfo bq_emlrtRSI = { 50, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo cq_emlrtRSI = { 44, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo dq_emlrtRSI = { 45, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo eq_emlrtRSI = { 43, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo fq_emlrtRSI = { 28, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo gq_emlrtRSI = { 26, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo hq_emlrtRSI = { 27, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo oq_emlrtRSI = { 39, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo vq_emlrtRSI = { 17, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo wq_emlrtRSI = { 25, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

static emlrtRSInfo xq_emlrtRSI = { 29, /* lineNo */
  "hsv_mascara",                       /* fcnName */
  "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m"/* pathName */
};

/* Function Declarations */
static void b_and(const emlrtStack *sp, emxArray_boolean_T *in1, const
                  emxArray_boolean_T *in2);
static void b_or(const emlrtStack *sp, emxArray_boolean_T *in1, const
                 emxArray_boolean_T *in2);
static void binary_expand_op_1(const emlrtStack *sp, emxArray_boolean_T *in1,
  const uint32_T in2[2], const emxArray_boolean_T *in3);
static void binary_expand_op_10(const emlrtStack *sp, emxArray_boolean_T *in1,
  const uint32_T in2[2], const emxArray_boolean_T *in3);
static void binary_expand_op_11(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3);
static void binary_expand_op_12(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3);
static void binary_expand_op_13(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3);
static void binary_expand_op_14(const emlrtStack *sp, emxArray_uint8_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3);
static void binary_expand_op_18(const emlrtStack *sp, emxArray_boolean_T *in1,
  const int32_T in2[2], const emxArray_boolean_T *in3);
static void binary_expand_op_2(const emlrtStack *sp, emxArray_real_T *in1, const
  emxArray_real_T *in2, const emxArray_int32_T *in3);
static void binary_expand_op_3(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3);
static void binary_expand_op_35(const emlrtStack *sp, emxArray_real_T *in1,
  const emxArray_int32_T *in2);
static void binary_expand_op_37(const emlrtStack *sp, emxArray_int16_T *in1,
  const emxArray_uint8_T *in2, const emxArray_int32_T *in3, const
  emxArray_uint8_T *in4, const emxArray_int32_T *in5);
static void binary_expand_op_39(const emlrtStack *sp, emxArray_real_T *in1,
  const emxArray_int32_T *in2);
static void binary_expand_op_4(const emlrtStack *sp, emxArray_int32_T *in1,
  const emxArray_uint8_T *in2, const emxArray_int32_T *in3, const
  emxArray_uint8_T *in4, const emxArray_real_T *in5);
static void binary_expand_op_6(const emlrtStack *sp, emxArray_real_T *in1, const
  emxArray_real_T *in2);
static void binary_expand_op_9(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint16_T *in2, const emxArray_uint16_T *in3);
static void c_and(const emlrtStack *sp, emxArray_boolean_T *in1, const
                  emxArray_boolean_T *in2);
static void d_or(const emlrtStack *sp, emxArray_boolean_T *in1, const
                 emxArray_boolean_T *in2);
static void minus(const emlrtStack *sp, emxArray_uint8_T *in1, const
                  emxArray_uint8_T *in2);

/* Function Definitions */
static void b_and(const emlrtStack *sp, emxArray_boolean_T *in1, const
                  emxArray_boolean_T *in2)
{
  jmp_buf * volatile emlrtJBStack;
  emxArray_boolean_T *b_in1;
  int32_T b_and_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  const boolean_T *in2_data;
  boolean_T *b_in1_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_boolean_T(sp, &b_in1, 1, &ue_emlrtRTEI);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_0_0, &ue_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] && in2_data[i * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_and_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_and_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] && in2_data[i * stride_1_0]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &ue_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }

  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void b_or(const emlrtStack *sp, emxArray_boolean_T *in1, const
                 emxArray_boolean_T *in2)
{
  emxArray_boolean_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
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
  emxInit_boolean_T(sp, &b_in1, 2, &qq_emlrtRTEI);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0] * b_in1->size[1];
  b_in1->size[0] = loop_ub;
  if (in2->size[1] == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = in2->size[1];
  }

  b_in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_0_0, &qq_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] = (in1_data[i1 * stride_0_0 +
        in1->size[0] * (i * stride_0_1)] || in2_data[i1 * stride_1_0 + in2->
        size[0] * (i * stride_1_1)]);
    }
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &qq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }

  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_1(const emlrtStack *sp, emxArray_boolean_T *in1,
  const uint32_T in2[2], const emxArray_boolean_T *in3)
{
  int32_T i;
  int32_T loop_ub;
  int32_T stride_1_0;
  const boolean_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  if (in3->size[0] == 1) {
    loop_ub = (int32_T)in2[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_1_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_0, &cf_emlrtRTEI);
  in1_data = in1->data;
  stride_1_0 = (in3->size[0] != 1);
  for (i = 0; i < loop_ub; i++) {
    in1_data[i] = in3_data[i * stride_1_0];
  }
}

static void binary_expand_op_10(const emlrtStack *sp, emxArray_boolean_T *in1,
  const uint32_T in2[2], const emxArray_boolean_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const boolean_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  if (in3->size[0] == 1) {
    loop_ub = (int32_T)in2[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_1_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_0, &jd_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = (int32_T)in2[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_1_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_0, &jd_emlrtRTEI);
  in1_data = in1->data;
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = in3_data[i1 * stride_1_0 + in3->size[0] *
        (i * stride_1_1)];
    }
  }
}

static void binary_expand_op_11(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint8_T *in2_data;
  const uint8_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &hd_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &hd_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = (in2_data[(i1 * stride_0_0 + in2->size[0]
        * (i * stride_0_1)) + in2->size[0] * in2->size[1] * 2] == in3_data[i1 *
        stride_1_0 + in3->size[0] * (i * stride_1_1)]);
    }
  }
}

static void binary_expand_op_12(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint8_T *in2_data;
  const uint8_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &gd_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &gd_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = (in2_data[(i1 * stride_0_0 + in2->size[0]
        * (i * stride_0_1)) + in2->size[0] * in2->size[1]] == in3_data[i1 *
        stride_1_0 + in3->size[0] * (i * stride_1_1)]);
    }
  }
}

static void binary_expand_op_13(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint8_T *in2_data;
  const uint8_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &fd_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &fd_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = (in2_data[i1 * stride_0_0 + in2->size[0]
        * (i * stride_0_1)] == in3_data[i1 * stride_1_0 + in3->size[0] * (i *
        stride_1_1)]);
    }
  }
}

static void binary_expand_op_14(const emlrtStack *sp, emxArray_uint8_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint8_T *in2_data;
  const uint8_T *in3_data;
  uint8_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_uint8_T(sp, in1, stride_0_0, &dd_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_uint8_T(sp, in1, stride_0_0, &dd_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      uint32_T q0;
      uint32_T qY;
      q0 = in2_data[i1 * stride_0_0 + in2->size[0] * (i * stride_0_1)];
      qY = q0 - in3_data[i1 * stride_1_0 + in3->size[0] * (i * stride_1_1)];
      if (qY > q0) {
        qY = 0U;
      }

      in1_data[i1 + in1->size[0] * i] = (uint8_T)qY;
    }
  }
}

static void binary_expand_op_18(const emlrtStack *sp, emxArray_boolean_T *in1,
  const int32_T in2[2], const emxArray_boolean_T *in3)
{
  int32_T i;
  int32_T loop_ub;
  int32_T stride_1_0;
  const boolean_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  if (in3->size[0] == 1) {
    loop_ub = in2[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_1_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_1_0, &cf_emlrtRTEI);
  in1_data = in1->data;
  stride_1_0 = (in3->size[0] != 1);
  for (i = 0; i < loop_ub; i++) {
    in1_data[i] = in3_data[i * stride_1_0];
  }
}

static void binary_expand_op_2(const emlrtStack *sp, emxArray_real_T *in1, const
  emxArray_real_T *in2, const emxArray_int32_T *in3)
{
  jmp_buf * volatile emlrtJBStack;
  const real_T *in2_data;
  real_T *in1_data;
  const int32_T *in3_data;
  int32_T binary_expand_op_2_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &qe_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = (in2_data[i * stride_0_0] * (real_T)in3_data[i * stride_1_0]
                     + 2048.0) / 4096.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_2_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_2_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = (in2_data[i * stride_0_0] * (real_T)in3_data[i * stride_1_0]
                     + 2048.0) / 4096.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void binary_expand_op_3(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint8_T *in2, const emxArray_uint8_T *in3)
{
  jmp_buf * volatile emlrtJBStack;
  int32_T binary_expand_op_3_numThreads;
  int32_T i;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  const uint8_T *in2_data;
  const uint8_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &ne_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = (in2_data[i * stride_0_0] == in3_data[i * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_3_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_3_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in1_data[i] = (in2_data[i * stride_0_0] == in3_data[i * stride_1_0]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void binary_expand_op_35(const emlrtStack *sp, emxArray_real_T *in1,
  const emxArray_int32_T *in2)
{
  jmp_buf * volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  real_T *b_in1_data;
  real_T *in1_data;
  const int32_T *in2_data;
  int32_T binary_expand_op_35_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &wq_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &wq_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] * (real_T)in2_data[i *
                       stride_1_0] + 2048.0) / 4096.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_35_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_35_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] * (real_T)in2_data[i *
                       stride_1_0] + 2048.0) / 4096.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &wq_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }

  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_37(const emlrtStack *sp, emxArray_int16_T *in1,
  const emxArray_uint8_T *in2, const emxArray_int32_T *in3, const
  emxArray_uint8_T *in4, const emxArray_int32_T *in5)
{
  jmp_buf * volatile emlrtJBStack;
  const int32_T *in3_data;
  const int32_T *in5_data;
  int32_T binary_expand_op_37_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  int16_T *in1_data;
  const uint8_T *in2_data;
  const uint8_T *in4_data;
  in5_data = in5->data;
  in4_data = in4->data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in5->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in5->size[0];
  }

  i = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_int16_T(sp, in1, i, &me_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_1_0 = (in5->size[0] != 1);
  if (loop_ub < 1200) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      i = in3_data[i1 * stride_0_0];
      in1_data[i1] = (int16_T)((in2_data[i] - in4_data[i]) + (int16_T)
        in5_data[i1 * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_37_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_37_numThreads) \
 private(i2)

    for (i1 = 0; i1 < loop_ub; i1++) {
      i2 = in3_data[i1 * stride_0_0];
      in1_data[i1] = (int16_T)((in2_data[i2] - in4_data[i2]) + (int16_T)
        in5_data[i1 * stride_1_0]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void binary_expand_op_39(const emlrtStack *sp, emxArray_real_T *in1,
  const emxArray_int32_T *in2)
{
  jmp_buf * volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  real_T *b_in1_data;
  real_T *in1_data;
  const int32_T *in2_data;
  int32_T binary_expand_op_39_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &je_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &je_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + (real_T)in2_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_39_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_39_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + (real_T)in2_data[i * stride_1_0];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &je_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }

  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_4(const emlrtStack *sp, emxArray_int32_T *in1,
  const emxArray_uint8_T *in2, const emxArray_int32_T *in3, const
  emxArray_uint8_T *in4, const emxArray_real_T *in5)
{
  jmp_buf * volatile emlrtJBStack;
  const real_T *in5_data;
  const int32_T *in3_data;
  int32_T binary_expand_op_4_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  int32_T *in1_data;
  const uint8_T *in2_data;
  const uint8_T *in4_data;
  in5_data = in5->data;
  in4_data = in4->data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in5->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in5->size[0];
  }

  i = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_int32_T(sp, in1, i, &me_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_1_0 = (in5->size[0] != 1);
  if (loop_ub < 1200) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      i = in3_data[i1 * stride_0_0];
      in1_data[i1] = (in2_data[i] - in4_data[i]) + (int32_T)in5_data[i1 *
        stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_4_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_4_numThreads) \
 private(i2)

    for (i1 = 0; i1 < loop_ub; i1++) {
      i2 = in3_data[i1 * stride_0_0];
      in1_data[i1] = (in2_data[i2] - in4_data[i2]) + (int32_T)in5_data[i1 *
        stride_1_0];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
}

static void binary_expand_op_6(const emlrtStack *sp, emxArray_real_T *in1, const
  emxArray_real_T *in2)
{
  jmp_buf * volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T binary_expand_op_6_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &je_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &je_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + in2_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_6_numThreads = emlrtAllocRegionTLSs(sp->tls,
      omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(binary_expand_op_6_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] + in2_data[i * stride_1_0];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &je_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }

  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_9(const emlrtStack *sp, emxArray_boolean_T *in1,
  const emxArray_uint16_T *in2, const emxArray_uint16_T *in3)
{
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint16_T *in2_data;
  const uint16_T *in3_data;
  boolean_T *in1_data;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &md_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &md_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = (in2_data[i1 * stride_0_0 + in2->size[0]
        * (i * stride_0_1)] >= in3_data[i1 * stride_1_0 + in3->size[0] * (i *
        stride_1_1)]);
    }
  }
}

static void c_and(const emlrtStack *sp, emxArray_boolean_T *in1, const
                  emxArray_boolean_T *in2)
{
  emxArray_boolean_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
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
  emxInit_boolean_T(sp, &b_in1, 2, &fk_emlrtRTEI);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0] * b_in1->size[1];
  b_in1->size[0] = loop_ub;
  if (in2->size[1] == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = in2->size[1];
  }

  b_in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_0_0, &fk_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] = (in1_data[i1 * stride_0_0 +
        in1->size[0] * (i * stride_0_1)] && in2_data[i1 * stride_1_0 + in2->
        size[0] * (i * stride_1_1)]);
    }
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &fk_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }

  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void d_or(const emlrtStack *sp, emxArray_boolean_T *in1, const
                 emxArray_boolean_T *in2)
{
  jmp_buf * volatile emlrtJBStack;
  emxArray_boolean_T *b_in1;
  int32_T d_or_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  const boolean_T *in2_data;
  boolean_T *b_in1_data;
  boolean_T *in1_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_boolean_T(sp, &b_in1, 1, &ud_emlrtRTEI);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }

  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_0_0, &ud_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] || in2_data[i * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    d_or_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(d_or_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = (in1_data[i * stride_0_0] || in2_data[i * stride_1_0]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &ud_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }

  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void minus(const emlrtStack *sp, emxArray_uint8_T *in1, const
                  emxArray_uint8_T *in2)
{
  emxArray_uint8_T *b_in2;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const uint8_T *in2_data;
  uint8_T *b_in2_data;
  uint8_T *in1_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_uint8_T(sp, &b_in2, 2, &xq_emlrtRTEI);
  if (in1->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in1->size[0];
  }

  stride_0_0 = b_in2->size[0] * b_in2->size[1];
  b_in2->size[0] = loop_ub;
  if (in1->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in1->size[1];
  }

  b_in2->size[1] = b_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b_in2, stride_0_0, &xq_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in1->size[0] != 1);
  stride_1_1 = (in1->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      uint32_T q0;
      uint32_T qY;
      q0 = in2_data[i1 * stride_0_0 + in2->size[0] * (i * stride_0_1)];
      qY = q0 - in1_data[i1 * stride_1_0 + in1->size[0] * (i * stride_1_1)];
      if (qY > q0) {
        qY = 0U;
      }

      b_in2_data[i1 + b_in2->size[0] * i] = (uint8_T)qY;
    }
  }

  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_uint8_T(sp, in1, stride_0_0, &xq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in2_data[i1 + b_in2->size[0] * i];
    }
  }

  emxFree_uint8_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void b_hsv_mascara(procesar_frameStackData *SD, const emlrtStack *sp, const
                   uint8_T rgb[8227008], const real_T bajos[3], const real_T
                   altos[3], boolean_T m[2742336])
{
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_boolean_T *r;
  emxArray_boolean_T *r12;
  emxArray_boolean_T *r2;
  emxArray_boolean_T *r4;
  emxArray_boolean_T *r5;
  emxArray_boolean_T *r9;
  emxArray_int32_T *b_idx;
  emxArray_int32_T *ii;
  emxArray_int32_T *r10;
  emxArray_int32_T *r11;
  emxArray_int32_T *r6;
  emxArray_int32_T *r7;
  emxArray_real_T *b_h;
  emxArray_real_T *c_y;
  emxArray_real_T *h;
  emxArray_real_T *s;
  emxArray_uint8_T *bi;
  emxArray_uint8_T *di;
  emxArray_uint8_T *gi;
  emxArray_uint8_T *ri;
  emxArray_uint8_T *vi;
  real_T b_altos;
  real_T b_bajos;
  real_T d;
  real_T *h_data;
  real_T *s_data;
  real_T *y_data;
  int32_T b_iv[2];
  int32_T b_hsv_mascara_numThreads;
  int32_T b_i;
  int32_T b_ii;
  int32_T b_loop_ub;
  int32_T b_sec_tmp;
  int32_T c_sec_tmp;
  int32_T end;
  int32_T i;
  int32_T i1;
  int32_T i10;
  int32_T i11;
  int32_T i12;
  int32_T i13;
  int32_T i14;
  int32_T i15;
  int32_T i16;
  int32_T i17;
  int32_T i18;
  int32_T i19;
  int32_T i2;
  int32_T i20;
  int32_T i21;
  int32_T i22;
  int32_T i23;
  int32_T i24;
  int32_T i25;
  int32_T i26;
  int32_T i27;
  int32_T i28;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T idx;
  int32_T k;
  int32_T loop_ub;
  int32_T sec_tmp;
  int32_T *idx_data;
  int32_T *ii_data;
  int32_T *r8;
  uint32_T qY;
  uint32_T u3;
  uint16_T a;
  uint8_T b_y;
  uint8_T u;
  uint8_T u1;
  uint8_T u2;
  uint8_T x;
  uint8_T y;
  uint8_T *bi_data;
  uint8_T *di_data;
  uint8_T *gi_data;
  uint8_T *ri_data;
  uint8_T *vi_data;
  boolean_T exitg1;
  boolean_T okB;
  boolean_T okG;
  boolean_T okR;
  boolean_T *r1;
  boolean_T *r3;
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
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);

  /*  Igual que  cv2.inRange(cvtColor(img, RGB2HSV), bajo1, alto1) | ... | (bajoN, altoN), */
  /*  pero mas rapido. Mismas tablas enteras que ocv_hsv (resultado identico bit a bit). */
  /*  bajos, altos: N x 3 (H 0-179, S y V 0-255). */
  /*  1. Descarte barato en enteros sobre toda la imagen (deja pasar de mas, nunca de menos): */
  /*     - brillo V dentro del rango; */
  /*     - saturacion aproximada: S >= Smin exige 255*d >= (Smin - 1)*v (el redondeo de la tabla */
  /*       de OpenCV mueve S menos de 0.53); */
  /*     - canal maximo compatible con el rango de tono: R max -> H en [0,30] o [150,179], */
  /*       G max -> [30,90], B max -> [90,150] (con 1 de holgura). Asi las casillas negras */
  /*       azuladas (B max) ni se miran al buscar naranja, y al buscar verde solo pasa G max. */
  /*  2. S y H exactos (como antes) solo en los que pasaron. */
  /*  uint8, nunca negativo */
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
    omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(u,y,x,b_y,u1,qY)

  for (k = 0; k < 2742336; k++) {
    b_y = rgb[k + 2742336];
    u1 = rgb[k];
    x = muIntScalarMax_uint8(u1, b_y);
    y = rgb[k + 5484672];
    u = muIntScalarMax_uint8(x, y);
    SD->u1.f6.v[k] = u;
    x = muIntScalarMin_uint8(u1, b_y);
    qY = (uint32_T)u - muIntScalarMin_uint8(x, y);
    if (qY > u) {
      qY = 0U;
    }

    SD->u1.f6.d[k] = (uint8_T)qY;
    SD->u1.f6.d255[k] = (uint16_T)(qY * 255U);
    m[k] = false;
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  if (((bajos[0] <= 31.0) && (altos[0] >= 0.0)) || (altos[0] >= 149.0)) {
    okR = true;
  } else {
    okR = false;
  }

  /*  el rango de tono toca el sector de R max */
  if ((bajos[0] <= 91.0) && (altos[0] >= 29.0)) {
    okG = true;
  } else {
    okG = false;
  }

  if ((bajos[0] <= 151.0) && (altos[0] >= 89.0)) {
    okB = true;
  } else {
    okB = false;
  }

  memset(&SD->u1.f6.sec[0], 0, 2742336U * sizeof(boolean_T));
  if (okR) {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(i3,sec_tmp)

    for (i = 0; i < 2208; i++) {
      for (i3 = 0; i3 < 1242; i3++) {
        sec_tmp = i3 + 1242 * i;
        SD->u1.f6.sec[sec_tmp] = (rgb[sec_tmp] == SD->u1.f6.v[sec_tmp]);
      }
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if (okG) {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(i4,b_sec_tmp)

    for (i1 = 0; i1 < 2208; i1++) {
      for (i4 = 0; i4 < 1242; i4++) {
        b_sec_tmp = i4 + 1242 * i1;
        SD->u1.f6.sec[b_sec_tmp] = (SD->u1.f6.sec[b_sec_tmp] || (rgb[b_sec_tmp +
          2742336] == SD->u1.f6.v[b_sec_tmp]));
      }
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if (okB) {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(i5,c_sec_tmp)

    for (i2 = 0; i2 < 2208; i2++) {
      for (i5 = 0; i5 < 1242; i5++) {
        c_sec_tmp = i5 + 1242 * i2;
        SD->u1.f6.sec[c_sec_tmp] = (SD->u1.f6.sec[c_sec_tmp] || (rgb[c_sec_tmp +
          5484672] == SD->u1.f6.v[c_sec_tmp]));
      }
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_bajos = bajos[2];
  b_altos = altos[2];
  d = muDoubleScalarRound(muDoubleScalarMax(bajos[1] - 1.0, 0.0));
  if (d < 65536.0) {
    a = (uint16_T)d;
  } else {
    a = MAX_uint16_T;
  }

  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
    omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(u2,u3)

  for (i6 = 0; i6 < 2742336; i6++) {
    u2 = SD->u1.f6.v[i6];
    SD->u1.f6.sec[i6] = (SD->u1.f6.sec[i6] && (u2 >= b_bajos));
    SD->u1.f6.bv[i6] = (u2 <= b_altos);
    u3 = (uint32_T)a * u2;
    if (u3 > 65535U) {
      u3 = 65535U;
    }

    SD->u1.f6.y[i6] = (uint16_T)u3;
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  st.site = &gb_emlrtRSI;
  b_st.site = &ub_emlrtRSI;
  c_st.site = &wb_emlrtRSI;
  idx = 0;
  emxInit_int32_T(&c_st, &ii, 1, &nf_emlrtRTEI);
  b_ii = ii->size[0];
  ii->size[0] = 2742336;
  emxEnsureCapacity_int32_T(&c_st, ii, b_ii, &qf_emlrtRTEI);
  ii_data = ii->data;
  b_ii = 0;
  exitg1 = false;
  while (!exitg1 && (b_ii < 2742336)) {
    if (SD->u1.f6.sec[b_ii] && SD->u1.f6.bv[b_ii] && (SD->u1.f6.d255[b_ii] >=
         SD->u1.f6.y[b_ii])) {
      idx++;
      ii_data[idx - 1] = b_ii + 1;
      if (idx >= 2742336) {
        exitg1 = true;
      } else {
        b_ii++;
      }
    } else {
      b_ii++;
    }
  }

  d_st.site = &yb_emlrtRSI;
  if (idx < 1) {
    idx = 0;
  }

  b_iv[1] = idx;
  e_st.site = &cc_emlrtRSI;
  indexShapeCheck(&e_st, 2742336, b_iv);
  b_ii = ii->size[0];
  ii->size[0] = idx;
  emxEnsureCapacity_int32_T(&d_st, ii, b_ii, &bh_emlrtRTEI);
  ii_data = ii->data;
  emxInit_uint8_T(sp, &vi, 1, &od_emlrtRTEI);
  b_ii = vi->size[0];
  vi->size[0] = idx;
  emxEnsureCapacity_uint8_T(sp, vi, b_ii, &od_emlrtRTEI);
  vi_data = vi->data;
  emxInit_uint8_T(sp, &di, 1, &pd_emlrtRTEI);
  b_ii = di->size[0];
  di->size[0] = idx;
  emxEnsureCapacity_uint8_T(sp, di, b_ii, &pd_emlrtRTEI);
  di_data = di->data;
  for (b_i = 0; b_i < idx; b_i++) {
    vi_data[b_i] = SD->u1.f6.v[ii_data[b_i] - 1];
    di_data[b_i] = SD->u1.f6.d[ii_data[b_i] - 1];
  }

  emxInit_real_T(sp, &c_y, 1, &of_emlrtRTEI, true);
  b_ii = c_y->size[0];
  c_y->size[0] = idx;
  emxEnsureCapacity_real_T(sp, c_y, b_ii, &qd_emlrtRTEI);
  y_data = c_y->data;
  if (di->size[0] < 1200) {
    for (i7 = 0; i7 < idx; i7++) {
      y_data[i7] = ((real_T)(di_data[i7] * iv1[vi_data[i7]]) + 2048.0) / 4096.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i7 = 0; i7 < idx; i7++) {
      y_data[i7] = ((real_T)(di_data[i7] * iv1[vi_data[i7]]) + 2048.0) / 4096.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  st.site = &ib_emlrtRSI;
  b_floor(&st, c_y);
  y_data = c_y->data;
  emxInit_real_T(sp, &s, 1, &rd_emlrtRTEI, true);
  loop_ub = c_y->size[0];
  b_ii = s->size[0];
  s->size[0] = c_y->size[0];
  emxEnsureCapacity_real_T(sp, s, b_ii, &rd_emlrtRTEI);
  s_data = s->data;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    s_data[b_i] = y_data[b_i];
  }

  b_iv[0] = idx;
  b_bajos = bajos[1];
  emxInit_boolean_T(sp, &r, 1, &sd_emlrtRTEI);
  b_ii = r->size[0];
  r->size[0] = c_y->size[0];
  emxEnsureCapacity_boolean_T(sp, r, b_ii, &sd_emlrtRTEI);
  r1 = r->data;
  idx = c_y->size[0];
  b_altos = altos[1];
  emxInit_boolean_T(sp, &r2, 1, &sd_emlrtRTEI);
  b_ii = r2->size[0];
  r2->size[0] = c_y->size[0];
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &td_emlrtRTEI);
  r3 = r2->data;
  if (s->size[0] < 1200) {
    for (i8 = 0; i8 < loop_ub; i8++) {
      r1[i8] = (s_data[i8] >= b_bajos);
      r3[i8] = (s_data[i8] <= b_altos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i8 = 0; i8 < idx; i8++) {
      r1[i8] = (s_data[i8] >= b_bajos);
      r3[i8] = (s_data[i8] <= b_altos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_bajos = bajos[2];
  b_altos = altos[2];
  if (r->size[0] < 1200) {
    for (i9 = 0; i9 < loop_ub; i9++) {
      b_ii = vi_data[i9];
      r1[i9] = (r1[i9] && r3[i9] && (b_ii >= b_bajos) && (b_ii <= b_altos));
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads) \
 private(i10)

    for (i9 = 0; i9 < loop_ub; i9++) {
      i10 = vi_data[i9];
      r1[i9] = (r1[i9] && r3[i9] && (i10 >= b_bajos) && (i10 <= b_altos));
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((b_iv[0] != loop_ub) && ((b_iv[0] != 1) && (loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_iv[0], loop_ub, &k_emlrtECI, (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r4, 1, &ud_emlrtRTEI);
  if (b_iv[0] == r->size[0]) {
    b_ii = r4->size[0];
    r4->size[0] = b_iv[0];
    emxEnsureCapacity_boolean_T(sp, r4, b_ii, &ud_emlrtRTEI);
    r3 = r4->data;
    b_ii = b_iv[0];
    for (b_i = 0; b_i < b_ii; b_i++) {
      r3[b_i] = r1[b_i];
    }
  } else {
    st.site = &oq_emlrtRSI;
    binary_expand_op_18(&st, r4, b_iv, r);
    r3 = r4->data;
  }

  end = r4->size[0];
  idx = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  emxInit_int32_T(sp, &b_idx, 1, &dh_emlrtRTEI);
  b_ii = b_idx->size[0];
  b_idx->size[0] = idx;
  emxEnsureCapacity_int32_T(sp, b_idx, b_ii, &ch_emlrtRTEI);
  idx_data = b_idx->data;
  b_ii = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      if (b_i > ii->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(b_i, 0, ii->size[0] - 1, &rp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      idx_data[b_ii] = ii_data[b_i];
      b_ii++;
    }
  }

  idx = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  b_ii = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      if (b_i > vi->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(b_i, 0, vi->size[0] - 1, &sp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      vi_data[b_ii] = vi_data[b_i];
      b_ii++;
    }
  }

  b_ii = vi->size[0];
  vi->size[0] = idx;
  emxEnsureCapacity_uint8_T(sp, vi, b_ii, &xd_emlrtRTEI);
  vi_data = vi->data;
  idx = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  b_ii = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      if (b_i > di->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(b_i, 0, di->size[0] - 1, &tp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      di_data[b_ii] = di_data[b_i];
      b_ii++;
    }
  }

  b_ii = di->size[0];
  di->size[0] = idx;
  emxEnsureCapacity_uint8_T(sp, di, b_ii, &ae_emlrtRTEI);
  di_data = di->data;
  idx = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  b_ii = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (r3[b_i]) {
      if (b_i > s->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(b_i, 0, s->size[0] - 1, &up_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      s_data[b_ii] = s_data[b_i];
      b_ii++;
    }
  }

  emxFree_boolean_T(sp, &r4);
  b_ii = s->size[0];
  s->size[0] = idx;
  emxEnsureCapacity_real_T(sp, s, b_ii, &ce_emlrtRTEI);
  s_data = s->data;
  emxInit_uint8_T(sp, &ri, 1, &ee_emlrtRTEI);
  b_loop_ub = b_idx->size[0];
  b_ii = ri->size[0];
  ri->size[0] = b_idx->size[0];
  emxEnsureCapacity_uint8_T(sp, ri, b_ii, &ee_emlrtRTEI);
  ri_data = ri->data;
  emxInit_uint8_T(sp, &gi, 1, &ge_emlrtRTEI);
  b_ii = gi->size[0];
  gi->size[0] = b_idx->size[0];
  emxEnsureCapacity_uint8_T(sp, gi, b_ii, &ge_emlrtRTEI);
  gi_data = gi->data;
  emxInit_uint8_T(sp, &bi, 1, &ie_emlrtRTEI);
  b_ii = bi->size[0];
  bi->size[0] = b_idx->size[0];
  emxEnsureCapacity_uint8_T(sp, bi, b_ii, &ie_emlrtRTEI);
  bi_data = bi->data;
  for (b_i = 0; b_i < b_loop_ub; b_i++) {
    ri_data[b_i] = rgb[idx_data[b_i] - 1];
    gi_data[b_i] = rgb[idx_data[b_i] + 2742335];
    bi_data[b_i] = rgb[idx_data[b_i] + 5484671];
  }

  emxInit_real_T(sp, &h, 1, &ef_emlrtRTEI, true);
  b_ii = h->size[0];
  h->size[0] = b_idx->size[0];
  emxEnsureCapacity_real_T(sp, h, b_ii, &je_emlrtRTEI);
  h_data = h->data;
  b_ii = b_idx->size[0];
  if (ri->size[0] < 1200) {
    for (i11 = 0; i11 < b_loop_ub; i11++) {
      h_data[i11] = ri_data[i11] - gi_data[i11];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i11 = 0; i11 < b_ii; i11++) {
      h_data[i11] = ri_data[i11] - gi_data[i11];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  end = di->size[0];
  b_ii = c_y->size[0];
  c_y->size[0] = di->size[0];
  emxEnsureCapacity_real_T(sp, c_y, b_ii, &ed_emlrtRTEI);
  y_data = c_y->data;
  b_ii = di->size[0];
  if (di->size[0] < 1200) {
    for (i12 = 0; i12 < end; i12++) {
      y_data[i12] = 4.0 * (real_T)di_data[i12];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i12 = 0; i12 < b_ii; i12++) {
      y_data[i12] = 4.0 * (real_T)di_data[i12];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((b_loop_ub != end) && ((b_loop_ub != 1) && (end != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_loop_ub, end, &j_emlrtECI, (emlrtConstCTX)sp);
  }

  if (h->size[0] == c_y->size[0]) {
    b_ii = (h->size[0] / 2) << 1;
    idx = b_ii - 2;
    for (b_i = 0; b_i <= idx; b_i += 2) {
      _mm_storeu_pd(&h_data[b_i], _mm_add_pd(_mm_loadu_pd(&h_data[b_i]),
        _mm_loadu_pd(&y_data[b_i])));
    }

    for (b_i = b_ii; b_i < b_loop_ub; b_i++) {
      h_data[b_i] += y_data[b_i];
    }
  } else {
    st.site = &eq_emlrtRSI;
    binary_expand_op_6(&st, h, c_y);
    h_data = h->data;
  }

  idx = vi->size[0];
  if ((vi->size[0] != b_loop_ub) && ((vi->size[0] != 1) && (b_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(vi->size[0], b_loop_ub, &i_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r5, 1, &ke_emlrtRTEI);
  if (vi->size[0] == gi->size[0]) {
    b_ii = r5->size[0];
    r5->size[0] = vi->size[0];
    emxEnsureCapacity_boolean_T(sp, r5, b_ii, &ke_emlrtRTEI);
    r3 = r5->data;
    b_ii = vi->size[0];
    if (vi->size[0] < 1200) {
      for (i13 = 0; i13 < idx; i13++) {
        r3[i13] = (vi_data[i13] == gi_data[i13]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i13 = 0; i13 < b_ii; i13++) {
        r3[i13] = (vi_data[i13] == gi_data[i13]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_3(&st, r5, vi, gi);
    r3 = r5->data;
  }

  loop_ub = r5->size[0];
  idx = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  emxInit_int32_T(sp, &r6, 1, &le_emlrtRTEI);
  b_ii = r6->size[0];
  r6->size[0] = idx;
  emxEnsureCapacity_int32_T(sp, r6, b_ii, &le_emlrtRTEI);
  ii_data = r6->data;
  b_ii = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      ii_data[b_ii] = b_i;
      b_ii++;
    }
  }

  emxFree_boolean_T(sp, &r5);
  idx = r6->size[0];
  for (b_i = 0; b_i < idx; b_i++) {
    if (ii_data[b_i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, bi->size[0] - 1,
        &qb_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  for (b_i = 0; b_i < idx; b_i++) {
    if (ii_data[b_i] > ri->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, ri->size[0] - 1,
        &rb_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  for (b_i = 0; b_i < idx; b_i++) {
    if (ii_data[b_i] > di->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, di->size[0] - 1,
        &sb_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  b_ii = c_y->size[0];
  c_y->size[0] = r6->size[0];
  emxEnsureCapacity_real_T(sp, c_y, b_ii, &ed_emlrtRTEI);
  y_data = c_y->data;
  b_ii = r6->size[0];
  if (r6->size[0] < 1200) {
    for (i14 = 0; i14 < idx; i14++) {
      y_data[i14] = 2.0 * (real_T)di_data[ii_data[i14]];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i14 = 0; i14 < b_ii; i14++) {
      y_data[i14] = 2.0 * (real_T)di_data[ii_data[i14]];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxInit_int32_T(sp, &r7, 1, &ff_emlrtRTEI);
  if (r6->size[0] == c_y->size[0]) {
    b_ii = r7->size[0];
    r7->size[0] = idx;
    emxEnsureCapacity_int32_T(sp, r7, b_ii, &me_emlrtRTEI);
    r8 = r7->data;
    if (r6->size[0] < 1200) {
      for (i15 = 0; i15 < idx; i15++) {
        r8[i15] = (bi_data[ii_data[i15]] - ri_data[ii_data[i15]]) + (int32_T)
          y_data[i15];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i15 = 0; i15 < idx; i15++) {
        r8[i15] = (bi_data[ii_data[i15]] - ri_data[ii_data[i15]]) + (int32_T)
          y_data[i15];
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_4(&st, r7, bi, r6, ri, c_y);
    r8 = r7->data;
  }

  b_ii = r7->size[0];
  if (r6->size[0] != r7->size[0]) {
    emlrtSubAssignSizeCheck1dR2017a(r6->size[0], r7->size[0], &g_emlrtECI,
      (emlrtConstCTX)sp);
  }

  for (b_i = 0; b_i < b_ii; b_i++) {
    if ((ii_data[b_i] < 0) || (ii_data[b_i] > h->size[0] - 1)) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, h->size[0] - 1,
        &tb_emlrtBCI, (emlrtConstCTX)sp);
    }

    h_data[ii_data[b_i]] = r8[b_i];
  }

  emxFree_int32_T(sp, &r6);
  idx = vi->size[0];
  if ((vi->size[0] != ri->size[0]) && ((vi->size[0] != 1) && (ri->size[0] != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(vi->size[0], ri->size[0], &h_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r9, 1, &ne_emlrtRTEI);
  if (vi->size[0] == ri->size[0]) {
    b_ii = r9->size[0];
    r9->size[0] = vi->size[0];
    emxEnsureCapacity_boolean_T(sp, r9, b_ii, &ne_emlrtRTEI);
    r3 = r9->data;
    b_ii = vi->size[0];
    if (vi->size[0] < 1200) {
      for (i16 = 0; i16 < idx; i16++) {
        r3[i16] = (vi_data[i16] == ri_data[i16]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i16 = 0; i16 < b_ii; i16++) {
        r3[i16] = (vi_data[i16] == ri_data[i16]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &dq_emlrtRSI;
    binary_expand_op_3(&st, r9, vi, ri);
    r3 = r9->data;
  }

  emxFree_uint8_T(sp, &ri);
  loop_ub = r9->size[0];
  idx = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  emxInit_int32_T(sp, &r10, 1, &oe_emlrtRTEI);
  b_ii = r10->size[0];
  r10->size[0] = idx;
  emxEnsureCapacity_int32_T(sp, r10, b_ii, &oe_emlrtRTEI);
  ii_data = r10->data;
  b_ii = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      ii_data[b_ii] = b_i;
      b_ii++;
    }
  }

  emxFree_boolean_T(sp, &r9);
  b_ii = r10->size[0];
  for (b_i = 0; b_i < b_ii; b_i++) {
    if (ii_data[b_i] > gi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, gi->size[0] - 1,
        &ub_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  for (b_i = 0; b_i < b_ii; b_i++) {
    if (ii_data[b_i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, bi->size[0] - 1,
        &vb_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  for (b_i = 0; b_i < b_ii; b_i++) {
    if (ii_data[b_i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, h->size[0] - 1,
        &wb_emlrtBCI, (emlrtConstCTX)sp);
    }

    h_data[ii_data[b_i]] = gi_data[ii_data[b_i]] - bi_data[ii_data[b_i]];
  }

  emxFree_int32_T(sp, &r10);
  emxFree_uint8_T(sp, &bi);
  emxFree_uint8_T(sp, &gi);
  b_ii = r7->size[0];
  r7->size[0] = end;
  emxEnsureCapacity_int32_T(sp, r7, b_ii, &pe_emlrtRTEI);
  r8 = r7->data;
  for (b_i = 0; b_i < end; b_i++) {
    r8[b_i] = iv2[di_data[b_i]];
  }

  emxFree_uint8_T(sp, &di);
  idx = h->size[0];
  if ((h->size[0] != end) && ((h->size[0] != 1) && (end != 1))) {
    emlrtDimSizeImpxCheckR2021b(h->size[0], end, &f_emlrtECI, (emlrtConstCTX)sp);
  }

  if (h->size[0] == r7->size[0]) {
    b_ii = c_y->size[0];
    c_y->size[0] = h->size[0];
    emxEnsureCapacity_real_T(sp, c_y, b_ii, &qe_emlrtRTEI);
    y_data = c_y->data;
    b_ii = h->size[0];
    if (h->size[0] < 1200) {
      for (i17 = 0; i17 < idx; i17++) {
        y_data[i17] = (h_data[i17] * (real_T)r8[i17] + 2048.0) / 4096.0;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i17 = 0; i17 < b_ii; i17++) {
        y_data[i17] = (h_data[i17] * (real_T)r8[i17] + 2048.0) / 4096.0;
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    binary_expand_op_2(sp, c_y, h, r7);
  }

  emxFree_int32_T(sp, &r7);
  st.site = &kb_emlrtRSI;
  b_floor(&st, c_y);
  y_data = c_y->data;
  loop_ub = c_y->size[0];
  b_ii = h->size[0];
  h->size[0] = c_y->size[0];
  emxEnsureCapacity_real_T(sp, h, b_ii, &re_emlrtRTEI);
  h_data = h->data;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    h_data[b_i] = y_data[b_i];
  }

  idx = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (h_data[b_i] < 0.0) {
      idx++;
    }
  }

  emxInit_int32_T(sp, &r11, 1, &gf_emlrtRTEI);
  b_ii = r11->size[0];
  r11->size[0] = idx;
  emxEnsureCapacity_int32_T(sp, r11, b_ii, &se_emlrtRTEI);
  ii_data = r11->data;
  b_ii = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (h_data[b_i] < 0.0) {
      ii_data[b_ii] = b_i;
      b_ii++;
    }
  }

  loop_ub = r11->size[0];
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (ii_data[b_i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, h->size[0] - 1,
        &xb_emlrtBCI, (emlrtConstCTX)sp);
    }
  }

  idx = c_y->size[0];
  emxFree_real_T(sp, &c_y);
  emxInit_real_T(sp, &b_h, 1, &te_emlrtRTEI, true);
  b_ii = b_h->size[0];
  b_h->size[0] = r11->size[0];
  emxEnsureCapacity_real_T(sp, b_h, b_ii, &te_emlrtRTEI);
  y_data = b_h->data;
  b_ii = r11->size[0];
  if (r11->size[0] < 1200) {
    for (i18 = 0; i18 < loop_ub; i18++) {
      y_data[i18] = h_data[ii_data[i18]] + 180.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i18 = 0; i18 < b_ii; i18++) {
      y_data[i18] = h_data[ii_data[i18]] + 180.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (ii_data[b_i] > idx - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[b_i], 0, idx - 1, &yb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[ii_data[b_i]] = y_data[b_i];
  }

  emxFree_real_T(sp, &b_h);
  emxFree_int32_T(sp, &r11);
  b_iv[0] = b_loop_ub;
  b_bajos = bajos[0];
  end = h->size[0];
  b_ii = r->size[0];
  r->size[0] = h->size[0];
  emxEnsureCapacity_boolean_T(sp, r, b_ii, &ue_emlrtRTEI);
  r1 = r->data;
  idx = h->size[0];
  b_altos = altos[0];
  b_ii = r2->size[0];
  r2->size[0] = h->size[0];
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &ve_emlrtRTEI);
  r3 = r2->data;
  if (h->size[0] < 1200) {
    for (i19 = 0; i19 < end; i19++) {
      r1[i19] = (h_data[i19] >= b_bajos);
      r3[i19] = (h_data[i19] <= b_altos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i19 = 0; i19 < idx; i19++) {
      r1[i19] = (h_data[i19] >= b_bajos);
      r3[i19] = (h_data[i19] <= b_altos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_real_T(sp, &h);
  if (r->size[0] < 1200) {
    for (i20 = 0; i20 < end; i20++) {
      r1[i20] = (r1[i20] && r3[i20]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i20 = 0; i20 < end; i20++) {
      r1[i20] = (r1[i20] && r3[i20]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_bajos = bajos[1];
  loop_ub = s->size[0];
  b_ii = r2->size[0];
  r2->size[0] = s->size[0];
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &we_emlrtRTEI);
  r3 = r2->data;
  b_ii = s->size[0];
  if (s->size[0] < 1200) {
    for (i21 = 0; i21 < loop_ub; i21++) {
      r3[i21] = (s_data[i21] >= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i21 = 0; i21 < b_ii; i21++) {
      r3[i21] = (s_data[i21] >= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((end != loop_ub) && ((end != 1) && (loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(end, loop_ub, &e_emlrtECI, (emlrtConstCTX)sp);
  }

  if (r->size[0] == r2->size[0]) {
    if (r->size[0] < 1200) {
      for (i22 = 0; i22 < end; i22++) {
        r1[i22] = (r1[i22] && r3[i22]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i22 = 0; i22 < end; i22++) {
        r1[i22] = (r1[i22] && r3[i22]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r2);
    r1 = r->data;
  }

  b_bajos = altos[1];
  b_ii = r2->size[0];
  r2->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &xe_emlrtRTEI);
  r3 = r2->data;
  if (s->size[0] < 1200) {
    for (i23 = 0; i23 < loop_ub; i23++) {
      r3[i23] = (s_data[i23] <= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i23 = 0; i23 < loop_ub; i23++) {
      r3[i23] = (s_data[i23] <= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_real_T(sp, &s);
  idx = r->size[0];
  if ((r->size[0] != loop_ub) && ((r->size[0] != 1) && (loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], loop_ub, &e_emlrtECI, (emlrtConstCTX)
      sp);
  }

  if (r->size[0] == r2->size[0]) {
    b_ii = r->size[0];
    if (r->size[0] < 1200) {
      for (i24 = 0; i24 < idx; i24++) {
        r1[i24] = (r1[i24] && r3[i24]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i24 = 0; i24 < b_ii; i24++) {
        r1[i24] = (r1[i24] && r3[i24]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r2);
    r1 = r->data;
  }

  b_bajos = bajos[2];
  loop_ub = vi->size[0];
  b_ii = r2->size[0];
  r2->size[0] = vi->size[0];
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &ye_emlrtRTEI);
  r3 = r2->data;
  b_ii = vi->size[0];
  if (vi->size[0] < 1200) {
    for (i25 = 0; i25 < loop_ub; i25++) {
      r3[i25] = (vi_data[i25] >= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i25 = 0; i25 < b_ii; i25++) {
      r3[i25] = (vi_data[i25] >= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_ii = r->size[0];
  if ((r->size[0] != loop_ub) && ((r->size[0] != 1) && (loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], loop_ub, &e_emlrtECI, (emlrtConstCTX)
      sp);
  }

  if (r->size[0] == r2->size[0]) {
    idx = r->size[0];
    if (r->size[0] < 1200) {
      for (i26 = 0; i26 < b_ii; i26++) {
        r1[i26] = (r1[i26] && r3[i26]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i26 = 0; i26 < idx; i26++) {
        r1[i26] = (r1[i26] && r3[i26]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r2);
    r1 = r->data;
  }

  b_bajos = altos[2];
  b_ii = r2->size[0];
  r2->size[0] = loop_ub;
  emxEnsureCapacity_boolean_T(sp, r2, b_ii, &af_emlrtRTEI);
  r3 = r2->data;
  if (vi->size[0] < 1200) {
    for (i27 = 0; i27 < loop_ub; i27++) {
      r3[i27] = (vi_data[i27] <= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

    for (i27 = 0; i27 < loop_ub; i27++) {
      r3[i27] = (vi_data[i27] <= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_uint8_T(sp, &vi);
  idx = r->size[0];
  if ((r->size[0] != loop_ub) && ((r->size[0] != 1) && (loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], loop_ub, &e_emlrtECI, (emlrtConstCTX)
      sp);
  }

  if (r->size[0] == r2->size[0]) {
    b_ii = r->size[0];
    if (r->size[0] < 1200) {
      for (i28 = 0; i28 < idx; i28++) {
        r1[i28] = (r1[i28] && r3[i28]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      b_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(b_hsv_mascara_numThreads)

      for (i28 = 0; i28 < b_ii; i28++) {
        r1[i28] = (r1[i28] && r3[i28]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r2);
    r1 = r->data;
  }

  emxFree_boolean_T(sp, &r2);
  if ((b_iv[0] != r->size[0]) && ((b_iv[0] != 1) && (r->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_iv[0], r->size[0], &d_emlrtECI, (emlrtConstCTX)
      sp);
  }

  emxInit_boolean_T(sp, &r12, 1, &cf_emlrtRTEI);
  if (b_iv[0] == r->size[0]) {
    b_ii = r12->size[0];
    r12->size[0] = b_iv[0];
    emxEnsureCapacity_boolean_T(sp, r12, b_ii, &cf_emlrtRTEI);
    r3 = r12->data;
    b_ii = b_iv[0];
    for (b_i = 0; b_i < b_ii; b_i++) {
      r3[b_i] = r1[b_i];
    }
  } else {
    st.site = &bq_emlrtRSI;
    binary_expand_op_18(&st, r12, b_iv, r);
    r3 = r12->data;
  }

  emxFree_boolean_T(sp, &r);
  loop_ub = r12->size[0];
  idx = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      idx++;
    }
  }

  b_ii = ii->size[0];
  ii->size[0] = idx;
  emxEnsureCapacity_int32_T(sp, ii, b_ii, &df_emlrtRTEI);
  ii_data = ii->data;
  b_ii = 0;
  for (b_i = 0; b_i < loop_ub; b_i++) {
    if (r3[b_i]) {
      if (b_i > b_idx->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(b_i, 0, b_idx->size[0] - 1, &ac_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      ii_data[b_ii] = idx_data[b_i];
      b_ii++;
    }
  }

  emxFree_boolean_T(sp, &r12);
  emxFree_int32_T(sp, &b_idx);
  b_ii = ii->size[0];
  for (b_i = 0; b_i < b_ii; b_i++) {
    m[ii_data[b_i] - 1] = true;
  }

  emxFree_int32_T(sp, &ii);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void c_hsv_mascara(const emlrtStack *sp, const emxArray_uint8_T *rgb,
                   emxArray_boolean_T *m)
{
  static const uint8_T altos[6] = { 35U, 180U, MAX_uint8_T, MAX_uint8_T,
    MAX_uint8_T, MAX_uint8_T };

  static const uint8_T bajos[6] = { 0U, 172U, 100U, 100U, 60U, 60U };

  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack st;
  emxArray_boolean_T *cand;
  emxArray_boolean_T *esB;
  emxArray_boolean_T *esG;
  emxArray_boolean_T *esR;
  emxArray_boolean_T *okS;
  emxArray_boolean_T *r;
  emxArray_boolean_T *r12;
  emxArray_boolean_T *r4;
  emxArray_boolean_T *r5;
  emxArray_boolean_T *r7;
  emxArray_boolean_T *sec;
  emxArray_int16_T *r10;
  emxArray_int32_T *idx;
  emxArray_int32_T *ii;
  emxArray_int32_T *r13;
  emxArray_int32_T *r14;
  emxArray_int32_T *r6;
  emxArray_int32_T *r8;
  emxArray_real_T *b_h;
  emxArray_real_T *h;
  emxArray_real_T *s;
  emxArray_uint16_T *d255;
  emxArray_uint16_T *r1;
  emxArray_uint8_T *b;
  emxArray_uint8_T *bi;
  emxArray_uint8_T *d;
  emxArray_uint8_T *di;
  emxArray_uint8_T *gi;
  emxArray_uint8_T *maxval;
  emxArray_uint8_T *ri;
  emxArray_uint8_T *v;
  emxArray_uint8_T *vi;
  real_T *b_h_data;
  real_T *h_data;
  real_T *s_data;
  int32_T b_rgb[2];
  int32_T b_i;
  int32_T b_loop_ub;
  int32_T c_hsv_mascara_numThreads;
  int32_T c_loop_ub;
  int32_T d_loop_ub;
  int32_T e_loop_ub;
  int32_T f_loop_ub;
  int32_T g_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T i10;
  int32_T i11;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T k;
  int32_T loop_ub;
  int32_T *idx_data;
  int32_T *ii_data;
  int32_T *r9;
  uint32_T uv[2];
  uint32_T b_q0;
  uint32_T b_qY;
  int16_T *r11;
  uint16_T *d255_data;
  uint16_T *r3;
  const uint8_T *rgb_data;
  uint8_T varargin_1;
  uint8_T varargin_2;
  uint8_T *b_data;
  uint8_T *bi_data;
  uint8_T *d_data;
  uint8_T *di_data;
  uint8_T *v_data;
  uint8_T *vi_data;
  boolean_T okR;
  boolean_T *cand_data;
  boolean_T *esB_data;
  boolean_T *esG_data;
  boolean_T *esR_data;
  boolean_T *r2;
  boolean_T *sec_data;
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
  g_st.prev = &f_st;
  g_st.tls = f_st.tls;
  rgb_data = rgb->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);

  /*  Igual que  cv2.inRange(cvtColor(img, RGB2HSV), bajo1, alto1) | ... | (bajoN, altoN), */
  /*  pero mas rapido. Mismas tablas enteras que ocv_hsv (resultado identico bit a bit). */
  /*  bajos, altos: N x 3 (H 0-179, S y V 0-255). */
  /*  1. Descarte barato en enteros sobre toda la imagen (deja pasar de mas, nunca de menos): */
  /*     - brillo V dentro del rango; */
  /*     - saturacion aproximada: S >= Smin exige 255*d >= (Smin - 1)*v (el redondeo de la tabla */
  /*       de OpenCV mueve S menos de 0.53); */
  /*     - canal maximo compatible con el rango de tono: R max -> H en [0,30] o [150,179], */
  /*       G max -> [30,90], B max -> [90,150] (con 1 de holgura). Asi las casillas negras */
  /*       azuladas (B max) ni se miran al buscar naranja, y al buscar verde solo pasa G max. */
  /*  2. S y H exactos (como antes) solo en los que pasaron. */
  emxInit_uint8_T(sp, &b, 2, &ad_emlrtRTEI);
  loop_ub = rgb->size[0];
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = rgb->size[0];
  c_loop_ub = rgb->size[1];
  b->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &ad_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      b_data[k + b->size[0] * i] = rgb_data[(k + rgb->size[0] * i) + rgb->size[0]
        * rgb->size[1] * 2];
    }
  }

  emxInit_uint8_T(sp, &maxval, 2, &if_emlrtRTEI);
  st.site = &eb_emlrtRSI;
  b_st.site = &lb_emlrtRSI;
  c_st.site = &mb_emlrtRSI;
  d_st.site = &nb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  b_loop_ub = maxval->size[0] * maxval->size[1];
  maxval->size[0] = rgb->size[0];
  maxval->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(&f_st, maxval, b_loop_ub, &bd_emlrtRTEI);
  b_data = maxval->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      varargin_1 = rgb_data[k + rgb->size[0] * i];
      varargin_2 = rgb_data[(k + rgb->size[0] * i) + rgb->size[0] * rgb->size[1]];
      b_data[k + maxval->size[0] * i] = muIntScalarMax_uint8(varargin_1,
        varargin_2);
    }
  }

  st.site = &eb_emlrtRSI;
  b_st.site = &lb_emlrtRSI;
  c_st.site = &mb_emlrtRSI;
  d_st.site = &nb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  okR = ((maxval->size[0] == rgb->size[0]) && (maxval->size[1] == rgb->size[1]));
  emxInit_uint8_T(&f_st, &v, 2, &yj_emlrtRTEI);
  if (okR) {
    b_loop_ub = v->size[0] * v->size[1];
    v->size[0] = rgb->size[0];
    v->size[1] = rgb->size[1];
    emxEnsureCapacity_uint8_T(&f_st, v, b_loop_ub, &yj_emlrtRTEI);
    v_data = v->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (k = 0; k < loop_ub; k++) {
        varargin_1 = b_data[k + maxval->size[0] * i];
        varargin_2 = rgb_data[(k + rgb->size[0] * i) + rgb->size[0] * rgb->size
          [1] * 2];
        v_data[k + v->size[0] * i] = muIntScalarMax_uint8(varargin_1, varargin_2);
      }
    }
  } else {
    g_st.site = &qb_emlrtRSI;
    expand_max(&g_st, maxval, b, v);
    v_data = v->data;
  }

  st.site = &fb_emlrtRSI;
  b_st.site = &rb_emlrtRSI;
  c_st.site = &sb_emlrtRSI;
  d_st.site = &tb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  b_loop_ub = maxval->size[0] * maxval->size[1];
  maxval->size[0] = rgb->size[0];
  maxval->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(&f_st, maxval, b_loop_ub, &cd_emlrtRTEI);
  b_data = maxval->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      varargin_1 = rgb_data[k + rgb->size[0] * i];
      varargin_2 = rgb_data[(k + rgb->size[0] * i) + rgb->size[0] * rgb->size[1]];
      b_data[k + maxval->size[0] * i] = muIntScalarMin_uint8(varargin_1,
        varargin_2);
    }
  }

  st.site = &fb_emlrtRSI;
  b_st.site = &rb_emlrtRSI;
  c_st.site = &sb_emlrtRSI;
  d_st.site = &tb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  emxInit_uint8_T(&f_st, &d, 2, &dd_emlrtRTEI);
  if (okR) {
    b_loop_ub = d->size[0] * d->size[1];
    d->size[0] = rgb->size[0];
    d->size[1] = rgb->size[1];
    emxEnsureCapacity_uint8_T(&f_st, d, b_loop_ub, &kf_emlrtRTEI);
    d_data = d->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (k = 0; k < loop_ub; k++) {
        varargin_1 = b_data[k + maxval->size[0] * i];
        varargin_2 = rgb_data[(k + rgb->size[0] * i) + rgb->size[0] * rgb->size
          [1] * 2];
        d_data[k + d->size[0] * i] = muIntScalarMin_uint8(varargin_1, varargin_2);
      }
    }
  } else {
    g_st.site = &qb_emlrtRSI;
    expand_min(&g_st, maxval, b, d);
  }

  emxFree_uint8_T(&f_st, &maxval);
  if ((v->size[0] != d->size[0]) && ((v->size[0] != 1) && (d->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(v->size[0], d->size[0], &fb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((v->size[1] != d->size[1]) && ((v->size[1] != 1) && (d->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(v->size[1], d->size[1], &eb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((v->size[0] == d->size[0]) && (v->size[1] == d->size[1])) {
    d_loop_ub = v->size[0] * v->size[1];
    b_loop_ub = d->size[0] * d->size[1];
    d->size[0] = v->size[0];
    d->size[1] = v->size[1];
    emxEnsureCapacity_uint8_T(sp, d, b_loop_ub, &dd_emlrtRTEI);
    d_data = d->data;
    if (d_loop_ub < 1200) {
      for (b_i = 0; b_i < d_loop_ub; b_i++) {
        uint32_T q0;
        uint32_T qY;
        q0 = v_data[b_i];
        qY = q0 - d_data[b_i];
        if (qY > q0) {
          qY = 0U;
        }

        d_data[b_i] = (uint8_T)qY;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads) \
 private(b_q0,b_qY)

      for (b_i = 0; b_i < d_loop_ub; b_i++) {
        b_q0 = v_data[b_i];
        b_qY = b_q0 - d_data[b_i];
        if (b_qY > b_q0) {
          b_qY = 0U;
        }

        d_data[b_i] = (uint8_T)b_qY;
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &fb_emlrtRSI;
    minus(&st, d, v);
    d_data = d->data;
  }

  /*  uint8, nunca negativo */
  emxInit_uint16_T(sp, &d255, &ak_emlrtRTEI);
  b_loop_ub = d255->size[0] * d255->size[1];
  d255->size[0] = d->size[0];
  d255->size[1] = d->size[1];
  emxEnsureCapacity_uint16_T(sp, d255, b_loop_ub, &ak_emlrtRTEI);
  d255_data = d255->data;
  e_loop_ub = d->size[0] * d->size[1];
  if (e_loop_ub < 1200) {
    for (i1 = 0; i1 < e_loop_ub; i1++) {
      d255_data[i1] = (uint16_T)(d_data[i1] * 255U);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i1 = 0; i1 < e_loop_ub; i1++) {
      d255_data[i1] = (uint16_T)(d_data[i1] * 255U);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((loop_ub != v->size[0]) && ((loop_ub != 1) && (v->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, v->size[0], &db_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((c_loop_ub != v->size[1]) && ((c_loop_ub != 1) && (v->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, v->size[1], &cb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esR, 2, &fd_emlrtRTEI);
  if ((rgb->size[0] == v->size[0]) && (rgb->size[1] == v->size[1])) {
    b_loop_ub = esR->size[0] * esR->size[1];
    esR->size[0] = loop_ub;
    esR->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esR, b_loop_ub, &fd_emlrtRTEI);
    esR_data = esR->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (k = 0; k < loop_ub; k++) {
        esR_data[k + esR->size[0] * i] = (rgb_data[k + rgb->size[0] * i] ==
          v_data[k + v->size[0] * i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_13(&st, esR, rgb, v);
    esR_data = esR->data;
  }

  if ((loop_ub != v->size[0]) && ((loop_ub != 1) && (v->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, v->size[0], &bb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((c_loop_ub != v->size[1]) && ((c_loop_ub != 1) && (v->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, v->size[1], &ab_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esG, 2, &gd_emlrtRTEI);
  if ((rgb->size[0] == v->size[0]) && (rgb->size[1] == v->size[1])) {
    b_loop_ub = esG->size[0] * esG->size[1];
    esG->size[0] = loop_ub;
    esG->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esG, b_loop_ub, &gd_emlrtRTEI);
    esG_data = esG->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (k = 0; k < loop_ub; k++) {
        esG_data[k + esG->size[0] * i] = (rgb_data[(k + rgb->size[0] * i) +
          rgb->size[0] * rgb->size[1]] == v_data[k + v->size[0] * i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_12(&st, esG, rgb, v);
    esG_data = esG->data;
  }

  if ((loop_ub != v->size[0]) && ((loop_ub != 1) && (v->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, v->size[0], &y_emlrtECI, (emlrtConstCTX)
      sp);
  }

  if ((c_loop_ub != v->size[1]) && ((c_loop_ub != 1) && (v->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, v->size[1], &x_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esB, 2, &hd_emlrtRTEI);
  if ((rgb->size[0] == v->size[0]) && (rgb->size[1] == v->size[1])) {
    b_loop_ub = esB->size[0] * esB->size[1];
    esB->size[0] = loop_ub;
    esB->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esB, b_loop_ub, &hd_emlrtRTEI);
    esB_data = esB->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (k = 0; k < loop_ub; k++) {
        esB_data[k + esB->size[0] * i] = (rgb_data[(k + rgb->size[0] * i) +
          rgb->size[0] * rgb->size[1] * 2] == v_data[k + v->size[0] * i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_11(&st, esB, rgb, v);
    esB_data = esB->data;
  }

  uv[0] = (uint32_T)v->size[0];
  uv[1] = (uint32_T)v->size[1];
  emxInit_boolean_T(sp, &cand, 2, &bk_emlrtRTEI);
  b_loop_ub = cand->size[0] * cand->size[1];
  cand->size[0] = v->size[0];
  cand->size[1] = v->size[1];
  emxEnsureCapacity_boolean_T(sp, cand, b_loop_ub, &bk_emlrtRTEI);
  cand_data = cand->data;
  b_loop_ub = v->size[0] * v->size[1];
  for (i = 0; i < b_loop_ub; i++) {
    cand_data[i] = false;
  }

  f_loop_ub = v->size[0] * v->size[1];
  emxInit_boolean_T(sp, &sec, 2, &id_emlrtRTEI);
  emxInit_boolean_T(sp, &r, 2, &fk_emlrtRTEI);
  emxInit_uint16_T(sp, &r1, &md_emlrtRTEI);
  b_loop_ub = (int32_T)uv[0] * (int32_T)uv[1];
  for (k = 0; k < 2; k++) {
    boolean_T okB;
    varargin_1 = bajos[k];
    if ((varargin_1 <= 31) || (altos[k] >= 149)) {
      okR = true;
    } else {
      okR = false;
    }

    /*  el rango de tono toca el sector de R max */
    if ((varargin_1 <= 151) && (altos[k] >= 89)) {
      okB = true;
    } else {
      okB = false;
    }

    d_loop_ub = sec->size[0] * sec->size[1];
    sec->size[0] = (int32_T)uv[0];
    sec->size[1] = (int32_T)uv[1];
    emxEnsureCapacity_boolean_T(sp, sec, d_loop_ub, &id_emlrtRTEI);
    sec_data = sec->data;
    for (i = 0; i < b_loop_ub; i++) {
      sec_data[i] = false;
    }

    if (okR) {
      if (((int32_T)uv[0] != esR->size[0]) && (((int32_T)uv[0] != 1) &&
           (esR->size[0] != 1))) {
        emlrtDimSizeImpxCheckR2021b((int32_T)uv[0], esR->size[0], &w_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if (((int32_T)uv[1] != esR->size[1]) && (((int32_T)uv[1] != 1) &&
           (esR->size[1] != 1))) {
        emlrtDimSizeImpxCheckR2021b((int32_T)uv[1], esR->size[1], &v_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if (((int32_T)uv[0] == esR->size[0]) && ((int32_T)uv[1] == esR->size[1]))
      {
        d_loop_ub = sec->size[0] * sec->size[1];
        sec->size[0] = (int32_T)uv[0];
        sec->size[1] = (int32_T)uv[1];
        emxEnsureCapacity_boolean_T(sp, sec, d_loop_ub, &jd_emlrtRTEI);
        sec_data = sec->data;
        for (i = 0; i < b_loop_ub; i++) {
          sec_data[i] = esR_data[i];
        }
      } else {
        st.site = &wq_emlrtRSI;
        binary_expand_op_10(&st, sec, uv, esR);
        sec_data = sec->data;
      }
    }

    if (bajos[k] <= 91) {
      if ((sec->size[0] != esG->size[0]) && ((sec->size[0] != 1) && (esG->size[0]
            != 1))) {
        emlrtDimSizeImpxCheckR2021b(sec->size[0], esG->size[0], &u_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if ((sec->size[1] != esG->size[1]) && ((sec->size[1] != 1) && (esG->size[1]
            != 1))) {
        emlrtDimSizeImpxCheckR2021b(sec->size[1], esG->size[1], &t_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if ((sec->size[0] == esG->size[0]) && (sec->size[1] == esG->size[1])) {
        d_loop_ub = sec->size[0] * sec->size[1];
        for (i = 0; i < d_loop_ub; i++) {
          sec_data[i] = (sec_data[i] || esG_data[i]);
        }
      } else {
        st.site = &gq_emlrtRSI;
        c_or(&st, sec, esG);
        sec_data = sec->data;
      }
    }

    if (okB) {
      if ((sec->size[0] != esB->size[0]) && ((sec->size[0] != 1) && (esB->size[0]
            != 1))) {
        emlrtDimSizeImpxCheckR2021b(sec->size[0], esB->size[0], &s_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if ((sec->size[1] != esB->size[1]) && ((sec->size[1] != 1) && (esB->size[1]
            != 1))) {
        emlrtDimSizeImpxCheckR2021b(sec->size[1], esB->size[1], &r_emlrtECI,
          (emlrtConstCTX)sp);
      }

      if ((sec->size[0] == esB->size[0]) && (sec->size[1] == esB->size[1])) {
        d_loop_ub = sec->size[0] * sec->size[1];
        for (i = 0; i < d_loop_ub; i++) {
          sec_data[i] = (sec_data[i] || esB_data[i]);
        }
      } else {
        st.site = &hq_emlrtRSI;
        c_or(&st, sec, esB);
        sec_data = sec->data;
      }
    }

    d_loop_ub = r->size[0] * r->size[1];
    r->size[0] = v->size[0];
    r->size[1] = v->size[1];
    emxEnsureCapacity_boolean_T(sp, r, d_loop_ub, &kd_emlrtRTEI);
    r2 = r->data;
    for (i = 0; i < f_loop_ub; i++) {
      r2[i] = (v_data[i] >= 60);
    }

    if ((sec->size[0] != v->size[0]) && ((sec->size[0] != 1) && (v->size[0] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[0], v->size[0], &o_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[1] != v->size[1]) && ((sec->size[1] != 1) && (v->size[1] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[1], v->size[1], &n_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[0] == r->size[0]) && (sec->size[1] == r->size[1])) {
      d_loop_ub = sec->size[0] * sec->size[1];
      for (i = 0; i < d_loop_ub; i++) {
        sec_data[i] = (sec_data[i] && r2[i]);
      }
    } else {
      st.site = &fq_emlrtRSI;
      c_and(&st, sec, r);
      sec_data = sec->data;
    }

    d_loop_ub = r->size[0] * r->size[1];
    r->size[0] = v->size[0];
    r->size[1] = v->size[1];
    emxEnsureCapacity_boolean_T(sp, r, d_loop_ub, &ld_emlrtRTEI);
    r2 = r->data;
    for (i = 0; i < f_loop_ub; i++) {
      r2[i] = true;
    }

    if ((sec->size[0] != v->size[0]) && ((sec->size[0] != 1) && (v->size[0] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[0], v->size[0], &o_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[1] != v->size[1]) && ((sec->size[1] != 1) && (v->size[1] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[1], v->size[1], &n_emlrtECI,
        (emlrtConstCTX)sp);
    }

    d_loop_ub = r1->size[0] * r1->size[1];
    r1->size[0] = v->size[0];
    r1->size[1] = v->size[1];
    emxEnsureCapacity_uint16_T(sp, r1, d_loop_ub, &mf_emlrtRTEI);
    r3 = r1->data;
    for (i = 0; i < f_loop_ub; i++) {
      r3[i] = (uint16_T)(99U * v_data[i]);
    }

    if ((d255->size[0] != v->size[0]) && ((d255->size[0] != 1) && (v->size[0] !=
          1))) {
      emlrtDimSizeImpxCheckR2021b(d255->size[0], v->size[0], &q_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((d255->size[1] != v->size[1]) && ((d255->size[1] != 1) && (v->size[1] !=
          1))) {
      emlrtDimSizeImpxCheckR2021b(d255->size[1], v->size[1], &p_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[0] != r->size[0]) || (sec->size[1] != r->size[1])) {
      st.site = &fq_emlrtRSI;
      c_and(&st, sec, r);
      sec_data = sec->data;
    }

    if ((d255->size[0] == r1->size[0]) && (d255->size[1] == r1->size[1])) {
      d_loop_ub = r->size[0] * r->size[1];
      r->size[0] = d255->size[0];
      r->size[1] = d255->size[1];
      emxEnsureCapacity_boolean_T(sp, r, d_loop_ub, &md_emlrtRTEI);
      r2 = r->data;
      d_loop_ub = d255->size[0] * d255->size[1];
      for (i = 0; i < d_loop_ub; i++) {
        r2[i] = (d255_data[i] >= r3[i]);
      }
    } else {
      st.site = &xq_emlrtRSI;
      binary_expand_op_9(&st, r, d255, r1);
      r2 = r->data;
    }

    if ((sec->size[0] != r->size[0]) && ((sec->size[0] != 1) && (r->size[0] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[0], r->size[0], &o_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[1] != r->size[1]) && ((sec->size[1] != 1) && (r->size[1] != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(sec->size[1], r->size[1], &n_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[0] == r->size[0]) && (sec->size[1] == r->size[1])) {
      d_loop_ub = sec->size[0] * sec->size[1];
      for (i = 0; i < d_loop_ub; i++) {
        sec_data[i] = (sec_data[i] && r2[i]);
      }
    } else {
      st.site = &fq_emlrtRSI;
      c_and(&st, sec, r);
      sec_data = sec->data;
    }

    if ((cand->size[0] != sec->size[0]) && ((cand->size[0] != 1) && (sec->size[0]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(cand->size[0], sec->size[0], &m_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((cand->size[1] != sec->size[1]) && ((cand->size[1] != 1) && (sec->size[1]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(cand->size[1], sec->size[1], &l_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((cand->size[0] == sec->size[0]) && (cand->size[1] == sec->size[1])) {
      d_loop_ub = cand->size[0] * cand->size[1];
      for (i = 0; i < d_loop_ub; i++) {
        cand_data[i] = (cand_data[i] || sec_data[i]);
      }
    } else {
      st.site = &fq_emlrtRSI;
      c_or(&st, cand, sec);
      cand_data = cand->data;
    }

    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }

  emxFree_uint16_T(sp, &r1);
  emxFree_boolean_T(sp, &r);
  emxFree_boolean_T(sp, &sec);
  emxFree_boolean_T(sp, &esB);
  emxFree_boolean_T(sp, &esG);
  emxFree_boolean_T(sp, &esR);
  emxFree_uint16_T(sp, &d255);
  st.site = &gb_emlrtRSI;
  emxInit_int32_T(&st, &ii, 1, &nf_emlrtRTEI);
  b_st.site = &ub_emlrtRSI;
  findHelper(&b_st, cand, ii);
  ii_data = ii->data;
  emxFree_boolean_T(&st, &cand);
  st.site = &hb_emlrtRSI;
  b_indexShapeCheck(&st, v->size, ii->size[0]);
  emxInit_uint8_T(sp, &vi, 1, &od_emlrtRTEI);
  g_loop_ub = ii->size[0];
  d_loop_ub = vi->size[0];
  vi->size[0] = ii->size[0];
  emxEnsureCapacity_uint8_T(sp, vi, d_loop_ub, &od_emlrtRTEI);
  vi_data = vi->data;
  for (i = 0; i < g_loop_ub; i++) {
    if (ii_data[i] > f_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 1, f_loop_ub, &hb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    vi_data[i] = v_data[ii_data[i] - 1];
  }

  emxFree_uint8_T(sp, &v);
  st.site = &hb_emlrtRSI;
  b_indexShapeCheck(&st, d->size, ii->size[0]);
  emxInit_uint8_T(sp, &di, 1, &pd_emlrtRTEI);
  d_loop_ub = di->size[0];
  di->size[0] = ii->size[0];
  emxEnsureCapacity_uint8_T(sp, di, d_loop_ub, &pd_emlrtRTEI);
  di_data = di->data;
  for (i = 0; i < g_loop_ub; i++) {
    if (ii_data[i] > e_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 1, e_loop_ub, &ib_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    di_data[i] = d_data[ii_data[i] - 1];
  }

  emxFree_uint8_T(sp, &d);
  emxInit_real_T(sp, &s, 1, &rd_emlrtRTEI, true);
  b_loop_ub = di->size[0];
  d_loop_ub = s->size[0];
  s->size[0] = di->size[0];
  emxEnsureCapacity_real_T(sp, s, d_loop_ub, &rd_emlrtRTEI);
  s_data = s->data;
  d_loop_ub = di->size[0];
  if (di->size[0] < 1200) {
    for (i2 = 0; i2 < b_loop_ub; i2++) {
      s_data[i2] = ((real_T)(di_data[i2] * iv1[vi_data[i2]]) + 2048.0) / 4096.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i2 = 0; i2 < d_loop_ub; i2++) {
      s_data[i2] = ((real_T)(di_data[i2] * iv1[vi_data[i2]]) + 2048.0) / 4096.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  st.site = &ib_emlrtRSI;
  b_floor(&st, s);
  s_data = s->data;
  emxInit_boolean_T(sp, &okS, 1, &ck_emlrtRTEI);
  b_loop_ub = okS->size[0];
  okS->size[0] = g_loop_ub;
  emxEnsureCapacity_boolean_T(sp, okS, b_loop_ub, &ck_emlrtRTEI);
  esB_data = okS->data;
  for (i = 0; i < g_loop_ub; i++) {
    esB_data[i] = false;
  }

  b_loop_ub = s->size[0];
  emxInit_boolean_T(sp, &r4, 1, &sd_emlrtRTEI);
  emxInit_boolean_T(sp, &r5, 1, &sd_emlrtRTEI);
  for (k = 0; k < 2; k++) {
    d_loop_ub = r4->size[0];
    r4->size[0] = b_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r4, d_loop_ub, &sd_emlrtRTEI);
    esR_data = r4->data;
    d_loop_ub = r5->size[0];
    r5->size[0] = b_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &td_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = (s_data[i] >= 100.0);
      esG_data[i] = (s_data[i] <= 255.0);
    }

    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = (esR_data[i] && esG_data[i] && (vi_data[i] >= 60));
    }

    d_loop_ub = okS->size[0];
    if ((okS->size[0] != b_loop_ub) && ((okS->size[0] != 1) && (b_loop_ub != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(okS->size[0], b_loop_ub, &k_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (okS->size[0] == r4->size[0]) {
      for (i = 0; i < d_loop_ub; i++) {
        esB_data[i] = (esB_data[i] || esR_data[i]);
      }
    } else {
      st.site = &oq_emlrtRSI;
      d_or(&st, okS, r4);
      esB_data = okS->data;
    }

    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }

  f_loop_ub = okS->size[0];
  b_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      b_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &idx, 1, &dh_emlrtRTEI);
  d_loop_ub = idx->size[0];
  idx->size[0] = b_loop_ub;
  emxEnsureCapacity_int32_T(sp, idx, d_loop_ub, &ch_emlrtRTEI);
  idx_data = idx->data;
  d_loop_ub = 0;
  for (k = 0; k < f_loop_ub; k++) {
    if (esB_data[k]) {
      if (k > ii->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(k, 0, ii->size[0] - 1, &rp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      idx_data[d_loop_ub] = ii_data[k];
      d_loop_ub++;
    }
  }

  b_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      b_loop_ub++;
    }
  }

  d_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      if (i > vi->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, vi->size[0] - 1, &sp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      vi_data[d_loop_ub] = vi_data[i];
      d_loop_ub++;
    }
  }

  d_loop_ub = vi->size[0];
  vi->size[0] = b_loop_ub;
  emxEnsureCapacity_uint8_T(sp, vi, d_loop_ub, &xd_emlrtRTEI);
  vi_data = vi->data;
  b_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      b_loop_ub++;
    }
  }

  d_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      if (i > di->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, di->size[0] - 1, &tp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      di_data[d_loop_ub] = di_data[i];
      d_loop_ub++;
    }
  }

  d_loop_ub = di->size[0];
  di->size[0] = b_loop_ub;
  emxEnsureCapacity_uint8_T(sp, di, d_loop_ub, &ae_emlrtRTEI);
  di_data = di->data;
  g_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      g_loop_ub++;
    }
  }

  d_loop_ub = 0;
  for (i = 0; i < f_loop_ub; i++) {
    if (esB_data[i]) {
      if (i > s->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, s->size[0] - 1, &up_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      s_data[d_loop_ub] = s_data[i];
      d_loop_ub++;
    }
  }

  b_loop_ub = s->size[0];
  s->size[0] = g_loop_ub;
  emxEnsureCapacity_real_T(sp, s, b_loop_ub, &ce_emlrtRTEI);
  s_data = s->data;
  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, idx->size[0]);
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &de_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      b_data[k + b->size[0] * i] = rgb_data[k + rgb->size[0] * i];
    }
  }

  f_loop_ub = rgb->size[0] * rgb->size[1];
  emxInit_uint8_T(sp, &ri, 1, &ee_emlrtRTEI);
  e_loop_ub = idx->size[0];
  d_loop_ub = ri->size[0];
  ri->size[0] = idx->size[0];
  emxEnsureCapacity_uint8_T(sp, ri, d_loop_ub, &ee_emlrtRTEI);
  v_data = ri->data;
  for (i = 0; i < e_loop_ub; i++) {
    if (idx_data[i] > f_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(idx_data[i], 1, f_loop_ub, &nb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    v_data[i] = b_data[idx_data[i] - 1];
  }

  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, idx->size[0]);
  d_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, d_loop_ub, &fe_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      b_data[k + b->size[0] * i] = rgb_data[(k + rgb->size[0] * i) + rgb->size[0]
        * rgb->size[1]];
    }
  }

  emxInit_uint8_T(sp, &gi, 1, &ge_emlrtRTEI);
  d_loop_ub = gi->size[0];
  gi->size[0] = idx->size[0];
  emxEnsureCapacity_uint8_T(sp, gi, d_loop_ub, &ge_emlrtRTEI);
  d_data = gi->data;
  for (i = 0; i < e_loop_ub; i++) {
    if (idx_data[i] > f_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(idx_data[i], 1, f_loop_ub, &ob_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    d_data[i] = b_data[idx_data[i] - 1];
  }

  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, idx->size[0]);
  d_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, d_loop_ub, &he_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (k = 0; k < loop_ub; k++) {
      b_data[k + b->size[0] * i] = rgb_data[(k + rgb->size[0] * i) + rgb->size[0]
        * rgb->size[1] * 2];
    }
  }

  emxInit_uint8_T(sp, &bi, 1, &ie_emlrtRTEI);
  b_loop_ub = bi->size[0];
  bi->size[0] = idx->size[0];
  emxEnsureCapacity_uint8_T(sp, bi, b_loop_ub, &ie_emlrtRTEI);
  bi_data = bi->data;
  for (i = 0; i < e_loop_ub; i++) {
    if (idx_data[i] > f_loop_ub) {
      emlrtDynamicBoundsCheckR2012b(idx_data[i], 1, f_loop_ub, &pb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    bi_data[i] = b_data[idx_data[i] - 1];
  }

  emxFree_uint8_T(sp, &b);
  emxInit_real_T(sp, &h, 1, &ef_emlrtRTEI, true);
  g_loop_ub = ri->size[0];
  b_loop_ub = h->size[0];
  h->size[0] = ri->size[0];
  emxEnsureCapacity_real_T(sp, h, b_loop_ub, &je_emlrtRTEI);
  h_data = h->data;
  b_loop_ub = ri->size[0];
  if (ri->size[0] < 1200) {
    for (i3 = 0; i3 < g_loop_ub; i3++) {
      h_data[i3] = v_data[i3] - d_data[i3];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i3 = 0; i3 < b_loop_ub; i3++) {
      h_data[i3] = v_data[i3] - d_data[i3];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxInit_int32_T(sp, &r6, 1, &je_emlrtRTEI);
  f_loop_ub = di->size[0];
  b_loop_ub = r6->size[0];
  r6->size[0] = di->size[0];
  emxEnsureCapacity_int32_T(sp, r6, b_loop_ub, &of_emlrtRTEI);
  ii_data = r6->data;
  d_loop_ub = di->size[0];
  if (di->size[0] < 1200) {
    for (i4 = 0; i4 < f_loop_ub; i4++) {
      ii_data[i4] = di_data[i4] << 2;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i4 = 0; i4 < d_loop_ub; i4++) {
      ii_data[i4] = di_data[i4] << 2;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((g_loop_ub != f_loop_ub) && ((g_loop_ub != 1) && (f_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(g_loop_ub, f_loop_ub, &j_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (h->size[0] == r6->size[0]) {
    if (h->size[0] < 1200) {
      for (i5 = 0; i5 < g_loop_ub; i5++) {
        h_data[i5] += (real_T)ii_data[i5];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

      for (i5 = 0; i5 < g_loop_ub; i5++) {
        h_data[i5] += (real_T)ii_data[i5];
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &eq_emlrtRSI;
    binary_expand_op_39(&st, h, r6);
    h_data = h->data;
  }

  g_loop_ub = vi->size[0];
  if ((vi->size[0] != gi->size[0]) && ((vi->size[0] != 1) && (gi->size[0] != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(vi->size[0], gi->size[0], &i_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r7, 1, &ke_emlrtRTEI);
  if (vi->size[0] == gi->size[0]) {
    b_loop_ub = r7->size[0];
    r7->size[0] = vi->size[0];
    emxEnsureCapacity_boolean_T(sp, r7, b_loop_ub, &ke_emlrtRTEI);
    esR_data = r7->data;
    d_loop_ub = vi->size[0];
    if (vi->size[0] < 1200) {
      for (i6 = 0; i6 < g_loop_ub; i6++) {
        esR_data[i6] = (vi_data[i6] == d_data[i6]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

      for (i6 = 0; i6 < d_loop_ub; i6++) {
        esR_data[i6] = (vi_data[i6] == d_data[i6]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_3(&st, r7, vi, gi);
    esR_data = r7->data;
  }

  g_loop_ub = r7->size[0];
  b_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esR_data[i]) {
      b_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r8, 1, &le_emlrtRTEI);
  d_loop_ub = r8->size[0];
  r8->size[0] = b_loop_ub;
  emxEnsureCapacity_int32_T(sp, r8, d_loop_ub, &le_emlrtRTEI);
  r9 = r8->data;
  d_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esR_data[i]) {
      r9[d_loop_ub] = i;
      d_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &r7);
  g_loop_ub = r8->size[0];
  for (i = 0; i < g_loop_ub; i++) {
    if (r9[i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r9[i], 0, bi->size[0] - 1, &qb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < g_loop_ub; i++) {
    if (r9[i] > ri->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r9[i], 0, ri->size[0] - 1, &rb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < g_loop_ub; i++) {
    if (r9[i] > di->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r9[i], 0, di->size[0] - 1, &sb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  b_loop_ub = r6->size[0];
  r6->size[0] = r8->size[0];
  emxEnsureCapacity_int32_T(sp, r6, b_loop_ub, &dk_emlrtRTEI);
  ii_data = r6->data;
  d_loop_ub = r8->size[0];
  if (r8->size[0] < 1200) {
    for (i7 = 0; i7 < g_loop_ub; i7++) {
      ii_data[i7] = di_data[r9[i7]] << 1;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i7 = 0; i7 < d_loop_ub; i7++) {
      ii_data[i7] = di_data[r9[i7]] << 1;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxInit_int16_T(sp, &r10, 1, &ff_emlrtRTEI);
  if (r8->size[0] == r6->size[0]) {
    b_loop_ub = r10->size[0];
    r10->size[0] = g_loop_ub;
    emxEnsureCapacity_int16_T(sp, r10, b_loop_ub, &me_emlrtRTEI);
    r11 = r10->data;
    if (r8->size[0] < 1200) {
      for (i8 = 0; i8 < g_loop_ub; i8++) {
        r11[i8] = (int16_T)((bi_data[r9[i8]] - v_data[r9[i8]]) + ii_data[i8]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

      for (i8 = 0; i8 < g_loop_ub; i8++) {
        r11[i8] = (int16_T)((bi_data[r9[i8]] - v_data[r9[i8]]) + ii_data[i8]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_37(&st, r10, bi, r8, ri, r6);
    r11 = r10->data;
  }

  b_loop_ub = r10->size[0];
  if (r8->size[0] != r10->size[0]) {
    emlrtSubAssignSizeCheck1dR2017a(r8->size[0], r10->size[0], &g_emlrtECI,
      (emlrtConstCTX)sp);
  }

  for (i = 0; i < b_loop_ub; i++) {
    if ((r9[i] < 0) || (r9[i] > h->size[0] - 1)) {
      emlrtDynamicBoundsCheckR2012b(r9[i], 0, h->size[0] - 1, &tb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[r9[i]] = r11[i];
  }

  emxFree_int32_T(sp, &r8);
  emxFree_int16_T(sp, &r10);
  g_loop_ub = vi->size[0];
  if ((vi->size[0] != ri->size[0]) && ((vi->size[0] != 1) && (ri->size[0] != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(vi->size[0], ri->size[0], &h_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r12, 1, &ne_emlrtRTEI);
  if (vi->size[0] == ri->size[0]) {
    b_loop_ub = r12->size[0];
    r12->size[0] = vi->size[0];
    emxEnsureCapacity_boolean_T(sp, r12, b_loop_ub, &ne_emlrtRTEI);
    esR_data = r12->data;
    d_loop_ub = vi->size[0];
    if (vi->size[0] < 1200) {
      for (i9 = 0; i9 < g_loop_ub; i9++) {
        esR_data[i9] = (vi_data[i9] == v_data[i9]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

      for (i9 = 0; i9 < d_loop_ub; i9++) {
        esR_data[i9] = (vi_data[i9] == v_data[i9]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &dq_emlrtRSI;
    binary_expand_op_3(&st, r12, vi, ri);
    esR_data = r12->data;
  }

  emxFree_uint8_T(sp, &ri);
  g_loop_ub = r12->size[0];
  b_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esR_data[i]) {
      b_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r13, 1, &oe_emlrtRTEI);
  d_loop_ub = r13->size[0];
  r13->size[0] = b_loop_ub;
  emxEnsureCapacity_int32_T(sp, r13, d_loop_ub, &oe_emlrtRTEI);
  ii_data = r13->data;
  d_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esR_data[i]) {
      ii_data[d_loop_ub] = i;
      d_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &r12);
  d_loop_ub = r13->size[0];
  for (i = 0; i < d_loop_ub; i++) {
    if (ii_data[i] > gi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, gi->size[0] - 1, &ub_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < d_loop_ub; i++) {
    if (ii_data[i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, bi->size[0] - 1, &vb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < d_loop_ub; i++) {
    if (ii_data[i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, h->size[0] - 1, &wb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[ii_data[i]] = d_data[ii_data[i]] - bi_data[ii_data[i]];
  }

  emxFree_int32_T(sp, &r13);
  emxFree_uint8_T(sp, &bi);
  emxFree_uint8_T(sp, &gi);
  b_loop_ub = r6->size[0];
  r6->size[0] = f_loop_ub;
  emxEnsureCapacity_int32_T(sp, r6, b_loop_ub, &pe_emlrtRTEI);
  ii_data = r6->data;
  for (i = 0; i < f_loop_ub; i++) {
    ii_data[i] = iv2[di_data[i]];
  }

  emxFree_uint8_T(sp, &di);
  d_loop_ub = h->size[0];
  if ((h->size[0] != f_loop_ub) && ((h->size[0] != 1) && (f_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(h->size[0], f_loop_ub, &f_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (h->size[0] == r6->size[0]) {
    b_loop_ub = h->size[0];
    if (h->size[0] < 1200) {
      for (i10 = 0; i10 < d_loop_ub; i10++) {
        h_data[i10] = (h_data[i10] * (real_T)ii_data[i10] + 2048.0) / 4096.0;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

      for (i10 = 0; i10 < b_loop_ub; i10++) {
        h_data[i10] = (h_data[i10] * (real_T)ii_data[i10] + 2048.0) / 4096.0;
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    binary_expand_op_35(sp, h, r6);
  }

  emxFree_int32_T(sp, &r6);
  st.site = &kb_emlrtRSI;
  b_floor(&st, h);
  h_data = h->data;
  g_loop_ub = h->size[0];
  d_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (h_data[i] < 0.0) {
      d_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r14, 1, &gf_emlrtRTEI);
  b_loop_ub = r14->size[0];
  r14->size[0] = d_loop_ub;
  emxEnsureCapacity_int32_T(sp, r14, b_loop_ub, &se_emlrtRTEI);
  ii_data = r14->data;
  b_loop_ub = 0;
  for (k = 0; k < g_loop_ub; k++) {
    if (h_data[k] < 0.0) {
      ii_data[b_loop_ub] = k;
      b_loop_ub++;
    }
  }

  f_loop_ub = r14->size[0];
  for (i = 0; i < f_loop_ub; i++) {
    if (ii_data[i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, h->size[0] - 1, &xb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  g_loop_ub = h->size[0];
  emxInit_real_T(sp, &b_h, 1, &te_emlrtRTEI, true);
  b_loop_ub = b_h->size[0];
  b_h->size[0] = r14->size[0];
  emxEnsureCapacity_real_T(sp, b_h, b_loop_ub, &te_emlrtRTEI);
  b_h_data = b_h->data;
  d_loop_ub = r14->size[0];
  if (r14->size[0] < 1200) {
    for (i11 = 0; i11 < f_loop_ub; i11++) {
      b_h_data[i11] = h_data[ii_data[i11]] + 180.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    c_hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(c_hsv_mascara_numThreads)

    for (i11 = 0; i11 < d_loop_ub; i11++) {
      b_h_data[i11] = h_data[ii_data[i11]] + 180.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  for (i = 0; i < f_loop_ub; i++) {
    if (ii_data[i] > g_loop_ub - 1) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, g_loop_ub - 1, &yb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[ii_data[i]] = b_h_data[i];
  }

  emxFree_real_T(sp, &b_h);
  emxFree_int32_T(sp, &r14);
  b_loop_ub = okS->size[0];
  okS->size[0] = e_loop_ub;
  emxEnsureCapacity_boolean_T(sp, okS, b_loop_ub, &ek_emlrtRTEI);
  esB_data = okS->data;
  for (i = 0; i < e_loop_ub; i++) {
    esB_data[i] = false;
  }

  b_loop_ub = h->size[0];
  g_loop_ub = s->size[0];
  f_loop_ub = vi->size[0];
  for (k = 0; k < 2; k++) {
    d_loop_ub = r4->size[0];
    r4->size[0] = b_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r4, d_loop_ub, &ue_emlrtRTEI);
    esR_data = r4->data;
    d_loop_ub = r5->size[0];
    r5->size[0] = b_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &ve_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = (h_data[i] >= bajos[k]);
      esG_data[i] = (h_data[i] <= altos[k]);
    }

    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = (esR_data[i] && esG_data[i]);
    }

    d_loop_ub = r5->size[0];
    r5->size[0] = g_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &we_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < g_loop_ub; i++) {
      esG_data[i] = (s_data[i] >= 100.0);
    }

    if ((b_loop_ub != g_loop_ub) && ((b_loop_ub != 1) && (g_loop_ub != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_loop_ub, g_loop_ub, &e_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (r4->size[0] == r5->size[0]) {
      for (i = 0; i < b_loop_ub; i++) {
        esR_data[i] = (esR_data[i] && esG_data[i]);
      }
    } else {
      st.site = &bq_emlrtRSI;
      b_and(&st, r4, r5);
      esR_data = r4->data;
    }

    d_loop_ub = r5->size[0];
    r5->size[0] = g_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &xe_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < g_loop_ub; i++) {
      esG_data[i] = (s_data[i] <= 255.0);
    }

    d_loop_ub = r4->size[0];
    if ((r4->size[0] != g_loop_ub) && ((r4->size[0] != 1) && (g_loop_ub != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(r4->size[0], g_loop_ub, &e_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (r4->size[0] == r5->size[0]) {
      for (i = 0; i < d_loop_ub; i++) {
        esR_data[i] = (esR_data[i] && esG_data[i]);
      }
    } else {
      st.site = &bq_emlrtRSI;
      b_and(&st, r4, r5);
      esR_data = r4->data;
    }

    d_loop_ub = r5->size[0];
    r5->size[0] = f_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &ye_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < f_loop_ub; i++) {
      esG_data[i] = (vi_data[i] >= 60);
    }

    d_loop_ub = r4->size[0];
    if ((r4->size[0] != f_loop_ub) && ((r4->size[0] != 1) && (f_loop_ub != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(r4->size[0], f_loop_ub, &e_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (r4->size[0] == r5->size[0]) {
      for (i = 0; i < d_loop_ub; i++) {
        esR_data[i] = (esR_data[i] && esG_data[i]);
      }
    } else {
      st.site = &bq_emlrtRSI;
      b_and(&st, r4, r5);
      esR_data = r4->data;
    }

    d_loop_ub = r5->size[0];
    r5->size[0] = f_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, d_loop_ub, &af_emlrtRTEI);
    esG_data = r5->data;
    for (i = 0; i < f_loop_ub; i++) {
      esG_data[i] = true;
    }

    if ((r4->size[0] != f_loop_ub) && ((r4->size[0] != 1) && (f_loop_ub != 1)))
    {
      emlrtDimSizeImpxCheckR2021b(r4->size[0], f_loop_ub, &e_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (r4->size[0] != r5->size[0]) {
      st.site = &bq_emlrtRSI;
      b_and(&st, r4, r5);
      esR_data = r4->data;
    }

    d_loop_ub = okS->size[0];
    if ((okS->size[0] != r4->size[0]) && ((okS->size[0] != 1) && (r4->size[0] !=
          1))) {
      emlrtDimSizeImpxCheckR2021b(okS->size[0], r4->size[0], &d_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if (okS->size[0] == r4->size[0]) {
      for (i = 0; i < d_loop_ub; i++) {
        esB_data[i] = (esB_data[i] || esR_data[i]);
      }
    } else {
      st.site = &bq_emlrtRSI;
      d_or(&st, okS, r4);
      esB_data = okS->data;
    }

    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }

  emxFree_boolean_T(sp, &r5);
  emxFree_boolean_T(sp, &r4);
  emxFree_real_T(sp, &h);
  emxFree_real_T(sp, &s);
  emxFree_uint8_T(sp, &vi);
  b_loop_ub = m->size[0] * m->size[1];
  m->size[0] = (int32_T)uv[0];
  m->size[1] = (int32_T)uv[1];
  emxEnsureCapacity_boolean_T(sp, m, b_loop_ub, &bf_emlrtRTEI);
  esR_data = m->data;
  f_loop_ub = (int32_T)uv[0] * (int32_T)uv[1];
  for (i = 0; i < f_loop_ub; i++) {
    esR_data[i] = false;
  }

  g_loop_ub = okS->size[0];
  d_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esB_data[i]) {
      d_loop_ub++;
    }
  }

  b_loop_ub = ii->size[0];
  ii->size[0] = d_loop_ub;
  emxEnsureCapacity_int32_T(sp, ii, b_loop_ub, &df_emlrtRTEI);
  ii_data = ii->data;
  d_loop_ub = 0;
  for (i = 0; i < g_loop_ub; i++) {
    if (esB_data[i]) {
      if (i > idx->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, idx->size[0] - 1, &ac_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      b_loop_ub = idx_data[i];
      if (b_loop_ub > f_loop_ub) {
        emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, f_loop_ub, &gb_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      ii_data[d_loop_ub] = b_loop_ub;
      d_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &okS);
  emxFree_int32_T(sp, &idx);
  b_loop_ub = ii->size[0];
  for (i = 0; i < b_loop_ub; i++) {
    esR_data[ii_data[i] - 1] = true;
  }

  emxFree_int32_T(sp, &ii);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void hsv_mascara(const emlrtStack *sp, const emxArray_uint8_T *rgb, const real_T
                 bajos[3], const real_T altos[3], emxArray_boolean_T *m)
{
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack st;
  emxArray_boolean_T *esB;
  emxArray_boolean_T *esG;
  emxArray_boolean_T *esR;
  emxArray_boolean_T *r;
  emxArray_boolean_T *r1;
  emxArray_boolean_T *r10;
  emxArray_boolean_T *r2;
  emxArray_boolean_T *r5;
  emxArray_boolean_T *sec;
  emxArray_int32_T *ii;
  emxArray_int32_T *r11;
  emxArray_int32_T *r12;
  emxArray_int32_T *r13;
  emxArray_int32_T *r3;
  emxArray_int32_T *r6;
  emxArray_int32_T *r8;
  emxArray_real_T *b_h;
  emxArray_real_T *c_y;
  emxArray_real_T *h;
  emxArray_real_T *s;
  emxArray_uint16_T *b_y;
  emxArray_uint16_T *y;
  emxArray_uint8_T *b;
  emxArray_uint8_T *b_maxval;
  emxArray_uint8_T *bi;
  emxArray_uint8_T *di;
  emxArray_uint8_T *gi;
  emxArray_uint8_T *maxval;
  emxArray_uint8_T *minval;
  emxArray_uint8_T *ri;
  emxArray_uint8_T *vi;
  real_T b_altos;
  real_T b_bajos;
  real_T *c_y_data;
  real_T *h_data;
  real_T *s_data;
  int32_T b_rgb[2];
  int32_T b_i;
  int32_T b_loop_ub;
  int32_T c_i;
  int32_T c_loop_ub;
  int32_T d_loop_ub;
  int32_T e_loop_ub;
  int32_T f_loop_ub;
  int32_T g_loop_ub;
  int32_T h_loop_ub;
  int32_T hsv_mascara_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i10;
  int32_T i11;
  int32_T i12;
  int32_T i13;
  int32_T i14;
  int32_T i15;
  int32_T i16;
  int32_T i17;
  int32_T i18;
  int32_T i19;
  int32_T i2;
  int32_T i20;
  int32_T i21;
  int32_T i22;
  int32_T i23;
  int32_T i24;
  int32_T i25;
  int32_T i26;
  int32_T i27;
  int32_T i28;
  int32_T i29;
  int32_T i3;
  int32_T i30;
  int32_T i31;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T i_loop_ub;
  int32_T loop_ub;
  int32_T *ii_data;
  int32_T *r4;
  int32_T *r7;
  int32_T *r9;
  uint32_T uv[2];
  uint32_T uv1[2];
  uint32_T b_q0;
  uint32_T b_qY;
  uint32_T q0;
  uint32_T u;
  uint16_T a;
  uint16_T *b_y_data;
  uint16_T *y_data;
  const uint8_T *rgb_data;
  uint8_T varargin_1;
  uint8_T varargin_2;
  uint8_T *b_data;
  uint8_T *bi_data;
  uint8_T *di_data;
  uint8_T *gi_data;
  uint8_T *ri_data;
  uint8_T *vi_data;
  boolean_T okB;
  boolean_T okG;
  boolean_T okR;
  boolean_T *esB_data;
  boolean_T *esG_data;
  boolean_T *esR_data;
  boolean_T *sec_data;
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
  g_st.prev = &f_st;
  g_st.tls = f_st.tls;
  rgb_data = rgb->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);

  /*  Igual que  cv2.inRange(cvtColor(img, RGB2HSV), bajo1, alto1) | ... | (bajoN, altoN), */
  /*  pero mas rapido. Mismas tablas enteras que ocv_hsv (resultado identico bit a bit). */
  /*  bajos, altos: N x 3 (H 0-179, S y V 0-255). */
  /*  1. Descarte barato en enteros sobre toda la imagen (deja pasar de mas, nunca de menos): */
  /*     - brillo V dentro del rango; */
  /*     - saturacion aproximada: S >= Smin exige 255*d >= (Smin - 1)*v (el redondeo de la tabla */
  /*       de OpenCV mueve S menos de 0.53); */
  /*     - canal maximo compatible con el rango de tono: R max -> H en [0,30] o [150,179], */
  /*       G max -> [30,90], B max -> [90,150] (con 1 de holgura). Asi las casillas negras */
  /*       azuladas (B max) ni se miran al buscar naranja, y al buscar verde solo pasa G max. */
  /*  2. S y H exactos (como antes) solo en los que pasaron. */
  emxInit_uint8_T(sp, &b, 2, &ad_emlrtRTEI);
  loop_ub = rgb->size[0];
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = rgb->size[0];
  c_loop_ub = rgb->size[1];
  b->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &ad_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      b_data[b_i + b->size[0] * i] = rgb_data[(b_i + rgb->size[0] * i) +
        rgb->size[0] * rgb->size[1] * 2];
    }
  }

  emxInit_uint8_T(sp, &maxval, 2, &if_emlrtRTEI);
  st.site = &eb_emlrtRSI;
  b_st.site = &lb_emlrtRSI;
  c_st.site = &mb_emlrtRSI;
  d_st.site = &nb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  b_loop_ub = maxval->size[0] * maxval->size[1];
  maxval->size[0] = rgb->size[0];
  maxval->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(&f_st, maxval, b_loop_ub, &bd_emlrtRTEI);
  di_data = maxval->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      varargin_1 = rgb_data[b_i + rgb->size[0] * i];
      varargin_2 = rgb_data[(b_i + rgb->size[0] * i) + rgb->size[0] * rgb->size
        [1]];
      di_data[b_i + maxval->size[0] * i] = muIntScalarMax_uint8(varargin_1,
        varargin_2);
    }
  }

  emxInit_uint8_T(sp, &b_maxval, 2, &jf_emlrtRTEI);
  st.site = &eb_emlrtRSI;
  b_st.site = &lb_emlrtRSI;
  c_st.site = &mb_emlrtRSI;
  d_st.site = &nb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  okR = ((maxval->size[0] == rgb->size[0]) && (maxval->size[1] == rgb->size[1]));
  if (okR) {
    b_loop_ub = b_maxval->size[0] * b_maxval->size[1];
    b_maxval->size[0] = rgb->size[0];
    b_maxval->size[1] = rgb->size[1];
    emxEnsureCapacity_uint8_T(&f_st, b_maxval, b_loop_ub, &bd_emlrtRTEI);
    gi_data = b_maxval->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (b_i = 0; b_i < loop_ub; b_i++) {
        varargin_1 = di_data[b_i + maxval->size[0] * i];
        varargin_2 = rgb_data[(b_i + rgb->size[0] * i) + rgb->size[0] *
          rgb->size[1] * 2];
        gi_data[b_i + b_maxval->size[0] * i] = muIntScalarMax_uint8(varargin_1,
          varargin_2);
      }
    }
  } else {
    g_st.site = &qb_emlrtRSI;
    expand_max(&g_st, maxval, b, b_maxval);
    gi_data = b_maxval->data;
  }

  st.site = &fb_emlrtRSI;
  b_st.site = &rb_emlrtRSI;
  c_st.site = &sb_emlrtRSI;
  d_st.site = &tb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  b_loop_ub = maxval->size[0] * maxval->size[1];
  maxval->size[0] = rgb->size[0];
  maxval->size[1] = rgb->size[1];
  emxEnsureCapacity_uint8_T(&f_st, maxval, b_loop_ub, &cd_emlrtRTEI);
  di_data = maxval->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      varargin_1 = rgb_data[b_i + rgb->size[0] * i];
      varargin_2 = rgb_data[(b_i + rgb->size[0] * i) + rgb->size[0] * rgb->size
        [1]];
      di_data[b_i + maxval->size[0] * i] = muIntScalarMin_uint8(varargin_1,
        varargin_2);
    }
  }

  emxInit_uint8_T(sp, &minval, 2, &kf_emlrtRTEI);
  st.site = &fb_emlrtRSI;
  b_st.site = &rb_emlrtRSI;
  c_st.site = &sb_emlrtRSI;
  d_st.site = &tb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &pb_emlrtRSI;
  if (okR) {
    b_loop_ub = minval->size[0] * minval->size[1];
    minval->size[0] = rgb->size[0];
    minval->size[1] = rgb->size[1];
    emxEnsureCapacity_uint8_T(&f_st, minval, b_loop_ub, &cd_emlrtRTEI);
    ri_data = minval->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (b_i = 0; b_i < loop_ub; b_i++) {
        varargin_1 = di_data[b_i + maxval->size[0] * i];
        varargin_2 = rgb_data[(b_i + rgb->size[0] * i) + rgb->size[0] *
          rgb->size[1] * 2];
        ri_data[b_i + minval->size[0] * i] = muIntScalarMin_uint8(varargin_1,
          varargin_2);
      }
    }
  } else {
    g_st.site = &qb_emlrtRSI;
    expand_min(&g_st, maxval, b, minval);
    ri_data = minval->data;
  }

  emxFree_uint8_T(&f_st, &maxval);
  if ((b_maxval->size[0] != minval->size[0]) && ((b_maxval->size[0] != 1) &&
       (minval->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_maxval->size[0], minval->size[0], &fb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((b_maxval->size[1] != minval->size[1]) && ((b_maxval->size[1] != 1) &&
       (minval->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_maxval->size[1], minval->size[1], &eb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((b_maxval->size[0] == minval->size[0]) && (b_maxval->size[1] ==
       minval->size[1])) {
    b_loop_ub = b->size[0] * b->size[1];
    b->size[0] = b_maxval->size[0];
    b->size[1] = b_maxval->size[1];
    emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &dd_emlrtRTEI);
    b_data = b->data;
    b_loop_ub = b_maxval->size[0] * b_maxval->size[1];
    if (b_loop_ub < 1200) {
      for (c_i = 0; c_i < b_loop_ub; c_i++) {
        uint32_T qY;
        q0 = gi_data[c_i];
        qY = q0 - ri_data[c_i];
        if (qY > q0) {
          qY = 0U;
        }

        b_data[c_i] = (uint8_T)qY;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads) \
 private(b_q0,b_qY)

      for (c_i = 0; c_i < b_loop_ub; c_i++) {
        b_q0 = gi_data[c_i];
        b_qY = b_q0 - ri_data[c_i];
        if (b_qY > b_q0) {
          b_qY = 0U;
        }

        b_data[c_i] = (uint8_T)b_qY;
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &fb_emlrtRSI;
    binary_expand_op_14(&st, b, b_maxval, minval);
    b_data = b->data;
  }

  emxFree_uint8_T(sp, &minval);

  /*  uint8, nunca negativo */
  emxInit_uint16_T(sp, &y, &lf_emlrtRTEI);
  d_loop_ub = b->size[0];
  b_loop_ub = y->size[0] * y->size[1];
  y->size[0] = b->size[0];
  e_loop_ub = b->size[1];
  y->size[1] = b->size[1];
  emxEnsureCapacity_uint16_T(sp, y, b_loop_ub, &ed_emlrtRTEI);
  y_data = y->data;
  f_loop_ub = b->size[0] * b->size[1];
  if (f_loop_ub < 1200) {
    for (i1 = 0; i1 < f_loop_ub; i1++) {
      y_data[i1] = (uint16_T)(b_data[i1] * 255U);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i1 = 0; i1 < f_loop_ub; i1++) {
      y_data[i1] = (uint16_T)(b_data[i1] * 255U);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((loop_ub != b_maxval->size[0]) && ((loop_ub != 1) && (b_maxval->size[0] !=
        1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, b_maxval->size[0], &db_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((c_loop_ub != b_maxval->size[1]) && ((c_loop_ub != 1) && (b_maxval->size[1]
        != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, b_maxval->size[1], &cb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esR, 2, &fd_emlrtRTEI);
  if ((rgb->size[0] == b_maxval->size[0]) && (rgb->size[1] == b_maxval->size[1]))
  {
    b_loop_ub = esR->size[0] * esR->size[1];
    esR->size[0] = loop_ub;
    esR->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esR, b_loop_ub, &fd_emlrtRTEI);
    esR_data = esR->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (b_i = 0; b_i < loop_ub; b_i++) {
        esR_data[b_i + esR->size[0] * i] = (rgb_data[b_i + rgb->size[0] * i] ==
          gi_data[b_i + b_maxval->size[0] * i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_13(&st, esR, rgb, b_maxval);
    esR_data = esR->data;
  }

  if ((loop_ub != b_maxval->size[0]) && ((loop_ub != 1) && (b_maxval->size[0] !=
        1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, b_maxval->size[0], &bb_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((c_loop_ub != b_maxval->size[1]) && ((c_loop_ub != 1) && (b_maxval->size[1]
        != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, b_maxval->size[1], &ab_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esG, 2, &gd_emlrtRTEI);
  if ((rgb->size[0] == b_maxval->size[0]) && (rgb->size[1] == b_maxval->size[1]))
  {
    b_loop_ub = esG->size[0] * esG->size[1];
    esG->size[0] = loop_ub;
    esG->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esG, b_loop_ub, &gd_emlrtRTEI);
    esG_data = esG->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (b_i = 0; b_i < loop_ub; b_i++) {
        esG_data[b_i + esG->size[0] * i] = (rgb_data[(b_i + rgb->size[0] * i) +
          rgb->size[0] * rgb->size[1]] == gi_data[b_i + b_maxval->size[0] * i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_12(&st, esG, rgb, b_maxval);
    esG_data = esG->data;
  }

  if ((loop_ub != b_maxval->size[0]) && ((loop_ub != 1) && (b_maxval->size[0] !=
        1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, b_maxval->size[0], &y_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((c_loop_ub != b_maxval->size[1]) && ((c_loop_ub != 1) && (b_maxval->size[1]
        != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_loop_ub, b_maxval->size[1], &x_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &esB, 2, &hd_emlrtRTEI);
  if ((rgb->size[0] == b_maxval->size[0]) && (rgb->size[1] == b_maxval->size[1]))
  {
    b_loop_ub = esB->size[0] * esB->size[1];
    esB->size[0] = loop_ub;
    esB->size[1] = c_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esB, b_loop_ub, &hd_emlrtRTEI);
    esB_data = esB->data;
    for (i = 0; i < c_loop_ub; i++) {
      for (b_i = 0; b_i < loop_ub; b_i++) {
        esB_data[b_i + esB->size[0] * i] = (rgb_data[(b_i + rgb->size[0] * i) +
          rgb->size[0] * rgb->size[1] * 2] == gi_data[b_i + b_maxval->size[0] *
          i]);
      }
    }
  } else {
    st.site = &vq_emlrtRSI;
    binary_expand_op_11(&st, esB, rgb, b_maxval);
    esB_data = esB->data;
  }

  uv[0] = (uint32_T)b_maxval->size[0];
  uv[1] = (uint32_T)b_maxval->size[1];
  if (((bajos[0] <= 31.0) && (altos[0] >= 0.0)) || (altos[0] >= 149.0)) {
    okR = true;
  } else {
    okR = false;
  }

  /*  el rango de tono toca el sector de R max */
  if ((bajos[0] <= 91.0) && (altos[0] >= 29.0)) {
    okG = true;
  } else {
    okG = false;
  }

  if ((bajos[0] <= 151.0) && (altos[0] >= 89.0)) {
    okB = true;
  } else {
    okB = false;
  }

  emxInit_boolean_T(sp, &sec, 2, &id_emlrtRTEI);
  b_loop_ub = sec->size[0] * sec->size[1];
  sec->size[0] = b_maxval->size[0];
  sec->size[1] = b_maxval->size[1];
  emxEnsureCapacity_boolean_T(sp, sec, b_loop_ub, &id_emlrtRTEI);
  sec_data = sec->data;
  g_loop_ub = b_maxval->size[0] * b_maxval->size[1];
  for (i = 0; i < g_loop_ub; i++) {
    sec_data[i] = false;
  }

  if (okR) {
    if ((b_maxval->size[0] != esR->size[0]) && ((b_maxval->size[0] != 1) &&
         (esR->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_maxval->size[0], esR->size[0], &w_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((b_maxval->size[1] != esR->size[1]) && ((b_maxval->size[1] != 1) &&
         (esR->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_maxval->size[1], esR->size[1], &v_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((b_maxval->size[0] == esR->size[0]) && (b_maxval->size[1] == esR->size[1]))
    {
      b_loop_ub = sec->size[0] * sec->size[1];
      sec->size[0] = b_maxval->size[0];
      sec->size[1] = b_maxval->size[1];
      emxEnsureCapacity_boolean_T(sp, sec, b_loop_ub, &jd_emlrtRTEI);
      sec_data = sec->data;
      for (i = 0; i < g_loop_ub; i++) {
        sec_data[i] = esR_data[i];
      }
    } else {
      st.site = &wq_emlrtRSI;
      binary_expand_op_10(&st, sec, uv, esR);
      sec_data = sec->data;
    }
  }

  if (okG) {
    if ((sec->size[0] != esG->size[0]) && ((sec->size[0] != 1) && (esG->size[0]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(sec->size[0], esG->size[0], &u_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[1] != esG->size[1]) && ((sec->size[1] != 1) && (esG->size[1]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(sec->size[1], esG->size[1], &t_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[0] == esG->size[0]) && (sec->size[1] == esG->size[1])) {
      b_loop_ub = sec->size[0] * sec->size[1];
      if (b_loop_ub < 1200) {
        for (i2 = 0; i2 < b_loop_ub; i2++) {
          sec_data[i2] = (sec_data[i2] || esG_data[i2]);
        }
      } else {
        emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
        emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
          omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

        for (i2 = 0; i2 < b_loop_ub; i2++) {
          sec_data[i2] = (sec_data[i2] || esG_data[i2]);
        }

        emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
      }
    } else {
      st.site = &gq_emlrtRSI;
      b_or(&st, sec, esG);
      sec_data = sec->data;
    }
  }

  emxFree_boolean_T(sp, &esG);
  if (okB) {
    if ((sec->size[0] != esB->size[0]) && ((sec->size[0] != 1) && (esB->size[0]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(sec->size[0], esB->size[0], &s_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[1] != esB->size[1]) && ((sec->size[1] != 1) && (esB->size[1]
          != 1))) {
      emlrtDimSizeImpxCheckR2021b(sec->size[1], esB->size[1], &r_emlrtECI,
        (emlrtConstCTX)sp);
    }

    if ((sec->size[0] == esB->size[0]) && (sec->size[1] == esB->size[1])) {
      b_loop_ub = sec->size[0] * sec->size[1];
      if (b_loop_ub < 1200) {
        for (i3 = 0; i3 < b_loop_ub; i3++) {
          sec_data[i3] = (sec_data[i3] || esB_data[i3]);
        }
      } else {
        emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
        emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
          omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

        for (i3 = 0; i3 < b_loop_ub; i3++) {
          sec_data[i3] = (sec_data[i3] || esB_data[i3]);
        }

        emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
      }
    } else {
      st.site = &hq_emlrtRSI;
      b_or(&st, sec, esB);
      sec_data = sec->data;
    }
  }

  emxFree_boolean_T(sp, &esB);
  g_loop_ub = b_maxval->size[0];
  b_loop_ub = esR->size[0] * esR->size[1];
  esR->size[0] = b_maxval->size[0];
  h_loop_ub = b_maxval->size[1];
  esR->size[1] = b_maxval->size[1];
  emxEnsureCapacity_boolean_T(sp, esR, b_loop_ub, &kd_emlrtRTEI);
  esR_data = esR->data;
  b_bajos = bajos[2];
  i_loop_ub = b_maxval->size[0] * b_maxval->size[1];
  if (i_loop_ub < 1200) {
    for (i4 = 0; i4 < i_loop_ub; i4++) {
      esR_data[i4] = (gi_data[i4] >= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i4 = 0; i4 < i_loop_ub; i4++) {
      esR_data[i4] = (gi_data[i4] >= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((sec->size[0] != g_loop_ub) && ((sec->size[0] != 1) && (g_loop_ub != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(sec->size[0], g_loop_ub, &o_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[1] != h_loop_ub) && ((sec->size[1] != 1) && (h_loop_ub != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(sec->size[1], h_loop_ub, &n_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[0] == esR->size[0]) && (sec->size[1] == esR->size[1])) {
    b_loop_ub = sec->size[0] * sec->size[1];
    if (b_loop_ub < 1200) {
      for (i5 = 0; i5 < b_loop_ub; i5++) {
        sec_data[i5] = (sec_data[i5] && esR_data[i5]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i5 = 0; i5 < b_loop_ub; i5++) {
        sec_data[i5] = (sec_data[i5] && esR_data[i5]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &fq_emlrtRSI;
    c_and(&st, sec, esR);
    sec_data = sec->data;
  }

  b_loop_ub = esR->size[0] * esR->size[1];
  esR->size[0] = g_loop_ub;
  esR->size[1] = h_loop_ub;
  emxEnsureCapacity_boolean_T(sp, esR, b_loop_ub, &ld_emlrtRTEI);
  esR_data = esR->data;
  b_bajos = altos[2];
  if (i_loop_ub < 1200) {
    for (i6 = 0; i6 < i_loop_ub; i6++) {
      esR_data[i6] = (gi_data[i6] <= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i6 = 0; i6 < i_loop_ub; i6++) {
      esR_data[i6] = (gi_data[i6] <= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((sec->size[0] != g_loop_ub) && ((sec->size[0] != 1) && (g_loop_ub != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(sec->size[0], g_loop_ub, &o_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[1] != h_loop_ub) && ((sec->size[1] != 1) && (h_loop_ub != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(sec->size[1], h_loop_ub, &n_emlrtECI,
      (emlrtConstCTX)sp);
  }

  b_bajos = muDoubleScalarRound(muDoubleScalarMax(bajos[1] - 1.0, 0.0));
  if (b_bajos < 65536.0) {
    a = (uint16_T)b_bajos;
  } else {
    a = MAX_uint16_T;
  }

  emxInit_uint16_T(sp, &b_y, &mf_emlrtRTEI);
  b_loop_ub = b_y->size[0] * b_y->size[1];
  b_y->size[0] = g_loop_ub;
  b_y->size[1] = h_loop_ub;
  emxEnsureCapacity_uint16_T(sp, b_y, b_loop_ub, &ed_emlrtRTEI);
  b_y_data = b_y->data;
  if (i_loop_ub < 1200) {
    for (i7 = 0; i7 < i_loop_ub; i7++) {
      q0 = (uint32_T)a * gi_data[i7];
      if (q0 > 65535U) {
        q0 = 65535U;
      }

      b_y_data[i7] = (uint16_T)q0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads) \
 private(u)

    for (i7 = 0; i7 < i_loop_ub; i7++) {
      u = (uint32_T)a * gi_data[i7];
      if (u > 65535U) {
        u = 65535U;
      }

      b_y_data[i7] = (uint16_T)u;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((d_loop_ub != g_loop_ub) && ((d_loop_ub != 1) && (g_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(d_loop_ub, g_loop_ub, &q_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((e_loop_ub != h_loop_ub) && ((e_loop_ub != 1) && (h_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(e_loop_ub, h_loop_ub, &p_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[0] == esR->size[0]) && (sec->size[1] == esR->size[1])) {
    b_loop_ub = sec->size[0] * sec->size[1];
    if (b_loop_ub < 1200) {
      for (i8 = 0; i8 < b_loop_ub; i8++) {
        sec_data[i8] = (sec_data[i8] && esR_data[i8]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i8 = 0; i8 < b_loop_ub; i8++) {
        sec_data[i8] = (sec_data[i8] && esR_data[i8]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &fq_emlrtRSI;
    c_and(&st, sec, esR);
    sec_data = sec->data;
  }

  if ((y->size[0] == b_y->size[0]) && (y->size[1] == b_y->size[1])) {
    b_loop_ub = esR->size[0] * esR->size[1];
    esR->size[0] = d_loop_ub;
    esR->size[1] = e_loop_ub;
    emxEnsureCapacity_boolean_T(sp, esR, b_loop_ub, &md_emlrtRTEI);
    esR_data = esR->data;
    if (f_loop_ub < 1200) {
      for (i9 = 0; i9 < f_loop_ub; i9++) {
        esR_data[i9] = (y_data[i9] >= b_y_data[i9]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i9 = 0; i9 < f_loop_ub; i9++) {
        esR_data[i9] = (y_data[i9] >= b_y_data[i9]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &xq_emlrtRSI;
    binary_expand_op_9(&st, esR, y, b_y);
    esR_data = esR->data;
  }

  emxFree_uint16_T(sp, &b_y);
  emxFree_uint16_T(sp, &y);
  if ((sec->size[0] != esR->size[0]) && ((sec->size[0] != 1) && (esR->size[0] !=
        1))) {
    emlrtDimSizeImpxCheckR2021b(sec->size[0], esR->size[0], &o_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[1] != esR->size[1]) && ((sec->size[1] != 1) && (esR->size[1] !=
        1))) {
    emlrtDimSizeImpxCheckR2021b(sec->size[1], esR->size[1], &n_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if ((sec->size[0] == esR->size[0]) && (sec->size[1] == esR->size[1])) {
    b_loop_ub = sec->size[0] * sec->size[1];
    if (b_loop_ub < 1200) {
      for (i10 = 0; i10 < b_loop_ub; i10++) {
        sec_data[i10] = (sec_data[i10] && esR_data[i10]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i10 = 0; i10 < b_loop_ub; i10++) {
        sec_data[i10] = (sec_data[i10] && esR_data[i10]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &fq_emlrtRSI;
    c_and(&st, sec, esR);
    sec_data = sec->data;
  }

  if (((int32_T)uv[0] != sec->size[0]) && (((int32_T)uv[0] != 1) && (sec->size[0]
        != 1))) {
    emlrtDimSizeImpxCheckR2021b((int32_T)uv[0], sec->size[0], &m_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (((int32_T)uv[1] != sec->size[1]) && (((int32_T)uv[1] != 1) && (sec->size[1]
        != 1))) {
    emlrtDimSizeImpxCheckR2021b((int32_T)uv[1], sec->size[1], &l_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_int32_T(sp, &ii, 1, &nf_emlrtRTEI);
  st.site = &gb_emlrtRSI;
  if (((int32_T)uv[0] == sec->size[0]) && ((int32_T)uv[1] == sec->size[1])) {
    b_loop_ub = esR->size[0] * esR->size[1];
    esR->size[0] = (int32_T)uv[0];
    esR->size[1] = (int32_T)uv[1];
    emxEnsureCapacity_boolean_T(&st, esR, b_loop_ub, &nd_emlrtRTEI);
    esR_data = esR->data;
    b_loop_ub = (int32_T)uv[0] * (int32_T)uv[1];
    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = sec_data[i];
    }

    b_st.site = &ub_emlrtRSI;
    findHelper(&b_st, esR, ii);
    ii_data = ii->data;
  } else {
    b_st.site = &ub_emlrtRSI;
    binary_expand_op_8(&b_st, ii, ub_emlrtRSI, uv, sec);
    ii_data = ii->data;
  }

  emxFree_boolean_T(&st, &sec);
  emxFree_boolean_T(&st, &esR);
  st.site = &hb_emlrtRSI;
  b_indexShapeCheck(&st, b_maxval->size, ii->size[0]);
  emxInit_uint8_T(sp, &vi, 1, &od_emlrtRTEI);
  h_loop_ub = ii->size[0];
  b_loop_ub = vi->size[0];
  vi->size[0] = ii->size[0];
  emxEnsureCapacity_uint8_T(sp, vi, b_loop_ub, &od_emlrtRTEI);
  vi_data = vi->data;
  for (i = 0; i < h_loop_ub; i++) {
    if ((ii_data[i] < 1) || (ii_data[i] > i_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 1, i_loop_ub, &hb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    vi_data[i] = gi_data[ii_data[i] - 1];
  }

  emxFree_uint8_T(sp, &b_maxval);
  st.site = &hb_emlrtRSI;
  b_indexShapeCheck(&st, b->size, ii->size[0]);
  emxInit_uint8_T(sp, &di, 1, &pd_emlrtRTEI);
  b_loop_ub = di->size[0];
  di->size[0] = ii->size[0];
  emxEnsureCapacity_uint8_T(sp, di, b_loop_ub, &pd_emlrtRTEI);
  di_data = di->data;
  for (i = 0; i < h_loop_ub; i++) {
    if ((ii_data[i] < 1) || (ii_data[i] > f_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(ii_data[i], 1, f_loop_ub, &ib_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    di_data[i] = b_data[ii_data[i] - 1];
  }

  emxInit_real_T(sp, &c_y, 1, &of_emlrtRTEI, true);
  g_loop_ub = di->size[0];
  b_loop_ub = c_y->size[0];
  c_y->size[0] = di->size[0];
  emxEnsureCapacity_real_T(sp, c_y, b_loop_ub, &qd_emlrtRTEI);
  c_y_data = c_y->data;
  b_loop_ub = di->size[0];
  if (di->size[0] < 1200) {
    for (i11 = 0; i11 < g_loop_ub; i11++) {
      c_y_data[i11] = ((real_T)(di_data[i11] * iv1[vi_data[i11]]) + 2048.0) /
        4096.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i11 = 0; i11 < b_loop_ub; i11++) {
      c_y_data[i11] = ((real_T)(di_data[i11] * iv1[vi_data[i11]]) + 2048.0) /
        4096.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  st.site = &ib_emlrtRSI;
  b_floor(&st, c_y);
  c_y_data = c_y->data;
  emxInit_real_T(sp, &s, 1, &rd_emlrtRTEI, true);
  h_loop_ub = c_y->size[0];
  b_loop_ub = s->size[0];
  s->size[0] = c_y->size[0];
  emxEnsureCapacity_real_T(sp, s, b_loop_ub, &rd_emlrtRTEI);
  s_data = s->data;
  for (i = 0; i < h_loop_ub; i++) {
    s_data[i] = c_y_data[i];
  }

  uv1[0] = (uint32_T)ii->size[0];
  b_bajos = bajos[1];
  emxInit_boolean_T(sp, &r, 1, &sd_emlrtRTEI);
  b_loop_ub = r->size[0];
  r->size[0] = c_y->size[0];
  emxEnsureCapacity_boolean_T(sp, r, b_loop_ub, &sd_emlrtRTEI);
  esB_data = r->data;
  g_loop_ub = c_y->size[0];
  b_altos = altos[1];
  emxInit_boolean_T(sp, &r1, 1, &sd_emlrtRTEI);
  b_loop_ub = r1->size[0];
  r1->size[0] = c_y->size[0];
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &td_emlrtRTEI);
  esR_data = r1->data;
  if (s->size[0] < 1200) {
    for (i12 = 0; i12 < h_loop_ub; i12++) {
      esB_data[i12] = (s_data[i12] >= b_bajos);
      esR_data[i12] = (s_data[i12] <= b_altos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i12 = 0; i12 < g_loop_ub; i12++) {
      esB_data[i12] = (s_data[i12] >= b_bajos);
      esR_data[i12] = (s_data[i12] <= b_altos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_bajos = bajos[2];
  b_altos = altos[2];
  if (r->size[0] < 1200) {
    for (i13 = 0; i13 < h_loop_ub; i13++) {
      b_loop_ub = vi_data[i13];
      esB_data[i13] = (esB_data[i13] && esR_data[i13] && (b_loop_ub >= b_bajos) &&
                       (b_loop_ub <= b_altos));
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads) \
 private(i14)

    for (i13 = 0; i13 < h_loop_ub; i13++) {
      i14 = vi_data[i13];
      esB_data[i13] = (esB_data[i13] && esR_data[i13] && (i14 >= b_bajos) &&
                       (i14 <= b_altos));
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if (((int32_T)uv1[0] != h_loop_ub) && (((int32_T)uv1[0] != 1) && (h_loop_ub !=
        1))) {
    emlrtDimSizeImpxCheckR2021b((int32_T)uv1[0], h_loop_ub, &k_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r2, 1, &ud_emlrtRTEI);
  if ((int32_T)uv1[0] == r->size[0]) {
    b_loop_ub = r2->size[0];
    r2->size[0] = (int32_T)uv1[0];
    emxEnsureCapacity_boolean_T(sp, r2, b_loop_ub, &ud_emlrtRTEI);
    esR_data = r2->data;
    b_loop_ub = (int32_T)uv1[0];
    for (i = 0; i < b_loop_ub; i++) {
      esR_data[i] = esB_data[i];
    }
  } else {
    st.site = &oq_emlrtRSI;
    binary_expand_op_1(&st, r2, uv1, r);
    esR_data = r2->data;
  }

  h_loop_ub = r2->size[0];
  g_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esR_data[i]) {
      g_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r3, 1, &vd_emlrtRTEI);
  b_loop_ub = r3->size[0];
  r3->size[0] = g_loop_ub;
  emxEnsureCapacity_int32_T(sp, r3, b_loop_ub, &vd_emlrtRTEI);
  r4 = r3->data;
  b_loop_ub = 0;
  for (b_i = 0; b_i < h_loop_ub; b_i++) {
    if (esR_data[b_i]) {
      r4[b_loop_ub] = b_i;
      b_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &r2);
  h_loop_ub = r3->size[0];
  for (i = 0; i < h_loop_ub; i++) {
    if (r4[i] > ii->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r4[i], 0, ii->size[0] - 1, &jb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  emxInit_uint8_T(sp, &ri, 1, &ee_emlrtRTEI);
  b_loop_ub = ri->size[0];
  ri->size[0] = r3->size[0];
  emxEnsureCapacity_uint8_T(sp, ri, b_loop_ub, &wd_emlrtRTEI);
  ri_data = ri->data;
  for (i = 0; i < h_loop_ub; i++) {
    if (r4[i] > vi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r4[i], 0, vi->size[0] - 1, &kb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    ri_data[i] = vi_data[r4[i]];
  }

  i_loop_ub = ri->size[0];
  b_loop_ub = vi->size[0];
  vi->size[0] = ri->size[0];
  emxEnsureCapacity_uint8_T(sp, vi, b_loop_ub, &xd_emlrtRTEI);
  vi_data = vi->data;
  for (i = 0; i < i_loop_ub; i++) {
    vi_data[i] = ri_data[i];
  }

  b_loop_ub = ri->size[0];
  ri->size[0] = r3->size[0];
  emxEnsureCapacity_uint8_T(sp, ri, b_loop_ub, &yd_emlrtRTEI);
  ri_data = ri->data;
  for (i = 0; i < h_loop_ub; i++) {
    if (r4[i] > di->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r4[i], 0, di->size[0] - 1, &lb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    ri_data[i] = di_data[r4[i]];
  }

  d_loop_ub = ri->size[0];
  b_loop_ub = di->size[0];
  di->size[0] = ri->size[0];
  emxEnsureCapacity_uint8_T(sp, di, b_loop_ub, &ae_emlrtRTEI);
  di_data = di->data;
  for (i = 0; i < d_loop_ub; i++) {
    di_data[i] = ri_data[i];
  }

  emxInit_real_T(sp, &h, 1, &ef_emlrtRTEI, true);
  b_loop_ub = h->size[0];
  h->size[0] = r3->size[0];
  emxEnsureCapacity_real_T(sp, h, b_loop_ub, &be_emlrtRTEI);
  h_data = h->data;
  for (i = 0; i < h_loop_ub; i++) {
    if (r4[i] > s->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r4[i], 0, s->size[0] - 1, &mb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[i] = s_data[r4[i]];
  }

  e_loop_ub = h->size[0];
  b_loop_ub = s->size[0];
  s->size[0] = h->size[0];
  emxEnsureCapacity_real_T(sp, s, b_loop_ub, &ce_emlrtRTEI);
  s_data = s->data;
  for (i = 0; i < e_loop_ub; i++) {
    s_data[i] = h_data[i];
  }

  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, r3->size[0]);
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &de_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      b_data[b_i + b->size[0] * i] = rgb_data[b_i + rgb->size[0] * i];
    }
  }

  g_loop_ub = rgb->size[0] * rgb->size[1];
  b_loop_ub = ri->size[0];
  ri->size[0] = r3->size[0];
  emxEnsureCapacity_uint8_T(sp, ri, b_loop_ub, &ee_emlrtRTEI);
  ri_data = ri->data;
  for (i = 0; i < h_loop_ub; i++) {
    b_loop_ub = ii_data[r4[i]];
    if ((b_loop_ub < 1) || (b_loop_ub > g_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, g_loop_ub, &nb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    ri_data[i] = b_data[b_loop_ub - 1];
  }

  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, r3->size[0]);
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &fe_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      b_data[b_i + b->size[0] * i] = rgb_data[(b_i + rgb->size[0] * i) +
        rgb->size[0] * rgb->size[1]];
    }
  }

  emxInit_uint8_T(sp, &gi, 1, &ge_emlrtRTEI);
  b_loop_ub = gi->size[0];
  gi->size[0] = r3->size[0];
  emxEnsureCapacity_uint8_T(sp, gi, b_loop_ub, &ge_emlrtRTEI);
  gi_data = gi->data;
  for (i = 0; i < h_loop_ub; i++) {
    b_loop_ub = ii_data[r4[i]];
    if ((b_loop_ub < 1) || (b_loop_ub > g_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, g_loop_ub, &ob_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    gi_data[i] = b_data[b_loop_ub - 1];
  }

  b_rgb[0] = loop_ub;
  b_rgb[1] = c_loop_ub;
  st.site = &jb_emlrtRSI;
  b_indexShapeCheck(&st, b_rgb, r3->size[0]);
  b_loop_ub = b->size[0] * b->size[1];
  b->size[0] = loop_ub;
  b->size[1] = c_loop_ub;
  emxEnsureCapacity_uint8_T(sp, b, b_loop_ub, &he_emlrtRTEI);
  b_data = b->data;
  for (i = 0; i < c_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      b_data[b_i + b->size[0] * i] = rgb_data[(b_i + rgb->size[0] * i) +
        rgb->size[0] * rgb->size[1] * 2];
    }
  }

  emxInit_uint8_T(sp, &bi, 1, &ie_emlrtRTEI);
  b_loop_ub = bi->size[0];
  bi->size[0] = r3->size[0];
  emxEnsureCapacity_uint8_T(sp, bi, b_loop_ub, &ie_emlrtRTEI);
  bi_data = bi->data;
  for (i = 0; i < h_loop_ub; i++) {
    b_loop_ub = ii_data[r4[i]];
    if ((b_loop_ub < 1) || (b_loop_ub > g_loop_ub)) {
      emlrtDynamicBoundsCheckR2012b(b_loop_ub, 1, g_loop_ub, &pb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    bi_data[i] = b_data[b_loop_ub - 1];
  }

  emxFree_uint8_T(sp, &b);
  h_loop_ub = ri->size[0];
  b_loop_ub = h->size[0];
  h->size[0] = ri->size[0];
  emxEnsureCapacity_real_T(sp, h, b_loop_ub, &je_emlrtRTEI);
  h_data = h->data;
  g_loop_ub = ri->size[0];
  b_loop_ub = c_y->size[0];
  c_y->size[0] = d_loop_ub;
  emxEnsureCapacity_real_T(sp, c_y, b_loop_ub, &ed_emlrtRTEI);
  c_y_data = c_y->data;
  if (ri->size[0] < 1200) {
    for (i15 = 0; i15 < h_loop_ub; i15++) {
      h_data[i15] = ri_data[i15] - gi_data[i15];
      c_y_data[i15] = 4.0 * (real_T)di_data[i15];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i15 = 0; i15 < g_loop_ub; i15++) {
      h_data[i15] = ri_data[i15] - gi_data[i15];
      c_y_data[i15] = 4.0 * (real_T)di_data[i15];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((h_loop_ub != d_loop_ub) && ((h_loop_ub != 1) && (d_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(h_loop_ub, d_loop_ub, &j_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (h->size[0] == c_y->size[0]) {
    b_loop_ub = (h->size[0] / 2) << 1;
    g_loop_ub = b_loop_ub - 2;
    for (i = 0; i <= g_loop_ub; i += 2) {
      _mm_storeu_pd(&h_data[i], _mm_add_pd(_mm_loadu_pd(&h_data[i]),
        _mm_loadu_pd(&c_y_data[i])));
    }

    for (i = b_loop_ub; i < h_loop_ub; i++) {
      h_data[i] += c_y_data[i];
    }
  } else {
    st.site = &eq_emlrtRSI;
    binary_expand_op_6(&st, h, c_y);
    h_data = h->data;
  }

  if ((i_loop_ub != gi->size[0]) && ((i_loop_ub != 1) && (gi->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(i_loop_ub, gi->size[0], &i_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r5, 1, &ke_emlrtRTEI);
  if (vi->size[0] == gi->size[0]) {
    b_loop_ub = r5->size[0];
    r5->size[0] = i_loop_ub;
    emxEnsureCapacity_boolean_T(sp, r5, b_loop_ub, &ke_emlrtRTEI);
    esR_data = r5->data;
    if (vi->size[0] < 1200) {
      for (i16 = 0; i16 < i_loop_ub; i16++) {
        esR_data[i16] = (vi_data[i16] == gi_data[i16]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i16 = 0; i16 < i_loop_ub; i16++) {
        esR_data[i16] = (vi_data[i16] == gi_data[i16]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_3(&st, r5, vi, gi);
    esR_data = r5->data;
  }

  h_loop_ub = r5->size[0];
  g_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esR_data[i]) {
      g_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r6, 1, &le_emlrtRTEI);
  b_loop_ub = r6->size[0];
  r6->size[0] = g_loop_ub;
  emxEnsureCapacity_int32_T(sp, r6, b_loop_ub, &le_emlrtRTEI);
  r7 = r6->data;
  b_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esR_data[i]) {
      r7[b_loop_ub] = i;
      b_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &r5);
  g_loop_ub = r6->size[0];
  for (i = 0; i < g_loop_ub; i++) {
    if (r7[i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, bi->size[0] - 1, &qb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < g_loop_ub; i++) {
    if (r7[i] > ri->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, ri->size[0] - 1, &rb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < g_loop_ub; i++) {
    if (r7[i] > di->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, di->size[0] - 1, &sb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  b_loop_ub = c_y->size[0];
  c_y->size[0] = r6->size[0];
  emxEnsureCapacity_real_T(sp, c_y, b_loop_ub, &ed_emlrtRTEI);
  c_y_data = c_y->data;
  b_loop_ub = r6->size[0];
  if (r6->size[0] < 1200) {
    for (i17 = 0; i17 < g_loop_ub; i17++) {
      c_y_data[i17] = 2.0 * (real_T)di_data[r7[i17]];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i17 = 0; i17 < b_loop_ub; i17++) {
      c_y_data[i17] = 2.0 * (real_T)di_data[r7[i17]];
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxInit_int32_T(sp, &r8, 1, &ff_emlrtRTEI);
  if (r6->size[0] == c_y->size[0]) {
    b_loop_ub = r8->size[0];
    r8->size[0] = g_loop_ub;
    emxEnsureCapacity_int32_T(sp, r8, b_loop_ub, &me_emlrtRTEI);
    r9 = r8->data;
    if (r6->size[0] < 1200) {
      for (i18 = 0; i18 < g_loop_ub; i18++) {
        r9[i18] = (bi_data[r7[i18]] - ri_data[r7[i18]]) + (int32_T)c_y_data[i18];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i18 = 0; i18 < g_loop_ub; i18++) {
        r9[i18] = (bi_data[r7[i18]] - ri_data[r7[i18]]) + (int32_T)c_y_data[i18];
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &cq_emlrtRSI;
    binary_expand_op_4(&st, r8, bi, r6, ri, c_y);
    r9 = r8->data;
  }

  b_loop_ub = r8->size[0];
  if (r6->size[0] != r8->size[0]) {
    emlrtSubAssignSizeCheck1dR2017a(r6->size[0], r8->size[0], &g_emlrtECI,
      (emlrtConstCTX)sp);
  }

  for (i = 0; i < b_loop_ub; i++) {
    if ((r7[i] < 0) || (r7[i] > h->size[0] - 1)) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, h->size[0] - 1, &tb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[r7[i]] = r9[i];
  }

  emxFree_int32_T(sp, &r6);
  g_loop_ub = vi->size[0];
  if ((vi->size[0] != ri->size[0]) && ((vi->size[0] != 1) && (ri->size[0] != 1)))
  {
    emlrtDimSizeImpxCheckR2021b(vi->size[0], ri->size[0], &h_emlrtECI,
      (emlrtConstCTX)sp);
  }

  emxInit_boolean_T(sp, &r10, 1, &ne_emlrtRTEI);
  if (vi->size[0] == ri->size[0]) {
    b_loop_ub = r10->size[0];
    r10->size[0] = vi->size[0];
    emxEnsureCapacity_boolean_T(sp, r10, b_loop_ub, &ne_emlrtRTEI);
    esR_data = r10->data;
    b_loop_ub = vi->size[0];
    if (vi->size[0] < 1200) {
      for (i19 = 0; i19 < g_loop_ub; i19++) {
        esR_data[i19] = (vi_data[i19] == ri_data[i19]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i19 = 0; i19 < b_loop_ub; i19++) {
        esR_data[i19] = (vi_data[i19] == ri_data[i19]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &dq_emlrtRSI;
    binary_expand_op_3(&st, r10, vi, ri);
    esR_data = r10->data;
  }

  emxFree_uint8_T(sp, &ri);
  h_loop_ub = r10->size[0];
  g_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esR_data[i]) {
      g_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r11, 1, &oe_emlrtRTEI);
  b_loop_ub = r11->size[0];
  r11->size[0] = g_loop_ub;
  emxEnsureCapacity_int32_T(sp, r11, b_loop_ub, &oe_emlrtRTEI);
  r7 = r11->data;
  b_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esR_data[i]) {
      r7[b_loop_ub] = i;
      b_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &r10);
  b_loop_ub = r11->size[0];
  for (i = 0; i < b_loop_ub; i++) {
    if (r7[i] > gi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, gi->size[0] - 1, &ub_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < b_loop_ub; i++) {
    if (r7[i] > bi->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, bi->size[0] - 1, &vb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  for (i = 0; i < b_loop_ub; i++) {
    if (r7[i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, h->size[0] - 1, &wb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[r7[i]] = gi_data[r7[i]] - bi_data[r7[i]];
  }

  emxFree_int32_T(sp, &r11);
  emxFree_uint8_T(sp, &bi);
  emxFree_uint8_T(sp, &gi);
  b_loop_ub = r8->size[0];
  r8->size[0] = d_loop_ub;
  emxEnsureCapacity_int32_T(sp, r8, b_loop_ub, &pe_emlrtRTEI);
  r9 = r8->data;
  for (i = 0; i < d_loop_ub; i++) {
    r9[i] = iv2[di_data[i]];
  }

  emxFree_uint8_T(sp, &di);
  g_loop_ub = h->size[0];
  if ((h->size[0] != d_loop_ub) && ((h->size[0] != 1) && (d_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(h->size[0], d_loop_ub, &f_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (h->size[0] == r8->size[0]) {
    b_loop_ub = c_y->size[0];
    c_y->size[0] = h->size[0];
    emxEnsureCapacity_real_T(sp, c_y, b_loop_ub, &qe_emlrtRTEI);
    c_y_data = c_y->data;
    b_loop_ub = h->size[0];
    if (h->size[0] < 1200) {
      for (i20 = 0; i20 < g_loop_ub; i20++) {
        c_y_data[i20] = (h_data[i20] * (real_T)r9[i20] + 2048.0) / 4096.0;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i20 = 0; i20 < b_loop_ub; i20++) {
        c_y_data[i20] = (h_data[i20] * (real_T)r9[i20] + 2048.0) / 4096.0;
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    binary_expand_op_2(sp, c_y, h, r8);
  }

  emxFree_int32_T(sp, &r8);
  st.site = &kb_emlrtRSI;
  b_floor(&st, c_y);
  c_y_data = c_y->data;
  h_loop_ub = c_y->size[0];
  b_loop_ub = h->size[0];
  h->size[0] = c_y->size[0];
  emxEnsureCapacity_real_T(sp, h, b_loop_ub, &re_emlrtRTEI);
  h_data = h->data;
  for (i = 0; i < h_loop_ub; i++) {
    h_data[i] = c_y_data[i];
  }

  g_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (h_data[i] < 0.0) {
      g_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r12, 1, &gf_emlrtRTEI);
  b_loop_ub = r12->size[0];
  r12->size[0] = g_loop_ub;
  emxEnsureCapacity_int32_T(sp, r12, b_loop_ub, &se_emlrtRTEI);
  r7 = r12->data;
  b_loop_ub = 0;
  for (b_i = 0; b_i < h_loop_ub; b_i++) {
    if (h_data[b_i] < 0.0) {
      r7[b_loop_ub] = b_i;
      b_loop_ub++;
    }
  }

  h_loop_ub = r12->size[0];
  for (i = 0; i < h_loop_ub; i++) {
    if (r7[i] > h->size[0] - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, h->size[0] - 1, &xb_emlrtBCI,
        (emlrtConstCTX)sp);
    }
  }

  g_loop_ub = c_y->size[0];
  emxFree_real_T(sp, &c_y);
  emxInit_real_T(sp, &b_h, 1, &te_emlrtRTEI, true);
  b_loop_ub = b_h->size[0];
  b_h->size[0] = r12->size[0];
  emxEnsureCapacity_real_T(sp, b_h, b_loop_ub, &te_emlrtRTEI);
  c_y_data = b_h->data;
  b_loop_ub = r12->size[0];
  if (r12->size[0] < 1200) {
    for (i21 = 0; i21 < h_loop_ub; i21++) {
      c_y_data[i21] = h_data[r7[i21]] + 180.0;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i21 = 0; i21 < b_loop_ub; i21++) {
      c_y_data[i21] = h_data[r7[i21]] + 180.0;
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  for (i = 0; i < h_loop_ub; i++) {
    if (r7[i] > g_loop_ub - 1) {
      emlrtDynamicBoundsCheckR2012b(r7[i], 0, g_loop_ub - 1, &yb_emlrtBCI,
        (emlrtConstCTX)sp);
    }

    h_data[r7[i]] = c_y_data[i];
  }

  emxFree_real_T(sp, &b_h);
  emxFree_int32_T(sp, &r12);
  uv1[0] = (uint32_T)r3->size[0];
  b_bajos = bajos[0];
  h_loop_ub = h->size[0];
  b_loop_ub = r->size[0];
  r->size[0] = h->size[0];
  emxEnsureCapacity_boolean_T(sp, r, b_loop_ub, &ue_emlrtRTEI);
  esB_data = r->data;
  g_loop_ub = h->size[0];
  b_altos = altos[0];
  b_loop_ub = r1->size[0];
  r1->size[0] = h->size[0];
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &ve_emlrtRTEI);
  esR_data = r1->data;
  if (h->size[0] < 1200) {
    for (i22 = 0; i22 < h_loop_ub; i22++) {
      esB_data[i22] = (h_data[i22] >= b_bajos);
      esR_data[i22] = (h_data[i22] <= b_altos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i22 = 0; i22 < g_loop_ub; i22++) {
      esB_data[i22] = (h_data[i22] >= b_bajos);
      esR_data[i22] = (h_data[i22] <= b_altos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_real_T(sp, &h);
  if (r->size[0] < 1200) {
    for (i23 = 0; i23 < h_loop_ub; i23++) {
      esB_data[i23] = (esB_data[i23] && esR_data[i23]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i23 = 0; i23 < h_loop_ub; i23++) {
      esB_data[i23] = (esB_data[i23] && esR_data[i23]);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_bajos = bajos[1];
  b_loop_ub = r1->size[0];
  r1->size[0] = e_loop_ub;
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &we_emlrtRTEI);
  esR_data = r1->data;
  if (s->size[0] < 1200) {
    for (i24 = 0; i24 < e_loop_ub; i24++) {
      esR_data[i24] = (s_data[i24] >= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i24 = 0; i24 < e_loop_ub; i24++) {
      esR_data[i24] = (s_data[i24] >= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  if ((h_loop_ub != e_loop_ub) && ((h_loop_ub != 1) && (e_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(h_loop_ub, e_loop_ub, &e_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (r->size[0] == r1->size[0]) {
    if (r->size[0] < 1200) {
      for (i25 = 0; i25 < h_loop_ub; i25++) {
        esB_data[i25] = (esB_data[i25] && esR_data[i25]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i25 = 0; i25 < h_loop_ub; i25++) {
        esB_data[i25] = (esB_data[i25] && esR_data[i25]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r1);
    esB_data = r->data;
  }

  b_bajos = altos[1];
  b_loop_ub = r1->size[0];
  r1->size[0] = e_loop_ub;
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &xe_emlrtRTEI);
  esR_data = r1->data;
  if (s->size[0] < 1200) {
    for (i26 = 0; i26 < e_loop_ub; i26++) {
      esR_data[i26] = (s_data[i26] <= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i26 = 0; i26 < e_loop_ub; i26++) {
      esR_data[i26] = (s_data[i26] <= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_real_T(sp, &s);
  g_loop_ub = r->size[0];
  if ((r->size[0] != e_loop_ub) && ((r->size[0] != 1) && (e_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], e_loop_ub, &e_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (r->size[0] == r1->size[0]) {
    b_loop_ub = r->size[0];
    if (r->size[0] < 1200) {
      for (i27 = 0; i27 < g_loop_ub; i27++) {
        esB_data[i27] = (esB_data[i27] && esR_data[i27]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i27 = 0; i27 < b_loop_ub; i27++) {
        esB_data[i27] = (esB_data[i27] && esR_data[i27]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r1);
    esB_data = r->data;
  }

  b_bajos = bajos[2];
  h_loop_ub = vi->size[0];
  b_loop_ub = r1->size[0];
  r1->size[0] = vi->size[0];
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &ye_emlrtRTEI);
  esR_data = r1->data;
  b_loop_ub = vi->size[0];
  if (vi->size[0] < 1200) {
    for (i28 = 0; i28 < h_loop_ub; i28++) {
      esR_data[i28] = (vi_data[i28] >= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i28 = 0; i28 < b_loop_ub; i28++) {
      esR_data[i28] = (vi_data[i28] >= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  b_loop_ub = r->size[0];
  if ((r->size[0] != h_loop_ub) && ((r->size[0] != 1) && (h_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], h_loop_ub, &e_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (r->size[0] == r1->size[0]) {
    g_loop_ub = r->size[0];
    if (r->size[0] < 1200) {
      for (i29 = 0; i29 < b_loop_ub; i29++) {
        esB_data[i29] = (esB_data[i29] && esR_data[i29]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i29 = 0; i29 < g_loop_ub; i29++) {
        esB_data[i29] = (esB_data[i29] && esR_data[i29]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r1);
    esB_data = r->data;
  }

  b_bajos = altos[2];
  b_loop_ub = r1->size[0];
  r1->size[0] = h_loop_ub;
  emxEnsureCapacity_boolean_T(sp, r1, b_loop_ub, &af_emlrtRTEI);
  esR_data = r1->data;
  if (vi->size[0] < 1200) {
    for (i30 = 0; i30 < h_loop_ub; i30++) {
      esR_data[i30] = (vi_data[i30] <= b_bajos);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
      omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

    for (i30 = 0; i30 < h_loop_ub; i30++) {
      esR_data[i30] = (vi_data[i30] <= b_bajos);
    }

    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }

  emxFree_uint8_T(sp, &vi);
  g_loop_ub = r->size[0];
  if ((r->size[0] != h_loop_ub) && ((r->size[0] != 1) && (h_loop_ub != 1))) {
    emlrtDimSizeImpxCheckR2021b(r->size[0], h_loop_ub, &e_emlrtECI,
      (emlrtConstCTX)sp);
  }

  if (r->size[0] == r1->size[0]) {
    b_loop_ub = r->size[0];
    if (r->size[0] < 1200) {
      for (i31 = 0; i31 < g_loop_ub; i31++) {
        esB_data[i31] = (esB_data[i31] && esR_data[i31]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      hsv_mascara_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
        omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel for \
 num_threads(hsv_mascara_numThreads)

      for (i31 = 0; i31 < b_loop_ub; i31++) {
        esB_data[i31] = (esB_data[i31] && esR_data[i31]);
      }

      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &bq_emlrtRSI;
    b_and(&st, r, r1);
    esB_data = r->data;
  }

  emxFree_boolean_T(sp, &r1);
  if (((int32_T)uv1[0] != r->size[0]) && ((uv1[0] != 1U) && (r->size[0] != 1)))
  {
    emlrtDimSizeImpxCheckR2021b((int32_T)uv1[0], r->size[0], &d_emlrtECI,
      (emlrtConstCTX)sp);
  }

  b_loop_ub = m->size[0] * m->size[1];
  m->size[0] = (int32_T)uv[0];
  m->size[1] = (int32_T)uv[1];
  emxEnsureCapacity_boolean_T(sp, m, b_loop_ub, &bf_emlrtRTEI);
  esR_data = m->data;
  i_loop_ub = (int32_T)uv[0] * (int32_T)uv[1];
  for (i = 0; i < i_loop_ub; i++) {
    esR_data[i] = false;
  }

  emxInit_boolean_T(sp, &m, 1, &cf_emlrtRTEI);
  if ((int32_T)uv1[0] == r->size[0]) {
    b_loop_ub = m->size[0];
    m->size[0] = (int32_T)uv1[0];
    emxEnsureCapacity_boolean_T(sp, m, b_loop_ub, &cf_emlrtRTEI);
    esG_data = m->data;
    b_loop_ub = (int32_T)uv1[0];
    for (i = 0; i < b_loop_ub; i++) {
      esG_data[i] = esB_data[i];
    }
  } else {
    st.site = &bq_emlrtRSI;
    binary_expand_op_1(&st, m, uv1, r);
    esG_data = m->data;
  }

  emxFree_boolean_T(sp, &r);
  h_loop_ub = m->size[0];
  g_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esG_data[i]) {
      g_loop_ub++;
    }
  }

  emxInit_int32_T(sp, &r13, 1, &hf_emlrtRTEI);
  b_loop_ub = r13->size[0];
  r13->size[0] = g_loop_ub;
  emxEnsureCapacity_int32_T(sp, r13, b_loop_ub, &df_emlrtRTEI);
  r7 = r13->data;
  b_loop_ub = 0;
  for (i = 0; i < h_loop_ub; i++) {
    if (esG_data[i]) {
      if (i > r3->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, r3->size[0] - 1, &ac_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      g_loop_ub = ii_data[r4[i]];
      if ((g_loop_ub < 1) || (g_loop_ub > i_loop_ub)) {
        emlrtDynamicBoundsCheckR2012b(g_loop_ub, 1, i_loop_ub, &gb_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      r7[b_loop_ub] = g_loop_ub;
      b_loop_ub++;
    }
  }

  emxFree_boolean_T(sp, &m);
  emxFree_int32_T(sp, &ii);
  emxFree_int32_T(sp, &r3);
  b_loop_ub = r13->size[0];
  for (i = 0; i < b_loop_ub; i++) {
    esR_data[r7[i] - 1] = true;
  }

  emxFree_int32_T(sp, &r13);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (hsv_mascara.c) */
