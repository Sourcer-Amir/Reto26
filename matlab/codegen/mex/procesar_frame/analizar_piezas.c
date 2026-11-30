/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * analizar_piezas.c
 *
 * Code generation for function 'analizar_piezas'
 *
 */

/* Include files */
#include "analizar_piezas.h"
#include "accumarray.h"
#include "bwlabel.h"
#include "clasificar_forma.h"
#include "contar_esquinas.h"
#include "contornos_figuras.h"
#include "eml_int_forloop_overflow_error.h"
#include "findHelper.h"
#include "hsv_mascara.h"
#include "indexShapeCheck.h"
#include "median.h"
#include "morf.h"
#include "nombre_color.h"
#include "ocv_area.h"
#include "ocv_centroide.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rasgos_forma.h"
#include "rellenar_huecos.h"
#include "rt_nonfinite.h"
#include "separar_pegadas.h"
#include "sqrt.h"
#include "sum.h"
#include "trazar_contorno.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>
#include <math.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo rj_emlrtRSI = {
    13,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo sj_emlrtRSI = {
    20,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo tj_emlrtRSI = {
    24,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo uj_emlrtRSI = {
    26,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo vj_emlrtRSI = {
    31,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo wj_emlrtRSI = {
    33,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo xj_emlrtRSI = {
    38,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo yj_emlrtRSI = {
    39,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ak_emlrtRSI = {
    42,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo bk_emlrtRSI = {
    43,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ck_emlrtRSI = {
    46,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo dk_emlrtRSI = {
    47,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ek_emlrtRSI = {
    48,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo fk_emlrtRSI = {
    50,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo gk_emlrtRSI = {
    56,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo hk_emlrtRSI = {
    57,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ik_emlrtRSI = {
    62,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo jk_emlrtRSI = {
    63,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo kk_emlrtRSI = {
    64,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo lk_emlrtRSI = {
    68,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo mk_emlrtRSI = {
    70,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo nk_emlrtRSI = {
    72,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ok_emlrtRSI = {
    74,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo pk_emlrtRSI = {
    76,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

static emlrtRSInfo qk_emlrtRSI = {
    77,      /* lineNo */
    "ixfun", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/ixfun.m" /* pathName
                                                                         */
};

static emlrtRSInfo rk_emlrtRSI = {
    68,                          /* lineNo */
    "applyBinaryScalarFunction", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "applyBinaryScalarFunction.m" /* pathName */
};

static emlrtRSInfo sk_emlrtRSI = {
    89,                          /* lineNo */
    "applyBinaryScalarFunction", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "applyBinaryScalarFunction.m" /* pathName */
};

static emlrtRSInfo tk_emlrtRSI =
    {
        19,             /* lineNo */
        "scalexpAlloc", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "scalexpAlloc.m" /* pathName */
};

static emlrtRSInfo uk_emlrtRSI = {
    239,        /* lineNo */
    "flatIter", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "applyBinaryScalarFunction.m" /* pathName */
};

static emlrtRSInfo tl_emlrtRSI = {
    13,            /* lineNo */
    "minCollapse", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+crl/"
    "minCollapse.m" /* pathName */
};

static emlrtRTEInfo v_emlrtRTEI =
    {
        14,             /* lineNo */
        15,             /* colNo */
        "scalexpCheck", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "scalexpCheck.m" /* pName */
};

static emlrtBCInfo
    or_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            67,                /* lineNo */
            33,                /* colNo */
            "plano",           /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    pr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            67,                /* lineNo */
            30,                /* colNo */
            "plano",           /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    qr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            67,                /* lineNo */
            26,                /* colNo */
            "plano",           /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    rr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            67,                /* lineNo */
            23,                /* colNo */
            "plano",           /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    sr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            64,                /* lineNo */
            42,                /* colNo */
            "L",               /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    tr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            64,                /* lineNo */
            39,                /* colNo */
            "L",               /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ur_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            64,                /* lineNo */
            35,                /* colNo */
            "L",               /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    vr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            64,                /* lineNo */
            32,                /* colNo */
            "L",               /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo y_emlrtRTEI = {
    54,                /* lineNo */
    9,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ab_emlrtRTEI = {
    41,                /* lineNo */
    9,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtECInfo fc_emlrtECI = {
    2,                 /* nDims */
    37,                /* lineNo */
    8,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtECInfo gc_emlrtECI = {
    1,                 /* nDims */
    37,                /* lineNo */
    8,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    wr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            27,                /* lineNo */
            21,                /* colNo */
            "ia",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtECInfo hc_emlrtECI = {
    2,                 /* nDims */
    20,                /* lineNo */
    6,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtECInfo ic_emlrtECI = {
    1,                 /* nDims */
    20,                /* lineNo */
    6,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtDCInfo
    eb_emlrtDCI =
        {
            40,                /* lineNo */
            1,                 /* colNo */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    xr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            32,                /* colNo */
            "La",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    yr_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            42,                /* lineNo */
            32,                /* colNo */
            "xs",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    as_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            42,                /* lineNo */
            43,                /* colNo */
            "ys",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    bs_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            45,                /* lineNo */
            13,                /* colNo */
            "borrar",          /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    cs_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            34,                /* colNo */
            "borrar",          /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ds_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            35,                /* lineNo */
            17,                /* colNo */
            "grande",          /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    es_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            45,                /* lineNo */
            1,                 /* colNo */
            "mask",            /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    fs_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            35,                /* lineNo */
            5,                 /* colNo */
            "azul",            /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    gs_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            56,                /* lineNo */
            32,                /* colNo */
            "xs",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    hs_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            56,                /* lineNo */
            43,                /* colNo */
            "ys",              /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    is_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            68,                /* lineNo */
            44,                /* colNo */
            "canal",           /* aName */
            "analizar_piezas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "analizar_piezas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo vi_emlrtRTEI = {
    20,                /* lineNo */
    6,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo wi_emlrtRTEI = {
    20,                /* lineNo */
    34,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo xi_emlrtRTEI = {
    20,                /* lineNo */
    57,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo yi_emlrtRTEI = {
    152,                         /* lineNo */
    6,                           /* colNo */
    "applyBinaryScalarFunction", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "applyBinaryScalarFunction.m" /* pName */
};

static emlrtRTEInfo aj_emlrtRTEI = {
    24,                /* lineNo */
    24,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo bj_emlrtRTEI = {
    30,                /* lineNo */
    1,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo cj_emlrtRTEI = {
    33,                /* lineNo */
    32,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo dj_emlrtRTEI = {
    40,                /* lineNo */
    1,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ej_emlrtRTEI = {
    33,                /* lineNo */
    29,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo fj_emlrtRTEI = {
    34,                /* lineNo */
    5,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo gj_emlrtRTEI = {
    62,                /* lineNo */
    21,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo ij_emlrtRTEI = {
    64,                /* lineNo */
    5,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo jj_emlrtRTEI = {
    68,                /* lineNo */
    44,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo kj_emlrtRTEI = {
    67,                /* lineNo */
    17,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo lj_emlrtRTEI = {
    68,                /* lineNo */
    31,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo mj_emlrtRTEI = {
    81,                /* lineNo */
    15,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo nj_emlrtRTEI = {
    81,                /* lineNo */
    5,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo oj_emlrtRTEI = {
    13,                /* lineNo */
    1,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo pj_emlrtRTEI = {
    20,                /* lineNo */
    1,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo qj_emlrtRTEI = {
    33,                /* lineNo */
    5,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo rj_emlrtRTEI = {
    42,                /* lineNo */
    5,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo sj_emlrtRTEI = {
    31,                /* lineNo */
    2,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo tj_emlrtRTEI = {
    39,                /* lineNo */
    9,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo uj_emlrtRTEI = {
    39,                /* lineNo */
    13,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo vj_emlrtRTEI = {
    39,                /* lineNo */
    20,                /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRTEInfo vq_emlrtRTEI = {
    37,                /* lineNo */
    8,                 /* colNo */
    "analizar_piezas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pName
                                                                            */
};

static emlrtRSInfo nq_emlrtRSI = {
    37,                /* lineNo */
    "analizar_piezas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/analizar_piezas.m" /* pathName
                                                                            */
};

/* Function Declarations */
static void binary_expand_op_32(const emlrtStack *sp, emxArray_int16_T *in1,
                                const emxArray_uint8_T *in2);

/* Function Definitions */
static void binary_expand_op_32(const emlrtStack *sp, emxArray_int16_T *in1,
                                const emxArray_uint8_T *in2)
{
  emxArray_int16_T *b_in1;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  int16_T *b_in1_data;
  int16_T *in1_data;
  const uint8_T *in2_data;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_int16_T(sp, &b_in1, 2, &vi_emlrtRTEI);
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
  emxEnsureCapacity_int16_T(sp, b_in1, stride_0_0, &vi_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          (int16_T)(in1_data[i1 * stride_0_0 +
                             in1->size[0] * (i * stride_0_1)] -
                    in2_data[i1 * stride_1_0 +
                             in2->size[0] * (i * stride_1_1)]);
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_int16_T(sp, in1, stride_0_0, &vi_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_int16_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

real_T analizar_piezas(const emlrtStack *sp, const emxArray_uint8_T *plano,
                       real_T u_entrantes_cruz, real_T u_profundidad_entrante,
                       real_T u_relleno_triangulo, real_T u_solidez_cruz,
                       real_T u_relleno_cuadrado, real_T u_vertices_circulo,
                       real_T u_vertices_pentagono, real_T u_relleno_circulo,
                       real_T u_eps_vertices, real_T u_relleno_y,
                       real_T azul_dif, real_T datos[416],
                       emxArray_real_T *cont_xy, real_T cont_ini[32],
                       real_T cont_n[32])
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
  emxArray_boolean_T *azul;
  emxArray_boolean_T *grande;
  emxArray_boolean_T *mask;
  emxArray_boolean_T *mp;
  emxArray_int16_T *pa;
  emxArray_int32_T *ii;
  emxArray_int32_T *jj;
  emxArray_int32_T *r2;
  emxArray_real_T *La;
  emxArray_real_T *P;
  emxArray_real_T *b_cont_xy;
  emxArray_real_T *b_pa;
  emxArray_real_T *cnt;
  emxArray_real_T *r3;
  emxArray_real_T *xs;
  emxArray_real_T *ys;
  emxArray_uint8_T *r;
  emxArray_uint8_T *varargin_1;
  emxArray_uint8_T *varargin_2;
  real_T b_cnt_a[511];
  real_T cnt_a[511];
  real_T dv1[2];
  real_T dv2[2];
  real_T agudas;
  real_T area;
  real_T cy;
  real_T n;
  real_T nf;
  real_T r_circ;
  real_T r_entrantes;
  real_T r_solidez;
  real_T r_vertices;
  real_T *La_data;
  real_T *P_data;
  real_T *cnt_data;
  real_T *cont_xy_data;
  real_T *r5;
  real_T *xs_data;
  real_T *ys_data;
  int32_T b_iv[4];
  int32_T z_size[2];
  int32_T analizar_piezas_numThreads;
  int32_T b_i;
  int32_T b_k;
  int32_T b_loop_ub;
  int32_T b_n;
  int32_T c;
  int32_T c_i;
  int32_T ch;
  int32_T csz_idx_0;
  int32_T csz_idx_1;
  int32_T cw;
  int32_T end;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T k;
  int32_T loop_ub;
  int32_T nx;
  int32_T *ii_data;
  int32_T *jj_data;
  int16_T *pa_data;
  const uint8_T *plano_data;
  uint8_T *r1;
  uint8_T *varargin_1_data;
  uint8_T *varargin_2_data;
  boolean_T b_p;
  boolean_T p;
  boolean_T *azul_data;
  boolean_T *grande_data;
  boolean_T *mask_data;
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
  cont_xy_data = cont_xy->data;
  plano_data = plano->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Igual que vision.analizar_formas_tablero: mascara naranja, relleno de
   * huecos, quita manchas */
  /*  de area < 200, apertura 5x5 y, por cada figura naranja, sus rasgos, su
   * forma y su casilla. */
  /*  plano: imagen rectificada RGB uint8. u: umbrales. */
  /*  n: piezas encontradas (maximo MAXP). datos (MAXP x 13), una fila por
   * pieza: */
  /*    [fila col forma cx cy area vertices agudas circ relleno solidez
   * entrantes color] */
  /*    fila y col desde 0 (como en Python); forma: 1 cruz 2 triangulo 3
   * cuadrado 4 circulo */
  /*    5 pentagono 6 y; color (nombre_color): 4 rojo 5 naranja 6 amarillo 9
   * azul. */
  /*  Contornos (para dibujar): pieza k = cont_xy(cont_ini(k) :
   * cont_ini(k)+cont_n(k)-1, :). */
  ch = (int32_T)muDoubleScalarFloor((real_T)plano->size[0] / 8.0);
  cw = (int32_T)muDoubleScalarFloor((real_T)plano->size[1] / 8.0);
  emxInit_boolean_T(sp, &mask, 2, &oj_emlrtRTEI);
  st.site = &rj_emlrtRSI;
  c_hsv_mascara(&st, plano, mask);
  mask_data = mask->data;
  /*  Azul aparte: puntaje B - max(R, G) (casillas negras 27-38, blancas 0-29,
   * piezas 100-158). */
  /*  azul_dif > 0: umbral fijo. azul_dif = 0: se ajusta a la luz (igual que
   * vision.umbral_azul): */
  /*  t = valor que alcanza el 0.2 % mas azul, umbral = floor(0.6 t) entre 60 y
   * 130. Un umbral fijo */
  /*  unia dos peones azules a 4 mm (el difuminado entre ellos da 65-87) o
   * perdia piezas con poca luz. */
  /*  Antes de juntarla se quitan las manchas de mas de 2 casillas (casillas
   * negras azuladas que se */
  /*  tocan por las esquinas harian que el relleno de huecos se tragara tambien
   * a las naranjas). */
  emxInit_int16_T(sp, &pa, 2, &pj_emlrtRTEI);
  loop_ub = plano->size[0];
  nx = pa->size[0] * pa->size[1];
  pa->size[0] = plano->size[0];
  b_loop_ub = plano->size[1];
  pa->size[1] = plano->size[1];
  emxEnsureCapacity_int16_T(sp, pa, nx, &vi_emlrtRTEI);
  pa_data = pa->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      pa_data[b_i + pa->size[0] * i] =
          plano_data[(b_i + plano->size[0] * i) +
                     plano->size[0] * plano->size[1] * 2];
    }
  }
  st.site = &sj_emlrtRSI;
  emxInit_uint8_T(&st, &varargin_1, 2, &wi_emlrtRTEI);
  nx = varargin_1->size[0] * varargin_1->size[1];
  varargin_1->size[0] = plano->size[0];
  varargin_1->size[1] = plano->size[1];
  emxEnsureCapacity_uint8_T(&st, varargin_1, nx, &wi_emlrtRTEI);
  varargin_1_data = varargin_1->data;
  emxInit_uint8_T(&st, &varargin_2, 2, &xi_emlrtRTEI);
  nx = varargin_2->size[0] * varargin_2->size[1];
  varargin_2->size[0] = plano->size[0];
  varargin_2->size[1] = plano->size[1];
  emxEnsureCapacity_uint8_T(&st, varargin_2, nx, &xi_emlrtRTEI);
  varargin_2_data = varargin_2->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (b_i = 0; b_i < loop_ub; b_i++) {
      varargin_1_data[b_i + varargin_1->size[0] * i] =
          plano_data[b_i + plano->size[0] * i];
      varargin_2_data[b_i + varargin_2->size[0] * i] =
          plano_data[(b_i + plano->size[0] * i) +
                     plano->size[0] * plano->size[1]];
    }
  }
  b_st.site = &lb_emlrtRSI;
  c_st.site = &mb_emlrtRSI;
  d_st.site = &nb_emlrtRSI;
  e_st.site = &ob_emlrtRSI;
  f_st.site = &qk_emlrtRSI;
  g_st.site = &rk_emlrtRSI;
  csz_idx_0 = muIntScalarMin_sint32(varargin_1->size[0], varargin_2->size[0]);
  csz_idx_1 = muIntScalarMin_sint32(varargin_1->size[1], varargin_2->size[1]);
  h_st.site = &tk_emlrtRSI;
  p = true;
  b_p = true;
  if (csz_idx_0 != varargin_1->size[0]) {
    b_p = false;
  } else if (csz_idx_1 != varargin_1->size[1]) {
    b_p = false;
  }
  if (b_p) {
    b_p = true;
    if (csz_idx_0 != varargin_2->size[0]) {
      b_p = false;
    } else if (csz_idx_1 != varargin_2->size[1]) {
      b_p = false;
    }
    if (!b_p) {
      p = false;
    }
  } else {
    p = false;
  }
  if (!p) {
    emlrtErrorWithMessageIdR2018a(&h_st, &v_emlrtRTEI, "MATLAB:dimagree",
                                  "MATLAB:dimagree", 0);
  }
  emxInit_uint8_T(&f_st, &r, 2, &vi_emlrtRTEI);
  g_st.site = &sk_emlrtRSI;
  nx = r->size[0] * r->size[1];
  r->size[0] = csz_idx_0;
  r->size[1] = csz_idx_1;
  emxEnsureCapacity_uint8_T(&g_st, r, nx, &yi_emlrtRTEI);
  r1 = r->data;
  nx = csz_idx_0 * csz_idx_1;
  h_st.site = &uk_emlrtRSI;
  if (nx > 2147483646) {
    i_st.site = &bc_emlrtRSI;
    eml_int_forloop_overflow_error(&i_st);
  }
  if (nx < 1200) {
    for (k = 0; k < nx; k++) {
      r1[k] = (uint8_T)muIntScalarMax_sint16(varargin_1_data[k],
                                             varargin_2_data[k]);
    }
  } else {
    emlrtEnterParallelRegion(&g_st, omp_in_parallel());
    emlrtPushJmpBuf(&g_st, &emlrtJBStack);
    analizar_piezas_numThreads =
        emlrtAllocRegionTLSs(g_st.tls, omp_in_parallel(), omp_get_max_threads(),
                             omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

    for (k = 0; k < nx; k++) {
      r1[k] = (uint8_T)muIntScalarMax_sint16(varargin_1_data[k],
                                             varargin_2_data[k]);
    }
    emlrtPopJmpBuf(&g_st, &emlrtJBStack);
    emlrtExitParallelRegion(&g_st, omp_in_parallel());
  }
  emxFree_uint8_T(&g_st, &varargin_2);
  if ((loop_ub != csz_idx_0) && ((loop_ub != 1) && (csz_idx_0 != 1))) {
    emlrtDimSizeImpxCheckR2021b(loop_ub, csz_idx_0, &ic_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((b_loop_ub != csz_idx_1) && ((b_loop_ub != 1) && (csz_idx_1 != 1))) {
    emlrtDimSizeImpxCheckR2021b(b_loop_ub, csz_idx_1, &hc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((pa->size[0] == r->size[0]) && (pa->size[1] == r->size[1])) {
    nx = pa->size[0] * pa->size[1];
    if (nx < 1200) {
      for (c_i = 0; c_i < nx; c_i++) {
        pa_data[c_i] -= r1[c_i];
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      analizar_piezas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

      for (c_i = 0; c_i < nx; c_i++) {
        pa_data[c_i] -= r1[c_i];
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &sj_emlrtRSI;
    binary_expand_op_32(&st, pa, r);
    pa_data = pa->data;
  }
  emxFree_uint8_T(sp, &r);
  emxInit_real_T(sp, &b_pa, 1, &aj_emlrtRTEI, true);
  if (azul_dif > 0.0) {
    n = azul_dif;
  } else {
    boolean_T c_cnt_a[511];
    csz_idx_0 = pa->size[0] * pa->size[1];
    nx = b_pa->size[0];
    b_pa->size[0] = csz_idx_0;
    emxEnsureCapacity_real_T(sp, b_pa, nx, &aj_emlrtRTEI);
    cnt_data = b_pa->data;
    if (csz_idx_0 < 1200) {
      for (i1 = 0; i1 < csz_idx_0; i1++) {
        cnt_data[i1] = (real_T)pa_data[i1] + 256.0;
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      analizar_piezas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

      for (i1 = 0; i1 < csz_idx_0; i1++) {
        cnt_data[i1] = (real_T)pa_data[i1] + 256.0;
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    st.site = &tj_emlrtRSI;
    b_accumarray(&st, b_pa, cnt_a);
    for (b_i = 0; b_i < 511; b_i++) {
      b_cnt_a[b_i] = cnt_a[510 - b_i];
    }
    memcpy(&cnt_a[0], &b_cnt_a[0], 511U * sizeof(real_T));
    for (b_i = 0; b_i < 510; b_i++) {
      cnt_a[b_i + 1] += cnt_a[b_i];
    }
    st.site = &uj_emlrtRSI;
    nx = (int32_T)muDoubleScalarCeil(0.002 * (real_T)csz_idx_0);
    for (i = 0; i < 511; i++) {
      c_cnt_a[i] = (cnt_a[i] >= nx);
    }
    b_st.site = &ub_emlrtRSI;
    csz_idx_0 = b_findHelper(&b_st, c_cnt_a, &nx);
    if (csz_idx_0 < 1) {
      emlrtDynamicBoundsCheckR2012b(1, 1, csz_idx_0, &wr_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    n = muDoubleScalarMin(
        130.0, muDoubleScalarMax(
                   60.0, muDoubleScalarFloor((255.0 - ((real_T)nx - 1.0)) *
                                             6.0 / 10.0)));
  }
  emxInit_boolean_T(sp, &azul, 2, &bj_emlrtRTEI);
  nx = azul->size[0] * azul->size[1];
  azul->size[0] = pa->size[0];
  azul->size[1] = pa->size[1];
  emxEnsureCapacity_boolean_T(sp, azul, nx, &bj_emlrtRTEI);
  azul_data = azul->data;
  nx = pa->size[0] * pa->size[1];
  if (nx < 1200) {
    for (i2 = 0; i2 < nx; i2++) {
      azul_data[i2] = (pa_data[i2] >= n);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    analizar_piezas_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

    for (i2 = 0; i2 < nx; i2++) {
      azul_data[i2] = (pa_data[i2] >= n);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxFree_int16_T(sp, &pa);
  emxInit_real_T(sp, &La, 2, &sj_emlrtRTEI, true);
  st.site = &vj_emlrtRSI;
  n = bwlabel(&st, azul, La);
  La_data = La->data;
  emxInit_real_T(sp, &cnt, 1, &qj_emlrtRTEI, true);
  emxInit_boolean_T(sp, &grande, 1, &fj_emlrtRTEI);
  emxInit_int32_T(sp, &ii, 1, &wj_emlrtRTEI);
  if (n > 0.0) {
    real_T dv[2];
    z_size[0] = La->size[0];
    z_size[1] = La->size[1];
    st.site = &wj_emlrtRSI;
    c_indexShapeCheck(&st, La->size, z_size);
    dv[0] = n;
    dv[1] = 1.0;
    end = La->size[0] * La->size[1];
    csz_idx_0 = 0;
    for (i = 0; i < end; i++) {
      if (La_data[i] > 0.0) {
        csz_idx_0++;
      }
    }
    nx = ii->size[0];
    ii->size[0] = csz_idx_0;
    emxEnsureCapacity_int32_T(sp, ii, nx, &cj_emlrtRTEI);
    ii_data = ii->data;
    nx = 0;
    for (b_i = 0; b_i < end; b_i++) {
      if (La_data[b_i] > 0.0) {
        ii_data[nx] = b_i;
        nx++;
      }
    }
    csz_idx_0 = ii->size[0];
    nx = b_pa->size[0];
    b_pa->size[0] = ii->size[0];
    emxEnsureCapacity_real_T(sp, b_pa, nx, &ej_emlrtRTEI);
    cnt_data = b_pa->data;
    for (i = 0; i < csz_idx_0; i++) {
      if (ii_data[i] > end - 1) {
        emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, end - 1, &xr_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      cnt_data[i] = La_data[ii_data[i]];
    }
    st.site = &wj_emlrtRSI;
    accumarray(&st, b_pa, dv, cnt);
    cnt_data = cnt->data;
    n = 2.0 * (real_T)ch * (real_T)cw;
    csz_idx_1 = cnt->size[0] + 1;
    nx = grande->size[0];
    grande->size[0] = cnt->size[0] + 1;
    emxEnsureCapacity_boolean_T(sp, grande, nx, &fj_emlrtRTEI);
    grande_data = grande->data;
    grande_data[0] = false;
    nx = cnt->size[0];
    if (cnt->size[0] < 1200) {
      for (i4 = 0; i4 < nx; i4++) {
        grande_data[i4 + 1] = (cnt_data[i4] > n);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      analizar_piezas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

      for (i4 = 0; i4 < nx; i4++) {
        grande_data[i4 + 1] = (cnt_data[i4] > n);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    csz_idx_0 = (end / 2) << 1;
    nx = csz_idx_0 - 2;
    for (i = 0; i <= nx; i += 2) {
      _mm_storeu_pd(&dv2[0],
                    _mm_add_pd(_mm_loadu_pd(&La_data[i]), _mm_set1_pd(1.0)));
      if (((int32_T)dv2[0] < 1) || ((int32_T)dv2[0] > csz_idx_1)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)dv2[0], 1, csz_idx_1,
                                      &ds_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (((int32_T)dv2[1] < 1) || ((int32_T)dv2[1] > csz_idx_1)) {
        emlrtDynamicBoundsCheckR2012b((int32_T)dv2[1], 1, csz_idx_1,
                                      &ds_emlrtBCI, (emlrtConstCTX)sp);
      }
    }
    for (i = csz_idx_0; i < end; i++) {
      nx = (int32_T)(La_data[i] + 1.0);
      if ((nx < 1) || (nx > csz_idx_1)) {
        emlrtDynamicBoundsCheckR2012b(nx, 1, csz_idx_1, &ds_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
    }
    for (i = 0; i < end; i++) {
      if (grande_data[(int32_T)(La_data[i] + 1.0) - 1]) {
        nx = azul->size[0] * azul->size[1];
        if (i > nx - 1) {
          emlrtDynamicBoundsCheckR2012b(i, 0, nx - 1, &fs_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        azul_data[i] = false;
      }
    }
  }
  if ((mask->size[0] != azul->size[0]) &&
      ((mask->size[0] != 1) && (azul->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(mask->size[0], azul->size[0], &gc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((mask->size[1] != azul->size[1]) &&
      ((mask->size[1] != 1) && (azul->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(mask->size[1], azul->size[1], &fc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((mask->size[0] == azul->size[0]) && (mask->size[1] == azul->size[1])) {
    nx = mask->size[0] * mask->size[1];
    if (nx < 1200) {
      for (i3 = 0; i3 < nx; i3++) {
        mask_data[i3] = (mask_data[i3] || azul_data[i3]);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      analizar_piezas_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(analizar_piezas_numThreads)

      for (i3 = 0; i3 < nx; i3++) {
        mask_data[i3] = (mask_data[i3] || azul_data[i3]);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
  } else {
    st.site = &nq_emlrtRSI;
    c_or(&st, mask, azul);
  }
  st.site = &xj_emlrtRSI;
  rellenar_huecos(&st, mask);
  mask_data = mask->data;
  emxInit_real_T(sp, &xs, 1, &tj_emlrtRTEI, true);
  emxInit_real_T(sp, &ys, 1, &uj_emlrtRTEI, true);
  emxInit_boolean_T(sp, &mp, 2, &vj_emlrtRTEI);
  st.site = &yj_emlrtRSI;
  n = contornos_figuras(&st, mask, La, xs, ys, cnt, mp);
  ys_data = ys->data;
  xs_data = xs->data;
  La_data = La->data;
  if (n + 1.0 != (int32_T)(n + 1.0)) {
    emlrtIntegerCheckR2012b(n + 1.0, &eb_emlrtDCI, (emlrtConstCTX)sp);
  }
  csz_idx_0 = (int32_T)(n + 1.0);
  nx = grande->size[0];
  grande->size[0] = (int32_T)(n + 1.0);
  emxEnsureCapacity_boolean_T(sp, grande, nx, &dj_emlrtRTEI);
  grande_data = grande->data;
  if (n + 1.0 != (int32_T)(n + 1.0)) {
    emlrtIntegerCheckR2012b(n + 1.0, &eb_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (i = 0; i < csz_idx_0; i++) {
    grande_data[i] = false;
  }
  nx = (int32_T)n;
  emlrtForLoopVectorCheckR2021a(1.0, 1.0, n, mxDOUBLE_CLASS, (int32_T)n,
                                &ab_emlrtRTEI, (emlrtConstCTX)sp);
  emxInit_real_T(sp, &P, 2, &rj_emlrtRTEI, true);
  for (i = 0; i < nx; i++) {
    if (((int32_T)((uint32_T)i + 1U) < 1) ||
        ((int32_T)((uint32_T)i + 1U) > xs->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)i + 1U), 1, xs->size[0],
                                    &yr_emlrtBCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)((uint32_T)i + 1U) < 1) ||
        ((int32_T)((uint32_T)i + 1U) > ys->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)i + 1U), 1, ys->size[0],
                                    &as_emlrtBCI, (emlrtConstCTX)sp);
    }
    st.site = &ak_emlrtRSI;
    trazar_contorno(&st, mp, xs_data[i] + 1.0, ys_data[i] + 1.0, P);
    st.site = &bk_emlrtRSI;
    if (ocv_area(&st, P) < 200.0) {
      if (((int32_T)((uint32_T)i + 2U) < 1) ||
          ((int32_T)((uint32_T)i + 2U) > grande->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)i + 2U), 1,
                                      grande->size[0], &cs_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      grande_data[i + 1] = true;
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  csz_idx_0 = grande->size[0];
  end = La->size[0] * La->size[1];
  csz_idx_1 = (end / 2) << 1;
  nx = csz_idx_1 - 2;
  for (i = 0; i <= nx; i += 2) {
    _mm_storeu_pd(&dv1[0],
                  _mm_add_pd(_mm_loadu_pd(&La_data[i]), _mm_set1_pd(1.0)));
    if (((int32_T)dv1[0] < 1) || ((int32_T)dv1[0] > csz_idx_0)) {
      emlrtDynamicBoundsCheckR2012b((int32_T)dv1[0], 1, csz_idx_0, &bs_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (((int32_T)dv1[1] < 1) || ((int32_T)dv1[1] > csz_idx_0)) {
      emlrtDynamicBoundsCheckR2012b((int32_T)dv1[1], 1, csz_idx_0, &bs_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  for (i = csz_idx_1; i < end; i++) {
    nx = (int32_T)(La_data[i] + 1.0);
    if ((nx < 1) || (nx > csz_idx_0)) {
      emlrtDynamicBoundsCheckR2012b(nx, 1, csz_idx_0, &bs_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
  }
  for (i = 0; i < end; i++) {
    if (grande_data[(int32_T)(La_data[i] + 1.0) - 1]) {
      nx = mask->size[0] * mask->size[1];
      if (i > nx - 1) {
        emlrtDynamicBoundsCheckR2012b(i, 0, nx - 1, &es_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      mask_data[i] = false;
    }
  }
  emxFree_boolean_T(sp, &grande);
  st.site = &ck_emlrtRSI;
  /*  MORPH_ELLIPSE 5x5 */
  st.site = &dk_emlrtRSI;
  e_morf(&st, mask);
  st.site = &dk_emlrtRSI;
  f_morf(&st, mask);
  st.site = &ek_emlrtRSI;
  separar_pegadas(&st, mask, ch, cw);
  st.site = &fk_emlrtRSI;
  nf = contornos_figuras(&st, mask, La, xs, ys, cnt, mp);
  ys_data = ys->data;
  xs_data = xs->data;
  La_data = La->data;
  b_n = 0;
  memset(&datos[0], 0, 416U * sizeof(real_T));
  cont_xy->size[0] = 0;
  cont_xy->size[1] = 2;
  memset(&cont_ini[0], 0, 32U * sizeof(real_T));
  memset(&cont_n[0], 0, 32U * sizeof(real_T));
  emlrtForLoopVectorCheckR2021a(1.0, 1.0, nf, mxDOUBLE_CLASS, (int32_T)nf,
                                &y_emlrtRTEI, (emlrtConstCTX)sp);
  b_k = 0;
  emxInit_int32_T(sp, &jj, 1, &xj_emlrtRTEI);
  emxInit_int32_T(sp, &r2, 1, &jj_emlrtRTEI);
  emxInit_real_T(sp, &r3, 2, &pc_emlrtRTEI, true);
  emxInit_real_T(sp, &b_cont_xy, 2, &mj_emlrtRTEI, true);
  while ((b_k <= (int32_T)nf - 1) && (b_n < 32)) {
    if ((b_k + 1 < 1) || (b_k + 1 > xs->size[0])) {
      emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, xs->size[0], &gs_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if ((b_k + 1 < 1) || (b_k + 1 > ys->size[0])) {
      emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, ys->size[0], &hs_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    st.site = &gk_emlrtRSI;
    e_trazar_contorno(&st, mp, xs_data[b_k] + 1.0, ys_data[b_k] + 1.0, P);
    P_data = P->data;
    st.site = &hk_emlrtRSI;
    area = ocv_area(&st, P);
    st.site = &hk_emlrtRSI;
    /*  cv2.arcLength(P, True): perimetro del poligono cerrado. */
    if (P->size[0] < 2) {
      n = 0.0;
    } else {
      csz_idx_1 = P->size[0];
      nx = ii->size[0];
      ii->size[0] = P->size[0];
      emxEnsureCapacity_int32_T(&st, ii, nx, &nc_emlrtRTEI);
      ii_data = ii->data;
      nx = ((P->size[0] - 1) / 4) << 2;
      csz_idx_0 = nx - 4;
      for (i = 0; i <= csz_idx_0; i += 4) {
        __m128i r4;
        _mm_storeu_si128(
            (__m128i *)&b_iv[0],
            _mm_add_epi32(
                _mm_add_epi32(_mm_set1_epi32(i),
                              _mm_loadu_si128((const __m128i *)&iv[0])),
                _mm_set1_epi32(2)));
        if ((b_iv[0] < 1) || (b_iv[0] > csz_idx_1)) {
          emlrtDynamicBoundsCheckR2012b(b_iv[0], 1, csz_idx_1, &fb_emlrtBCI,
                                        &st);
        }
        if ((b_iv[1] < 1) || (b_iv[1] > csz_idx_1)) {
          emlrtDynamicBoundsCheckR2012b(b_iv[1], 1, csz_idx_1, &fb_emlrtBCI,
                                        &st);
        }
        if ((b_iv[2] < 1) || (b_iv[2] > csz_idx_1)) {
          emlrtDynamicBoundsCheckR2012b(b_iv[2], 1, csz_idx_1, &fb_emlrtBCI,
                                        &st);
        }
        if ((b_iv[3] < 1) || (b_iv[3] > csz_idx_1)) {
          emlrtDynamicBoundsCheckR2012b(b_iv[3], 1, csz_idx_1, &fb_emlrtBCI,
                                        &st);
        }
        r4 = _mm_loadu_si128((const __m128i *)&b_iv[0]);
        _mm_storeu_si128((__m128i *)&ii_data[i],
                         _mm_sub_epi32(r4, _mm_set1_epi32(1)));
      }
      for (i = nx; i <= csz_idx_1 - 2; i++) {
        if (i + 2 > csz_idx_1) {
          emlrtDynamicBoundsCheckR2012b(i + 2, 1, csz_idx_1, &fb_emlrtBCI, &st);
        }
        ii_data[i] = i + 1;
      }
      ii_data[P->size[0] - 1] = 0;
      csz_idx_0 = ii->size[0];
      nx = b_cont_xy->size[0] * b_cont_xy->size[1];
      b_cont_xy->size[0] = ii->size[0];
      b_cont_xy->size[1] = 2;
      emxEnsureCapacity_real_T(&st, b_cont_xy, nx, &oc_emlrtRTEI);
      cnt_data = b_cont_xy->data;
      for (i = 0; i < 2; i++) {
        for (b_i = 0; b_i < csz_idx_0; b_i++) {
          cnt_data[b_i + b_cont_xy->size[0] * i] =
              P_data[ii_data[b_i] + P->size[0] * i];
        }
      }
      nx = r3->size[0] * r3->size[1];
      r3->size[0] = ii->size[0];
      r3->size[1] = 2;
      emxEnsureCapacity_real_T(&st, r3, nx, &pc_emlrtRTEI);
      r5 = r3->data;
      nx = b_cont_xy->size[0] << 1;
      for (i = 0; i < nx; i++) {
        n = cnt_data[i] - P_data[i];
        r5[i] = n * n;
      }
      b_st.site = &te_emlrtRSI;
      sum(&b_st, r3, cnt);
      b_st.site = &te_emlrtRSI;
      b_sqrt(&b_st, cnt);
      b_st.site = &te_emlrtRSI;
      n = b_sum(cnt);
    }
    if (!(area == 0.0) && !(n == 0.0) &&
        !(area > 0.8 * (real_T)ch * (real_T)cw)) {
      real_T med[3];
      int32_T b_end;
      int32_T b_y1;
      int32_T i5;
      int32_T x1;
      int32_T x2;
      int32_T y2;
      /*  Una pieza mide hasta ~6400 px2 (peones de 23 mm) y una casilla ~10000:
       * una mancha mas grande que 0.8 casillas */
      /*  no es pieza (p. ej. casillas negras que con la luz cambiante salen
       * azuladas). */
      st.site = &ik_emlrtRSI;
      nx = mask->size[0] * mask->size[1];
      mask->size[0] = La->size[0];
      mask->size[1] = La->size[1];
      emxEnsureCapacity_boolean_T(&st, mask, nx, &gj_emlrtRTEI);
      mask_data = mask->data;
      nx = La->size[0] * La->size[1];
      for (i = 0; i < nx; i++) {
        mask_data[i] = (La_data[i] == (real_T)b_k + 1.0);
      }
      b_st.site = &ml_emlrtRSI;
      c_findHelper(&b_st, mask, ii, jj);
      jj_data = jj->data;
      ii_data = ii->data;
      csz_idx_0 = ii->size[0];
      nx = cnt->size[0];
      cnt->size[0] = ii->size[0];
      emxEnsureCapacity_real_T(&st, cnt, nx, &hj_emlrtRTEI);
      cnt_data = cnt->data;
      for (i = 0; i < csz_idx_0; i++) {
        cnt_data[i] = ii_data[i];
      }
      /*  recorte de la figura */
      st.site = &jk_emlrtRSI;
      b_st.site = &rb_emlrtRSI;
      c_st.site = &rl_emlrtRSI;
      d_st.site = &sl_emlrtRSI;
      e_st.site = &tl_emlrtRSI;
      if (cnt->size[0] < 1) {
        emlrtErrorWithMessageIdR2018a(
            &e_st, &w_emlrtRTEI, "Coder:toolbox:eml_min_or_max_varDimZero",
            "Coder:toolbox:eml_min_or_max_varDimZero", 0);
      }
      f_st.site = &ul_emlrtRSI;
      if (cnt->size[0] <= 2) {
        if (cnt->size[0] == 1) {
          b_y1 = (int32_T)cnt_data[0];
        } else if (cnt_data[0] > cnt_data[1]) {
          b_y1 = (int32_T)cnt_data[1];
        } else {
          b_y1 = (int32_T)cnt_data[0];
        }
      } else {
        g_st.site = &vl_emlrtRSI;
        g_st.site = &wl_emlrtRSI;
        b_y1 = (int32_T)cnt_data[0];
        h_st.site = &yl_emlrtRSI;
        if (cnt->size[0] > 2147483646) {
          i_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&i_st);
        }
        for (i = 2; i <= csz_idx_0; i++) {
          nx = (int32_T)cnt_data[i - 1];
          if (b_y1 > nx) {
            b_y1 = nx;
          }
        }
      }
      st.site = &jk_emlrtRSI;
      b_st.site = &lb_emlrtRSI;
      c_st.site = &am_emlrtRSI;
      d_st.site = &bm_emlrtRSI;
      e_st.site = &cm_emlrtRSI;
      f_st.site = &ul_emlrtRSI;
      if (cnt->size[0] <= 2) {
        if (cnt->size[0] == 1) {
          y2 = (int32_T)cnt_data[0];
        } else if (cnt_data[0] < cnt_data[1]) {
          y2 = (int32_T)cnt_data[1];
        } else {
          y2 = (int32_T)cnt_data[0];
        }
      } else {
        g_st.site = &vl_emlrtRSI;
        g_st.site = &wl_emlrtRSI;
        y2 = (int32_T)cnt_data[0];
        h_st.site = &yl_emlrtRSI;
        for (i = 2; i <= csz_idx_0; i++) {
          nx = (int32_T)cnt_data[i - 1];
          if (y2 < nx) {
            y2 = nx;
          }
        }
      }
      st.site = &jk_emlrtRSI;
      b_st.site = &rb_emlrtRSI;
      c_st.site = &rl_emlrtRSI;
      d_st.site = &sl_emlrtRSI;
      e_st.site = &tl_emlrtRSI;
      if (jj->size[0] < 1) {
        emlrtErrorWithMessageIdR2018a(
            &e_st, &w_emlrtRTEI, "Coder:toolbox:eml_min_or_max_varDimZero",
            "Coder:toolbox:eml_min_or_max_varDimZero", 0);
      }
      f_st.site = &ul_emlrtRSI;
      csz_idx_0 = jj->size[0];
      if (jj->size[0] <= 2) {
        if (jj->size[0] == 1) {
          x1 = jj_data[0];
        } else if (jj_data[0] > jj_data[1]) {
          x1 = jj_data[1];
        } else {
          x1 = jj_data[0];
        }
      } else {
        g_st.site = &vl_emlrtRSI;
        g_st.site = &wl_emlrtRSI;
        x1 = jj_data[0];
        h_st.site = &yl_emlrtRSI;
        if (jj->size[0] > 2147483646) {
          i_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&i_st);
        }
        for (i = 2; i <= csz_idx_0; i++) {
          nx = jj_data[i - 1];
          if (x1 > nx) {
            x1 = nx;
          }
        }
      }
      st.site = &jk_emlrtRSI;
      b_st.site = &lb_emlrtRSI;
      c_st.site = &am_emlrtRSI;
      d_st.site = &bm_emlrtRSI;
      e_st.site = &cm_emlrtRSI;
      f_st.site = &ul_emlrtRSI;
      if (jj->size[0] <= 2) {
        if (jj->size[0] == 1) {
          x2 = jj_data[0];
        } else if (jj_data[0] < jj_data[1]) {
          x2 = jj_data[1];
        } else {
          x2 = jj_data[0];
        }
      } else {
        g_st.site = &vl_emlrtRSI;
        g_st.site = &wl_emlrtRSI;
        x2 = jj_data[0];
        h_st.site = &yl_emlrtRSI;
        for (i = 2; i <= csz_idx_0; i++) {
          nx = jj_data[i - 1];
          if (x2 < nx) {
            x2 = nx;
          }
        }
      }
      if (b_y1 > y2) {
        end = 0;
        nx = 0;
      } else {
        if ((b_y1 < 1) || (b_y1 > La->size[0])) {
          emlrtDynamicBoundsCheckR2012b(b_y1, 1, La->size[0], &vr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        end = b_y1 - 1;
        if ((y2 < 1) || (y2 > La->size[0])) {
          emlrtDynamicBoundsCheckR2012b(y2, 1, La->size[0], &ur_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        nx = y2;
      }
      if (x1 > x2) {
        b_end = 0;
        csz_idx_0 = 0;
      } else {
        if ((x1 < 1) || (x1 > La->size[1])) {
          emlrtDynamicBoundsCheckR2012b(x1, 1, La->size[1], &tr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        b_end = x1 - 1;
        if ((x2 < 1) || (x2 > La->size[1])) {
          emlrtDynamicBoundsCheckR2012b(x2, 1, La->size[1], &sr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        csz_idx_0 = x2;
      }
      csz_idx_1 = nx - end;
      nx = azul->size[0] * azul->size[1];
      azul->size[0] = csz_idx_1;
      csz_idx_0 -= b_end;
      azul->size[1] = csz_idx_0;
      emxEnsureCapacity_boolean_T(sp, azul, nx, &ij_emlrtRTEI);
      azul_data = azul->data;
      for (i = 0; i < csz_idx_0; i++) {
        for (b_i = 0; b_i < csz_idx_1; b_i++) {
          azul_data[b_i + azul->size[0] * i] =
              (La_data[(end + b_i) + La->size[0] * (b_end + i)] ==
               (real_T)b_k + 1.0);
        }
      }
      st.site = &kk_emlrtRSI;
      rellenar_huecos(&st, azul);
      azul_data = azul->data;
      /*  como drawContours relleno */
      if (b_y1 > y2) {
        i5 = 0;
        y2 = 0;
      } else {
        if ((b_y1 < 1) || (b_y1 > loop_ub)) {
          emlrtDynamicBoundsCheckR2012b(b_y1, 1, loop_ub, &rr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        i5 = b_y1 - 1;
        if ((y2 < 1) || (y2 > loop_ub)) {
          emlrtDynamicBoundsCheckR2012b(y2, 1, loop_ub, &qr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
      }
      if (x1 > x2) {
        b_y1 = 0;
        x2 = 0;
      } else {
        if ((x1 < 1) || (x1 > b_loop_ub)) {
          emlrtDynamicBoundsCheckR2012b(x1, 1, b_loop_ub, &pr_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        b_y1 = x1 - 1;
        if ((x2 < 1) || (x2 > b_loop_ub)) {
          emlrtDynamicBoundsCheckR2012b(x2, 1, b_loop_ub, &or_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
      }
      x1 = y2 - i5;
      z_size[0] = x1;
      csz_idx_1 = x2 - b_y1;
      z_size[1] = csz_idx_1;
      b_end = azul->size[0] * azul->size[1];
      end = x1 * csz_idx_1;
      for (c = 0; c < 3; c++) {
        st.site = &lk_emlrtRSI;
        c_indexShapeCheck(&st, z_size, azul->size);
        csz_idx_0 = 0;
        for (i = 0; i < b_end; i++) {
          if (azul_data[i]) {
            csz_idx_0++;
          }
        }
        nx = r2->size[0];
        r2->size[0] = csz_idx_0;
        emxEnsureCapacity_int32_T(sp, r2, nx, &jj_emlrtRTEI);
        ii_data = r2->data;
        nx = 0;
        for (i = 0; i < b_end; i++) {
          if (azul_data[i]) {
            ii_data[nx] = i;
            nx++;
          }
        }
        nx = varargin_1->size[0] * varargin_1->size[1];
        varargin_1->size[0] = x1;
        varargin_1->size[1] = csz_idx_1;
        emxEnsureCapacity_uint8_T(sp, varargin_1, nx, &kj_emlrtRTEI);
        varargin_1_data = varargin_1->data;
        for (i = 0; i < csz_idx_1; i++) {
          for (b_i = 0; b_i < x1; b_i++) {
            varargin_1_data[b_i + varargin_1->size[0] * i] =
                plano_data[((i5 + b_i) + plano->size[0] * (b_y1 + i)) +
                           plano->size[0] * plano->size[1] * c];
          }
        }
        csz_idx_0 = r2->size[0];
        nx = b_pa->size[0];
        b_pa->size[0] = r2->size[0];
        emxEnsureCapacity_real_T(sp, b_pa, nx, &lj_emlrtRTEI);
        cnt_data = b_pa->data;
        for (i = 0; i < csz_idx_0; i++) {
          if (ii_data[i] > end - 1) {
            emlrtDynamicBoundsCheckR2012b(ii_data[i], 0, end - 1, &is_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          cnt_data[i] = varargin_1_data[ii_data[i]];
        }
        st.site = &lk_emlrtRSI;
        n = median(&st, b_pa);
        med[c] = muDoubleScalarFloor(n);
        /*  np.uint8 trunca la mediana */
        if (*emlrtBreakCheckR2012bFlagVar != 0) {
          emlrtBreakCheckR2012b((emlrtConstCTX)sp);
        }
      }
      st.site = &mk_emlrtRSI;
      n = nombre_color(&st, med);
      if (((n >= 4.0) && (n <= 6.0)) || !(n != 9.0)) {
        real_T cx;
        real_T r_area;
        /*  rojo, naranja, amarillo o azul */
        st.site = &nk_emlrtRSI;
        r_area =
            rasgos_forma(&st, P, u_profundidad_entrante, u_eps_vertices, &area,
                         &r_solidez, &r_circ, &r_vertices, &r_entrantes);
        st.site = &ok_emlrtRSI;
        cx = ocv_centroide(&st, P, &cy);
        if (!muDoubleScalarIsNaN(cx)) {
          st.site = &pk_emlrtRSI;
          contar_esquinas(&st, P, &agudas);
          b_n++;
          datos[b_n - 1] = muDoubleScalarMin(
              muDoubleScalarMax(muDoubleScalarFloor(trunc(cy) / (real_T)ch),
                                0.0),
              7.0);
          datos[b_n + 31] = muDoubleScalarMin(
              muDoubleScalarMax(muDoubleScalarFloor(trunc(cx) / (real_T)cw),
                                0.0),
              7.0);
          datos[b_n + 63] = clasificar_forma(
              area, r_solidez, r_vertices, r_entrantes, u_entrantes_cruz,
              u_relleno_triangulo, u_solidez_cruz, u_relleno_cuadrado,
              u_vertices_circulo, u_vertices_pentagono, u_relleno_circulo,
              u_relleno_y);
          datos[b_n + 95] = cx;
          datos[b_n + 127] = cy;
          datos[b_n + 159] = r_area;
          datos[b_n + 191] = r_vertices;
          datos[b_n + 223] = agudas;
          datos[b_n + 255] = r_circ;
          datos[b_n + 287] = area;
          datos[b_n + 319] = r_solidez;
          datos[b_n + 351] = r_entrantes;
          datos[b_n + 383] = n;
          cont_ini[b_n - 1] = (real_T)cont_xy->size[0] + 1.0;
          cont_n[b_n - 1] = P->size[0];
          csz_idx_0 = cont_xy->size[0] + P->size[0];
          nx = b_cont_xy->size[0] * b_cont_xy->size[1];
          b_cont_xy->size[0] = csz_idx_0;
          b_cont_xy->size[1] = 2;
          emxEnsureCapacity_real_T(sp, b_cont_xy, nx, &mj_emlrtRTEI);
          cnt_data = b_cont_xy->data;
          nx = cont_xy->size[0];
          for (i = 0; i < 2; i++) {
            for (b_i = 0; b_i < nx; b_i++) {
              cnt_data[b_i + b_cont_xy->size[0] * i] =
                  cont_xy_data[b_i + cont_xy->size[0] * i];
            }
          }
          nx = P->size[0];
          for (i = 0; i < 2; i++) {
            for (b_i = 0; b_i < nx; b_i++) {
              cnt_data[(b_i + cont_xy->size[0]) + b_cont_xy->size[0] * i] =
                  P_data[b_i + P->size[0] * i];
            }
          }
          nx = cont_xy->size[0] * cont_xy->size[1];
          cont_xy->size[0] = csz_idx_0;
          cont_xy->size[1] = 2;
          emxEnsureCapacity_real_T(sp, cont_xy, nx, &nj_emlrtRTEI);
          cont_xy_data = cont_xy->data;
          nx = b_cont_xy->size[0] << 1;
          for (i = 0; i < nx; i++) {
            cont_xy_data[i] = cnt_data[i];
          }
        }
      }
    }
    b_k++;
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_real_T(sp, &b_cont_xy);
  emxFree_real_T(sp, &r3);
  emxFree_real_T(sp, &b_pa);
  emxFree_int32_T(sp, &r2);
  emxFree_int32_T(sp, &jj);
  emxFree_int32_T(sp, &ii);
  emxFree_uint8_T(sp, &varargin_1);
  emxFree_boolean_T(sp, &mp);
  emxFree_real_T(sp, &ys);
  emxFree_real_T(sp, &xs);
  emxFree_real_T(sp, &La);
  emxFree_real_T(sp, &P);
  emxFree_real_T(sp, &cnt);
  emxFree_boolean_T(sp, &azul);
  emxFree_boolean_T(sp, &mask);
  n = b_n;
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return n;
}

void c_or(const emlrtStack *sp, emxArray_boolean_T *in1,
          const emxArray_boolean_T *in2)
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
  emxInit_boolean_T(sp, &b_in1, 2, &vq_emlrtRTEI);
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
  emxEnsureCapacity_boolean_T(sp, b_in1, stride_0_0, &vq_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          (in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] ||
           in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)]);
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, in1, stride_0_0, &vq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_boolean_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (analizar_piezas.c) */
