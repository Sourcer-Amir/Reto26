/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * contar_esquinas.c
 *
 * Code generation for function 'contar_esquinas'
 *
 */

/* Include files */
#include "contar_esquinas.h"
#include "abs.h"
#include "combineVectorElements.h"
#include "eml_int_forloop_overflow_error.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "sqrt.h"
#include "sum.h"
#include "unsafeSxfun.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo qo_emlrtRSI = {
    102,    /* lineNo */
    "diff", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/diff.m" /* pathName
                                                                      */
};

static emlrtRSInfo ro_emlrtRSI = {
    100,    /* lineNo */
    "diff", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/diff.m" /* pathName
                                                                      */
};

static emlrtRSInfo hp_emlrtRSI = {
    18,                /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ip_emlrtRSI = {
    17,                /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo jp_emlrtRSI = {
    16,                /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo kp_emlrtRSI = {
    11,                /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo lp_emlrtRSI = {
    9,                 /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo mp_emlrtRSI = {
    7,                 /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo np_emlrtRSI = {
    6,                 /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo op_emlrtRSI = {
    5,                 /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo pp_emlrtRSI = {
    4,                 /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo qp_emlrtRSI = {
    17,    /* lineNo */
    "max", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/max.m" /* pathName
                                                                     */
};

static emlrtRSInfo rp_emlrtRSI = {
    67,         /* lineNo */
    "minOrMax", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

static emlrtRSInfo sp_emlrtRSI = {
    114,       /* lineNo */
    "maximum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

static emlrtRSInfo tp_emlrtRSI = {
    31,        /* lineNo */
    "dp_pila", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo up_emlrtRSI = {
    33,        /* lineNo */
    "dp_pila", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo vp_emlrtRSI = {
    35,        /* lineNo */
    "dp_pila", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo wp_emlrtRSI = {
    37,        /* lineNo */
    "dp_pila", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

static emlrtRSInfo xp_emlrtRSI = {
    17,                                                            /* lineNo */
    "acos",                                                        /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elfun/acos.m" /* pathName
                                                                    */
};

static emlrtBCInfo
    au_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            4,                 /* lineNo */
            16,                /* colNo */
            "P",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    bu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            6,                 /* lineNo */
            24,                /* colNo */
            "P",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    cu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            8,                 /* lineNo */
            10,                /* colNo */
            "P",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    du_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            8,                 /* lineNo */
            26,                /* colNo */
            "P",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtECInfo tc_emlrtECI = {
    1,                 /* nDims */
    16,                /* lineNo */
    7,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtECInfo uc_emlrtECI = {
    1,                 /* nDims */
    17,                /* lineNo */
    24,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    eu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            10,                /* lineNo */
            6,                 /* colNo */
            "c1",              /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    fu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            10,                /* lineNo */
            17,                /* colNo */
            "c2",              /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    gu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            11,                /* lineNo */
            39,                /* colNo */
            "quitar",          /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    hu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            11,                /* lineNo */
            67,                /* colNo */
            "quitar",          /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    iu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            12,                /* lineNo */
            7,                 /* colNo */
            "V",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ju_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            15,                /* lineNo */
            7,                 /* colNo */
            "V",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ku_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            15,                /* lineNo */
            31,                /* colNo */
            "V",               /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    lu_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            16,                /* lineNo */
            53,                /* colNo */
            "den",             /* aName */
            "contar_esquinas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    mu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            41,        /* lineNo */
            44,        /* colNo */
            "pila",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    nu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            41,        /* lineNo */
            14,        /* colNo */
            "pila",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtECInfo vc_emlrtECI = {
    -1,        /* nDims */
    35,        /* lineNo */
    17,        /* colNo */
    "dp_pila", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    ou_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            31,        /* lineNo */
            28,        /* colNo */
            "Q",       /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    pu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            31,        /* lineNo */
            14,        /* colNo */
            "P",       /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    qu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            31,        /* lineNo */
            11,        /* colNo */
            "P",       /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ru_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            23,        /* lineNo */
            42,        /* colNo */
            "keep",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    su_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            28,        /* lineNo */
            15,        /* colNo */
            "pila",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    tu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            29,        /* lineNo */
            10,        /* colNo */
            "keep",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    uu_emlrtBCI =
        {
            -1,        /* iFirst */
            -1,        /* iLast */
            29,        /* lineNo */
            27,        /* colNo */
            "keep",    /* aName */
            "dp_pila", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "contar_esquinas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo lm_emlrtRTEI = {
    4,                 /* lineNo */
    10,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo mm_emlrtRTEI = {
    6,                 /* lineNo */
    11,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo nm_emlrtRTEI = {
    6,                 /* lineNo */
    38,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo om_emlrtRTEI = {
    8,                 /* lineNo */
    18,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo pm_emlrtRTEI = {
    8,                 /* lineNo */
    6,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo qm_emlrtRTEI = {
    10,                /* lineNo */
    9,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo rm_emlrtRTEI = {
    10,                /* lineNo */
    20,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo sm_emlrtRTEI = {
    10,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo tm_emlrtRTEI = {
    11,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo um_emlrtRTEI = {
    12,                /* lineNo */
    7,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo vm_emlrtRTEI = {
    12,                /* lineNo */
    5,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo wm_emlrtRTEI = {
    12,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo xm_emlrtRTEI = {
    15,                /* lineNo */
    7,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ym_emlrtRTEI = {
    15,                /* lineNo */
    5,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo an_emlrtRTEI = {
    15,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo bn_emlrtRTEI = {
    15,                /* lineNo */
    31,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo cn_emlrtRTEI = {
    15,                /* lineNo */
    29,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo dn_emlrtRTEI = {
    15,                /* lineNo */
    25,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo en_emlrtRTEI = {
    17,                /* lineNo */
    24,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo fn_emlrtRTEI = {
    18,                /* lineNo */
    14,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo gn_emlrtRTEI = {
    4,                 /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo hn_emlrtRTEI = {
    6,                 /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo in_emlrtRTEI = {
    9,                 /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo jn_emlrtRTEI = {
    9,                 /* lineNo */
    24,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo kn_emlrtRTEI = {
    16,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ln_emlrtRTEI = {
    5,                 /* lineNo */
    23,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo mn_emlrtRTEI = {
    23,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo nn_emlrtRTEI = {
    26,                /* lineNo */
    1,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo on_emlrtRTEI = {
    35,                /* lineNo */
    17,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo pn_emlrtRTEI = {
    33,                /* lineNo */
    18,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo qn_emlrtRTEI = {
    35,                /* lineNo */
    44,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo rn_emlrtRTEI = {
    33,                /* lineNo */
    42,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo sn_emlrtRTEI = {
    40,                /* lineNo */
    45,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo tn_emlrtRTEI = {
    40,                /* lineNo */
    38,                /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo un_emlrtRTEI = {
    33,                /* lineNo */
    9,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ar_emlrtRTEI = {
    16,                /* lineNo */
    7,                 /* colNo */
    "contar_esquinas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pName
                                                                            */
};

static emlrtRSInfo qq_emlrtRSI =
    {
        31,            /* lineNo */
        "unsafeSxfun", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "unsafeSxfun.m" /* pathName */
};

static emlrtRSInfo ar_emlrtRSI = {
    15,                /* lineNo */
    "contar_esquinas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/contar_esquinas.m" /* pathName
                                                                            */
};

/* Function Declarations */
static void binary_expand_op_51(const emlrtStack *sp, emxArray_real_T *in1,
                                const emlrtRSInfo in2,
                                const emxArray_real_T *in3,
                                const emxArray_real_T *in4);

static void c_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2);

static void dp_pila(const emlrtStack *sp, const emxArray_real_T *P, real_T tol,
                    emxArray_boolean_T *keep);

/* Function Definitions */
static void binary_expand_op_51(const emlrtStack *sp, emxArray_real_T *in1,
                                const emlrtRSInfo in2,
                                const emxArray_real_T *in3,
                                const emxArray_real_T *in4)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack st;
  emxArray_real_T *b_in3;
  const real_T *in3_data;
  const real_T *in4_data;
  real_T *b_in3_data;
  int32_T binary_expand_op_51_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  st.prev = sp;
  st.tls = sp->tls;
  in4_data = in4->data;
  in3_data = in3->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in3, 2, &en_emlrtRTEI, true);
  if (in4->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in4->size[0];
  }
  stride_0_0 = b_in3->size[0] * b_in3->size[1];
  b_in3->size[0] = loop_ub;
  b_in3->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_in3, stride_0_0, &en_emlrtRTEI);
  b_in3_data = b_in3->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_1_0 = (in4->size[0] != 1);
  if ((loop_ub << 1) < 1200) {
    for (i = 0; i < 2; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        b_in3_data[i1 + b_in3->size[0] * i] =
            in3_data[i1 * stride_0_0 + in3->size[0] * i] *
            in4_data[i1 * stride_1_0 + in4->size[0] * i];
      }
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_51_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_51_numThreads) private(i1)

    for (i = 0; i < 2; i++) {
      for (i1 = 0; i1 < loop_ub; i1++) {
        b_in3_data[i1 + b_in3->size[0] * i] =
            in3_data[i1 * stride_0_0 + in3->size[0] * i] *
            in4_data[i1 * stride_1_0 + in4->size[0] * i];
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  st.site = (emlrtRSInfo *)&in2;
  sum(&st, b_in3, in1);
  emxFree_real_T(sp, &b_in3);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void c_minus(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2)
{
  const real_T *in2_data;
  real_T *in1_data;
  int32_T i;
  int32_T i1;
  int32_T stride_0_0;
  in2_data = in2->data;
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = 2;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &dn_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  for (i = 0; i < 2; i++) {
    int32_T loop_ub;
    loop_ub = in1->size[0];
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] -=
          in2_data[i1 * stride_0_0 + in2->size[0] * i];
    }
  }
}

static void dp_pila(const emlrtStack *sp, const emxArray_real_T *P, real_T tol,
                    emxArray_boolean_T *keep)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack h_st;
  emlrtStack i_st;
  emlrtStack st;
  emxArray_real_T *b_pila;
  emxArray_real_T *d;
  emxArray_real_T *pila;
  emxArray_real_T *r;
  const real_T *P_data;
  real_T *d_data;
  real_T *pila_data;
  real_T *r1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T k;
  int32_T loop_ub;
  boolean_T *keep_data;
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
  h_st.prev = &g_st;
  h_st.tls = g_st.tls;
  i_st.prev = &h_st;
  i_st.tls = h_st.tls;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  loop_ub = P->size[0];
  b_loop_ub = keep->size[0];
  keep->size[0] = P->size[0];
  emxEnsureCapacity_boolean_T(sp, keep, b_loop_ub, &mn_emlrtRTEI);
  keep_data = keep->data;
  for (k = 0; k < loop_ub; k++) {
    keep_data[k] = false;
  }
  keep_data[0] = true;
  if (P->size[0] < 1) {
    emlrtDynamicBoundsCheckR2012b(P->size[0], 1, P->size[0], &ru_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  keep_data[P->size[0] - 1] = true;
  if (P->size[0] >= 3) {
    uint32_T tope;
    emxInit_real_T(sp, &pila, 2, &nn_emlrtRTEI, true);
    b_loop_ub = pila->size[0] * pila->size[1];
    pila->size[0] = P->size[0];
    pila->size[1] = 2;
    emxEnsureCapacity_real_T(sp, pila, b_loop_ub, &nn_emlrtRTEI);
    pila_data = pila->data;
    b_loop_ub = P->size[0] << 1;
    for (k = 0; k < b_loop_ub; k++) {
      pila_data[k] = 0.0;
    }
    tope = 1U;
    pila_data[0] = 1.0;
    pila_data[pila->size[0]] = P->size[0];
    emxInit_real_T(sp, &d, 1, &un_emlrtRTEI, true);
    emxInit_real_T(sp, &r, 1, &on_emlrtRTEI, true);
    emxInit_real_T(sp, &b_pila, 2, &sn_emlrtRTEI, true);
    while (tope > 0U) {
      real_T i0;
      real_T i1;
      int32_T c_loop_ub;
      boolean_T b;
      c_loop_ub = pila->size[0];
      b = (((int32_T)tope < 1) || ((int32_T)tope > pila->size[0]));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)tope, 1, pila->size[0],
                                      &su_emlrtBCI, (emlrtConstCTX)sp);
      }
      i0 = pila_data[(int32_T)tope - 1];
      i1 = pila_data[((int32_T)tope + pila->size[0]) - 1];
      tope = (uint32_T)((int32_T)tope - 1);
      if (((int32_T)i0 < 1) || ((int32_T)i0 > keep->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)i0, 1, keep->size[0],
                                      &tu_emlrtBCI, (emlrtConstCTX)sp);
      }
      keep_data[(int32_T)i0 - 1] = true;
      if (((int32_T)i1 < 1) || ((int32_T)i1 > keep->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)i1, 1, keep->size[0],
                                      &uu_emlrtBCI, (emlrtConstCTX)sp);
      }
      keep_data[(int32_T)i1 - 1] = true;
      if (!(i1 - i0 < 2.0)) {
        real_T L;
        real_T ab_idx_0;
        real_T ab_idx_1;
        real_T varargin_1;
        int32_T d_loop_ub;
        int32_T idx;
        int32_T last;
        if (i0 > i1) {
          idx = 0;
          b_loop_ub = 0;
        } else {
          if (((int32_T)i0 < 1) || ((int32_T)i0 > loop_ub)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)i0, 1, loop_ub, &qu_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          idx = (int32_T)i0 - 1;
          if (((int32_T)i1 < 1) || ((int32_T)i1 > loop_ub)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)i1, 1, loop_ub, &pu_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          b_loop_ub = (int32_T)i1;
        }
        d_loop_ub = b_loop_ub - idx;
        if (d_loop_ub < 1) {
          emlrtDynamicBoundsCheckR2012b(1, 1, d_loop_ub, &ou_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        b_loop_ub = (idx + d_loop_ub) - 1;
        ab_idx_0 = P_data[b_loop_ub] - P_data[idx];
        ab_idx_1 = P_data[b_loop_ub + P->size[0]] - P_data[idx + P->size[0]];
        st.site = &tp_emlrtRSI;
        b_st.site = &de_emlrtRSI;
        c_st.site = &ee_emlrtRSI;
        st.site = &tp_emlrtRSI;
        b_st.site = &de_emlrtRSI;
        c_st.site = &ee_emlrtRSI;
        st.site = &tp_emlrtRSI;
        L = muDoubleScalarSqrt(ab_idx_0 * ab_idx_0 + ab_idx_1 * ab_idx_1);
        if (L == 0.0) {
          st.site = &up_emlrtRSI;
          b_st.site = &ee_emlrtRSI;
          ab_idx_0 = P_data[idx];
          b_loop_ub = d->size[0];
          d->size[0] = d_loop_ub;
          emxEnsureCapacity_real_T(&b_st, d, b_loop_ub, &pn_emlrtRTEI);
          d_data = d->data;
          for (k = 0; k < d_loop_ub; k++) {
            varargin_1 = P_data[idx + k] - ab_idx_0;
            d_data[k] = varargin_1 * varargin_1;
          }
          st.site = &up_emlrtRSI;
          b_st.site = &ee_emlrtRSI;
          ab_idx_0 = P_data[idx + P->size[0]];
          b_loop_ub = r->size[0];
          r->size[0] = d_loop_ub;
          emxEnsureCapacity_real_T(&b_st, r, b_loop_ub, &rn_emlrtRTEI);
          r1 = r->data;
          for (k = 0; k < d_loop_ub; k++) {
            varargin_1 = P_data[(idx + k) + P->size[0]] - ab_idx_0;
            r1[k] = varargin_1 * varargin_1;
          }
          b_loop_ub = (d->size[0] / 2) << 1;
          last = b_loop_ub - 2;
          for (k = 0; k <= last; k += 2) {
            _mm_storeu_pd(&d_data[k], _mm_add_pd(_mm_loadu_pd(&d_data[k]),
                                                 _mm_loadu_pd(&r1[k])));
          }
          for (k = b_loop_ub; k < d_loop_ub; k++) {
            d_data[k] += r1[k];
          }
          st.site = &up_emlrtRSI;
          b_sqrt(&st, d);
          d_data = d->data;
        } else {
          varargin_1 = P_data[idx + P->size[0]];
          b_loop_ub = r->size[0];
          r->size[0] = d_loop_ub;
          emxEnsureCapacity_real_T(sp, r, b_loop_ub, &on_emlrtRTEI);
          r1 = r->data;
          last = (d_loop_ub / 2) << 1;
          b_loop_ub = last - 2;
          for (i = 0; i <= b_loop_ub; i += 2) {
            _mm_storeu_pd(
                &r1[i],
                _mm_mul_pd(
                    _mm_set1_pd(ab_idx_0),
                    _mm_sub_pd(_mm_loadu_pd(&P_data[(idx + i) + P->size[0]]),
                               _mm_set1_pd(varargin_1))));
          }
          for (i = last; i < d_loop_ub; i++) {
            r1[i] = ab_idx_0 * (P_data[(idx + i) + P->size[0]] - varargin_1);
          }
          ab_idx_0 = P_data[idx];
          b_loop_ub = d->size[0];
          d->size[0] = d_loop_ub;
          emxEnsureCapacity_real_T(sp, d, b_loop_ub, &qn_emlrtRTEI);
          d_data = d->data;
          b_loop_ub = last - 2;
          for (i = 0; i <= b_loop_ub; i += 2) {
            _mm_storeu_pd(&d_data[i],
                          _mm_mul_pd(_mm_set1_pd(ab_idx_1),
                                     _mm_sub_pd(_mm_loadu_pd(&P_data[idx + i]),
                                                _mm_set1_pd(ab_idx_0))));
          }
          for (i = last; i < d_loop_ub; i++) {
            d_data[i] = ab_idx_1 * (P_data[idx + i] - ab_idx_0);
          }
          b_loop_ub = r->size[0];
          if (r->size[0] != d->size[0]) {
            emlrtSizeEqCheck1DR2012b(r->size[0], d->size[0], &vc_emlrtECI,
                                     (emlrtConstCTX)sp);
          }
          last = (r->size[0] / 2) << 1;
          idx = last - 2;
          for (i = 0; i <= idx; i += 2) {
            _mm_storeu_pd(&r1[i], _mm_sub_pd(_mm_loadu_pd(&r1[i]),
                                             _mm_loadu_pd(&d_data[i])));
          }
          for (i = last; i < b_loop_ub; i++) {
            r1[i] -= d_data[i];
          }
          st.site = &vp_emlrtRSI;
          c_abs(&st, r, d);
          d_data = d->data;
          b_loop_ub = d->size[0];
          last = (d->size[0] / 2) << 1;
          idx = last - 2;
          for (i = 0; i <= idx; i += 2) {
            _mm_storeu_pd(&d_data[i],
                          _mm_div_pd(_mm_loadu_pd(&d_data[i]), _mm_set1_pd(L)));
          }
          for (i = last; i < b_loop_ub; i++) {
            d_data[i] /= L;
          }
        }
        st.site = &wp_emlrtRSI;
        b_st.site = &qp_emlrtRSI;
        c_st.site = &rp_emlrtRSI;
        d_st.site = &sp_emlrtRSI;
        e_st.site = &cm_emlrtRSI;
        if (d->size[0] < 1) {
          emlrtErrorWithMessageIdR2018a(
              &e_st, &w_emlrtRTEI, "Coder:toolbox:eml_min_or_max_varDimZero",
              "Coder:toolbox:eml_min_or_max_varDimZero", 0);
        }
        f_st.site = &ul_emlrtRSI;
        last = d->size[0];
        if (d->size[0] <= 2) {
          if (d->size[0] == 1) {
            ab_idx_0 = d_data[0];
            b_loop_ub = 1;
          } else if ((d_data[0] < d_data[1]) ||
                     (muDoubleScalarIsNaN(d_data[0]) &&
                      !muDoubleScalarIsNaN(d_data[1]))) {
            ab_idx_0 = d_data[1];
            b_loop_ub = 2;
          } else {
            ab_idx_0 = d_data[0];
            b_loop_ub = 1;
          }
        } else {
          g_st.site = &vl_emlrtRSI;
          if (!muDoubleScalarIsNaN(d_data[0])) {
            idx = 1;
          } else {
            boolean_T exitg1;
            idx = 0;
            h_st.site = &xl_emlrtRSI;
            if (d->size[0] > 2147483646) {
              i_st.site = &bc_emlrtRSI;
              eml_int_forloop_overflow_error(&i_st);
            }
            b_loop_ub = 2;
            exitg1 = false;
            while (!exitg1 && (b_loop_ub <= last)) {
              if (!muDoubleScalarIsNaN(d_data[b_loop_ub - 1])) {
                idx = b_loop_ub;
                exitg1 = true;
              } else {
                b_loop_ub++;
              }
            }
          }
          if (idx == 0) {
            ab_idx_0 = d_data[0];
            b_loop_ub = 1;
          } else {
            g_st.site = &wl_emlrtRSI;
            ab_idx_0 = d_data[idx - 1];
            b_loop_ub = idx;
            h_st.site = &yl_emlrtRSI;
            if ((idx + 1 <= d->size[0]) && (d->size[0] > 2147483646)) {
              i_st.site = &bc_emlrtRSI;
              eml_int_forloop_overflow_error(&i_st);
            }
            for (k = idx + 1; k <= last; k++) {
              varargin_1 = d_data[k - 1];
              if (ab_idx_0 < varargin_1) {
                ab_idx_0 = varargin_1;
                b_loop_ub = k;
              }
            }
          }
        }
        if (ab_idx_0 > tol) {
          ab_idx_0 = (i0 + (real_T)b_loop_ub) - 1.0;
          if (tope + 2U > (uint32_T)pila->size[0]) {
            last = pila->size[0] + P->size[0];
            b_loop_ub = b_pila->size[0] * b_pila->size[1];
            b_pila->size[0] = last;
            b_pila->size[1] = 2;
            emxEnsureCapacity_real_T(sp, b_pila, b_loop_ub, &sn_emlrtRTEI);
            d_data = b_pila->data;
            for (k = 0; k < 2; k++) {
              for (i = 0; i < c_loop_ub; i++) {
                d_data[i + b_pila->size[0] * k] =
                    pila_data[i + pila->size[0] * k];
              }
            }
            for (k = 0; k < 2; k++) {
              for (i = 0; i < loop_ub; i++) {
                d_data[(i + pila->size[0]) + b_pila->size[0] * k] = 0.0;
              }
            }
            b_loop_ub = pila->size[0] * pila->size[1];
            pila->size[0] = last;
            pila->size[1] = 2;
            emxEnsureCapacity_real_T(sp, pila, b_loop_ub, &tn_emlrtRTEI);
            pila_data = pila->data;
            b_loop_ub = b_pila->size[0] << 1;
            for (k = 0; k < b_loop_ub; k++) {
              pila_data[k] = d_data[k];
            }
          }
          if (((int32_T)tope + 1 < 1) || ((int32_T)tope + 1 > pila->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)tope + 1, 1, pila->size[0],
                                          &nu_emlrtBCI, (emlrtConstCTX)sp);
          }
          pila_data[(int32_T)tope] = i0;
          pila_data[(int32_T)tope + pila->size[0]] = ab_idx_0;
          if (((int32_T)(tope + 2U) < 1) ||
              ((int32_T)(tope + 2U) > pila->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)(tope + 2U), 1,
                                          pila->size[0], &mu_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          pila_data[(int32_T)tope + 1] = ab_idx_0;
          pila_data[((int32_T)tope + pila->size[0]) + 1] = i1;
          tope += 2U;
        }
      }
    }
    emxFree_real_T(sp, &b_pila);
    emxFree_real_T(sp, &r);
    emxFree_real_T(sp, &d);
    emxFree_real_T(sp, &pila);
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

real_T contar_esquinas(const emlrtStack *sp, const emxArray_real_T *P,
                       real_T *agudas)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack h_st;
  emlrtStack i_st;
  emlrtStack st;
  emxArray_boolean_T *k1;
  emxArray_boolean_T *k2;
  emxArray_int32_T *V;
  emxArray_int32_T *r1;
  emxArray_int32_T *r3;
  emxArray_real_T *D;
  emxArray_real_T *b_P;
  emxArray_real_T *b_V;
  emxArray_real_T *c2;
  emxArray_real_T *d0;
  emxArray_real_T *den;
  emxArray_real_T *r;
  const real_T *P_data;
  real_T b_varargin_1;
  real_T c_varargin_1;
  real_T d_varargin_1;
  real_T e_varargin_1;
  real_T f_varargin_1;
  real_T n;
  real_T tol;
  real_T varargin_1;
  real_T work_data;
  real_T *D_data;
  real_T *b_P_data;
  real_T *c2_data;
  real_T *d0_data;
  real_T *den_data;
  int32_T b_iv[4];
  int32_T b_iv1[4];
  int32_T b_i;
  int32_T c_i;
  int32_T contar_esquinas_numThreads;
  int32_T end;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T iindx;
  int32_T k;
  int32_T last;
  int32_T loop_ub;
  int32_T nz;
  int32_T *V_data;
  int32_T *r2;
  boolean_T *k1_data;
  boolean_T *k2_data;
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
  h_st.prev = &g_st;
  h_st.tls = g_st.tls;
  i_st.prev = &h_st;
  i_st.tls = h_st.tls;
  P_data = P->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Vertices y esquinas agudas (< 120 grados), igual que
   * vision.contar_esquinas (solo para el log). */
  /*  Douglas-Peucker con pila en vez de recursion (mismo resultado). */
  loop_ub = P->size[0];
  if (P->size[0] < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, P->size[0], &au_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  st.site = &pp_emlrtRSI;
  emxInit_real_T(&st, &c2, 2, &om_emlrtRTEI, true);
  end = P->size[0] + 1;
  nz = c2->size[0] * c2->size[1];
  c2->size[0] = P->size[0] + 1;
  c2->size[1] = 2;
  emxEnsureCapacity_real_T(&st, c2, nz, &lm_emlrtRTEI);
  c2_data = c2->data;
  for (i = 0; i < 2; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      c2_data[b_i + c2->size[0] * i] = P_data[b_i + P->size[0] * i];
    }
    c2_data[loop_ub + c2->size[0] * i] = P_data[P->size[0] * i];
  }
  emxInit_real_T(&st, &D, 2, &gn_emlrtRTEI, true);
  D_data = D->data;
  if (c2->size[0] <= 1) {
    D->size[0] = 0;
    D->size[1] = 2;
  } else {
    nz = D->size[0] * D->size[1];
    D->size[0] = c2->size[0] - 1;
    D->size[1] = 2;
    emxEnsureCapacity_real_T(&st, D, nz, &gl_emlrtRTEI);
    D_data = D->data;
    nz = 0;
    for (i = 0; i < 2; i++) {
      last = i * end;
      work_data = c2_data[last];
      b_st.site = &ro_emlrtRSI;
      if (end > 2147483646) {
        c_st.site = &bc_emlrtRSI;
        eml_int_forloop_overflow_error(&c_st);
      }
      for (b_i = 2; b_i <= end; b_i++) {
        n = c2_data[(last + b_i) - 1];
        b_st.site = &qo_emlrtRSI;
        b_st.site = &qo_emlrtRSI;
        tol = work_data;
        work_data = n;
        D_data[(nz + b_i) - 2] = n - tol;
      }
      nz = (nz + end) - 1;
    }
  }
  emxInit_real_T(sp, &b_P, 2, &pm_emlrtRTEI, true);
  nz = b_P->size[0] * b_P->size[1];
  b_P->size[0] = D->size[0];
  b_P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_P, nz, &pc_emlrtRTEI);
  b_P_data = b_P->data;
  nz = D->size[0] << 1;
  if (nz < 1200) {
    for (c_i = 0; c_i < nz; c_i++) {
      work_data = D_data[c_i];
      b_P_data[c_i] = work_data * work_data;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    contar_esquinas_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        varargin_1)

    for (c_i = 0; c_i < nz; c_i++) {
      varargin_1 = D_data[c_i];
      b_P_data[c_i] = varargin_1 * varargin_1;
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxInit_real_T(sp, &r, 1, &ln_emlrtRTEI, true);
  st.site = &op_emlrtRSI;
  sum(&st, b_P, r);
  st.site = &op_emlrtRSI;
  b_sqrt(&st, r);
  st.site = &op_emlrtRSI;
  tol = 0.01 * b_sum(r);
  if (loop_ub < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, loop_ub, &bu_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  st.site = &np_emlrtRSI;
  b_st.site = &ee_emlrtRSI;
  n = P_data[0];
  emxInit_real_T(&b_st, &d0, 1, &hn_emlrtRTEI, true);
  nz = d0->size[0];
  d0->size[0] = loop_ub;
  emxEnsureCapacity_real_T(&b_st, d0, nz, &mm_emlrtRTEI);
  d0_data = d0->data;
  if (P->size[0] < 1200) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      work_data = P_data[i1] - n;
      d0_data[i1] = work_data * work_data;
    }
  } else {
    emlrtEnterParallelRegion(&b_st, omp_in_parallel());
    emlrtPushJmpBuf(&b_st, &emlrtJBStack);
    contar_esquinas_numThreads =
        emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(), omp_get_max_threads(),
                             omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        b_varargin_1)

    for (i1 = 0; i1 < loop_ub; i1++) {
      b_varargin_1 = P_data[i1] - n;
      d0_data[i1] = b_varargin_1 * b_varargin_1;
    }
    emlrtPopJmpBuf(&b_st, &emlrtJBStack);
    emlrtExitParallelRegion(&b_st, omp_in_parallel());
  }
  st.site = &np_emlrtRSI;
  b_st.site = &ee_emlrtRSI;
  n = P_data[P->size[0]];
  nz = r->size[0];
  r->size[0] = loop_ub;
  emxEnsureCapacity_real_T(&b_st, r, nz, &nm_emlrtRTEI);
  b_P_data = r->data;
  if (P->size[0] < 1200) {
    for (i2 = 0; i2 < loop_ub; i2++) {
      work_data = P_data[i2 + P->size[0]] - n;
      b_P_data[i2] = work_data * work_data;
    }
  } else {
    emlrtEnterParallelRegion(&b_st, omp_in_parallel());
    emlrtPushJmpBuf(&b_st, &emlrtJBStack);
    contar_esquinas_numThreads =
        emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(), omp_get_max_threads(),
                             omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        c_varargin_1)

    for (i2 = 0; i2 < loop_ub; i2++) {
      c_varargin_1 = P_data[i2 + P->size[0]] - n;
      b_P_data[i2] = c_varargin_1 * c_varargin_1;
    }
    emlrtPopJmpBuf(&b_st, &emlrtJBStack);
    emlrtExitParallelRegion(&b_st, omp_in_parallel());
  }
  nz = (d0->size[0] / 2) << 1;
  last = nz - 2;
  for (i = 0; i <= last; i += 2) {
    _mm_storeu_pd(&d0_data[i], _mm_add_pd(_mm_loadu_pd(&d0_data[i]),
                                          _mm_loadu_pd(&b_P_data[i])));
  }
  for (i = nz; i < loop_ub; i++) {
    d0_data[i] += b_P_data[i];
  }
  st.site = &np_emlrtRSI;
  b_sqrt(&st, d0);
  d0_data = d0->data;
  st.site = &mp_emlrtRSI;
  b_st.site = &qp_emlrtRSI;
  c_st.site = &rp_emlrtRSI;
  d_st.site = &sp_emlrtRSI;
  e_st.site = &cm_emlrtRSI;
  if (d0->size[0] < 1) {
    emlrtErrorWithMessageIdR2018a(&e_st, &w_emlrtRTEI,
                                  "Coder:toolbox:eml_min_or_max_varDimZero",
                                  "Coder:toolbox:eml_min_or_max_varDimZero", 0);
  }
  f_st.site = &ul_emlrtRSI;
  last = d0->size[0];
  if (d0->size[0] <= 2) {
    if (d0->size[0] == 1) {
      iindx = 1;
    } else if ((d0_data[0] < d0_data[1]) ||
               (muDoubleScalarIsNaN(d0_data[0]) &&
                !muDoubleScalarIsNaN(d0_data[1]))) {
      iindx = 2;
    } else {
      iindx = 1;
    }
  } else {
    g_st.site = &vl_emlrtRSI;
    if (!muDoubleScalarIsNaN(d0_data[0])) {
      end = 1;
    } else {
      boolean_T exitg1;
      end = 0;
      h_st.site = &xl_emlrtRSI;
      if (d0->size[0] > 2147483646) {
        i_st.site = &bc_emlrtRSI;
        eml_int_forloop_overflow_error(&i_st);
      }
      nz = 2;
      exitg1 = false;
      while (!exitg1 && (nz <= last)) {
        if (!muDoubleScalarIsNaN(d0_data[nz - 1])) {
          end = nz;
          exitg1 = true;
        } else {
          nz++;
        }
      }
    }
    if (end == 0) {
      iindx = 1;
    } else {
      g_st.site = &wl_emlrtRSI;
      work_data = d0_data[end - 1];
      iindx = end;
      h_st.site = &yl_emlrtRSI;
      if ((end + 1 <= d0->size[0]) && (d0->size[0] > 2147483646)) {
        i_st.site = &bc_emlrtRSI;
        eml_int_forloop_overflow_error(&i_st);
      }
      for (i = end + 1; i <= last; i++) {
        n = d0_data[i - 1];
        if (work_data < n) {
          work_data = n;
          iindx = i;
        }
      }
    }
  }
  if ((iindx < 1) || (iindx > loop_ub)) {
    emlrtDynamicBoundsCheckR2012b(iindx, 1, loop_ub, &cu_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  if (iindx > P->size[0]) {
    end = 0;
    loop_ub = 0;
  } else {
    if (iindx > loop_ub) {
      emlrtDynamicBoundsCheckR2012b(iindx, 1, loop_ub, &du_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    end = iindx - 1;
  }
  last = loop_ub - end;
  nz = c2->size[0] * c2->size[1];
  c2->size[0] = last + 1;
  c2->size[1] = 2;
  emxEnsureCapacity_real_T(sp, c2, nz, &om_emlrtRTEI);
  c2_data = c2->data;
  nz = b_P->size[0] * b_P->size[1];
  b_P->size[0] = iindx;
  b_P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_P, nz, &pm_emlrtRTEI);
  b_P_data = b_P->data;
  for (b_i = 0; b_i < 2; b_i++) {
    for (i = 0; i < last; i++) {
      c2_data[i + c2->size[0] * b_i] = P_data[(end + i) + P->size[0] * b_i];
    }
    c2_data[last + c2->size[0] * b_i] = P_data[P->size[0] * b_i];
    for (i = 0; i < iindx; i++) {
      b_P_data[i + b_P->size[0] * b_i] = P_data[i + P->size[0] * b_i];
    }
  }
  emxInit_boolean_T(sp, &k1, 1, &in_emlrtRTEI);
  st.site = &lp_emlrtRSI;
  dp_pila(&st, b_P, tol, k1);
  k1_data = k1->data;
  emxInit_boolean_T(sp, &k2, 1, &jn_emlrtRTEI);
  st.site = &lp_emlrtRSI;
  dp_pila(&st, c2, tol, k2);
  k2_data = k2->data;
  end = k1->size[0];
  last = 0;
  for (i = 0; i < end; i++) {
    if (k1_data[i]) {
      last++;
    }
  }
  emxInit_int32_T(sp, &V, 1, &bn_emlrtRTEI);
  nz = V->size[0];
  V->size[0] = last;
  emxEnsureCapacity_int32_T(sp, V, nz, &qm_emlrtRTEI);
  V_data = V->data;
  nz = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (k1_data[b_i]) {
      V_data[nz] = b_i;
      nz++;
    }
  }
  end = k2->size[0];
  last = 0;
  for (i = 0; i < end; i++) {
    if (k2_data[i]) {
      last++;
    }
  }
  emxInit_int32_T(sp, &r1, 1, &rm_emlrtRTEI);
  nz = r1->size[0];
  r1->size[0] = last;
  emxEnsureCapacity_int32_T(sp, r1, nz, &rm_emlrtRTEI);
  r2 = r1->data;
  nz = 0;
  for (i = 0; i < end; i++) {
    if (k2_data[i]) {
      r2[nz] = i;
      nz++;
    }
  }
  emxInit_real_T(sp, &b_V, 2, &sm_emlrtRTEI, true);
  nz = b_V->size[0] * b_V->size[1];
  b_V->size[0] = V->size[0] + r1->size[0];
  b_V->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_V, nz, &sm_emlrtRTEI);
  d0_data = b_V->data;
  nz = V->size[0];
  for (i = 0; i < 2; i++) {
    for (b_i = 0; b_i < nz; b_i++) {
      if (V_data[b_i] > iindx - 1) {
        emlrtDynamicBoundsCheckR2012b(V_data[b_i], 0, iindx - 1, &eu_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      d0_data[b_i + b_V->size[0] * i] = P_data[V_data[b_i] + P->size[0] * i];
    }
  }
  nz = r1->size[0];
  for (i = 0; i < 2; i++) {
    for (b_i = 0; b_i < nz; b_i++) {
      if (r2[b_i] > c2->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(r2[b_i], 0, c2->size[0] - 1, &fu_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      d0_data[(b_i + V->size[0]) + b_V->size[0] * i] =
          c2_data[r2[b_i] + c2->size[0] * i];
    }
  }
  emxFree_int32_T(sp, &r1);
  last = b_V->size[0];
  nz = k2->size[0];
  k2->size[0] = b_V->size[0];
  emxEnsureCapacity_boolean_T(sp, k2, nz, &tm_emlrtRTEI);
  k2_data = k2->data;
  for (i = 0; i < last; i++) {
    k2_data[i] = false;
  }
  st.site = &kp_emlrtRSI;
  b_st.site = &oj_emlrtRSI;
  c_st.site = &ve_emlrtRSI;
  nz = combineVectorElements(&c_st, k1);
  emxFree_boolean_T(&b_st, &k1);
  if ((nz + 1 < 1) || (nz + 1 > b_V->size[0])) {
    emlrtDynamicBoundsCheckR2012b(nz + 1, 1, b_V->size[0], &gu_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  k2_data[nz] = true;
  if (k2->size[0] < 1) {
    emlrtDynamicBoundsCheckR2012b(k2->size[0], 1, k2->size[0], &hu_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  k2_data[k2->size[0] - 1] = true;
  end = k2->size[0];
  last = 0;
  for (i = 0; i < end; i++) {
    if (!k2_data[i]) {
      last++;
    }
  }
  emxInit_int32_T(sp, &r3, 1, &um_emlrtRTEI);
  nz = r3->size[0];
  r3->size[0] = last;
  emxEnsureCapacity_int32_T(sp, r3, nz, &um_emlrtRTEI);
  V_data = r3->data;
  nz = 0;
  for (b_i = 0; b_i < end; b_i++) {
    if (!k2_data[b_i]) {
      V_data[nz] = b_i;
      nz++;
    }
  }
  last = r3->size[0];
  nz = b_P->size[0] * b_P->size[1];
  b_P->size[0] = r3->size[0];
  b_P->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_P, nz, &vm_emlrtRTEI);
  b_P_data = b_P->data;
  for (i = 0; i < 2; i++) {
    for (b_i = 0; b_i < last; b_i++) {
      if (V_data[b_i] > b_V->size[0] - 1) {
        emlrtDynamicBoundsCheckR2012b(V_data[b_i], 0, b_V->size[0] - 1,
                                      &iu_emlrtBCI, (emlrtConstCTX)sp);
      }
      b_P_data[b_i + b_P->size[0] * i] =
          d0_data[V_data[b_i] + b_V->size[0] * i];
    }
  }
  emxFree_int32_T(sp, &r3);
  end = b_P->size[0];
  nz = b_V->size[0] * b_V->size[1];
  b_V->size[0] = b_P->size[0];
  b_V->size[1] = 2;
  emxEnsureCapacity_real_T(sp, b_V, nz, &wm_emlrtRTEI);
  d0_data = b_V->data;
  nz = b_P->size[0] << 1;
  for (i = 0; i < nz; i++) {
    d0_data[i] = b_P_data[i];
  }
  n = b_V->size[0];
  *agudas = 0.0;
  if (b_V->size[0] >= 3) {
    __m128i r4;
    int32_T b_loop_ub;
    nz = V->size[0];
    V->size[0] = b_P->size[0];
    emxEnsureCapacity_int32_T(sp, V, nz, &xm_emlrtRTEI);
    V_data = V->data;
    nz = ((b_V->size[0] - 1) / 4) << 2;
    last = nz - 4;
    for (i = 0; i <= last; i += 4) {
      _mm_storeu_si128(
          (__m128i *)&b_iv[0],
          _mm_add_epi32(_mm_add_epi32(_mm_set1_epi32(i),
                                      _mm_loadu_si128((const __m128i *)&iv[0])),
                        _mm_set1_epi32(2)));
      if ((b_iv[0] < 1) || (b_iv[0] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[0], 1, end, &ju_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv[1] < 1) || (b_iv[1] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[1], 1, end, &ju_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv[2] < 1) || (b_iv[2] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[2], 1, end, &ju_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv[3] < 1) || (b_iv[3] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv[3], 1, end, &ju_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      r4 = _mm_loadu_si128((const __m128i *)&b_iv[0]);
      _mm_storeu_si128((__m128i *)&V_data[i],
                       _mm_sub_epi32(r4, _mm_set1_epi32(1)));
    }
    for (i = nz; i <= end - 2; i++) {
      if (i + 2 > end) {
        emlrtDynamicBoundsCheckR2012b(i + 2, 1, end, &ju_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      V_data[i] = i + 1;
    }
    V_data[b_V->size[0] - 1] = 0;
    last = V->size[0];
    nz = D->size[0] * D->size[1];
    D->size[0] = V->size[0];
    D->size[1] = 2;
    emxEnsureCapacity_real_T(sp, D, nz, &ym_emlrtRTEI);
    D_data = D->data;
    for (i = 0; i < 2; i++) {
      for (b_i = 0; b_i < last; b_i++) {
        D_data[b_i + D->size[0] * i] = d0_data[V_data[b_i] + b_V->size[0] * i];
      }
    }
    if (D->size[0] == b_V->size[0]) {
      end = D->size[0] << 1;
      nz = D->size[0] * D->size[1];
      D->size[1] = 2;
      emxEnsureCapacity_real_T(sp, D, nz, &an_emlrtRTEI);
      D_data = D->data;
      nz = (end / 2) << 1;
      last = nz - 2;
      for (i = 0; i <= last; i += 2) {
        _mm_storeu_pd(&D_data[i], _mm_sub_pd(_mm_loadu_pd(&D_data[i]),
                                             _mm_loadu_pd(&d0_data[i])));
      }
      for (i = nz; i < end; i++) {
        D_data[i] -= d0_data[i];
      }
    } else {
      st.site = &ar_emlrtRSI;
      c_minus(&st, D, b_V);
      D_data = D->data;
    }
    end = b_V->size[0];
    nz = V->size[0];
    V->size[0] = b_V->size[0];
    emxEnsureCapacity_int32_T(sp, V, nz, &bn_emlrtRTEI);
    V_data = V->data;
    if (b_V->size[0] < 1) {
      emlrtDynamicBoundsCheckR2012b(b_V->size[0], 1, b_V->size[0], &ku_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    V_data[0] = b_V->size[0] - 1;
    nz = ((b_V->size[0] - 1) / 4) << 2;
    last = nz - 4;
    for (i = 0; i <= last; i += 4) {
      __m128i r5;
      r4 = _mm_set1_epi32(1);
      _mm_storeu_si128(
          (__m128i *)&b_iv1[0],
          _mm_add_epi32(_mm_add_epi32(_mm_set1_epi32(i),
                                      _mm_loadu_si128((const __m128i *)&iv[0])),
                        r4));
      if ((b_iv1[0] < 1) || (b_iv1[0] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv1[0], 1, end, &ku_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv1[1] < 1) || (b_iv1[1] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv1[1], 1, end, &ku_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv1[2] < 1) || (b_iv1[2] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv1[2], 1, end, &ku_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((b_iv1[3] < 1) || (b_iv1[3] > end)) {
        emlrtDynamicBoundsCheckR2012b(b_iv1[3], 1, end, &ku_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      r5 = _mm_loadu_si128((const __m128i *)&b_iv1[0]);
      _mm_storeu_si128((__m128i *)&V_data[i + 1], _mm_sub_epi32(r5, r4));
    }
    for (i = nz; i <= end - 2; i++) {
      if (i + 1 > end) {
        emlrtDynamicBoundsCheckR2012b(i + 1, 1, end, &ku_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      V_data[i + 1] = i;
    }
    last = V->size[0];
    nz = c2->size[0] * c2->size[1];
    c2->size[0] = V->size[0];
    c2->size[1] = 2;
    emxEnsureCapacity_real_T(sp, c2, nz, &cn_emlrtRTEI);
    c2_data = c2->data;
    for (i = 0; i < 2; i++) {
      for (b_i = 0; b_i < last; b_i++) {
        c2_data[b_i + c2->size[0] * i] =
            d0_data[V_data[b_i] + b_V->size[0] * i];
      }
    }
    if (c2->size[0] == b_V->size[0]) {
      end = c2->size[0] << 1;
      nz = c2->size[0] * c2->size[1];
      c2->size[1] = 2;
      emxEnsureCapacity_real_T(sp, c2, nz, &dn_emlrtRTEI);
      c2_data = c2->data;
      nz = (end / 2) << 1;
      last = nz - 2;
      for (i = 0; i <= last; i += 2) {
        _mm_storeu_pd(&c2_data[i], _mm_sub_pd(_mm_loadu_pd(&c2_data[i]),
                                              _mm_loadu_pd(&d0_data[i])));
      }
      for (i = nz; i < end; i++) {
        c2_data[i] -= d0_data[i];
      }
    } else {
      st.site = &ar_emlrtRSI;
      c_minus(&st, c2, b_V);
      c2_data = c2->data;
    }
    iindx = D->size[0];
    nz = b_P->size[0] * b_P->size[1];
    b_P->size[0] = D->size[0];
    b_P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, b_P, nz, &pc_emlrtRTEI);
    b_P_data = b_P->data;
    b_loop_ub = D->size[0] << 1;
    if (b_loop_ub < 1200) {
      for (i3 = 0; i3 < b_loop_ub; i3++) {
        work_data = D_data[i3];
        b_P_data[i3] = work_data * work_data;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      contar_esquinas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        d_varargin_1)

      for (i3 = 0; i3 < b_loop_ub; i3++) {
        d_varargin_1 = D_data[i3];
        b_P_data[i3] = d_varargin_1 * d_varargin_1;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    emxInit_real_T(sp, &den, 1, &kn_emlrtRTEI, true);
    st.site = &jp_emlrtRSI;
    sum(&st, b_P, den);
    st.site = &jp_emlrtRSI;
    b_sqrt(&st, den);
    den_data = den->data;
    loop_ub = c2->size[0];
    nz = b_P->size[0] * b_P->size[1];
    b_P->size[0] = c2->size[0];
    b_P->size[1] = 2;
    emxEnsureCapacity_real_T(sp, b_P, nz, &pc_emlrtRTEI);
    b_P_data = b_P->data;
    nz = c2->size[0] << 1;
    if (nz < 1200) {
      for (i4 = 0; i4 < nz; i4++) {
        work_data = c2_data[i4];
        b_P_data[i4] = work_data * work_data;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      contar_esquinas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        e_varargin_1)

      for (i4 = 0; i4 < nz; i4++) {
        e_varargin_1 = c2_data[i4];
        b_P_data[i4] = e_varargin_1 * e_varargin_1;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    st.site = &jp_emlrtRSI;
    sum(&st, b_P, r);
    st.site = &jp_emlrtRSI;
    b_sqrt(&st, r);
    b_P_data = r->data;
    nz = den->size[0];
    if ((den->size[0] != r->size[0]) &&
        ((den->size[0] != 1) && (r->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(den->size[0], r->size[0], &tc_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if (den->size[0] == r->size[0]) {
      last = (den->size[0] / 2) << 1;
      end = last - 2;
      for (i = 0; i <= end; i += 2) {
        _mm_storeu_pd(&den_data[i], _mm_mul_pd(_mm_loadu_pd(&den_data[i]),
                                               _mm_loadu_pd(&b_P_data[i])));
      }
      for (i = last; i < nz; i++) {
        den_data[i] *= b_P_data[i];
      }
    } else {
      st.site = &jp_emlrtRSI;
      d_times(&st, den, r);
      den_data = den->data;
    }
    nz = den->size[0];
    for (i = 0; i < nz; i++) {
      if (den_data[i] == 0.0) {
        if (i > den->size[0] - 1) {
          emlrtDynamicBoundsCheckR2012b(i, 0, den->size[0] - 1, &lu_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        den_data[i] = 1.0E-10;
      }
    }
    if ((iindx != loop_ub) && ((iindx != 1) && (loop_ub != 1))) {
      emlrtDimSizeImpxCheckR2021b(iindx, loop_ub, &uc_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    st.site = &ip_emlrtRSI;
    if (D->size[0] == c2->size[0]) {
      nz = b_P->size[0] * b_P->size[1];
      b_P->size[0] = iindx;
      b_P->size[1] = 2;
      emxEnsureCapacity_real_T(&st, b_P, nz, &en_emlrtRTEI);
      b_P_data = b_P->data;
      nz = (b_loop_ub / 2) << 1;
      last = nz - 2;
      for (i = 0; i <= last; i += 2) {
        _mm_storeu_pd(&b_P_data[i], _mm_mul_pd(_mm_loadu_pd(&D_data[i]),
                                               _mm_loadu_pd(&c2_data[i])));
      }
      for (i = nz; i < b_loop_ub; i++) {
        b_P_data[i] = D_data[i] * c2_data[i];
      }
      b_st.site = &ip_emlrtRSI;
      sum(&b_st, b_P, d0);
      d0_data = d0->data;
    } else {
      b_st.site = &ip_emlrtRSI;
      binary_expand_op_51(&b_st, d0, ip_emlrtRSI, D, c2);
      d0_data = d0->data;
    }
    b_st.site = &re_emlrtRSI;
    c_st.site = &se_emlrtRSI;
    if ((d0->size[0] != 1) && (den->size[0] != 1) &&
        (d0->size[0] != den->size[0])) {
      emlrtErrorWithMessageIdR2018a(&c_st, &s_emlrtRTEI,
                                    "MATLAB:sizeDimensionsMustMatch",
                                    "MATLAB:sizeDimensionsMustMatch", 0);
    }
    if (d0->size[0] == den->size[0]) {
      nz = d0->size[0];
      if (d0->size[0] < 1200) {
        for (i5 = 0; i5 < nz; i5++) {
          work_data = d0_data[i5] / den_data[i5];
          d0_data[i5] =
              muDoubleScalarMin(muDoubleScalarMax(work_data, -1.0), 1.0);
        }
      } else {
        emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
        emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        contar_esquinas_numThreads =
            emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                                 omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads) private(      \
        f_varargin_1)

        for (i5 = 0; i5 < nz; i5++) {
          f_varargin_1 = d0_data[i5] / den_data[i5];
          d0_data[i5] =
              muDoubleScalarMin(muDoubleScalarMax(f_varargin_1, -1.0), 1.0);
        }
        emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
        emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
      }
    } else {
      st.site = &qq_emlrtRSI;
      binary_expand_op_50(&st, d0, den);
      d0_data = d0->data;
    }
    emxFree_real_T(sp, &den);
    st.site = &ip_emlrtRSI;
    b_st.site = &xp_emlrtRSI;
    last = d0->size[0];
    c_st.site = &gc_emlrtRSI;
    if (d0->size[0] > 2147483646) {
      d_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&d_st);
    }
    c_st.site = &gc_emlrtRSI;
    if (d0->size[0] < 1200) {
      for (k = 0; k < last; k++) {
        d0_data[k] = muDoubleScalarAcos(d0_data[k]);
      }
    } else {
      emlrtEnterParallelRegion(&b_st, omp_in_parallel());
      emlrtPushJmpBuf(&b_st, &emlrtJBStack);
      contar_esquinas_numThreads =
          emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads)

      for (k = 0; k < last; k++) {
        d0_data[k] = muDoubleScalarAcos(d0_data[k]);
      }
      emlrtPopJmpBuf(&b_st, &emlrtJBStack);
      emlrtExitParallelRegion(&b_st, omp_in_parallel());
    }
    st.site = &hp_emlrtRSI;
    nz = k2->size[0];
    k2->size[0] = last;
    emxEnsureCapacity_boolean_T(&st, k2, nz, &fn_emlrtRTEI);
    k2_data = k2->data;
    if (d0->size[0] < 1200) {
      for (i6 = 0; i6 < last; i6++) {
        k2_data[i6] = (d0_data[i6] * 180.0 / 3.141592653589793 < 120.0);
      }
    } else {
      emlrtEnterParallelRegion(&st, omp_in_parallel());
      emlrtPushJmpBuf(&st, &emlrtJBStack);
      contar_esquinas_numThreads =
          emlrtAllocRegionTLSs(st.tls, omp_in_parallel(), omp_get_max_threads(),
                               omp_get_num_procs());
#pragma omp parallel for num_threads(contar_esquinas_numThreads)

      for (i6 = 0; i6 < last; i6++) {
        k2_data[i6] = (d0_data[i6] * 180.0 / 3.141592653589793 < 120.0);
      }
      emlrtPopJmpBuf(&st, &emlrtJBStack);
      emlrtExitParallelRegion(&st, omp_in_parallel());
    }
    b_st.site = &oj_emlrtRSI;
    c_st.site = &ve_emlrtRSI;
    nz = combineVectorElements(&c_st, k2);
    *agudas = nz;
  }
  emxFree_int32_T(sp, &V);
  emxFree_real_T(sp, &b_P);
  emxFree_real_T(sp, &r);
  emxFree_real_T(sp, &b_V);
  emxFree_boolean_T(sp, &k2);
  emxFree_real_T(sp, &c2);
  emxFree_real_T(sp, &d0);
  emxFree_real_T(sp, &D);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return n;
}

void d_times(const emlrtStack *sp, emxArray_real_T *in1,
             const emxArray_real_T *in2)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T d_times_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 1, &ar_emlrtRTEI, true);
  if (in2->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in2->size[0];
  }
  stride_0_0 = b_in1->size[0];
  b_in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &ar_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in2->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] * in2_data[i * stride_1_0];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    d_times_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(d_times_numThreads)

    for (i = 0; i < loop_ub; i++) {
      b_in1_data[i] = in1_data[i * stride_0_0] * in2_data[i * stride_1_0];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &ar_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = b_in1_data[i1];
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (contar_esquinas.c) */
