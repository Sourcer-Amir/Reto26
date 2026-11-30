/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * bwlabel.c
 *
 * Code generation for function 'bwlabel'
 *
 */

/* Include files */
#include "bwlabel.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRSInfo vc_emlrtRSI = { 178,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo wc_emlrtRSI = { 181,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo xc_emlrtRSI = { 184,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo yc_emlrtRSI = { 196,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo ad_emlrtRSI = { 323,/* lineNo */
  "set_union",                         /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo bd_emlrtRSI = { 325,/* lineNo */
  "set_union",                         /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo cd_emlrtRSI = { 329,/* lineNo */
  "set_union",                         /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo dd_emlrtRSI = { 331,/* lineNo */
  "set_union",                         /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo ed_emlrtRSI = { 287,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRSInfo fd_emlrtRSI = { 298,/* lineNo */
  "labelingWu_parallel",               /* fcnName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pathName */
};

static emlrtRTEInfo i_emlrtRTEI = { 74,/* lineNo */
  21,                                  /* colNo */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtBCInfo gc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  176,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  176,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtDCInfo f_emlrtDCI = { 50,  /* lineNo */
  48,                                  /* colNo */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  1                                    /* checkKind */
};

static emlrtDCInfo g_emlrtDCI = { 54,  /* lineNo */
  30,                                  /* colNo */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  1                                    /* checkKind */
};

static emlrtBCInfo ic_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  188,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  196,                                 /* lineNo */
  75,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  177,                                 /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  177,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  180,                                 /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  180,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  67,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  183,                                 /* lineNo */
  26,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  183,                                 /* lineNo */
  28,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  181,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  181,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  181,                                 /* lineNo */
  67,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  315,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yc_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  315,                                 /* lineNo */
  26,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ad_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  315,                                 /* lineNo */
  28,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  315,                                 /* lineNo */
  15,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  315,                                 /* lineNo */
  17,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ed_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  70,                                  /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo id_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  204,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  197,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  337,                                 /* lineNo */
  13,                                  /* colNo */
  "",                                  /* aName */
  "findRoot",                          /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ld_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  200,                                 /* lineNo */
  23,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo md_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  198,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  198,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo od_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  198,                                 /* lineNo */
  23,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  344,                                 /* lineNo */
  13,                                  /* colNo */
  "",                                  /* aName */
  "setRoot",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  162,                                 /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  178,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo td_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  76,                                  /* lineNo */
  27,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ud_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  76,                                  /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  158,                                 /* lineNo */
  27,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  158,                                 /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  181,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yd_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  181,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ae_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  77,                                  /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo be_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  77,                                  /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ce_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  78,                                  /* lineNo */
  40,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo de_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  78,                                  /* lineNo */
  42,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ee_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  78,                                  /* lineNo */
  31,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fe_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  78,                                  /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ge_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo he_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  184,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ie_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  80,                                  /* lineNo */
  54,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo je_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  80,                                  /* lineNo */
  58,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ke_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  144,                                 /* lineNo */
  58,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo le_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  144,                                 /* lineNo */
  62,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo me_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  81,                                  /* lineNo */
  58,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ne_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  81,                                  /* lineNo */
  62,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oe_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  145,                                 /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pe_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  145,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qe_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  145,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo re_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  145,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo se_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  84,                                  /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo te_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  84,                                  /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ue_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  84,                                  /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ve_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  84,                                  /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo we_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  147,                                 /* lineNo */
  50,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xe_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  147,                                 /* lineNo */
  54,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ye_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  110,                                 /* lineNo */
  50,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo af_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  110,                                 /* lineNo */
  54,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  150,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  150,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo df_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  148,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ef_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  148,                                 /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ff_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  148,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  148,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  140,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo if_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  140,                                 /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  140,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  140,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  113,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  113,                                 /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  113,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo of_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  113,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  85,                                  /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  85,                                  /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  85,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  85,                                  /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  85,                                  /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  151,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  88,                                  /* lineNo */
  42,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  88,                                  /* lineNo */
  46,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  88,                                  /* lineNo */
  54,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yf_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  88,                                  /* lineNo */
  58,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ag_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  86,                                  /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  86,                                  /* lineNo */
  54,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  86,                                  /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  86,                                  /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo eg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  86,                                  /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  114,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  114,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  114,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ig_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  114,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  114,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  89,                                  /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  89,                                  /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  117,                                 /* lineNo */
  46,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ng_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  117,                                 /* lineNo */
  50,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo og_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  117,                                 /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  117,                                 /* lineNo */
  60,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  115,                                 /* lineNo */
  56,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  115,                                 /* lineNo */
  58,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  115,                                 /* lineNo */
  60,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  115,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ug_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  115,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  118,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  118,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  103,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yg_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  103,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ah_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  103,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  103,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ch_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  103,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  90,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo eh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  108,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  108,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  108,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  108,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ih_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  108,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  104,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  104,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  104,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  93,                                  /* lineNo */
  46,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  93,                                  /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  132,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ph_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  132,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  132,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  132,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  132,                                 /* lineNo */
  67,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo th_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  119,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  105,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  105,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  105,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  105,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yh_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  105,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ai_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  94,                                  /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  94,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ci_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  137,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo di_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  137,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ei_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  137,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  137,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  137,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  133,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ii_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  133,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ji_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  133,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ki_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  122,                                 /* lineNo */
  50,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo li_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  122,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  106,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ni_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  106,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  134,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  134,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  134,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ri_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  134,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo si_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  134,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ti_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  123,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ui_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  123,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  96,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  96,                                  /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  96,                                  /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yi_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  96,                                  /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo aj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  96,                                  /* lineNo */
  69,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  135,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  135,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  101,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ej_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  101,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  101,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  101,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  97,                                  /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ij_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  97,                                  /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  125,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  125,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  125,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  125,                                 /* lineNo */
  69,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  125,                                 /* lineNo */
  73,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  98,                                  /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  98,                                  /* lineNo */
  67,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  98,                                  /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  98,                                  /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  130,                                 /* lineNo */
  65,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  130,                                 /* lineNo */
  67,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  130,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  130,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  126,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  126,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yj_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  99,                                  /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ak_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  127,                                 /* lineNo */
  69,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  127,                                 /* lineNo */
  71,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ck_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  127,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  127,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ek_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  128,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtRTEInfo j_emlrtRTEI = { 222,/* lineNo */
  21,                                  /* colNo */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtBCInfo fk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  286,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  286,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  290,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ik_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  298,                                 /* lineNo */
  75,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  286,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  286,                                 /* lineNo */
  34,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ok_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  218,                                 /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  306,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  299,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  302,                                 /* lineNo */
  23,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  300,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  300,                                 /* lineNo */
  32,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  300,                                 /* lineNo */
  23,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  272,                                 /* lineNo */
  33,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  224,                                 /* lineNo */
  27,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yk_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  224,                                 /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo al_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  268,                                 /* lineNo */
  27,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  268,                                 /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  26,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  287,                                 /* lineNo */
  28,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo el_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  225,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  225,                                 /* lineNo */
  42,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  259,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  259,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo il_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  226,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  226,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  262,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ll_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  262,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ml_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  260,                                 /* lineNo */
  44,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  260,                                 /* lineNo */
  46,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ol_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  260,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  260,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ql_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  256,                                 /* lineNo */
  44,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  256,                                 /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  256,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  256,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ul_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  229,                                 /* lineNo */
  44,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  229,                                 /* lineNo */
  46,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  229,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  229,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yl_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  263,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo am_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  230,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  230,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  230,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  230,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo em_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  230,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  233,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  233,                                 /* lineNo */
  40,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  233,                                 /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo im_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  233,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  231,                                 /* lineNo */
  48,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo km_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  231,                                 /* lineNo */
  50,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  231,                                 /* lineNo */
  52,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  231,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  231,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo om_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  234,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  234,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  248,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  248,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  248,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  248,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo um_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  248,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  235,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  253,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xm_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  253,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ym_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  253,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo an_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  253,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  253,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  249,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  249,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo en_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  249,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  238,                                 /* lineNo */
  42,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  238,                                 /* lineNo */
  44,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  250,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo in_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  250,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  250,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  250,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ln_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  250,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  239,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  239,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo on_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  251,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  251,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  241,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  241,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  241,                                 /* lineNo */
  51,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo tn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  241,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo un_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  241,                                 /* lineNo */
  63,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  246,                                 /* lineNo */
  55,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  246,                                 /* lineNo */
  57,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  246,                                 /* lineNo */
  39,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yn_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  246,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ao_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  246,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bo_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  242,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo co_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  242,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo do_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  242,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo eo_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  243,                                 /* lineNo */
  59,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fo_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  243,                                 /* lineNo */
  61,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo go_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  243,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ho_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  243,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo io_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  243,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jo_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  244,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ko_emlrtBCI = { -1, /* iFirst */
  -1,                                  /* iLast */
  244,                                 /* lineNo */
  47,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vp_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  151,                                 /* lineNo */
  43,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  3                                    /* checkKind */
};

static emlrtBCInfo wp_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  176,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xp_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  188,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yp_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  177,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo aq_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  196,                                 /* lineNo */
  75,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo bq_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  180,                                 /* lineNo */
  38,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cq_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  183,                                 /* lineNo */
  28,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  315,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo eq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  337,                                 /* lineNo */
  13,                                  /* colNo */
  "",                                  /* aName */
  "findRoot",                          /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fq_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  204,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo gq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  197,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo hq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  198,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo iq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  344,                                 /* lineNo */
  13,                                  /* colNo */
  "",                                  /* aName */
  "setRoot",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo jq_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  76,                                  /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo kq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  85,                                  /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo lq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  114,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo mq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  103,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo nq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  90,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo oq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  132,                                 /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo pq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  119,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo qq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  96,                                  /* lineNo */
  49,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo rq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  125,                                 /* lineNo */
  53,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo sq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  263,                                 /* lineNo */
  35,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  3                                    /* checkKind */
};

static emlrtBCInfo tq_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  286,                                 /* lineNo */
  24,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo uq_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  290,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo vq_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  286,                                 /* lineNo */
  34,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo wq_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  298,                                 /* lineNo */
  75,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo xq_emlrtBCI = { 1,  /* iFirst */
  2216,                                /* iLast */
  306,                                 /* lineNo */
  37,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo yq_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  299,                                 /* lineNo */
  22,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo ar_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  300,                                 /* lineNo */
  30,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo br_emlrtBCI = { 1,  /* iFirst */
  2208,                                /* iLast */
  224,                                 /* lineNo */
  29,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo cr_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  230,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo dr_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  248,                                 /* lineNo */
  41,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo er_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  235,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtBCInfo fr_emlrtBCI = { 1,  /* iFirst */
  1371169,                             /* iLast */
  241,                                 /* lineNo */
  45,                                  /* colNo */
  "",                                  /* aName */
  "labelingWu_parallel",               /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m",/* pName */
  0                                    /* checkKind */
};

static emlrtRTEInfo dg_emlrtRTEI = { 47,/* lineNo */
  24,                                  /* colNo */
  "bwlabel",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtRTEInfo eg_emlrtRTEI = { 50,/* lineNo */
  42,                                  /* colNo */
  "bwlabel",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtRTEInfo fg_emlrtRTEI = { 54,/* lineNo */
  24,                                  /* colNo */
  "bwlabel",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtRTEInfo gg_emlrtRTEI = { 50,/* lineNo */
  5,                                   /* colNo */
  "bwlabel",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

static emlrtRTEInfo hg_emlrtRTEI = { 54,/* lineNo */
  5,                                   /* colNo */
  "bwlabel",                           /* fName */
  "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m"/* pName */
};

/* Function Definitions */
real_T b_bwlabel(const emlrtStack *sp, const emxArray_boolean_T *varargin_1,
                 emxArray_real_T *L)
{
  emlrtStack st;
  real_T numComponents;
  real_T *L_data;
  int32_T i;
  st.prev = sp;
  st.tls = sp->tls;
  numComponents = 0.0;
  if ((varargin_1->size[0] == 0) || (varargin_1->size[1] == 0)) {
    int32_T loop_ub;
    loop_ub = L->size[0] * L->size[1];
    L->size[0] = varargin_1->size[0];
    L->size[1] = varargin_1->size[1];
    emxEnsureCapacity_real_T(sp, L, loop_ub, &cg_emlrtRTEI);
    L_data = L->data;
    loop_ub = varargin_1->size[0] * varargin_1->size[1];
    for (i = 0; i < loop_ub; i++) {
      L_data[i] = 0.0;
    }
  } else {
    st.site = &uc_emlrtRSI;
    numComponents = b_labelingWu_parallel(&st, varargin_1, varargin_1->size[0],
      varargin_1->size[1], L);
  }

  return numComponents;
}

real_T b_labelingWu_parallel(const emlrtStack *sp, const emxArray_boolean_T *im,
  real_T M, real_T N, emxArray_real_T *L)
{
  jmp_buf emlrtJBEnviron;
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_int32_T *chunksSizeAndLabels;
  emxArray_real_T *P;
  real_T b_i;
  real_T b_j;
  real_T b_rootj;
  real_T c_c;
  real_T d;
  real_T j;
  real_T k;
  real_T label;
  real_T root;
  real_T rootj;
  real_T startC;
  real_T y;
  real_T *L_data;
  real_T *P_data;
  int32_T a;
  int32_T b_c;
  int32_T b_labelingWu_parallel_numThreads;
  int32_T b_r;
  int32_T c;
  int32_T c_r;
  int32_T d_c;
  int32_T exitg1;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T nParallelStripes;
  int32_T qY;
  int32_T r;
  int32_T thread;
  int32_T ub_loop;
  int32_T *chunksSizeAndLabels_data;
  const boolean_T *im_data;
  boolean_T b;
  boolean_T emlrtHadParallelError = false;
  boolean_T guard1;
  boolean_T guard2;
  boolean_T guard3;
  c_st.prev = sp;
  c_st.tls = sp->tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  im_data = im->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  a = (int32_T)M;
  qY = L->size[0] * L->size[1];
  L->size[0] = (int32_T)M;
  ub_loop = (int32_T)N;
  L->size[1] = (int32_T)N;
  emxEnsureCapacity_real_T(sp, L, qY, &dg_emlrtRTEI);
  L_data = L->data;
  if (N + 8.0 != (int32_T)(N + 8.0)) {
    emlrtIntegerCheckR2012b(N + 8.0, &f_emlrtDCI, (emlrtConstCTX)sp);
  }

  emxInit_int32_T(sp, &chunksSizeAndLabels, 1, &gg_emlrtRTEI);
  i = (int32_T)N + 8;
  qY = chunksSizeAndLabels->size[0];
  chunksSizeAndLabels->size[0] = (int32_T)N + 8;
  emxEnsureCapacity_int32_T(sp, chunksSizeAndLabels, qY, &eg_emlrtRTEI);
  chunksSizeAndLabels_data = chunksSizeAndLabels->data;
  nParallelStripes = (int32_T)muDoubleScalarMax(1.0, muDoubleScalarMin
    (muDoubleScalarFloor(N / 4.0), 8.0));
  k = muDoubleScalarCeil(N / (real_T)nParallelStripes);
  emxInit_real_T(sp, &P, 1, &hg_emlrtRTEI, true);
  rootj = muDoubleScalarCeil(M * N / 2.0) + 1.0;
  if (rootj != (int32_T)rootj) {
    emlrtIntegerCheckR2012b(rootj, &g_emlrtDCI, (emlrtConstCTX)sp);
  }

  qY = P->size[0];
  P->size[0] = (int32_T)rootj;
  emxEnsureCapacity_real_T(sp, P, qY, &fg_emlrtRTEI);
  P_data = P->data;
  P_data[0] = 0.0;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  b_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(b_labelingWu_parallel_numThreads) \
 private(j,b_rootj,c_c,startC,label,st,emlrtJBEnviron,i3,y,d_c,i4,c_r,guard1,guard2,guard3,exitg1,i5,d) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      st.prev = sp;
      st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      st.site = NULL;
      emlrtSetJmpBuf(&st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (thread = 0; thread < nParallelStripes; thread++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        c_c = (real_T)thread * k + 1.0;
        if (((int32_T)c_c < 1) || ((int32_T)c_c > chunksSizeAndLabels->size[0]))
        {
          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
            chunksSizeAndLabels->size[0], &pk_emlrtBCI, &st);
        }

        j = ((real_T)thread + 1.0) * k;
        b_rootj = muDoubleScalarMin(j + 1.0, N + 1.0);
        if (b_rootj < 2.147483648E+9) {
          i3 = (int32_T)b_rootj;
        } else {
          i3 = MAX_int32_T;
        }

        chunksSizeAndLabels_data[(int32_T)c_c - 1] = i3;
        y = muDoubleScalarCeil((c_c - 1.0) * M / 2.0);
        label = y + 1.0;
        startC = c_c;
        b_rootj = muDoubleScalarMin(j, N);
        i3 = (int32_T)(b_rootj + (1.0 - c_c));
        emlrtForLoopVectorCheckR2021a(c_c, 1.0, b_rootj, mxDOUBLE_CLASS, i3,
          &j_emlrtRTEI, &st);
        for (d_c = 0; d_c < i3; d_c++) {
          c_c = startC + (real_T)d_c;
          i4 = (int32_T)M;
          for (c_r = 0; c_r < i4; c_r++) {
            if ((int32_T)((uint32_T)c_r + 1U) > im->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                im->size[0], &xk_emlrtBCI, &st);
            }

            if (((int32_T)c_c < 1) || ((int32_T)c_c > im->size[1])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, im->size[1],
                &yk_emlrtBCI, &st);
            }

            if (im_data[c_r + im->size[0] * ((int32_T)c_c - 1)]) {
              guard1 = false;
              guard2 = false;
              guard3 = false;
              if (c_r > 0) {
                if (c_r > im->size[0]) {
                  emlrtDynamicBoundsCheckR2012b(c_r, 1, im->size[0],
                    &el_emlrtBCI, &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > im->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, im->size[1],
                    &fl_emlrtBCI, &st);
                }

                if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 1)) - 1]) {
                  if (c_c > startC) {
                    if ((int32_T)((uint32_T)c_r + 1U) > im->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, im->size[0], &il_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->size[1]))
                    {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                        im->size[1], &jl_emlrtBCI, &st);
                    }

                    if (im_data[c_r + im->size[0] * ((int32_T)c_c - 2)]) {
                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &ul_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size
                           [1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          L->size[1], &vl_emlrtBCI, &st);
                      }

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &wl_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &xl_emlrtBCI, &st);
                      }

                      L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[c_r
                        + L->size[0] * ((int32_T)c_c - 2)];
                      do {
                        exitg1 = 0;
                        i5 = P->size[0];
                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &bm_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &cm_emlrtBCI, &st);
                        }

                        j = L_data[c_r + L->size[0] * ((int32_T)c_c - 1)];
                        if (((int32_T)(j + 1.0) < 1) || ((int32_T)(j + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(j + 1.0), 1,
                            P->size[0], &am_emlrtBCI, &st);
                        }

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &dm_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &em_emlrtBCI, &st);
                        }

                        if (P_data[(int32_T)(j + 1.0) - 1] < j) {
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &km_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &lm_emlrtBCI, &st);
                          }

                          if (((int32_T)(j + 1.0) < 1) || ((int32_T)(j + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(j + 1.0), 1,
                              P->size[0], &jm_emlrtBCI, &st);
                          }

                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &mm_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &nm_emlrtBCI, &st);
                          }

                          L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] =
                            P_data[(int32_T)(j + 1.0) - 1];
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &fm_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size
                           [1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          L->size[1], &gm_emlrtBCI, &st);
                      }

                      if (c_r > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                          &hm_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &im_emlrtBCI, &st);
                      }

                      b_rootj = L_data[(c_r + L->size[0] * ((int32_T)c_c - 1)) -
                        1];
                      if (L_data[c_r + L->size[0] * ((int32_T)c_c - 2)] !=
                          b_rootj) {
                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &om_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &pm_emlrtBCI, &st);
                        }

                        do {
                          exitg1 = 0;
                          if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                               (b_rootj + 1.0) > i5)) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                              1.0), 1, i5, &vm_emlrtBCI, &st);
                          }

                          d = P_data[(int32_T)(b_rootj + 1.0) - 1];
                          if (d < b_rootj) {
                            b_rootj = d;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &fn_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &gn_emlrtBCI, &st);
                        }

                        if (j > b_rootj) {
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &mn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &nn_emlrtBCI, &st);
                          }

                          L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] =
                            b_rootj;
                        }

                        do {
                          exitg1 = 0;
                          if (c_r > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                              &rn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &sn_emlrtBCI, &st);
                          }

                          b_rootj = L_data[(c_r + L->size[0] * ((int32_T)c_c - 1))
                            - 1];
                          if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                               (b_rootj + 1.0) > P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                              1.0), 1, P->size[0], &qn_emlrtBCI, &st);
                          }

                          if (c_r > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                              &tn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &un_emlrtBCI, &st);
                          }

                          if (P_data[(int32_T)(b_rootj + 1.0) - 1] < b_rootj) {
                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &co_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &do_emlrtBCI, &st);
                            }

                            if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                                 (b_rootj + 1.0) > P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                                1.0), 1, P->size[0], &bo_emlrtBCI, &st);
                            }

                            j = P_data[(int32_T)(b_rootj + 1.0) - 1];
                            if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 1U), 1, L->size[0], &eo_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &fo_emlrtBCI, &st);
                            }

                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &ho_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &io_emlrtBCI, &st);
                            }

                            if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                                 (b_rootj + 1.0) > P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                                1.0), 1, P->size[0], &go_emlrtBCI, &st);
                            }

                            P_data[(int32_T)(b_rootj + 1.0) - 1] = L_data[c_r +
                              L->size[0] * ((int32_T)c_c - 1)];
                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &jo_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &ko_emlrtBCI, &st);
                            }

                            L_data[(c_r + L->size[0] * ((int32_T)c_c - 1)) - 1] =
                              j;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &vn_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &wn_emlrtBCI, &st);
                        }

                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &yn_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &ao_emlrtBCI, &st);
                        }

                        if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)(b_rootj
                              + 1.0) > P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj + 1.0),
                            1, P->size[0], &xn_emlrtBCI, &st);
                        }

                        P_data[(int32_T)(b_rootj + 1.0) - 1] = L_data[c_r +
                          L->size[0] * ((int32_T)c_c - 1)];
                      }

                      do {
                        exitg1 = 0;
                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &rm_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &sm_emlrtBCI, &st);
                        }

                        b_rootj = L_data[c_r + L->size[0] * ((int32_T)c_c - 2)];
                        if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)(b_rootj
                              + 1.0) > P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj + 1.0),
                            1, P->size[0], &qm_emlrtBCI, &st);
                        }

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &tm_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &um_emlrtBCI, &st);
                        }

                        if (P_data[(int32_T)(b_rootj + 1.0) - 1] < b_rootj) {
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &dn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &en_emlrtBCI, &st);
                          }

                          if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                               (b_rootj + 1.0) > P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                              1.0), 1, P->size[0], &cn_emlrtBCI, &st);
                          }

                          j = P_data[(int32_T)(b_rootj + 1.0) - 1];
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &hn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &in_emlrtBCI, &st);
                          }

                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &kn_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &ln_emlrtBCI, &st);
                          }

                          if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                               (b_rootj + 1.0) > P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                              1.0), 1, P->size[0], &jn_emlrtBCI, &st);
                          }

                          P_data[(int32_T)(b_rootj + 1.0) - 1] = L_data[c_r +
                            L->size[0] * ((int32_T)c_c - 1)];
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &on_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &pn_emlrtBCI, &st);
                          }

                          L_data[c_r + L->size[0] * ((int32_T)c_c - 2)] = j;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &wm_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &xm_emlrtBCI, &st);
                      }

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &an_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size
                           [1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          L->size[1], &bn_emlrtBCI, &st);
                      }

                      if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)(b_rootj +
                            1.0) > P->size[0])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj + 1.0),
                          1, P->size[0], &ym_emlrtBCI, &st);
                      }

                      P_data[(int32_T)(b_rootj + 1.0) - 1] = L_data[c_r +
                        L->size[0] * ((int32_T)c_c - 1)];
                    } else {
                      guard2 = true;
                    }
                  } else {
                    guard2 = true;
                  }
                } else {
                  guard3 = true;
                }
              } else {
                guard3 = true;
              }

              if (guard3) {
                if (c_c > startC) {
                  if ((int32_T)((uint32_T)c_r + 1U) > im->size[0]) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                      1, im->size[0], &gl_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->size[1]))
                  {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, im->size
                      [1], &hl_emlrtBCI, &st);
                  }

                  if (im_data[c_r + im->size[0] * ((int32_T)c_c - 2)]) {
                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &ml_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size[1]))
                    {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, L->
                        size[1], &nl_emlrtBCI, &st);
                    }

                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &ol_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &pl_emlrtBCI, &st);
                    }

                    L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[c_r +
                      L->size[0] * ((int32_T)c_c - 2)];
                  } else {
                    guard1 = true;
                  }
                } else {
                  guard1 = true;
                }
              }

              if (guard2) {
                if (c_r > L->size[0]) {
                  emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0], &ql_emlrtBCI,
                    &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                    &rl_emlrtBCI, &st);
                }

                if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                    L->size[0], &sl_emlrtBCI, &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                    &tl_emlrtBCI, &st);
                }

                L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[(c_r +
                  L->size[0] * ((int32_T)c_c - 1)) - 1];
              }

              if (guard1) {
                if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                    L->size[0], &kl_emlrtBCI, &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                    &ll_emlrtBCI, &st);
                }

                L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = label;
                if (((int32_T)(label + 1.0) < 1) || ((int32_T)(label + 1.0) >
                     P->size[0])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(label + 1.0), 1,
                    P->size[0], &yl_emlrtBCI, &st);
                }

                P_data[(int32_T)(label + 1.0) - 1] = label;
                label++;
              }
            } else {
              if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                  L->size[0], &al_emlrtBCI, &st);
              }

              if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                  &bl_emlrtBCI, &st);
              }

              L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = 0.0;
            }
          }
        }

        if (((int32_T)(startC + 1.0) < 1) || ((int32_T)(startC + 1.0) >
             chunksSizeAndLabels->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(startC + 1.0), 1,
            chunksSizeAndLabels->size[0], &wk_emlrtBCI, &st);
        }

        b_rootj = label - (y + 1.0);
        if (b_rootj < 2.147483648E+9) {
          if (b_rootj >= -2.147483648E+9) {
            i3 = (int32_T)b_rootj;
          } else {
            i3 = MIN_int32_T;
          }
        } else {
          i3 = MAX_int32_T;
        }

        chunksSizeAndLabels_data[(int32_T)(startC + 1.0) - 1] = i3;
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  c = chunksSizeAndLabels_data[0];
  while (c <= N) {
    for (r = 0; r < a; r++) {
      if (r + 1 > L->size[0]) {
        emlrtDynamicBoundsCheckR2012b(r + 1, 1, L->size[0], &fk_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      if ((c < 1) || (c > L->size[1])) {
        emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &gk_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      if (L_data[r + L->size[0] * (c - 1)] != 0.0) {
        if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1, L->size
            [0], &jk_emlrtBCI, (emlrtConstCTX)sp);
        }

        if ((c - 1 < 1) || (c - 1 > L->size[1])) {
          emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &kk_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        if (L_data[r + L->size[0] * (c - 2)] != 0.0) {
          c_st.site = &ed_emlrtRSI;
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &lk_emlrtBCI, &c_st);
          }

          if ((c - 1 < 1) || (c - 1 > L->size[1])) {
            emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &mk_emlrtBCI,
              &c_st);
          }

          b_i = L_data[r + L->size[0] * (c - 2)];
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &nk_emlrtBCI, &c_st);
          }

          if (c > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &ok_emlrtBCI, &c_st);
          }

          b_j = L_data[r + L->size[0] * (c - 1)];
          d_st.site = &ad_emlrtRSI;
          root = b_i;
          do {
            exitg1 = 0;
            qY = P->size[0];
            b = (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) > P->
                  size[0]));
            if (b) {
              emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, P->size[0],
                &kd_emlrtBCI, &d_st);
            }

            rootj = P_data[(int32_T)(root + 1.0) - 1];
            if (rootj < root) {
              root = rootj;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          if (b_i != b_j) {
            d_st.site = &bd_emlrtRSI;
            rootj = b_j;
            do {
              exitg1 = 0;
              if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj + 1.0) > qY))
              {
                emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0), 1, qY,
                  &kd_emlrtBCI, &d_st);
              }

              k = P_data[(int32_T)(rootj + 1.0) - 1];
              if (k < rootj) {
                rootj = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (root > rootj) {
              root = rootj;
            }

            d_st.site = &cd_emlrtRSI;
            do {
              exitg1 = 0;
              b = (((int32_T)(b_j + 1.0) < 1) || ((int32_T)(b_j + 1.0) > P->
                    size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(b_j + 1.0), 1, P->size[0],
                  &pd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(b_j + 1.0) - 1];
              if (rootj < b_j) {
                P_data[(int32_T)(b_j + 1.0) - 1] = root;
                b_j = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            P_data[(int32_T)(b_j + 1.0) - 1] = root;
          }

          d_st.site = &dd_emlrtRSI;
          do {
            exitg1 = 0;
            b = (((int32_T)(b_i + 1.0) < 1) || ((int32_T)(b_i + 1.0) > P->size[0]));
            if (b) {
              emlrtDynamicBoundsCheckR2012b((int32_T)(b_i + 1.0), 1, P->size[0],
                &pd_emlrtBCI, &d_st);
            }

            rootj = P_data[(int32_T)(b_i + 1.0) - 1];
            if (rootj < b_i) {
              P_data[(int32_T)(b_i + 1.0) - 1] = root;
              b_i = rootj;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          P_data[(int32_T)(b_i + 1.0) - 1] = root;
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &cl_emlrtBCI, (emlrtConstCTX)sp);
          }

          if (c > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &dl_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          L_data[r + L->size[0] * (c - 1)] = root;
        }
      }
    }

    if ((c < 1) || (c > i)) {
      emlrtDynamicBoundsCheckR2012b(c, 1, i, &hk_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels_data[c - 1];
  }

  k = 1.0;
  c = 1;
  while (c <= N) {
    if (c < -2147483647) {
      qY = MIN_int32_T;
    } else {
      qY = c - 1;
    }

    rootj = (real_T)qY * M;
    if (rootj < 2.147483648E+9) {
      if (rootj >= -2.147483648E+9) {
        qY = (int32_T)rootj;
      } else {
        qY = MIN_int32_T;
      }
    } else {
      qY = MAX_int32_T;
    }

    nParallelStripes = (int32_T)muDoubleScalarRound((real_T)qY / 2.0) + 1;
    a = nParallelStripes + 1;
    if ((c + 1 < 1) || (c + 1 > i)) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, i, &ik_emlrtBCI, (emlrtConstCTX)sp);
    }

    qY = chunksSizeAndLabels_data[c];
    if ((nParallelStripes < 0) && (qY < MIN_int32_T - nParallelStripes)) {
      qY = MIN_int32_T;
    } else if ((nParallelStripes > 0) && (qY > MAX_int32_T - nParallelStripes))
    {
      qY = MAX_int32_T;
    } else {
      qY += nParallelStripes;
    }

    c_st.site = &fd_emlrtRSI;
    if ((nParallelStripes + 1 <= qY) && (qY > 2147483646)) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }

    for (r = a; r <= qY; r++) {
      if ((r < 1) || (r > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &rk_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      rootj = P_data[r - 1];
      if (rootj < (real_T)r - 1.0) {
        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &uk_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj + 1.0) > P->size[0]))
        {
          emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0), 1, P->size[0],
            &tk_emlrtBCI, (emlrtConstCTX)sp);
        }

        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &vk_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        P_data[r - 1] = P_data[(int32_T)(rootj + 1.0) - 1];
      } else {
        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &sk_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        P_data[r - 1] = k;
        k++;
      }
    }

    if ((c < 1) || (c > i)) {
      emlrtDynamicBoundsCheckR2012b(c, 1, i, &qk_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels_data[c - 1];
  }

  emxFree_int32_T(sp, &chunksSizeAndLabels);
  k--;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  b_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(b_labelingWu_parallel_numThreads) \
 private(b_st,i1,b_r,emlrtJBEnviron,i2) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      b_st.prev = sp;
      b_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      b_st.site = NULL;
      emlrtSetJmpBuf(&b_st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (b_c = 0; b_c < ub_loop; b_c++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        i1 = (int32_T)M;
        for (b_r = 0; b_r < i1; b_r++) {
          if ((int32_T)((uint32_T)b_r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_r + 1U), 1,
              L->size[0], &yc_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_c + 1U) > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_c + 1U), 1,
              L->size[1], &ad_emlrtBCI, &b_st);
          }

          i2 = (int32_T)(L_data[b_r + L->size[0] * b_c] + 1.0);
          if ((i2 < 1) || (i2 > P->size[0])) {
            emlrtDynamicBoundsCheckR2012b(i2, 1, P->size[0], &xc_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_r + 1U), 1,
              L->size[0], &bd_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_c + 1U) > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_c + 1U), 1,
              L->size[1], &cd_emlrtBCI, &b_st);
          }

          L_data[b_r + L->size[0] * b_c] = P_data[i2 - 1];
        }
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emxFree_real_T(sp, &P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return k;
}

real_T bwlabel(const emlrtStack *sp, const emxArray_boolean_T *varargin_1,
               emxArray_real_T *L)
{
  emlrtStack st;
  real_T numComponents;
  real_T *L_data;
  int32_T i;
  st.prev = sp;
  st.tls = sp->tls;
  numComponents = 0.0;
  if ((varargin_1->size[0] == 0) || (varargin_1->size[1] == 0)) {
    int32_T loop_ub;
    loop_ub = L->size[0] * L->size[1];
    L->size[0] = varargin_1->size[0];
    L->size[1] = varargin_1->size[1];
    emxEnsureCapacity_real_T(sp, L, loop_ub, &cg_emlrtRTEI);
    L_data = L->data;
    loop_ub = varargin_1->size[0] * varargin_1->size[1];
    for (i = 0; i < loop_ub; i++) {
      L_data[i] = 0.0;
    }
  } else {
    st.site = &uc_emlrtRSI;
    numComponents = labelingWu_parallel(&st, varargin_1, varargin_1->size[0],
      varargin_1->size[1], L);
  }

  return numComponents;
}

real_T c_labelingWu_parallel(procesar_frameStackData *SD, const emlrtStack *sp,
  const boolean_T im[2742336], real_T L[2742336])
{
  jmp_buf emlrtJBEnviron;
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  int64_T b_i;
  real_T c_i;
  real_T d;
  real_T d1;
  real_T d2;
  real_T i;
  real_T k;
  real_T label;
  real_T root;
  real_T rootj;
  int32_T chunksSizeAndLabels[2216];
  int32_T a;
  int32_T b_c;
  int32_T b_r;
  int32_T c;
  int32_T c_c;
  int32_T c_labelingWu_parallel_numThreads;
  int32_T c_r;
  int32_T chunksSizeAndLabels_tmp;
  int32_T d_c;
  int32_T exitg1;
  int32_T firstLabel;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T qY;
  int32_T r;
  int32_T startC;
  int32_T thread;
  boolean_T emlrtHadParallelError = false;
  boolean_T guard1;
  boolean_T guard2;
  boolean_T guard3;
  c_st.prev = sp;
  c_st.tls = sp->tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  SD->u1.f3.P[0] = 0.0;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  c_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(c_labelingWu_parallel_numThreads) \
 private(rootj,b_c,startC,firstLabel,label,st,emlrtJBEnviron,chunksSizeAndLabels_tmp,i3,i4,d_c,d,c_r,i5,guard1,guard2,guard3,exitg1,d2) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      st.prev = sp;
      st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      st.site = NULL;
      emlrtSetJmpBuf(&st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (thread = 0; thread < 8; thread++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        b_c = thread * 276 + 1;
        chunksSizeAndLabels_tmp = (thread + 1) * 276;
        chunksSizeAndLabels[b_c - 1] = chunksSizeAndLabels_tmp + 1;
        label = muDoubleScalarFloor((real_T)b_c / 2.0) * 621.0 + 1.0;
        firstLabel = (int32_T)label;
        startC = b_c;
        i3 = thread * 276;
        i4 = chunksSizeAndLabels_tmp - i3;
        for (d_c = 0; d_c < i4; d_c++) {
          b_c = (i3 + d_c) + 1;
          for (c_r = 0; c_r < 1242; c_r++) {
            if (b_c > 2208) {
              emlrtDynamicBoundsCheckR2012b(b_c, 1, 2208, &jq_emlrtBCI, &st);
            }

            i5 = c_r + 1242 * (b_c - 1);
            if (im[i5]) {
              guard1 = false;
              guard2 = false;
              guard3 = false;
              if (b_c > startC) {
                chunksSizeAndLabels_tmp = c_r + 1242 * (b_c - 2);
                if (im[chunksSizeAndLabels_tmp]) {
                  L[i5] = L[chunksSizeAndLabels_tmp];
                } else {
                  guard3 = true;
                }
              } else {
                guard3 = true;
              }

              if (guard3) {
                if ((c_r + 1 < 1242) && (b_c > startC)) {
                  chunksSizeAndLabels_tmp = c_r + 1242 * (b_c - 2);
                  if (im[chunksSizeAndLabels_tmp + 1]) {
                    if ((b_c > startC) && (c_r > 0) &&
                        im[chunksSizeAndLabels_tmp - 1]) {
                      L[i5] = L[chunksSizeAndLabels_tmp - 1];
                      do {
                        exitg1 = 0;
                        d2 = L[i5];
                        if (((int32_T)(d2 + 1.0) < 1) || ((int32_T)(d2 + 1.0) >
                             1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d2 + 1.0), 1,
                            1371169, &kq_emlrtBCI, &st);
                        }

                        d = SD->u1.f3.P[(int32_T)(d2 + 1.0) - 1];
                        if (d < d2) {
                          L[i5] = d;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      rootj = L[chunksSizeAndLabels_tmp + 1];
                      if (L[chunksSizeAndLabels_tmp - 1] != rootj) {
                        do {
                          exitg1 = 0;
                          if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj +
                                1.0) > 1371169)) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0),
                              1, 1371169, &nq_emlrtBCI, &st);
                          }

                          d = SD->u1.f3.P[(int32_T)(rootj + 1.0) - 1];
                          if (d < rootj) {
                            rootj = d;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if (d2 > rootj) {
                          L[i5] = rootj;
                        }

                        do {
                          exitg1 = 0;
                          d = L[chunksSizeAndLabels_tmp + 1];
                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               1371169)) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              1371169, &qq_emlrtBCI, &st);
                          }

                          d2 = SD->u1.f3.P[(int32_T)(d + 1.0) - 1];
                          if (d2 < d) {
                            SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                            L[chunksSizeAndLabels_tmp + 1] = d2;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                      }

                      do {
                        exitg1 = 0;
                        d = L[chunksSizeAndLabels_tmp - 1];
                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            1371169, &mq_emlrtBCI, &st);
                        }

                        d2 = SD->u1.f3.P[(int32_T)(d + 1.0) - 1];
                        if (d2 < d) {
                          SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                          L[chunksSizeAndLabels_tmp - 1] = d2;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                    } else if ((c_r > 0) && im[i5 - 1]) {
                      L[i5] = L[i5 - 1];
                      do {
                        exitg1 = 0;
                        d2 = L[i5];
                        if (((int32_T)(d2 + 1.0) < 1) || ((int32_T)(d2 + 1.0) >
                             1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d2 + 1.0), 1,
                            1371169, &lq_emlrtBCI, &st);
                        }

                        d = SD->u1.f3.P[(int32_T)(d2 + 1.0) - 1];
                        if (d < d2) {
                          L[i5] = d;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      rootj = L[chunksSizeAndLabels_tmp + 1];
                      if (L[i5 - 1] != rootj) {
                        do {
                          exitg1 = 0;
                          if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj +
                                1.0) > 1371169)) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0),
                              1, 1371169, &pq_emlrtBCI, &st);
                          }

                          d = SD->u1.f3.P[(int32_T)(rootj + 1.0) - 1];
                          if (d < rootj) {
                            rootj = d;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if (d2 > rootj) {
                          L[i5] = rootj;
                        }

                        do {
                          exitg1 = 0;
                          d = L[chunksSizeAndLabels_tmp + 1];
                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               1371169)) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              1371169, &rq_emlrtBCI, &st);
                          }

                          d2 = SD->u1.f3.P[(int32_T)(d + 1.0) - 1];
                          if (d2 < d) {
                            SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                            L[chunksSizeAndLabels_tmp + 1] = d2;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                      }

                      do {
                        exitg1 = 0;
                        d = L[i5 - 1];
                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            1371169, &oq_emlrtBCI, &st);
                        }

                        d2 = SD->u1.f3.P[(int32_T)(d + 1.0) - 1];
                        if (d2 < d) {
                          SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                          L[i5 - 1] = d2;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      SD->u1.f3.P[(int32_T)(d + 1.0) - 1] = L[i5];
                    } else {
                      L[i5] = L[chunksSizeAndLabels_tmp + 1];
                    }
                  } else {
                    guard2 = true;
                  }
                } else {
                  guard2 = true;
                }
              }

              if (guard2) {
                if ((b_c > startC) && (c_r > 0)) {
                  chunksSizeAndLabels_tmp = (c_r + 1242 * (b_c - 2)) - 1;
                  if (im[chunksSizeAndLabels_tmp]) {
                    L[i5] = L[chunksSizeAndLabels_tmp];
                  } else {
                    guard1 = true;
                  }
                } else {
                  guard1 = true;
                }
              }

              if (guard1) {
                if ((c_r > 0) && im[i5 - 1]) {
                  L[i5] = L[i5 - 1];
                } else {
                  L[i5] = label;
                  if (((int32_T)(label + 1.0) < 1) || ((int32_T)(label + 1.0) >
                       1371169)) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)(label + 1.0), 1,
                      1371169, &vp_emlrtBCI, &st);
                  }

                  SD->u1.f3.P[(int32_T)(label + 1.0) - 1] = label;
                  label++;
                }
              }
            } else {
              L[i5] = 0.0;
            }
          }
        }

        d = label - (real_T)firstLabel;
        if (d < 2.147483648E+9) {
          chunksSizeAndLabels_tmp = (int32_T)d;
        } else {
          chunksSizeAndLabels_tmp = MAX_int32_T;
        }

        chunksSizeAndLabels[startC] = chunksSizeAndLabels_tmp;
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  for (c = chunksSizeAndLabels[0] - 1; c + 1 <= 2208; c = chunksSizeAndLabels[c]
       - 1) {
    for (r = 0; r < 1242; r++) {
      if ((c + 1 < 1) || (c + 1 > 2208)) {
        emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2208, &wp_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      qY = r + 1242 * c;
      i = L[qY];
      if (i != 0.0) {
        if (r > 0) {
          if ((c < 1) || (c > 2208)) {
            emlrtDynamicBoundsCheckR2012b(c, 1, 2208, &yp_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          c_i = L[(r + 1242 * (c - 1)) - 1];
          if (c_i != 0.0) {
            c_st.site = &vc_emlrtRSI;
            d_st.site = &ad_emlrtRSI;
            root = c_i;
            do {
              exitg1 = 0;
              if (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) >
                   1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, 1371169,
                  &eq_emlrtBCI, &d_st);
              }

              k = SD->u1.f3.P[(int32_T)(root + 1.0) - 1];
              if (k < root) {
                root = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (c_i != i) {
              d_st.site = &bd_emlrtRSI;
              k = i;
              do {
                exitg1 = 0;
                if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > 1371169))
                {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, 1371169,
                    &eq_emlrtBCI, &d_st);
                }

                d1 = SD->u1.f3.P[(int32_T)(k + 1.0) - 1];
                if (d1 < k) {
                  k = d1;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              if (root > k) {
                root = k;
              }

              d_st.site = &cd_emlrtRSI;
              do {
                exitg1 = 0;
                if (((int32_T)(i + 1.0) < 1) || ((int32_T)(i + 1.0) > 1371169))
                {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(i + 1.0), 1, 1371169,
                    &iq_emlrtBCI, &d_st);
                }

                k = SD->u1.f3.P[(int32_T)(i + 1.0) - 1];
                if (k < i) {
                  SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
                  i = k;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
            }

            d_st.site = &dd_emlrtRSI;
            do {
              exitg1 = 0;
              if (((int32_T)(c_i + 1.0) < 1) || ((int32_T)(c_i + 1.0) > 1371169))
              {
                emlrtDynamicBoundsCheckR2012b((int32_T)(c_i + 1.0), 1, 1371169,
                  &iq_emlrtBCI, &d_st);
              }

              k = SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1];
              if (k < c_i) {
                SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
                c_i = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
            L[qY] = root;
          }
        }

        if (r + 1 < 1242) {
          if ((c < 1) || (c > 2208)) {
            emlrtDynamicBoundsCheckR2012b(c, 1, 2208, &bq_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          c_i = L[(r + 1242 * (c - 1)) + 1];
          if (c_i != 0.0) {
            c_st.site = &wc_emlrtRSI;
            d_st.site = &ad_emlrtRSI;
            root = c_i;
            do {
              exitg1 = 0;
              if (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) >
                   1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, 1371169,
                  &eq_emlrtBCI, &d_st);
              }

              k = SD->u1.f3.P[(int32_T)(root + 1.0) - 1];
              if (k < root) {
                root = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            i = L[qY];
            if (c_i != i) {
              d_st.site = &bd_emlrtRSI;
              k = i;
              do {
                exitg1 = 0;
                if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > 1371169))
                {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, 1371169,
                    &eq_emlrtBCI, &d_st);
                }

                d1 = SD->u1.f3.P[(int32_T)(k + 1.0) - 1];
                if (d1 < k) {
                  k = d1;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              if (root > k) {
                root = k;
              }

              d_st.site = &cd_emlrtRSI;
              do {
                exitg1 = 0;
                if (((int32_T)(i + 1.0) < 1) || ((int32_T)(i + 1.0) > 1371169))
                {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(i + 1.0), 1, 1371169,
                    &iq_emlrtBCI, &d_st);
                }

                k = SD->u1.f3.P[(int32_T)(i + 1.0) - 1];
                if (k < i) {
                  SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
                  i = k;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
            }

            d_st.site = &dd_emlrtRSI;
            do {
              exitg1 = 0;
              if (((int32_T)(c_i + 1.0) < 1) || ((int32_T)(c_i + 1.0) > 1371169))
              {
                emlrtDynamicBoundsCheckR2012b((int32_T)(c_i + 1.0), 1, 1371169,
                  &iq_emlrtBCI, &d_st);
              }

              k = SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1];
              if (k < c_i) {
                SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
                c_i = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
            L[qY] = root;
          }
        }

        if ((c < 1) || (c > 2208)) {
          emlrtDynamicBoundsCheckR2012b(c, 1, 2208, &cq_emlrtBCI, (emlrtConstCTX)
            sp);
        }

        c_i = L[r + 1242 * (c - 1)];
        if (c_i != 0.0) {
          c_st.site = &xc_emlrtRSI;
          d_st.site = &ad_emlrtRSI;
          root = c_i;
          do {
            exitg1 = 0;
            if (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) > 1371169))
            {
              emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, 1371169,
                &eq_emlrtBCI, &d_st);
            }

            k = SD->u1.f3.P[(int32_T)(root + 1.0) - 1];
            if (k < root) {
              root = k;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          i = L[qY];
          if (c_i != i) {
            d_st.site = &bd_emlrtRSI;
            k = i;
            do {
              exitg1 = 0;
              if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > 1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, 1371169,
                  &eq_emlrtBCI, &d_st);
              }

              d1 = SD->u1.f3.P[(int32_T)(k + 1.0) - 1];
              if (d1 < k) {
                k = d1;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (root > k) {
              root = k;
            }

            d_st.site = &cd_emlrtRSI;
            do {
              exitg1 = 0;
              if (((int32_T)(i + 1.0) < 1) || ((int32_T)(i + 1.0) > 1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(i + 1.0), 1, 1371169,
                  &iq_emlrtBCI, &d_st);
              }

              k = SD->u1.f3.P[(int32_T)(i + 1.0) - 1];
              if (k < i) {
                SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
                i = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            SD->u1.f3.P[(int32_T)(i + 1.0) - 1] = root;
          }

          d_st.site = &dd_emlrtRSI;
          do {
            exitg1 = 0;
            if (((int32_T)(c_i + 1.0) < 1) || ((int32_T)(c_i + 1.0) > 1371169))
            {
              emlrtDynamicBoundsCheckR2012b((int32_T)(c_i + 1.0), 1, 1371169,
                &iq_emlrtBCI, &d_st);
            }

            k = SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1];
            if (k < c_i) {
              SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
              c_i = k;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          SD->u1.f3.P[(int32_T)(c_i + 1.0) - 1] = root;
          L[qY] = root;
        }
      }
    }

    if ((c + 1 < 1) || (c + 1 > 2216)) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2216, &xp_emlrtBCI, (emlrtConstCTX)
        sp);
    }
  }

  k = 1.0;
  c = 1;
  while (c <= 2208) {
    if (c < -2147483647) {
      qY = MIN_int32_T;
    } else {
      qY = c - 1;
    }

    b_i = (int64_T)muDoubleScalarRound((real_T)qY / 2.0) * 621L;
    if (b_i < -2147483648L) {
      b_i = -2147483648L;
    }

    a = (int32_T)b_i + 2;
    if (c < 0) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2216, &aq_emlrtBCI, (emlrtConstCTX)
        sp);
    }

    qY = chunksSizeAndLabels[c];
    if (((int32_T)b_i + 1 < 0) && (qY < MAX_int32_T - (int32_T)b_i)) {
      qY = MIN_int32_T;
    } else if (((int32_T)b_i + 1 > 0) && (qY > 2147483646 - (int32_T)b_i)) {
      qY = MAX_int32_T;
    } else {
      qY = ((int32_T)b_i + qY) + 1;
    }

    c_st.site = &yc_emlrtRSI;
    if (((int32_T)b_i + 2 <= qY) && (qY > 2147483646)) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }

    for (r = a; r <= qY; r++) {
      if ((r < 1) || (r > 1371169)) {
        emlrtDynamicBoundsCheckR2012b(r, 1, 1371169, &gq_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      d1 = SD->u1.f3.P[r - 1];
      if (d1 < (real_T)r - 1.0) {
        if (((int32_T)(d1 + 1.0) < 1) || ((int32_T)(d1 + 1.0) > 1371169)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(d1 + 1.0), 1, 1371169,
            &hq_emlrtBCI, (emlrtConstCTX)sp);
        }

        SD->u1.f3.P[r - 1] = SD->u1.f3.P[(int32_T)(d1 + 1.0) - 1];
      } else {
        SD->u1.f3.P[r - 1] = k;
        k++;
      }
    }

    if (c < 1) {
      emlrtDynamicBoundsCheckR2012b(c, 1, 2216, &fq_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels[c - 1];
  }

  k--;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  c_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(c_labelingWu_parallel_numThreads) \
 private(b_st,b_r,i1,i2,emlrtJBEnviron) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      b_st.prev = sp;
      b_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      b_st.site = NULL;
      emlrtSetJmpBuf(&b_st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (c_c = 0; c_c < 2208; c_c++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        for (b_r = 0; b_r < 1242; b_r++) {
          i1 = b_r + 1242 * c_c;
          i2 = (int32_T)(L[i1] + 1.0);
          if ((i2 < 1) || (i2 > 1371169)) {
            emlrtDynamicBoundsCheckR2012b(i2, 1, 1371169, &dq_emlrtBCI, &b_st);
          }

          L[i1] = SD->u1.f3.P[i2 - 1];
        }
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  return k;
}

real_T d_labelingWu_parallel(procesar_frameStackData *SD, const emlrtStack *sp,
  const boolean_T im[2742336], real_T L[2742336])
{
  jmp_buf emlrtJBEnviron;
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  int64_T b_i;
  real_T c_i;
  real_T d;
  real_T d1;
  real_T d2;
  real_T i;
  real_T k;
  real_T label;
  real_T root;
  real_T rootj;
  int32_T chunksSizeAndLabels[2216];
  int32_T a;
  int32_T b_c;
  int32_T b_r;
  int32_T c;
  int32_T c_c;
  int32_T c_r;
  int32_T chunksSizeAndLabels_tmp;
  int32_T d_c;
  int32_T d_labelingWu_parallel_numThreads;
  int32_T exitg1;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T qY;
  int32_T r;
  int32_T startC;
  int32_T stripeFirstLabel;
  int32_T thread;
  int32_T y;
  boolean_T emlrtHadParallelError = false;
  boolean_T guard1;
  c_st.prev = sp;
  c_st.tls = sp->tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  SD->u1.f2.P[0] = 0.0;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  d_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(d_labelingWu_parallel_numThreads) \
 private(rootj,b_c,startC,label,st,emlrtJBEnviron,chunksSizeAndLabels_tmp,y,i3,i4,d_c,c_r,i5,guard1,exitg1,d1,d2) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      st.prev = sp;
      st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      st.site = NULL;
      emlrtSetJmpBuf(&st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (thread = 0; thread < 8; thread++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        b_c = thread * 276 + 1;
        chunksSizeAndLabels_tmp = (thread + 1) * 276;
        chunksSizeAndLabels[b_c - 1] = chunksSizeAndLabels_tmp + 1;
        y = (int32_T)muDoubleScalarCeil(((real_T)b_c - 1.0) * 1242.0 / 2.0);
        label = (real_T)y + 1.0;
        startC = b_c;
        i3 = thread * 276;
        i4 = chunksSizeAndLabels_tmp - i3;
        for (d_c = 0; d_c < i4; d_c++) {
          b_c = (i3 + d_c) + 1;
          for (c_r = 0; c_r < 1242; c_r++) {
            if (b_c > 2208) {
              emlrtDynamicBoundsCheckR2012b(b_c, 1, 2208, &br_emlrtBCI, &st);
            }

            i5 = c_r + 1242 * (b_c - 1);
            if (im[i5]) {
              guard1 = false;
              if ((c_r > 0) && im[i5 - 1]) {
                if (b_c > startC) {
                  chunksSizeAndLabels_tmp = c_r + 1242 * (b_c - 2);
                  if (im[chunksSizeAndLabels_tmp]) {
                    L[i5] = L[chunksSizeAndLabels_tmp];
                    do {
                      exitg1 = 0;
                      d1 = L[i5];
                      if (((int32_T)(d1 + 1.0) < 1) || ((int32_T)(d1 + 1.0) >
                           1371169)) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(d1 + 1.0), 1,
                          1371169, &cr_emlrtBCI, &st);
                      }

                      rootj = SD->u1.f2.P[(int32_T)(d1 + 1.0) - 1];
                      if (rootj < d1) {
                        L[i5] = rootj;
                      } else {
                        exitg1 = 1;
                      }
                    } while (exitg1 == 0);

                    rootj = L[i5 - 1];
                    if (L[chunksSizeAndLabels_tmp] != rootj) {
                      do {
                        exitg1 = 0;
                        if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj +
                              1.0) > 1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0),
                            1, 1371169, &er_emlrtBCI, &st);
                        }

                        d2 = SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1];
                        if (d2 < rootj) {
                          rootj = d2;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      if (d1 > rootj) {
                        L[i5] = rootj;
                      }

                      do {
                        exitg1 = 0;
                        rootj = L[i5 - 1];
                        if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj +
                              1.0) > 1371169)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0),
                            1, 1371169, &fr_emlrtBCI, &st);
                        }

                        d2 = SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1];
                        if (d2 < rootj) {
                          SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1] = L[i5];
                          L[i5 - 1] = d2;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1] = L[i5];
                    }

                    do {
                      exitg1 = 0;
                      rootj = L[chunksSizeAndLabels_tmp];
                      if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj + 1.0)
                           > 1371169)) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0), 1,
                          1371169, &dr_emlrtBCI, &st);
                      }

                      d2 = SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1];
                      if (d2 < rootj) {
                        SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1] = L[i5];
                        L[chunksSizeAndLabels_tmp] = d2;
                      } else {
                        exitg1 = 1;
                      }
                    } while (exitg1 == 0);

                    SD->u1.f2.P[(int32_T)(rootj + 1.0) - 1] = L[i5];
                  } else {
                    L[i5] = L[i5 - 1];
                  }
                } else {
                  L[i5] = L[i5 - 1];
                }
              } else if (b_c > startC) {
                chunksSizeAndLabels_tmp = c_r + 1242 * (b_c - 2);
                if (im[chunksSizeAndLabels_tmp]) {
                  L[i5] = L[chunksSizeAndLabels_tmp];
                } else {
                  guard1 = true;
                }
              } else {
                guard1 = true;
              }

              if (guard1) {
                L[i5] = label;
                if (((int32_T)(label + 1.0) < 1) || ((int32_T)(label + 1.0) >
                     1371169)) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(label + 1.0), 1,
                    1371169, &sq_emlrtBCI, &st);
                }

                SD->u1.f2.P[(int32_T)(label + 1.0) - 1] = label;
                label++;
              }
            } else {
              L[i5] = 0.0;
            }
          }
        }

        rootj = label - ((real_T)y + 1.0);
        if (rootj < 2.147483648E+9) {
          chunksSizeAndLabels_tmp = (int32_T)rootj;
        } else {
          chunksSizeAndLabels_tmp = MAX_int32_T;
        }

        chunksSizeAndLabels[startC] = chunksSizeAndLabels_tmp;
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  for (c = chunksSizeAndLabels[0] - 1; c + 1 <= 2208; c = chunksSizeAndLabels[c]
       - 1) {
    for (r = 0; r < 1242; r++) {
      if ((c + 1 < 1) || (c + 1 > 2208)) {
        emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2208, &tq_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      qY = r + 1242 * c;
      i = L[qY];
      if (i != 0.0) {
        if ((c < 1) || (c > 2208)) {
          emlrtDynamicBoundsCheckR2012b(c, 1, 2208, &vq_emlrtBCI, (emlrtConstCTX)
            sp);
        }

        c_i = L[r + 1242 * (c - 1)];
        if (c_i != 0.0) {
          c_st.site = &ed_emlrtRSI;
          d_st.site = &ad_emlrtRSI;
          root = c_i;
          do {
            exitg1 = 0;
            if (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) > 1371169))
            {
              emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, 1371169,
                &eq_emlrtBCI, &d_st);
            }

            k = SD->u1.f2.P[(int32_T)(root + 1.0) - 1];
            if (k < root) {
              root = k;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          if (c_i != i) {
            d_st.site = &bd_emlrtRSI;
            k = i;
            do {
              exitg1 = 0;
              if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > 1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, 1371169,
                  &eq_emlrtBCI, &d_st);
              }

              d = SD->u1.f2.P[(int32_T)(k + 1.0) - 1];
              if (d < k) {
                k = d;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (root > k) {
              root = k;
            }

            d_st.site = &cd_emlrtRSI;
            do {
              exitg1 = 0;
              if (((int32_T)(i + 1.0) < 1) || ((int32_T)(i + 1.0) > 1371169)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(i + 1.0), 1, 1371169,
                  &iq_emlrtBCI, &d_st);
              }

              k = SD->u1.f2.P[(int32_T)(i + 1.0) - 1];
              if (k < i) {
                SD->u1.f2.P[(int32_T)(i + 1.0) - 1] = root;
                i = k;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            SD->u1.f2.P[(int32_T)(i + 1.0) - 1] = root;
          }

          d_st.site = &dd_emlrtRSI;
          do {
            exitg1 = 0;
            if (((int32_T)(c_i + 1.0) < 1) || ((int32_T)(c_i + 1.0) > 1371169))
            {
              emlrtDynamicBoundsCheckR2012b((int32_T)(c_i + 1.0), 1, 1371169,
                &iq_emlrtBCI, &d_st);
            }

            k = SD->u1.f2.P[(int32_T)(c_i + 1.0) - 1];
            if (k < c_i) {
              SD->u1.f2.P[(int32_T)(c_i + 1.0) - 1] = root;
              c_i = k;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          SD->u1.f2.P[(int32_T)(c_i + 1.0) - 1] = root;
          L[qY] = root;
        }
      }
    }

    if ((c + 1 < 1) || (c + 1 > 2216)) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2216, &uq_emlrtBCI, (emlrtConstCTX)
        sp);
    }
  }

  k = 1.0;
  c = 1;
  while (c <= 2208) {
    if (c < -2147483647) {
      qY = MIN_int32_T;
    } else {
      qY = c - 1;
    }

    b_i = qY * 1242L;
    if (b_i < -2147483648L) {
      b_i = -2147483648L;
    }

    stripeFirstLabel = (int32_T)muDoubleScalarRound((real_T)b_i / 2.0) + 1;
    a = stripeFirstLabel + 1;
    if (c < 0) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, 2216, &wq_emlrtBCI, (emlrtConstCTX)
        sp);
    }

    qY = chunksSizeAndLabels[c];
    if ((stripeFirstLabel < 0) && (qY < MIN_int32_T - stripeFirstLabel)) {
      qY = MIN_int32_T;
    } else if ((stripeFirstLabel > 0) && (qY > MAX_int32_T - stripeFirstLabel))
    {
      qY = MAX_int32_T;
    } else {
      qY += stripeFirstLabel;
    }

    c_st.site = &fd_emlrtRSI;
    if ((stripeFirstLabel + 1 <= qY) && (qY > 2147483646)) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }

    for (r = a; r <= qY; r++) {
      if ((r < 1) || (r > 1371169)) {
        emlrtDynamicBoundsCheckR2012b(r, 1, 1371169, &yq_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      d = SD->u1.f2.P[r - 1];
      if (d < (real_T)r - 1.0) {
        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) > 1371169)) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1, 1371169,
            &ar_emlrtBCI, (emlrtConstCTX)sp);
        }

        SD->u1.f2.P[r - 1] = SD->u1.f2.P[(int32_T)(d + 1.0) - 1];
      } else {
        SD->u1.f2.P[r - 1] = k;
        k++;
      }
    }

    if (c < 1) {
      emlrtDynamicBoundsCheckR2012b(c, 1, 2216, &xq_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels[c - 1];
  }

  k--;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  d_labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls,
    omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(d_labelingWu_parallel_numThreads) \
 private(b_st,b_r,i1,i2,emlrtJBEnviron) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      b_st.prev = sp;
      b_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      b_st.site = NULL;
      emlrtSetJmpBuf(&b_st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (c_c = 0; c_c < 2208; c_c++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        for (b_r = 0; b_r < 1242; b_r++) {
          i1 = b_r + 1242 * c_c;
          i2 = (int32_T)(L[i1] + 1.0);
          if ((i2 < 1) || (i2 > 1371169)) {
            emlrtDynamicBoundsCheckR2012b(i2, 1, 1371169, &dq_emlrtBCI, &b_st);
          }

          L[i1] = SD->u1.f2.P[i2 - 1];
        }
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  return k;
}

real_T labelingWu_parallel(const emlrtStack *sp, const emxArray_boolean_T *im,
  real_T M, real_T N, emxArray_real_T *L)
{
  jmp_buf emlrtJBEnviron;
  jmp_buf * volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack st;
  emxArray_int32_T *chunksSizeAndLabels;
  emxArray_real_T *P;
  real_T b_i;
  real_T b_j;
  real_T b_rootj;
  real_T c_c;
  real_T d;
  real_T firstLabel;
  real_T j;
  real_T k;
  real_T label;
  real_T root;
  real_T rootj;
  real_T startC;
  real_T *L_data;
  real_T *P_data;
  int32_T b_c;
  int32_T b_qY;
  int32_T b_r;
  int32_T c;
  int32_T c_r;
  int32_T d_c;
  int32_T exitg1;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T labelingWu_parallel_numThreads;
  int32_T nParallelStripes;
  int32_T qY;
  int32_T r;
  int32_T thread;
  int32_T ub_loop;
  int32_T *chunksSizeAndLabels_data;
  const boolean_T *im_data;
  boolean_T b;
  boolean_T b1;
  boolean_T emlrtHadParallelError = false;
  boolean_T guard1;
  boolean_T guard2;
  boolean_T guard3;
  boolean_T guard4;
  boolean_T guard5;
  boolean_T guard6;
  c_st.prev = sp;
  c_st.tls = sp->tls;
  d_st.prev = &c_st;
  d_st.tls = c_st.tls;
  im_data = im->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  qY = (int32_T)M;
  b_qY = L->size[0] * L->size[1];
  L->size[0] = (int32_T)M;
  ub_loop = (int32_T)N;
  L->size[1] = (int32_T)N;
  emxEnsureCapacity_real_T(sp, L, b_qY, &dg_emlrtRTEI);
  L_data = L->data;
  if (N + 8.0 != (int32_T)(N + 8.0)) {
    emlrtIntegerCheckR2012b(N + 8.0, &f_emlrtDCI, (emlrtConstCTX)sp);
  }

  emxInit_int32_T(sp, &chunksSizeAndLabels, 1, &gg_emlrtRTEI);
  i = (int32_T)N + 8;
  b_qY = chunksSizeAndLabels->size[0];
  chunksSizeAndLabels->size[0] = (int32_T)N + 8;
  emxEnsureCapacity_int32_T(sp, chunksSizeAndLabels, b_qY, &eg_emlrtRTEI);
  chunksSizeAndLabels_data = chunksSizeAndLabels->data;
  nParallelStripes = (int32_T)muDoubleScalarMax(1.0, muDoubleScalarMin
    (muDoubleScalarFloor(N / 4.0), 8.0));
  k = muDoubleScalarCeil(N / (real_T)nParallelStripes);
  emxInit_real_T(sp, &P, 1, &hg_emlrtRTEI, true);
  rootj = muDoubleScalarCeil(M * N / 2.0) + 1.0;
  if (rootj != (int32_T)rootj) {
    emlrtIntegerCheckR2012b(rootj, &g_emlrtDCI, (emlrtConstCTX)sp);
  }

  b_qY = P->size[0];
  P->size[0] = (int32_T)rootj;
  emxEnsureCapacity_real_T(sp, P, b_qY, &fg_emlrtRTEI);
  P_data = P->data;
  P_data[0] = 0.0;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel
    (), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(labelingWu_parallel_numThreads) \
 private(j,b_rootj,c_c,startC,firstLabel,label,st,emlrtJBEnviron,d,i3,i4,d_c,i5,c_r,guard1,guard2,guard3,guard4,guard5,guard6,exitg1,b1) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      st.prev = sp;
      st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      st.site = NULL;
      emlrtSetJmpBuf(&st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (thread = 0; thread < nParallelStripes; thread++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        c_c = (real_T)thread * k + 1.0;
        if (((int32_T)c_c < 1) || ((int32_T)c_c > chunksSizeAndLabels->size[0]))
        {
          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
            chunksSizeAndLabels->size[0], &hd_emlrtBCI, &st);
        }

        j = ((real_T)thread + 1.0) * k;
        d = muDoubleScalarMin(j + 1.0, N + 1.0);
        if (d < 2.147483648E+9) {
          i3 = (int32_T)d;
        } else {
          i3 = MAX_int32_T;
        }

        chunksSizeAndLabels_data[(int32_T)c_c - 1] = i3;
        label = muDoubleScalarFloor(c_c / 2.0) * muDoubleScalarFloor((M + 1.0) /
          2.0) + 1.0;
        firstLabel = label;
        startC = c_c;
        d = muDoubleScalarMin(j, N);
        i4 = (int32_T)(d + (1.0 - c_c));
        emlrtForLoopVectorCheckR2021a(c_c, 1.0, d, mxDOUBLE_CLASS, i4,
          &i_emlrtRTEI, &st);
        for (d_c = 0; d_c < i4; d_c++) {
          c_c = startC + (real_T)d_c;
          i5 = (int32_T)M;
          for (c_r = 0; c_r < i5; c_r++) {
            if ((int32_T)((uint32_T)c_r + 1U) > im->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                im->size[0], &td_emlrtBCI, &st);
            }

            if (((int32_T)c_c < 1) || ((int32_T)c_c > im->size[1])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, im->size[1],
                &ud_emlrtBCI, &st);
            }

            if (im_data[c_r + im->size[0] * ((int32_T)c_c - 1)]) {
              guard1 = false;
              guard2 = false;
              guard3 = false;
              guard4 = false;
              guard5 = false;
              guard6 = false;
              if (c_c > startC) {
                if ((int32_T)((uint32_T)c_r + 1U) > im->size[0]) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                    im->size[0], &ae_emlrtBCI, &st);
                }

                if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->size[1]))
                {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, im->size[1],
                    &be_emlrtBCI, &st);
                }

                if (im_data[c_r + im->size[0] * ((int32_T)c_c - 2)]) {
                  if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                      1, L->size[0], &ce_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size[1]))
                  {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, L->size[1],
                      &de_emlrtBCI, &st);
                  }

                  if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                      1, L->size[0], &ee_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                      &fe_emlrtBCI, &st);
                  }

                  L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[c_r +
                    L->size[0] * ((int32_T)c_c - 2)];
                } else {
                  guard6 = true;
                }
              } else {
                guard6 = true;
              }

              if (guard6) {
                if (((real_T)c_r + 1.0 < M) && (c_c > startC)) {
                  if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                       ((uint32_T)c_r + 2U) > im->size[0])) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 2U),
                      1, im->size[0], &ie_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->size[1]))
                  {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, im->size
                      [1], &je_emlrtBCI, &st);
                  }

                  if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 2)) + 1]) {
                    if ((c_c > startC) && (c_r > 0)) {
                      if (c_r > im->size[0]) {
                        emlrtDynamicBoundsCheckR2012b(c_r, 1, im->size[0],
                          &me_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->
                           size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          im->size[1], &ne_emlrtBCI, &st);
                      }

                      if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 2)) - 1])
                      {
                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &se_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &te_emlrtBCI, &st);
                        }

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &ue_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &ve_emlrtBCI, &st);
                        }

                        L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data
                          [(c_r + L->size[0] * ((int32_T)c_c - 2)) - 1];
                        do {
                          exitg1 = 0;
                          i3 = P->size[0];
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &qf_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &rf_emlrtBCI, &st);
                          }

                          d = L_data[c_r + L->size[0] * ((int32_T)c_c - 1)];
                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              P->size[0], &pf_emlrtBCI, &st);
                          }

                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &sf_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &tf_emlrtBCI, &st);
                          }

                          if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                            if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 1U), 1, L->size[0], &bg_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &cg_emlrtBCI, &st);
                            }

                            if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                                 P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                1, P->size[0], &ag_emlrtBCI, &st);
                            }

                            if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 1U), 1, L->size[0], &dg_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &eg_emlrtBCI, &st);
                            }

                            L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] =
                              P_data[(int32_T)(d + 1.0) - 1];
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &vf_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &wf_emlrtBCI, &st);
                        }

                        if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                             ((uint32_T)c_r + 2U) > L->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 2U), 1, L->size[0], &xf_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &yf_emlrtBCI, &st);
                        }

                        b_rootj = L_data[(c_r + L->size[0] * ((int32_T)c_c - 2))
                          + 1];
                        if (L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) - 1]
                            != b_rootj) {
                          if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                               ((uint32_T)c_r + 2U) > L->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 2U), 1, L->size[0], &kg_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &lg_emlrtBCI, &st);
                          }

                          do {
                            exitg1 = 0;
                            if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)
                                 (b_rootj + 1.0) > i3)) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj +
                                1.0), 1, i3, &dh_emlrtBCI, &st);
                            }

                            j = P_data[(int32_T)(b_rootj + 1.0) - 1];
                            if (j < b_rootj) {
                              b_rootj = j;
                            } else {
                              exitg1 = 1;
                            }
                          } while (exitg1 == 0);

                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &mh_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &nh_emlrtBCI, &st);
                          }

                          if (d > b_rootj) {
                            if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 1U), 1, L->size[0], &ai_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &bi_emlrtBCI, &st);
                            }

                            L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] =
                              b_rootj;
                          }

                          do {
                            exitg1 = 0;
                            b1 = (((int32_T)((uint32_T)c_r + 2U) < 1) ||
                                  ((int32_T)((uint32_T)c_r + 2U) > L->size[0]));
                            if (b1) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 2U), 1, L->size[0], &wi_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                 L->size[1])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                                L->size[1], &xi_emlrtBCI, &st);
                            }

                            d = L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) +
                              1];
                            if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                                 P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                1, P->size[0], &vi_emlrtBCI, &st);
                            }

                            if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                                 ((uint32_T)c_r + 2U) > L->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 2U), 1, L->size[0], &yi_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                 L->size[1])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                                L->size[1], &aj_emlrtBCI, &st);
                            }

                            if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                              if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                   L->size[1])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1,
                                  1, L->size[1], &ij_emlrtBCI, &st);
                              }

                              if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0)
                                   > P->size[0])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                  1, P->size[0], &hj_emlrtBCI, &st);
                              }

                              j = P_data[(int32_T)(d + 1.0) - 1];
                              if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)
                                  ((uint32_T)c_r + 1U), 1, L->size[0],
                                  &oj_emlrtBCI, &st);
                              }

                              if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size
                                   [1])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                  L->size[1], &pj_emlrtBCI, &st);
                              }

                              if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                   L->size[1])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1,
                                  1, L->size[1], &rj_emlrtBCI, &st);
                              }

                              if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0)
                                   > P->size[0])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                  1, P->size[0], &qj_emlrtBCI, &st);
                              }

                              P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r +
                                L->size[0] * ((int32_T)c_c - 1)];
                              if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                   L->size[1])) {
                                emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1,
                                  1, L->size[1], &yj_emlrtBCI, &st);
                              }

                              L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) + 1]
                                = j;
                            } else {
                              exitg1 = 1;
                            }
                          } while (exitg1 == 0);

                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &dj_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &ej_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &gj_emlrtBCI, &st);
                          }

                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              P->size[0], &fj_emlrtBCI, &st);
                          }

                          P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size
                            [0] * ((int32_T)c_c - 1)];
                        }

                        do {
                          exitg1 = 0;
                          if (c_r > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                              &yg_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &ah_emlrtBCI, &st);
                          }

                          d = L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) - 1];
                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              P->size[0], &xg_emlrtBCI, &st);
                          }

                          if (c_r > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                              &bh_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &ch_emlrtBCI, &st);
                          }

                          if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &kh_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                 L->size[1])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                                L->size[1], &lh_emlrtBCI, &st);
                            }

                            if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                                 P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                1, P->size[0], &jh_emlrtBCI, &st);
                            }

                            j = P_data[(int32_T)(d + 1.0) - 1];
                            if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                                c_r + 1U), 1, L->size[0], &uh_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                            {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                                L->size[1], &vh_emlrtBCI, &st);
                            }

                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &xh_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                 L->size[1])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                                L->size[1], &yh_emlrtBCI, &st);
                            }

                            if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                                 P->size[0])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0),
                                1, P->size[0], &wh_emlrtBCI, &st);
                            }

                            P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r +
                              L->size[0] * ((int32_T)c_c - 1)];
                            if (c_r > L->size[0]) {
                              emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                                &mi_emlrtBCI, &st);
                            }

                            if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                                 L->size[1])) {
                              emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                                L->size[1], &ni_emlrtBCI, &st);
                            }

                            L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) - 1] =
                              j;
                          } else {
                            exitg1 = 1;
                          }
                        } while (exitg1 == 0);

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &eh_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &fh_emlrtBCI, &st);
                        }

                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &hh_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &ih_emlrtBCI, &st);
                        }

                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            P->size[0], &gh_emlrtBCI, &st);
                        }

                        P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size[0]
                          * ((int32_T)c_c - 1)];
                      } else {
                        guard4 = true;
                      }
                    } else {
                      guard4 = true;
                    }
                  } else {
                    guard5 = true;
                  }
                } else {
                  guard5 = true;
                }
              }

              if (guard5) {
                if ((c_c > startC) && (c_r > 0)) {
                  if (c_r > im->size[0]) {
                    emlrtDynamicBoundsCheckR2012b(c_r, 1, im->size[0],
                      &ke_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > im->size[1]))
                  {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, im->size
                      [1], &le_emlrtBCI, &st);
                  }

                  if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 2)) - 1]) {
                    if (c_r > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                        &oe_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size[1]))
                    {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, L->
                        size[1], &pe_emlrtBCI, &st);
                    }

                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &qe_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &re_emlrtBCI, &st);
                    }

                    L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[(c_r
                      + L->size[0] * ((int32_T)c_c - 2)) - 1];
                  } else {
                    guard3 = true;
                  }
                } else {
                  guard3 = true;
                }
              }

              if (guard4) {
                if (c_r > 0) {
                  if (c_r > im->size[0]) {
                    emlrtDynamicBoundsCheckR2012b(c_r, 1, im->size[0],
                      &ye_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c < 1) || ((int32_T)c_c > im->size[1])) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, im->size[1],
                      &af_emlrtBCI, &st);
                  }

                  if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 1)) - 1]) {
                    if (c_r > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                        &lf_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &mf_emlrtBCI, &st);
                    }

                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &nf_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &of_emlrtBCI, &st);
                    }

                    L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[(c_r
                      + L->size[0] * ((int32_T)c_c - 1)) - 1];
                    do {
                      exitg1 = 0;
                      i3 = P->size[0];
                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &gg_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &hg_emlrtBCI, &st);
                      }

                      d = L_data[c_r + L->size[0] * ((int32_T)c_c - 1)];
                      if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                           P->size[0])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                          P->size[0], &fg_emlrtBCI, &st);
                      }

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &ig_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &jg_emlrtBCI, &st);
                      }

                      if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &rg_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &sg_emlrtBCI, &st);
                        }

                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            P->size[0], &qg_emlrtBCI, &st);
                        }

                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &tg_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &ug_emlrtBCI, &st);
                        }

                        L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = P_data
                          [(int32_T)(d + 1.0) - 1];
                      } else {
                        exitg1 = 1;
                      }
                    } while (exitg1 == 0);

                    if (c_r > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                        &mg_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &ng_emlrtBCI, &st);
                    }

                    if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                         ((uint32_T)c_r + 2U) > L->size[0])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 2U),
                        1, L->size[0], &og_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size[1]))
                    {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, L->
                        size[1], &pg_emlrtBCI, &st);
                    }

                    b_rootj = L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) + 1];
                    if (L_data[(c_r + L->size[0] * ((int32_T)c_c - 1)) - 1] !=
                        b_rootj) {
                      if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                           ((uint32_T)c_r + 2U) > L->size[0])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          2U), 1, L->size[0], &vg_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size
                           [1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          L->size[1], &wg_emlrtBCI, &st);
                      }

                      do {
                        exitg1 = 0;
                        if (((int32_T)(b_rootj + 1.0) < 1) || ((int32_T)(b_rootj
                              + 1.0) > i3)) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(b_rootj + 1.0),
                            1, i3, &th_emlrtBCI, &st);
                        }

                        j = P_data[(int32_T)(b_rootj + 1.0) - 1];
                        if (j < b_rootj) {
                          b_rootj = j;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &ki_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &li_emlrtBCI, &st);
                      }

                      if (d > b_rootj) {
                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &ti_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &ui_emlrtBCI, &st);
                        }

                        L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = b_rootj;
                      }

                      do {
                        exitg1 = 0;
                        b1 = (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                               ((uint32_T)c_r + 2U) > L->size[0]));
                        if (b1) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 2U), 1, L->size[0], &kj_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &lj_emlrtBCI, &st);
                        }

                        d = L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) + 1];
                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            P->size[0], &jj_emlrtBCI, &st);
                        }

                        if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)
                             ((uint32_T)c_r + 2U) > L->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 2U), 1, L->size[0], &mj_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                             L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                            L->size[1], &nj_emlrtBCI, &st);
                        }

                        if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &xj_emlrtBCI, &st);
                          }

                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              P->size[0], &wj_emlrtBCI, &st);
                          }

                          j = P_data[(int32_T)(d + 1.0) - 1];
                          if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)
                              c_r + 1U), 1, L->size[0], &ak_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1]))
                          {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1,
                              L->size[1], &bk_emlrtBCI, &st);
                          }

                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &dk_emlrtBCI, &st);
                          }

                          if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                               P->size[0])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                              P->size[0], &ck_emlrtBCI, &st);
                          }

                          P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size
                            [0] * ((int32_T)c_c - 1)];
                          if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 >
                               L->size[1])) {
                            emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                              L->size[1], &ek_emlrtBCI, &st);
                          }

                          L_data[(c_r + L->size[0] * ((int32_T)c_c - 2)) + 1] =
                            j;
                        } else {
                          exitg1 = 1;
                        }
                      } while (exitg1 == 0);

                      if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r +
                          1U), 1, L->size[0], &sj_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &tj_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size
                           [1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1,
                          L->size[1], &vj_emlrtBCI, &st);
                      }

                      if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                           P->size[0])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                          P->size[0], &uj_emlrtBCI, &st);
                      }

                      P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size[0] *
                        ((int32_T)c_c - 1)];
                    }

                    do {
                      exitg1 = 0;
                      if (c_r > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                          &ph_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &qh_emlrtBCI, &st);
                      }

                      d = L_data[(c_r + L->size[0] * ((int32_T)c_c - 1)) - 1];
                      if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                           P->size[0])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                          P->size[0], &oh_emlrtBCI, &st);
                      }

                      if (c_r > L->size[0]) {
                        emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                          &rh_emlrtBCI, &st);
                      }

                      if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                        emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                          &sh_emlrtBCI, &st);
                      }

                      if (P_data[(int32_T)(d + 1.0) - 1] < d) {
                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &ii_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &ji_emlrtBCI, &st);
                        }

                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            P->size[0], &hi_emlrtBCI, &st);
                        }

                        j = P_data[(int32_T)(d + 1.0) - 1];
                        if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r
                            + 1U), 1, L->size[0], &oi_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &pi_emlrtBCI, &st);
                        }

                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &ri_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &si_emlrtBCI, &st);
                        }

                        if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                             P->size[0])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                            P->size[0], &qi_emlrtBCI, &st);
                        }

                        P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size[0]
                          * ((int32_T)c_c - 1)];
                        if (c_r > L->size[0]) {
                          emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                            &bj_emlrtBCI, &st);
                        }

                        if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                          emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->
                            size[1], &cj_emlrtBCI, &st);
                        }

                        L_data[(c_r + L->size[0] * ((int32_T)c_c - 1)) - 1] = j;
                      } else {
                        exitg1 = 1;
                      }
                    } while (exitg1 == 0);

                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &ci_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &di_emlrtBCI, &st);
                    }

                    if (c_r > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                        &fi_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &gi_emlrtBCI, &st);
                    }

                    if (((int32_T)(d + 1.0) < 1) || ((int32_T)(d + 1.0) >
                         P->size[0])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)(d + 1.0), 1,
                        P->size[0], &ei_emlrtBCI, &st);
                    }

                    P_data[(int32_T)(d + 1.0) - 1] = L_data[c_r + L->size[0] *
                      ((int32_T)c_c - 1)];
                  } else {
                    guard2 = true;
                  }
                } else {
                  guard2 = true;
                }
              }

              if (guard3) {
                if (c_r > 0) {
                  if (c_r > im->size[0]) {
                    emlrtDynamicBoundsCheckR2012b(c_r, 1, im->size[0],
                      &we_emlrtBCI, &st);
                  }

                  if (((int32_T)c_c < 1) || ((int32_T)c_c > im->size[1])) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, im->size[1],
                      &xe_emlrtBCI, &st);
                  }

                  if (im_data[(c_r + im->size[0] * ((int32_T)c_c - 1)) - 1]) {
                    if (c_r > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b(c_r, 1, L->size[0],
                        &df_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &ef_emlrtBCI, &st);
                    }

                    if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U),
                        1, L->size[0], &ff_emlrtBCI, &st);
                    }

                    if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                      emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                        &gf_emlrtBCI, &st);
                    }

                    L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[(c_r
                      + L->size[0] * ((int32_T)c_c - 1)) - 1];
                  } else {
                    guard1 = true;
                  }
                } else {
                  guard1 = true;
                }
              }

              if (guard2) {
                if (((int32_T)((uint32_T)c_r + 2U) < 1) || ((int32_T)((uint32_T)
                      c_r + 2U) > L->size[0])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 2U), 1,
                    L->size[0], &hf_emlrtBCI, &st);
                }

                if (((int32_T)c_c - 1 < 1) || ((int32_T)c_c - 1 > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c - 1, 1, L->size[1],
                    &if_emlrtBCI, &st);
                }

                if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                    L->size[0], &jf_emlrtBCI, &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                    &kf_emlrtBCI, &st);
                }

                L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = L_data[(c_r +
                  L->size[0] * ((int32_T)c_c - 2)) + 1];
              }

              if (guard1) {
                if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                    L->size[0], &bf_emlrtBCI, &st);
                }

                if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                    &cf_emlrtBCI, &st);
                }

                L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = label;
                if (((int32_T)(label + 1.0) < 1) || ((int32_T)(label + 1.0) >
                     P->size[0])) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(label + 1.0), 1,
                    P->size[0], &uf_emlrtBCI, &st);
                }

                P_data[(int32_T)(label + 1.0) - 1] = label;
                label++;
              }
            } else {
              if ((int32_T)((uint32_T)c_r + 1U) > L->size[0]) {
                emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)c_r + 1U), 1,
                  L->size[0], &vd_emlrtBCI, &st);
              }

              if (((int32_T)c_c < 1) || ((int32_T)c_c > L->size[1])) {
                emlrtDynamicBoundsCheckR2012b((int32_T)c_c, 1, L->size[1],
                  &wd_emlrtBCI, &st);
              }

              L_data[c_r + L->size[0] * ((int32_T)c_c - 1)] = 0.0;
            }
          }
        }

        if (((int32_T)(startC + 1.0) < 1) || ((int32_T)(startC + 1.0) >
             chunksSizeAndLabels->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)(startC + 1.0), 1,
            chunksSizeAndLabels->size[0], &qd_emlrtBCI, &st);
        }

        d = label - firstLabel;
        if (d < 2.147483648E+9) {
          if (d >= -2.147483648E+9) {
            i3 = (int32_T)d;
          } else {
            i3 = MIN_int32_T;
          }
        } else {
          i3 = MAX_int32_T;
        }

        chunksSizeAndLabels_data[(int32_T)(startC + 1.0) - 1] = i3;
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  c = chunksSizeAndLabels_data[0];
  while (c <= N) {
    for (r = 0; r < qY; r++) {
      if (r + 1 > L->size[0]) {
        emlrtDynamicBoundsCheckR2012b(r + 1, 1, L->size[0], &gc_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      if ((c < 1) || (c > L->size[1])) {
        emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &hc_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      if (L_data[r + L->size[0] * (c - 1)] != 0.0) {
        if (r > 0) {
          if (r > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b(r, 1, L->size[0], &kc_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          if ((c - 1 < 1) || (c - 1 > L->size[1])) {
            emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &lc_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          if (L_data[(r + L->size[0] * (c - 2)) - 1] != 0.0) {
            c_st.site = &vc_emlrtRSI;
            if (r > L->size[0]) {
              emlrtDynamicBoundsCheckR2012b(r, 1, L->size[0], &oc_emlrtBCI,
                &c_st);
            }

            if ((c - 1 < 1) || (c - 1 > L->size[1])) {
              emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &pc_emlrtBCI,
                &c_st);
            }

            b_i = L_data[(r + L->size[0] * (c - 2)) - 1];
            if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
                L->size[0], &qc_emlrtBCI, &c_st);
            }

            if (c > L->size[1]) {
              emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &rc_emlrtBCI,
                &c_st);
            }

            b_j = L_data[r + L->size[0] * (c - 1)];
            d_st.site = &ad_emlrtRSI;
            root = b_i;
            do {
              exitg1 = 0;
              b_qY = P->size[0];
              b = (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) >
                    P->size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, P->size
                  [0], &kd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(root + 1.0) - 1];
              if (rootj < root) {
                root = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (b_i != b_j) {
              d_st.site = &bd_emlrtRSI;
              rootj = b_j;
              do {
                exitg1 = 0;
                if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj + 1.0) >
                     b_qY)) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0), 1, b_qY,
                    &kd_emlrtBCI, &d_st);
                }

                k = P_data[(int32_T)(rootj + 1.0) - 1];
                if (k < rootj) {
                  rootj = k;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              if (root > rootj) {
                root = rootj;
              }

              d_st.site = &cd_emlrtRSI;
              do {
                exitg1 = 0;
                b = (((int32_T)(b_j + 1.0) < 1) || ((int32_T)(b_j + 1.0) >
                      P->size[0]));
                if (b) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(b_j + 1.0), 1, P->
                    size[0], &pd_emlrtBCI, &d_st);
                }

                rootj = P_data[(int32_T)(b_j + 1.0) - 1];
                if (rootj < b_j) {
                  P_data[(int32_T)(b_j + 1.0) - 1] = root;
                  b_j = rootj;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              P_data[(int32_T)(b_j + 1.0) - 1] = root;
            }

            d_st.site = &dd_emlrtRSI;
            do {
              exitg1 = 0;
              b = (((int32_T)(b_i + 1.0) < 1) || ((int32_T)(b_i + 1.0) > P->
                    size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(b_i + 1.0), 1, P->size[0],
                  &pd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(b_i + 1.0) - 1];
              if (rootj < b_i) {
                P_data[(int32_T)(b_i + 1.0) - 1] = root;
                b_i = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            P_data[(int32_T)(b_i + 1.0) - 1] = root;
            if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
                L->size[0], &rd_emlrtBCI, (emlrtConstCTX)sp);
            }

            if (c > L->size[1]) {
              emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &sd_emlrtBCI,
                (emlrtConstCTX)sp);
            }

            L_data[r + L->size[0] * (c - 1)] = root;
          }
        }

        if ((real_T)r + 1.0 < M) {
          b = (((int32_T)((uint32_T)r + 2U) < 1) || ((int32_T)((uint32_T)r + 2U)
                > L->size[0]));
          if (b) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 2U), 1,
              L->size[0], &mc_emlrtBCI, (emlrtConstCTX)sp);
          }

          if ((c - 1 < 1) || (c - 1 > L->size[1])) {
            emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &nc_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          if (L_data[(r + L->size[0] * (c - 2)) + 1] != 0.0) {
            c_st.site = &wc_emlrtRSI;
            if ((c - 1 < 1) || (c - 1 > L->size[1])) {
              emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &uc_emlrtBCI,
                &c_st);
            }

            b_i = L_data[(r + L->size[0] * (c - 2)) + 1];
            if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
                L->size[0], &vc_emlrtBCI, &c_st);
            }

            if (c > L->size[1]) {
              emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &wc_emlrtBCI,
                &c_st);
            }

            b_j = L_data[r + L->size[0] * (c - 1)];
            d_st.site = &ad_emlrtRSI;
            root = b_i;
            do {
              exitg1 = 0;
              b_qY = P->size[0];
              b = (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) >
                    P->size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, P->size
                  [0], &kd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(root + 1.0) - 1];
              if (rootj < root) {
                root = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (b_i != b_j) {
              d_st.site = &bd_emlrtRSI;
              k = b_j;
              do {
                exitg1 = 0;
                if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > b_qY)) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, b_qY,
                    &kd_emlrtBCI, &d_st);
                }

                rootj = P_data[(int32_T)(k + 1.0) - 1];
                if (rootj < k) {
                  k = rootj;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              if (root > k) {
                root = k;
              }

              d_st.site = &cd_emlrtRSI;
              do {
                exitg1 = 0;
                b = (((int32_T)(b_j + 1.0) < 1) || ((int32_T)(b_j + 1.0) >
                      P->size[0]));
                if (b) {
                  emlrtDynamicBoundsCheckR2012b((int32_T)(b_j + 1.0), 1, P->
                    size[0], &pd_emlrtBCI, &d_st);
                }

                rootj = P_data[(int32_T)(b_j + 1.0) - 1];
                if (rootj < b_j) {
                  P_data[(int32_T)(b_j + 1.0) - 1] = root;
                  b_j = rootj;
                } else {
                  exitg1 = 1;
                }
              } while (exitg1 == 0);

              P_data[(int32_T)(b_j + 1.0) - 1] = root;
            }

            d_st.site = &dd_emlrtRSI;
            do {
              exitg1 = 0;
              b = (((int32_T)(b_i + 1.0) < 1) || ((int32_T)(b_i + 1.0) > P->
                    size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(b_i + 1.0), 1, P->size[0],
                  &pd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(b_i + 1.0) - 1];
              if (rootj < b_i) {
                P_data[(int32_T)(b_i + 1.0) - 1] = root;
                b_i = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            P_data[(int32_T)(b_i + 1.0) - 1] = root;
            if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
              emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
                L->size[0], &xd_emlrtBCI, (emlrtConstCTX)sp);
            }

            if (c > L->size[1]) {
              emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &yd_emlrtBCI,
                (emlrtConstCTX)sp);
            }

            L_data[r + L->size[0] * (c - 1)] = root;
          }
        }

        if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1, L->size
            [0], &sc_emlrtBCI, (emlrtConstCTX)sp);
        }

        if ((c - 1 < 1) || (c - 1 > L->size[1])) {
          emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &tc_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        if (L_data[r + L->size[0] * (c - 2)] != 0.0) {
          c_st.site = &xc_emlrtRSI;
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &dd_emlrtBCI, &c_st);
          }

          if ((c - 1 < 1) || (c - 1 > L->size[1])) {
            emlrtDynamicBoundsCheckR2012b(c - 1, 1, L->size[1], &ed_emlrtBCI,
              &c_st);
          }

          b_i = L_data[r + L->size[0] * (c - 2)];
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &fd_emlrtBCI, &c_st);
          }

          if (c > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &gd_emlrtBCI, &c_st);
          }

          b_j = L_data[r + L->size[0] * (c - 1)];
          d_st.site = &ad_emlrtRSI;
          root = b_i;
          do {
            exitg1 = 0;
            b_qY = P->size[0];
            b = (((int32_T)(root + 1.0) < 1) || ((int32_T)(root + 1.0) > P->
                  size[0]));
            if (b) {
              emlrtDynamicBoundsCheckR2012b((int32_T)(root + 1.0), 1, P->size[0],
                &kd_emlrtBCI, &d_st);
            }

            rootj = P_data[(int32_T)(root + 1.0) - 1];
            if (rootj < root) {
              root = rootj;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          if (b_i != b_j) {
            d_st.site = &bd_emlrtRSI;
            k = b_j;
            do {
              exitg1 = 0;
              if (((int32_T)(k + 1.0) < 1) || ((int32_T)(k + 1.0) > b_qY)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(k + 1.0), 1, b_qY,
                  &kd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(k + 1.0) - 1];
              if (rootj < k) {
                k = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            if (root > k) {
              root = k;
            }

            d_st.site = &cd_emlrtRSI;
            do {
              exitg1 = 0;
              b = (((int32_T)(b_j + 1.0) < 1) || ((int32_T)(b_j + 1.0) > P->
                    size[0]));
              if (b) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(b_j + 1.0), 1, P->size[0],
                  &pd_emlrtBCI, &d_st);
              }

              rootj = P_data[(int32_T)(b_j + 1.0) - 1];
              if (rootj < b_j) {
                P_data[(int32_T)(b_j + 1.0) - 1] = root;
                b_j = rootj;
              } else {
                exitg1 = 1;
              }
            } while (exitg1 == 0);

            P_data[(int32_T)(b_j + 1.0) - 1] = root;
          }

          d_st.site = &dd_emlrtRSI;
          do {
            exitg1 = 0;
            b = (((int32_T)(b_i + 1.0) < 1) || ((int32_T)(b_i + 1.0) > P->size[0]));
            if (b) {
              emlrtDynamicBoundsCheckR2012b((int32_T)(b_i + 1.0), 1, P->size[0],
                &pd_emlrtBCI, &d_st);
            }

            rootj = P_data[(int32_T)(b_i + 1.0) - 1];
            if (rootj < b_i) {
              P_data[(int32_T)(b_i + 1.0) - 1] = root;
              b_i = rootj;
            } else {
              exitg1 = 1;
            }
          } while (exitg1 == 0);

          P_data[(int32_T)(b_i + 1.0) - 1] = root;
          if ((int32_T)((uint32_T)r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)r + 1U), 1,
              L->size[0], &ge_emlrtBCI, (emlrtConstCTX)sp);
          }

          if (c > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b(c, 1, L->size[1], &he_emlrtBCI,
              (emlrtConstCTX)sp);
          }

          L_data[r + L->size[0] * (c - 1)] = root;
        }
      }
    }

    if ((c < 1) || (c > i)) {
      emlrtDynamicBoundsCheckR2012b(c, 1, i, &ic_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels_data[c - 1];
  }

  k = 1.0;
  c = 1;
  while (c <= N) {
    if (c < -2147483647) {
      b_qY = MIN_int32_T;
    } else {
      b_qY = c - 1;
    }

    rootj = muDoubleScalarRound((real_T)b_qY / 2.0) * muDoubleScalarFloor((M +
      1.0) / 2.0);
    if (rootj < 2.147483648E+9) {
      if (rootj >= -2.147483648E+9) {
        b_qY = (int32_T)rootj;
      } else {
        b_qY = MIN_int32_T;
      }
    } else {
      b_qY = MAX_int32_T;
    }

    if (b_qY > 2147483646) {
      b_qY = MAX_int32_T;
    } else {
      b_qY++;
    }

    if (b_qY > 2147483646) {
      qY = MAX_int32_T;
    } else {
      qY = b_qY + 1;
    }

    if ((c + 1 < 1) || (c + 1 > i)) {
      emlrtDynamicBoundsCheckR2012b(c + 1, 1, i, &jc_emlrtBCI, (emlrtConstCTX)sp);
    }

    nParallelStripes = chunksSizeAndLabels_data[c];
    if ((b_qY < 0) && (nParallelStripes < MIN_int32_T - b_qY)) {
      b_qY = MIN_int32_T;
    } else if ((b_qY > 0) && (nParallelStripes > MAX_int32_T - b_qY)) {
      b_qY = MAX_int32_T;
    } else {
      b_qY += nParallelStripes;
    }

    c_st.site = &yc_emlrtRSI;
    if ((qY <= b_qY) && (b_qY > 2147483646)) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }

    for (r = qY; r <= b_qY; r++) {
      if ((r < 1) || (r > P->size[0])) {
        emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &jd_emlrtBCI,
          (emlrtConstCTX)sp);
      }

      rootj = P_data[r - 1];
      if (rootj < (real_T)r - 1.0) {
        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &nd_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        if (((int32_T)(rootj + 1.0) < 1) || ((int32_T)(rootj + 1.0) > P->size[0]))
        {
          emlrtDynamicBoundsCheckR2012b((int32_T)(rootj + 1.0), 1, P->size[0],
            &md_emlrtBCI, (emlrtConstCTX)sp);
        }

        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &od_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        P_data[r - 1] = P_data[(int32_T)(rootj + 1.0) - 1];
      } else {
        if (r > P->size[0]) {
          emlrtDynamicBoundsCheckR2012b(r, 1, P->size[0], &ld_emlrtBCI,
            (emlrtConstCTX)sp);
        }

        P_data[r - 1] = k;
        k++;
      }
    }

    if ((c < 1) || (c > i)) {
      emlrtDynamicBoundsCheckR2012b(c, 1, i, &id_emlrtBCI, (emlrtConstCTX)sp);
    }

    c = chunksSizeAndLabels_data[c - 1];
  }

  emxFree_int32_T(sp, &chunksSizeAndLabels);
  k--;
  emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  labelingWu_parallel_numThreads = emlrtAllocRegionTLSs(sp->tls, omp_in_parallel
    (), omp_get_max_threads(), omp_get_num_procs());

#pragma omp parallel \
 num_threads(labelingWu_parallel_numThreads) \
 private(b_st,i1,b_r,emlrtJBEnviron,i2) \
 firstprivate(emlrtHadParallelError)

  {
    if (setjmp(emlrtJBEnviron) == 0) {
      b_st.prev = sp;
      b_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
      b_st.site = NULL;
      emlrtSetJmpBuf(&b_st, &emlrtJBEnviron);
    } else {
      emlrtHadParallelError = true;
    }

#pragma omp for nowait

    for (b_c = 0; b_c < ub_loop; b_c++) {
      if (emlrtHadParallelError) {
        continue;
      }

      if (setjmp(emlrtJBEnviron) == 0) {
        i1 = (int32_T)M;
        for (b_r = 0; b_r < i1; b_r++) {
          if ((int32_T)((uint32_T)b_r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_r + 1U), 1,
              L->size[0], &yc_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_c + 1U) > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_c + 1U), 1,
              L->size[1], &ad_emlrtBCI, &b_st);
          }

          i2 = (int32_T)(L_data[b_r + L->size[0] * b_c] + 1.0);
          if ((i2 < 1) || (i2 > P->size[0])) {
            emlrtDynamicBoundsCheckR2012b(i2, 1, P->size[0], &xc_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_r + 1U) > L->size[0]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_r + 1U), 1,
              L->size[0], &bd_emlrtBCI, &b_st);
          }

          if ((int32_T)((uint32_T)b_c + 1U) > L->size[1]) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_c + 1U), 1,
              L->size[1], &cd_emlrtBCI, &b_st);
          }

          L_data[b_r + L->size[0] * b_c] = P_data[i2 - 1];
        }
      } else {
        emlrtHadParallelError = true;
      }
    }
  }

  emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
  emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  emxFree_real_T(sp, &P);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return k;
}

/* End of code generation (bwlabel.c) */
