/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * homografia_verde.c
 *
 * Code generation for function 'homografia_verde'
 *
 */

/* Include files */
#include "homografia_verde.h"
#include "accumarray.h"
#include "any.h"
#include "bwlabel.h"
#include "eml_int_forloop_overflow_error.h"
#include "hsv_mascara.h"
#include "indexShapeCheck.h"
#include "morf.h"
#include "ocv_aprox_poligono.h"
#include "ocv_area.h"
#include "ocv_transformacion_perspectiva.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "puntos_sin_distorsion.h"
#include "rt_nonfinite.h"
#include "sqrt.h"
#include "sum.h"
#include "trazar_contorno.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>
#include <string.h>

/* Variable Definitions */
static emlrtRSInfo
    q_emlrtRSI =
        {
            11,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    r_emlrtRSI =
        {
            13,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    s_emlrtRSI =
        {
            19,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    t_emlrtRSI =
        {
            21,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    u_emlrtRSI =
        {
            26,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    v_emlrtRSI =
        {
            27,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    w_emlrtRSI =
        {
            44,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    x_emlrtRSI =
        {
            50,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    y_emlrtRSI =
        {
            53,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    ab_emlrtRSI =
        {
            54,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    bb_emlrtRSI =
        {
            55,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    cb_emlrtRSI =
        {
            57,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    db_emlrtRSI =
        {
            82,                 /* lineNo */
            "homografia_verde", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    gd_emlrtRSI =
        {
            89,                 /* lineNo */
            "primeros_grandes", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    hd_emlrtRSI =
        {
            94,                 /* lineNo */
            "primeros_grandes", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtRSInfo
    id_emlrtRSI =
        {
            96,                 /* lineNo */
            "primeros_grandes", /* fcnName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pathName */
};

static emlrtECInfo
    c_emlrtECI =
        {
            -1,                 /* nDims */
            20,                 /* lineNo */
            29,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtBCInfo
    k_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            20,                 /* lineNo */
            45,                 /* colNo */
            "mp",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    l_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            20,                 /* lineNo */
            34,                 /* colNo */
            "mp",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    m_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            24,                 /* lineNo */
            13,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    n_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            38,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    o_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            10,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    p_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            41,                 /* lineNo */
            33,                 /* colNo */
            "ys",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    q_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            41,                 /* lineNo */
            21,                 /* colNo */
            "xs",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtRTEInfo
    d_emlrtRTEI =
        {
            38,                 /* lineNo */
            13,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtDCInfo
    e_emlrtDCI =
        {
            22,                 /* lineNo */
            1,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            1                     /* checkKind */
};

static emlrtBCInfo
    r_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            7,                  /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    s_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            35,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    t_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            24,                 /* lineNo */
            7,                  /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    u_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            24,                 /* lineNo */
            35,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    v_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            40,                 /* lineNo */
            20,                 /* colNo */
            "cnt",              /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    w_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            48,                 /* lineNo */
            21,                 /* colNo */
            "hcnt",             /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    x_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            48,                 /* lineNo */
            43,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    y_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            42,                 /* lineNo */
            40,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    ab_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            42,                 /* lineNo */
            48,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    bb_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            50,                 /* lineNo */
            40,                 /* colNo */
            "hx",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    cb_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            50,                 /* lineNo */
            48,                 /* colNo */
            "hy",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    db_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            42,                 /* lineNo */
            66,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    eb_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            42,                 /* lineNo */
            77,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    vu_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            1,                  /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    wu_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            23,                 /* lineNo */
            29,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    xu_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            24,                 /* lineNo */
            1,                  /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    yu_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            24,                 /* lineNo */
            29,                 /* colNo */
            "borde",            /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    av_emlrtBCI =
        {
            1,                  /* iFirst */
            2208,               /* iLast */
            42,                 /* lineNo */
            48,                 /* colNo */
            "Lf",               /* aName */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtRTEInfo
    db_emlrtRTEI =
        {
            91,                 /* lineNo */
            9,                  /* colNo */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtBCInfo
    bv_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            97,                 /* lineNo */
            16,                 /* colNo */
            "fx",               /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtDCInfo
    nb_emlrtDCI =
        {
            90,                 /* lineNo */
            1,                  /* colNo */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            1                     /* checkKind */
};

static emlrtBCInfo
    cv_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            92,                 /* lineNo */
            15,                 /* colNo */
            "cuenta",           /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    dv_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            97,                 /* lineNo */
            8,                  /* colNo */
            "xs",               /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    ev_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            97,                 /* lineNo */
            23,                 /* colNo */
            "ys",               /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtRTEInfo
    fb_emlrtRTEI =
        {
            53,           /* lineNo */
            23,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

static emlrtBCInfo
    fv_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            96,                 /* lineNo */
            17,                 /* colNo */
            "B",                /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtBCInfo
    gv_emlrtBCI =
        {
            -1,                 /* iFirst */
            -1,                 /* iLast */
            89,                 /* lineNo */
            30,                 /* colNo */
            "L",                /* aName */
            "primeros_grandes", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m", /* pName */
            0                     /* checkKind */
};

static emlrtRTEInfo
    hc_emlrtRTEI =
        {
            20,                 /* lineNo */
            1,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    ic_emlrtRTEI =
        {
            21,                 /* lineNo */
            20,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    jc_emlrtRTEI =
        {
            22,                 /* lineNo */
            1,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    kc_emlrtRTEI =
        {
            53,                 /* lineNo */
            14,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    lc_emlrtRTEI =
        {
            53,                 /* lineNo */
            33,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    mc_emlrtRTEI =
        {
            54,                 /* lineNo */
            9,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    qc_emlrtRTEI =
        {
            44,                 /* lineNo */
            13,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    rc_emlrtRTEI =
        {
            55,                 /* lineNo */
            9,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    sc_emlrtRTEI =
        {
            26,                 /* lineNo */
            2,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    tc_emlrtRTEI =
        {
            26,                 /* lineNo */
            6,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    uc_emlrtRTEI =
        {
            26,                 /* lineNo */
            10,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    vc_emlrtRTEI =
        {
            27,                 /* lineNo */
            2,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    wc_emlrtRTEI =
        {
            27,                 /* lineNo */
            6,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    xc_emlrtRTEI =
        {
            27,                 /* lineNo */
            10,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    yc_emlrtRTEI =
        {
            1,                  /* lineNo */
            34,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo xn_emlrtRTEI = {
    247,   /* lineNo */
    14,    /* colNo */
    "cat", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pName
                                                                       */
};

static emlrtRTEInfo yn_emlrtRTEI = {
    5,               /* lineNo */
    14,              /* colNo */
    "ocv_perimetro", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_perimetro.m" /* pName
                                                                          */
};

static emlrtRTEInfo
    ao_emlrtRTEI =
        {
            89,                 /* lineNo */
            30,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    bo_emlrtRTEI =
        {
            89,                 /* lineNo */
            28,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    co_emlrtRTEI =
        {
            90,                 /* lineNo */
            1,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    do_emlrtRTEI =
        {
            90,                 /* lineNo */
            19,                 /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    eo_emlrtRTEI =
        {
            93,                 /* lineNo */
            5,                  /* colNo */
            "homografia_verde", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "homografia_verde.m" /* pName */
};

static emlrtRTEInfo
    fo_emlrtRTEI =
        {
            366,          /* lineNo */
            51,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

/* Function Declarations */
static void b_primeros_grandes(const emlrtStack *sp, const emxArray_real_T *L,
                               real_T n, emxArray_real_T *xs,
                               emxArray_real_T *ys, emxArray_real_T *cuenta);

static void primeros_grandes(procesar_frameStackData *SD, const emlrtStack *sp,
                             const real_T L[2742336], real_T n,
                             emxArray_real_T *xs, emxArray_real_T *ys,
                             emxArray_real_T *cuenta);

/* Function Definitions */
static void b_primeros_grandes(const emlrtStack *sp, const emxArray_real_T *L,
                               real_T n, emxArray_real_T *xs,
                               emxArray_real_T *ys, emxArray_real_T *cuenta)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_boolean_T *B;
  emxArray_int16_T *c_i;
  emxArray_int32_T *r;
  emxArray_real_T *b_L;
  real_T dv[2];
  const real_T *L_data;
  real_T *cuenta_data;
  real_T *xs_data;
  real_T *ys_data;
  int32_T b_i;
  int32_T b_k;
  int32_T b_loop_ub;
  int32_T b_primeros_grandes_numThreads;
  int32_T c_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T k;
  int32_T loop_ub;
  int32_T trueCount;
  int32_T *r1;
  int16_T *i_data;
  boolean_T x_data[1268];
  boolean_T *B_data;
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
  L_data = L->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Cuantos pixeles tiene cada etiqueta y, solo para las que tienen >= minimo,
   * su primer pixel */
  /*  en orden de lectura (fila por fila). xs, ys desde 1; 0 en las chicas. */
  emxInit_boolean_T(sp, &B, 2, &eo_emlrtRTEI);
  i = L->size[0];
  k = B->size[0] * B->size[1];
  B->size[0] = L->size[0];
  loop_ub = L->size[1];
  B->size[1] = L->size[1];
  emxEnsureCapacity_boolean_T(sp, B, k, &ao_emlrtRTEI);
  B_data = B->data;
  b_loop_ub = L->size[0] * L->size[1];
  if (b_loop_ub < 1200) {
    for (i1 = 0; i1 < b_loop_ub; i1++) {
      B_data[i1] = (L_data[i1] > 0.0);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    b_primeros_grandes_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(b_primeros_grandes_numThreads)

    for (i1 = 0; i1 < b_loop_ub; i1++) {
      B_data[i1] = (L_data[i1] > 0.0);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  st.site = &gd_emlrtRSI;
  c_indexShapeCheck(&st, L->size, B->size);
  dv[0] = n;
  dv[1] = 1.0;
  trueCount = 0;
  for (b_i = 0; b_i < b_loop_ub; b_i++) {
    if (B_data[b_i]) {
      trueCount++;
    }
  }
  emxInit_int32_T(sp, &r, 1, &ao_emlrtRTEI);
  k = r->size[0];
  r->size[0] = trueCount;
  emxEnsureCapacity_int32_T(sp, r, k, &ao_emlrtRTEI);
  r1 = r->data;
  k = 0;
  for (b_i = 0; b_i < b_loop_ub; b_i++) {
    if (B_data[b_i]) {
      r1[k] = b_i;
      k++;
    }
  }
  emxInit_real_T(sp, &b_L, 1, &bo_emlrtRTEI, true);
  trueCount = r->size[0];
  k = b_L->size[0];
  b_L->size[0] = r->size[0];
  emxEnsureCapacity_real_T(sp, b_L, k, &bo_emlrtRTEI);
  cuenta_data = b_L->data;
  for (b_i = 0; b_i < trueCount; b_i++) {
    if (r1[b_i] > b_loop_ub - 1) {
      emlrtDynamicBoundsCheckR2012b(r1[b_i], 0, b_loop_ub - 1, &gv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    cuenta_data[b_i] = L_data[r1[b_i]];
  }
  emxFree_int32_T(sp, &r);
  st.site = &gd_emlrtRSI;
  accumarray(&st, b_L, dv, cuenta);
  cuenta_data = cuenta->data;
  emxFree_real_T(sp, &b_L);
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &nb_emlrtDCI, (emlrtConstCTX)sp);
  }
  trueCount = (int32_T)n;
  c_loop_ub = (int32_T)n;
  k = xs->size[0];
  xs->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(sp, xs, k, &co_emlrtRTEI);
  xs_data = xs->data;
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &nb_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (b_i = 0; b_i < trueCount; b_i++) {
    xs_data[b_i] = 0.0;
  }
  k = ys->size[0];
  ys->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(sp, ys, k, &do_emlrtRTEI);
  ys_data = ys->data;
  for (b_i = 0; b_i < trueCount; b_i++) {
    ys_data[b_i] = 0.0;
  }
  emlrtForLoopVectorCheckR2021a(1.0, 1.0, n, mxDOUBLE_CLASS, (int32_T)n,
                                &db_emlrtRTEI, (emlrtConstCTX)sp);
  emxInit_int16_T(sp, &c_i, 1, &fo_emlrtRTEI);
  for (b_k = 0; b_k < c_loop_ub; b_k++) {
    if (((int32_T)((uint32_T)b_k + 1U) < 1) ||
        ((int32_T)((uint32_T)b_k + 1U) > cuenta->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_k + 1U), 1,
                                    cuenta->size[0], &cv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (!(cuenta_data[b_k] < 4000.0)) {
      int32_T c_k;
      int32_T numFound;
      boolean_T exitg1;
      k = B->size[0] * B->size[1];
      B->size[0] = i;
      B->size[1] = loop_ub;
      emxEnsureCapacity_boolean_T(sp, B, k, &eo_emlrtRTEI);
      B_data = B->data;
      for (b_i = 0; b_i < b_loop_ub; b_i++) {
        B_data[b_i] = (L_data[b_i] == (real_T)b_k + 1.0);
      }
      st.site = &hd_emlrtRSI;
      b_st.site = &hd_emlrtRSI;
      k = any(&b_st, B, x_data);
      b_st.site = &ub_emlrtRSI;
      c_k = (k >= 1);
      if (c_k > k) {
        emlrtErrorWithMessageIdR2018a(
            &b_st, &fb_emlrtRTEI,
            "Coder:toolbox:ExpectedNonZerosMoreThanLength",
            "Coder:toolbox:ExpectedNonZerosMoreThanLength", 4, 12, 1, 12, 0);
      }
      c_st.site = &wb_emlrtRSI;
      numFound = 0;
      trueCount = c_i->size[0];
      c_i->size[0] = c_k;
      emxEnsureCapacity_int16_T(&c_st, c_i, trueCount, &qf_emlrtRTEI);
      i_data = c_i->data;
      d_st.site = &xb_emlrtRSI;
      d_st.site = &xb_emlrtRSI;
      trueCount = 0;
      exitg1 = false;
      while (!exitg1 && (trueCount <= k - 1)) {
        if (x_data[trueCount]) {
          numFound = 1;
          i_data[0] = (int16_T)(trueCount + 1);
          exitg1 = true;
        } else {
          trueCount++;
        }
      }
      d_st.site = &yb_emlrtRSI;
      if (numFound > c_k) {
        emlrtErrorWithMessageIdR2018a(&d_st, &g_emlrtRTEI,
                                      "Coder:builtins:AssertionFailed",
                                      "Coder:builtins:AssertionFailed", 0);
      }
      if ((c_k == 1) && (numFound == 0)) {
        c_i->size[0] = 0;
      } else {
        int32_T b_iv[2];
        trueCount = (numFound >= 1);
        b_iv[1] = trueCount;
        e_st.site = &cc_emlrtRSI;
        indexShapeCheck(&e_st, c_k, b_iv);
        k = c_i->size[0];
        c_i->size[0] = trueCount;
        emxEnsureCapacity_int16_T(&d_st, c_i, k, &vk_emlrtRTEI);
        i_data = c_i->data;
      }
      if (c_i->size[0] != 0) {
        int16_T ii_data;
        boolean_T b_x_data[2234];
        st.site = &id_emlrtRSI;
        if (i_data[0] > i) {
          emlrtDynamicBoundsCheckR2012b(i_data[0], 1, i, &fv_emlrtBCI, &st);
        }
        for (b_i = 0; b_i < loop_ub; b_i++) {
          b_x_data[b_i] = B_data[(i_data[0] + B->size[0] * b_i) - 1];
        }
        b_st.site = &ub_emlrtRSI;
        k = (B->size[1] >= 1);
        if (k > B->size[1]) {
          emlrtErrorWithMessageIdR2018a(
              &b_st, &fb_emlrtRTEI,
              "Coder:toolbox:ExpectedNonZerosMoreThanLength",
              "Coder:toolbox:ExpectedNonZerosMoreThanLength", 4, 12, 1, 12, 0);
        }
        c_st.site = &wb_emlrtRSI;
        trueCount = 0;
        d_st.site = &xb_emlrtRSI;
        d_st.site = &xb_emlrtRSI;
        numFound = 0;
        exitg1 = false;
        while (!exitg1 && (numFound <= B->size[1] - 1)) {
          if (b_x_data[numFound]) {
            trueCount = 1;
            ii_data = (int16_T)(numFound + 1);
            exitg1 = true;
          } else {
            numFound++;
          }
        }
        d_st.site = &yb_emlrtRSI;
        if (trueCount > k) {
          emlrtErrorWithMessageIdR2018a(&d_st, &g_emlrtRTEI,
                                        "Coder:builtins:AssertionFailed",
                                        "Coder:builtins:AssertionFailed", 0);
        }
        if ((k == 1) && (trueCount == 0)) {
          k = 0;
        } else {
          k = (trueCount >= 1);
        }
        if (k < 1) {
          emlrtDynamicBoundsCheckR2012b(1, 1, 0, &bv_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (((int32_T)((uint32_T)b_k + 1U) < 1) ||
            ((int32_T)((uint32_T)b_k + 1U) > xs->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_k + 1U), 1,
                                        xs->size[0], &dv_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        xs_data[b_k] = ii_data;
        if (((int32_T)((uint32_T)b_k + 1U) < 1) ||
            ((int32_T)((uint32_T)b_k + 1U) > ys->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_k + 1U), 1,
                                        ys->size[0], &ev_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        ys_data[b_k] = i_data[0];
        /*  (1): escalar para Coder */
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_int16_T(sp, &c_i);
  emxFree_boolean_T(sp, &B);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void primeros_grandes(procesar_frameStackData *SD, const emlrtStack *sp,
                             const real_T L[2742336], real_T n,
                             emxArray_real_T *xs, emxArray_real_T *ys,
                             emxArray_real_T *cuenta)
{
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack st;
  emxArray_int32_T *r;
  emxArray_real_T *b_L;
  real_T dv[2];
  real_T *cuenta_data;
  real_T *xs_data;
  real_T *ys_data;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T k;
  int32_T loop_ub_tmp;
  int32_T *r1;
  boolean_T x[1242];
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
  /*  Cuantos pixeles tiene cada etiqueta y, solo para las que tienen >= minimo,
   * su primer pixel */
  /*  en orden de lectura (fila por fila). xs, ys desde 1; 0 en las chicas. */
  dv[0] = n;
  dv[1] = 1.0;
  i2 = 0;
  for (i = 0; i < 2742336; i++) {
    if (L[i] > 0.0) {
      i2++;
    }
  }
  emxInit_int32_T(sp, &r, 1, &ao_emlrtRTEI);
  i1 = r->size[0];
  r->size[0] = i2;
  emxEnsureCapacity_int32_T(sp, r, i1, &ao_emlrtRTEI);
  r1 = r->data;
  i1 = 0;
  for (i = 0; i < 2742336; i++) {
    if (L[i] > 0.0) {
      r1[i1] = i;
      i1++;
    }
  }
  emxInit_real_T(sp, &b_L, 1, &bo_emlrtRTEI, true);
  i2 = r->size[0];
  i1 = b_L->size[0];
  b_L->size[0] = r->size[0];
  emxEnsureCapacity_real_T(sp, b_L, i1, &bo_emlrtRTEI);
  cuenta_data = b_L->data;
  for (i = 0; i < i2; i++) {
    cuenta_data[i] = L[r1[i]];
  }
  emxFree_int32_T(sp, &r);
  st.site = &gd_emlrtRSI;
  accumarray(&st, b_L, dv, cuenta);
  cuenta_data = cuenta->data;
  emxFree_real_T(sp, &b_L);
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &nb_emlrtDCI, (emlrtConstCTX)sp);
  }
  loop_ub_tmp = (int32_T)n;
  i1 = xs->size[0];
  xs->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(sp, xs, i1, &co_emlrtRTEI);
  xs_data = xs->data;
  if (n != (int32_T)n) {
    emlrtIntegerCheckR2012b(n, &nb_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (i = 0; i < loop_ub_tmp; i++) {
    xs_data[i] = 0.0;
  }
  i1 = ys->size[0];
  ys->size[0] = (int32_T)n;
  emxEnsureCapacity_real_T(sp, ys, i1, &do_emlrtRTEI);
  ys_data = ys->data;
  for (i = 0; i < loop_ub_tmp; i++) {
    ys_data[i] = 0.0;
  }
  emlrtForLoopVectorCheckR2021a(1.0, 1.0, n, mxDOUBLE_CLASS, (int32_T)n,
                                &db_emlrtRTEI, (emlrtConstCTX)sp);
  for (k = 0; k < loop_ub_tmp; k++) {
    if (((int32_T)((uint32_T)k + 1U) < 1) ||
        ((int32_T)((uint32_T)k + 1U) > cuenta->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                    cuenta->size[0], &cv_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    if (!(cuenta_data[k] < 4000.0)) {
      int16_T ii_data;
      boolean_T exitg1;
      for (i = 0; i < 2742336; i++) {
        SD->u1.f1.B[i] = (L[i] == (real_T)k + 1.0);
      }
      st.site = &hd_emlrtRSI;
      b_st.site = &hd_emlrtRSI;
      c_st.site = &sd_emlrtRSI;
      memset(&x[0], 0, 1242U * sizeof(boolean_T));
      i1 = 1;
      i2 = 2741094;
      for (i = 0; i < 1242; i++) {
        int32_T i1_tmp;
        int32_T ix;
        i1_tmp = i1;
        i1++;
        i2++;
        d_st.site = &ud_emlrtRSI;
        if ((i1_tmp <= i2) && (i2 > 2147482405)) {
          e_st.site = &bc_emlrtRSI;
          eml_int_forloop_overflow_error(&e_st);
        }
        ix = i1_tmp;
        exitg1 = false;
        while (!exitg1 && (ix <= i2)) {
          if (SD->u1.f1.B[ix - 1]) {
            x[i1_tmp - 1] = true;
            exitg1 = true;
          } else {
            ix += 1242;
          }
        }
      }
      b_st.site = &ub_emlrtRSI;
      c_st.site = &wb_emlrtRSI;
      i1 = 0;
      i2 = 0;
      exitg1 = false;
      while (!exitg1 && (i2 < 1242)) {
        if (x[i2]) {
          i1 = 1;
          ii_data = (int16_T)(i2 + 1);
          exitg1 = true;
        } else {
          i2++;
        }
      }
      d_st.site = &yb_emlrtRSI;
      if (i1 == 0) {
        i1 = 0;
      } else {
        int32_T b_iv[2];
        b_iv[1] = 1;
        e_st.site = &cc_emlrtRSI;
        indexShapeCheck(&e_st, 1, b_iv);
        i1 = 1;
      }
      if (i1 != 0) {
        int16_T b_ii_data;
        i1 = 0;
        i2 = 0;
        exitg1 = false;
        while (!exitg1 && (i2 < 2208)) {
          if (SD->u1.f1.B[(ii_data + 1242 * i2) - 1]) {
            i1 = 1;
            b_ii_data = (int16_T)(i2 + 1);
            exitg1 = true;
          } else {
            i2++;
          }
        }
        if (i1 == 0) {
          emlrtDynamicBoundsCheckR2012b(1, 1, 0, &bv_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (((int32_T)((uint32_T)k + 1U) < 1) ||
            ((int32_T)((uint32_T)k + 1U) > xs->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                        xs->size[0], &dv_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        xs_data[k] = b_ii_data;
        if (((int32_T)((uint32_T)k + 1U) < 1) ||
            ((int32_T)((uint32_T)k + 1U) > ys->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                        ys->size[0], &ev_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        ys_data[k] = ii_data;
        /*  (1): escalar para Coder */
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

boolean_T b_homografia_verde(procesar_frameStackData *SD, const emlrtStack *sp,
                             const uint8_T rgb[8227008], real_T lado,
                             const real_T verde_bajo[3],
                             const real_T verde_alto[3], const real_T K[9],
                             const real_T dist[5], real_T M[9],
                             boolean_T mask[2742336])
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack st;
  emxArray_boolean_T *borde;
  emxArray_int32_T *r1;
  emxArray_real_T *P;
  emxArray_real_T *ap;
  emxArray_real_T *cnt;
  emxArray_real_T *hcnt;
  emxArray_real_T *hx;
  emxArray_real_T *hy;
  emxArray_real_T *r;
  emxArray_real_T *r2;
  emxArray_real_T *xs;
  emxArray_real_T *ys;
  real_T best_int[8];
  real_T g1[8];
  real_T g2[8];
  real_T dif[4];
  real_T suma[4];
  real_T a;
  real_T a_g1;
  real_T a_g2;
  real_T a_int;
  real_T hh;
  real_T n_gen;
  real_T nf;
  real_T total;
  real_T *P_data;
  real_T *ap_data;
  real_T *cnt_data;
  real_T *hcnt_data;
  real_T *hx_data;
  real_T *hy_data;
  real_T *r7;
  real_T *xs_data;
  real_T *ys_data;
  int32_T b_iv[4];
  int32_T b_homografia_verde_numThreads;
  int32_T b_k;
  int32_T c_iindx;
  int32_T i;
  int32_T i1;
  int32_T idx;
  int32_T iindx;
  int32_T k;
  int32_T loop_ub_tmp;
  int32_T pasada;
  int32_T *r5;
  boolean_T encontrado;
  boolean_T guard1;
  boolean_T tiene_padre;
  boolean_T *borde_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Igual que vision.obtener_homografia_por_color: mascara del marco verde,
   * contornos con su */
  /*  jerarquia (RETR_TREE, CHAIN_APPROX_SIMPLE), el cuadrilatero interno mas
   * grande y la */
  /*  homografia imagen -> plano lado x lado. rgb: imagen uint8 RGB. */
  /*  Si dist no es cero, rgb es la imagen cruda: la mascara se calcula en ella
   * y cada contorno se */
  /*  pasa a la imagen corregida antes de buscar el cuadrilatero (M queda en
   * coordenadas de la */
  /*  imagen corregida). Asi no hay que corregir la imagen completa. */
  /*  desp = [dx dy]: si rgb es una ventana recortada de la imagen, su esquina
   * sup-izq (0-based) */
  /*  en la imagen completa; los contornos se pasan a coordenadas completas
   * antes de todo lo demas. */
  /*  encontrado = false si no hay marco (M = eye(3) en ese caso). */
  st.site = &q_emlrtRSI;
  b_hsv_mascara(SD, &st, rgb, verde_bajo, verde_alto, mask);
  /*  MORPH_CLOSE 7x7 con iterations=2 = 13x13 (OpenCV agranda el rectangulo) */
  st.site = &r_emlrtRSI;
  c_morf(&st, SD, mask);
  st.site = &r_emlrtRSI;
  d_morf(&st, SD, mask);
  memset(&M[0], 0, 9U * sizeof(real_T));
  M[0] = 1.0;
  M[4] = 1.0;
  M[8] = 1.0;
  encontrado = false;
  /*  Un cuadrilatero de area > 10000 necesita miles de pixeles: las manchas
   * chicas (figuras o */
  /*  huecos) se saltan. No cambia el resultado, solo el tiempo. */
  st.site = &s_emlrtRSI;
  b_st.site = &uc_emlrtRSI;
  nf = c_labelingWu_parallel(SD, &b_st, mask, SD->f9.L);
  memset(&SD->f9.mp[0], 0, 2749240U * sizeof(boolean_T));
  for (k = 0; k < 2208; k++) {
    memcpy(&SD->f9.mp[k * 1244 + 1245], &mask[k * 1242],
           1242U * sizeof(boolean_T));
  }
  st.site = &t_emlrtRSI;
  emlrtEnterParallelRegion(&st, omp_in_parallel());
  emlrtPushJmpBuf(&st, &emlrtJBStack);
  b_homografia_verde_numThreads = emlrtAllocRegionTLSs(
      st.tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(b_homografia_verde_numThreads)

  for (i = 0; i < 2742336; i++) {
    SD->f9.mask[i] = !mask[i];
  }
  emlrtPopJmpBuf(&st, &emlrtJBStack);
  emlrtExitParallelRegion(&st, omp_in_parallel());
  b_st.site = &uc_emlrtRSI;
  a = d_labelingWu_parallel(SD, &b_st, SD->f9.mask, SD->f9.b_L);
  /*  fondo y huecos */
  emxInit_boolean_T(sp, &borde, 1, &jc_emlrtRTEI);
  if (a + 1.0 != (int32_T)(a + 1.0)) {
    emlrtIntegerCheckR2012b(a + 1.0, &e_emlrtDCI, (emlrtConstCTX)sp);
  }
  loop_ub_tmp = (int32_T)(a + 1.0);
  idx = borde->size[0];
  borde->size[0] = (int32_T)(a + 1.0);
  emxEnsureCapacity_boolean_T(sp, borde, idx, &jc_emlrtRTEI);
  borde_data = borde->data;
  if (a + 1.0 != (int32_T)(a + 1.0)) {
    emlrtIntegerCheckR2012b(a + 1.0, &e_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (k = 0; k < loop_ub_tmp; k++) {
    borde_data[k] = false;
  }
  for (k = 0; k < 2208; k++) {
    idx = (int32_T)(SD->f9.b_L[1242 * k] + 1.0);
    if ((idx < 1) || (idx > (int32_T)(a + 1.0))) {
      emlrtDynamicBoundsCheckR2012b(idx, 1, (int32_T)(a + 1.0), &vu_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    borde_data[idx - 1] = true;
  }
  for (k = 0; k < 2208; k++) {
    idx = (int32_T)(SD->f9.b_L[1242 * k + 1241] + 1.0);
    if ((idx < 1) || (idx > borde->size[0])) {
      emlrtDynamicBoundsCheckR2012b(idx, 1, borde->size[0], &wu_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    borde_data[idx - 1] = true;
  }
  for (k = 0; k < 1242; k++) {
    idx = (int32_T)(SD->f9.b_L[k] + 1.0);
    if ((idx < 1) || (idx > borde->size[0])) {
      emlrtDynamicBoundsCheckR2012b(idx, 1, borde->size[0], &xu_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    borde_data[idx - 1] = true;
  }
  for (k = 0; k < 1242; k++) {
    idx = (int32_T)(SD->f9.b_L[k + 2741094] + 1.0);
    if ((idx < 1) || (idx > borde->size[0])) {
      emlrtDynamicBoundsCheckR2012b(idx, 1, borde->size[0], &yu_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    borde_data[idx - 1] = true;
  }
  /*  primer pixel (orden de lectura) solo de las regiones grandes: son pocas */
  emxInit_real_T(sp, &xs, 1, &sc_emlrtRTEI, true);
  emxInit_real_T(sp, &ys, 1, &tc_emlrtRTEI, true);
  emxInit_real_T(sp, &cnt, 1, &uc_emlrtRTEI, true);
  st.site = &u_emlrtRSI;
  primeros_grandes(SD, &st, SD->f9.L, nf, xs, ys, cnt);
  cnt_data = cnt->data;
  ys_data = ys->data;
  xs_data = xs->data;
  emxInit_real_T(sp, &hx, 1, &vc_emlrtRTEI, true);
  emxInit_real_T(sp, &hy, 1, &wc_emlrtRTEI, true);
  emxInit_real_T(sp, &hcnt, 1, &xc_emlrtRTEI, true);
  st.site = &v_emlrtRSI;
  primeros_grandes(SD, &st, SD->f9.b_L, a, hx, hy, hcnt);
  hcnt_data = hcnt->data;
  hy_data = hy->data;
  hx_data = hx->data;
  /*  mejores candidatos: el interno mas grande y los dos generales mas grandes.
   */
  /*  Orden: primero los internos (huecos y figuras dentro de un hueco). Las
   * figuras sin padre (p. ej. */
  /*  el borde exterior del marco) solo sirven si no hubo ningun interno, asi
   * que se trazan despues y */
  /*  solo en ese caso: mismo resultado, un contorno largo menos por frame. */
  a_int = -1.0;
  a_g1 = -1.0;
  memset(&best_int[0], 0, 8U * sizeof(real_T));
  memset(&g1[0], 0, 8U * sizeof(real_T));
  memset(&g2[0], 0, 8U * sizeof(real_T));
  a_g2 = -1.0;
  n_gen = 0.0;
  total = nf + a;
  pasada = 0;
  emxInit_real_T(sp, &P, 2, &qc_emlrtRTEI, true);
  emxInit_real_T(sp, &ap, 2, &rc_emlrtRTEI, true);
  emxInit_real_T(sp, &r, 1, &yn_emlrtRTEI, true);
  emxInit_int32_T(sp, &r1, 1, &nc_emlrtRTEI);
  emxInit_real_T(sp, &r2, 2, &pc_emlrtRTEI, true);
  while ((pasada < 2) && ((pasada + 1 != 2) || !(a_int > 0.0))) {
    iindx = (int32_T)total;
    emlrtForLoopVectorCheckR2021a(1.0, 1.0, total, mxDOUBLE_CLASS,
                                  (int32_T)total, &d_emlrtRTEI,
                                  (emlrtConstCTX)sp);
    for (b_k = 0; b_k < iindx; b_k++) {
      guard1 = false;
      if ((real_T)b_k + 1.0 <= nf) {
        if (((int32_T)((uint32_T)b_k + 1U) < 1) ||
            ((int32_T)((uint32_T)b_k + 1U) > cnt->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_k + 1U), 1,
                                        cnt->size[0], &v_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (!(cnt_data[b_k] < 4000.0)) {
          if ((b_k + 1 < 1) || (b_k + 1 > xs->size[0])) {
            emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, xs->size[0], &q_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if ((b_k + 1 < 1) || (b_k + 1 > ys->size[0])) {
            emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, ys->size[0], &p_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if (ys_data[b_k] > 1.0) {
            loop_ub_tmp = (int32_T)xs_data[b_k];
            if (loop_ub_tmp < 1) {
              emlrtDynamicBoundsCheckR2012b(0, 1, 2208, &av_emlrtBCI,
                                            (emlrtConstCTX)sp);
            }
            hh = SD->f9.b_L[((int32_T)(ys_data[b_k] - 1.0) +
                             1242 * (loop_ub_tmp - 1)) -
                            1];
            if (hh > 0.0) {
              if (((int32_T)(hh + 1.0) < 1) ||
                  ((int32_T)(hh + 1.0) > borde->size[0])) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(hh + 1.0), 1,
                                              borde->size[0], &db_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              if (!borde_data[(int32_T)(hh + 1.0) - 1]) {
                tiene_padre = true;
              } else {
                tiene_padre = false;
              }
            } else {
              tiene_padre = false;
            }
          } else {
            tiene_padre = false;
          }
          if ((int32_T)tiene_padre == (pasada == 0)) {
            st.site = &w_emlrtRSI;
            c_trazar_contorno(&st, SD->f9.mp, xs_data[b_k] + 1.0,
                              ys_data[b_k] + 1.0, P);
            P_data = P->data;
            guard1 = true;
          }
        }
      } else if (pasada + 1 != 2) {
        hh = ((real_T)b_k + 1.0) - nf;
        if (((int32_T)hh < 1) || ((int32_T)hh > hcnt->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hcnt->size[0],
                                        &w_emlrtBCI, (emlrtConstCTX)sp);
        }
        if (!(hcnt_data[(int32_T)hh - 1] < 4000.0)) {
          if (((int32_T)(hh + 1.0) < 1) ||
              ((int32_T)(hh + 1.0) > borde->size[0])) {
            emlrtDynamicBoundsCheckR2012b((int32_T)(hh + 1.0), 1,
                                          borde->size[0], &x_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if (!borde_data[(int32_T)(hh + 1.0) - 1]) {
            /*  el borde del hueco empieza en el pixel de la figura a la
             * izquierda de su primer pixel */
            if (((int32_T)hh < 1) || ((int32_T)hh > hx->size[0])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hx->size[0],
                                            &bb_emlrtBCI, (emlrtConstCTX)sp);
            }
            if (((int32_T)hh < 1) || ((int32_T)hh > hy->size[0])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hy->size[0],
                                            &cb_emlrtBCI, (emlrtConstCTX)sp);
            }
            st.site = &x_emlrtRSI;
            d_trazar_contorno(&st, SD->f9.mp, hx_data[(int32_T)hh - 1],
                              hy_data[(int32_T)hh - 1] + 1.0, P);
            P_data = P->data;
            tiene_padre = true;
            guard1 = true;
          }
        }
      }
      if (guard1) {
        st.site = &y_emlrtRSI;
        /*  de la ventana a la imagen completa */
        idx = P->size[0];
        loop_ub_tmp = ap->size[0] * ap->size[1];
        ap->size[0] = P->size[0];
        ap->size[1] = 2;
        emxEnsureCapacity_real_T(sp, ap, loop_ub_tmp, &xn_emlrtRTEI);
        ap_data = ap->data;
        for (k = 0; k < idx; k++) {
          ap_data[k] = P_data[k];
          ap_data[k + ap->size[0]] = P_data[k + P->size[0]];
        }
        loop_ub_tmp = P->size[0] * P->size[1];
        P->size[0] = idx;
        P->size[1] = 2;
        emxEnsureCapacity_real_T(sp, P, loop_ub_tmp, &mc_emlrtRTEI);
        P_data = P->data;
        loop_ub_tmp = ap->size[0] << 1;
        for (k = 0; k < loop_ub_tmp; k++) {
          P_data[k] = ap_data[k];
        }
        st.site = &ab_emlrtRSI;
        puntos_sin_distorsion(&st, P, K, dist);
        P_data = P->data;
        /*  el contorno, a la imagen corregida */
        st.site = &bb_emlrtRSI;
        /*  cv2.arcLength(P, True): perimetro del poligono cerrado. */
        if (P->size[0] < 2) {
          hh = 0.0;
        } else {
          c_iindx = P->size[0];
          loop_ub_tmp = r1->size[0];
          r1->size[0] = P->size[0];
          emxEnsureCapacity_int32_T(&st, r1, loop_ub_tmp, &nc_emlrtRTEI);
          r5 = r1->data;
          loop_ub_tmp = ((P->size[0] - 1) / 4) << 2;
          idx = loop_ub_tmp - 4;
          for (k = 0; k <= idx; k += 4) {
            __m128i r6;
            _mm_storeu_si128(
                (__m128i *)&b_iv[0],
                _mm_add_epi32(
                    _mm_add_epi32(_mm_set1_epi32(k),
                                  _mm_loadu_si128((const __m128i *)&iv[0])),
                    _mm_set1_epi32(2)));
            if ((b_iv[0] < 1) || (b_iv[0] > c_iindx)) {
              emlrtDynamicBoundsCheckR2012b(b_iv[0], 1, c_iindx, &fb_emlrtBCI,
                                            &st);
            }
            if ((b_iv[1] < 1) || (b_iv[1] > c_iindx)) {
              emlrtDynamicBoundsCheckR2012b(b_iv[1], 1, c_iindx, &fb_emlrtBCI,
                                            &st);
            }
            if ((b_iv[2] < 1) || (b_iv[2] > c_iindx)) {
              emlrtDynamicBoundsCheckR2012b(b_iv[2], 1, c_iindx, &fb_emlrtBCI,
                                            &st);
            }
            if ((b_iv[3] < 1) || (b_iv[3] > c_iindx)) {
              emlrtDynamicBoundsCheckR2012b(b_iv[3], 1, c_iindx, &fb_emlrtBCI,
                                            &st);
            }
            r6 = _mm_loadu_si128((const __m128i *)&b_iv[0]);
            _mm_storeu_si128((__m128i *)&r5[k],
                             _mm_sub_epi32(r6, _mm_set1_epi32(1)));
          }
          for (k = loop_ub_tmp; k <= c_iindx - 2; k++) {
            if (k + 2 > c_iindx) {
              emlrtDynamicBoundsCheckR2012b(k + 2, 1, c_iindx, &fb_emlrtBCI,
                                            &st);
            }
            r5[k] = k + 1;
          }
          r5[P->size[0] - 1] = 0;
          idx = r1->size[0];
          loop_ub_tmp = ap->size[0] * ap->size[1];
          ap->size[0] = r1->size[0];
          ap->size[1] = 2;
          emxEnsureCapacity_real_T(&st, ap, loop_ub_tmp, &oc_emlrtRTEI);
          ap_data = ap->data;
          for (k = 0; k < 2; k++) {
            for (i1 = 0; i1 < idx; i1++) {
              ap_data[i1 + ap->size[0] * k] = P_data[r5[i1] + P->size[0] * k];
            }
          }
          loop_ub_tmp = r2->size[0] * r2->size[1];
          r2->size[0] = r1->size[0];
          r2->size[1] = 2;
          emxEnsureCapacity_real_T(&st, r2, loop_ub_tmp, &pc_emlrtRTEI);
          r7 = r2->data;
          loop_ub_tmp = ap->size[0] << 1;
          for (k = 0; k < loop_ub_tmp; k++) {
            hh = ap_data[k] - P_data[k];
            r7[k] = hh * hh;
          }
          b_st.site = &te_emlrtRSI;
          sum(&b_st, r2, r);
          b_st.site = &te_emlrtRSI;
          b_sqrt(&b_st, r);
          hh = b_sum(r);
        }
        st.site = &bb_emlrtRSI;
        ocv_aprox_poligono(&st, P, 0.05 * hh, ap);
        ap_data = ap->data;
        if (ap->size[0] == 4) {
          st.site = &cb_emlrtRSI;
          a = ocv_area(&st, ap);
          if (!(a <= 10000.0)) {
            n_gen++;
            /*  tamano fijo 4x2 */
            if (a > a_g1) {
              memcpy(&g2[0], &g1[0], 8U * sizeof(real_T));
              a_g2 = a_g1;
              for (k = 0; k < 2; k++) {
                loop_ub_tmp = k << 2;
                g1[loop_ub_tmp] = ap_data[ap->size[0] * k];
                g1[loop_ub_tmp + 1] = ap_data[ap->size[0] * k + 1];
                g1[loop_ub_tmp + 2] = ap_data[ap->size[0] * k + 2];
                g1[loop_ub_tmp + 3] = ap_data[ap->size[0] * k + 3];
              }
              a_g1 = a;
            } else if (a > a_g2) {
              for (k = 0; k < 2; k++) {
                loop_ub_tmp = k << 2;
                g2[loop_ub_tmp] = ap_data[ap->size[0] * k];
                g2[loop_ub_tmp + 1] = ap_data[ap->size[0] * k + 1];
                g2[loop_ub_tmp + 2] = ap_data[ap->size[0] * k + 2];
                g2[loop_ub_tmp + 3] = ap_data[ap->size[0] * k + 3];
              }
              a_g2 = a;
            }
            if (tiene_padre && (a > a_int)) {
              for (k = 0; k < 2; k++) {
                loop_ub_tmp = k << 2;
                best_int[loop_ub_tmp] = ap_data[ap->size[0] * k];
                best_int[loop_ub_tmp + 1] = ap_data[ap->size[0] * k + 1];
                best_int[loop_ub_tmp + 2] = ap_data[ap->size[0] * k + 2];
                best_int[loop_ub_tmp + 3] = ap_data[ap->size[0] * k + 3];
              }
              a_int = a;
            }
          }
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    pasada++;
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_real_T(sp, &r2);
  emxFree_int32_T(sp, &r1);
  emxFree_real_T(sp, &r);
  emxFree_real_T(sp, &hcnt);
  emxFree_real_T(sp, &hy);
  emxFree_real_T(sp, &hx);
  emxFree_real_T(sp, &cnt);
  emxFree_real_T(sp, &ys);
  emxFree_real_T(sp, &xs);
  emxFree_real_T(sp, &ap);
  emxFree_real_T(sp, &P);
  emxFree_boolean_T(sp, &borde);
  guard1 = false;
  if (a_int > 0.0) {
    memcpy(&g1[0], &best_int[0], 8U * sizeof(real_T));
    guard1 = true;
  } else if (n_gen >= 2.0) {
    memcpy(&g1[0], &g2[0], 8U * sizeof(real_T));
    guard1 = true;
  } else if (n_gen == 1.0) {
    guard1 = true;
  }
  if (guard1) {
    __m128d r3;
    __m128d r4;
    int32_T b_iindx;
    boolean_T exitg1;
    r3 = _mm_loadu_pd(&g1[0]);
    r4 = _mm_loadu_pd(&g1[4]);
    _mm_storeu_pd(&suma[0], _mm_add_pd(r3, r4));
    _mm_storeu_pd(&dif[0], _mm_sub_pd(r4, r3));
    r3 = _mm_loadu_pd(&g1[2]);
    r4 = _mm_loadu_pd(&g1[6]);
    _mm_storeu_pd(&suma[2], _mm_add_pd(r3, r4));
    _mm_storeu_pd(&dif[2], _mm_sub_pd(r4, r3));
    encontrado = !muDoubleScalarIsNaN(suma[0]);
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      idx = 2;
      exitg1 = false;
      while (!exitg1 && (idx < 5)) {
        if (!muDoubleScalarIsNaN(suma[idx - 1])) {
          loop_ub_tmp = idx;
          exitg1 = true;
        } else {
          idx++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      b_iindx = 1;
    } else {
      a = suma[loop_ub_tmp - 1];
      b_iindx = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = suma[k - 1];
        if (a > hh) {
          a = hh;
          b_iindx = k;
        }
      }
    }
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      idx = 2;
      exitg1 = false;
      while (!exitg1 && (idx < 5)) {
        if (!muDoubleScalarIsNaN(suma[idx - 1])) {
          loop_ub_tmp = idx;
          exitg1 = true;
        } else {
          idx++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      iindx = 1;
    } else {
      a = suma[loop_ub_tmp - 1];
      iindx = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = suma[k - 1];
        if (a < hh) {
          a = hh;
          iindx = k;
        }
      }
    }
    encontrado = !muDoubleScalarIsNaN(dif[0]);
    if (encontrado) {
      idx = 1;
    } else {
      idx = 0;
      loop_ub_tmp = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub_tmp < 5)) {
        if (!muDoubleScalarIsNaN(dif[loop_ub_tmp - 1])) {
          idx = loop_ub_tmp;
          exitg1 = true;
        } else {
          loop_ub_tmp++;
        }
      }
    }
    if (idx == 0) {
      pasada = 1;
    } else {
      a = dif[idx - 1];
      pasada = idx;
      for (k = idx + 1; k < 5; k++) {
        hh = dif[k - 1];
        if (a > hh) {
          a = hh;
          pasada = k;
        }
      }
    }
    if (encontrado) {
      idx = 1;
    } else {
      idx = 0;
      loop_ub_tmp = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub_tmp < 5)) {
        if (!muDoubleScalarIsNaN(dif[loop_ub_tmp - 1])) {
          idx = loop_ub_tmp;
          exitg1 = true;
        } else {
          loop_ub_tmp++;
        }
      }
    }
    if (idx == 0) {
      c_iindx = 1;
    } else {
      a = dif[idx - 1];
      c_iindx = idx;
      for (k = idx + 1; k < 5; k++) {
        hh = dif[k - 1];
        if (a < hh) {
          a = hh;
          c_iindx = k;
        }
      }
    }
    for (k = 0; k < 2; k++) {
      loop_ub_tmp = k << 2;
      g2[loop_ub_tmp] = g1[(b_iindx + loop_ub_tmp) - 1];
      g2[loop_ub_tmp + 1] = g1[(pasada + loop_ub_tmp) - 1];
      g2[loop_ub_tmp + 2] = g1[(iindx + loop_ub_tmp) - 1];
      g2[loop_ub_tmp + 3] = g1[(c_iindx + loop_ub_tmp) - 1];
      best_int[loop_ub_tmp] = 0.0;
    }
    best_int[1] = lado - 1.0;
    best_int[5] = 0.0;
    best_int[2] = lado - 1.0;
    best_int[6] = lado - 1.0;
    best_int[3] = 0.0;
    best_int[7] = lado - 1.0;
    st.site = &db_emlrtRSI;
    ocv_transformacion_perspectiva(&st, g2, best_int, M);
    encontrado = true;
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return encontrado;
}

boolean_T homografia_verde(const emlrtStack *sp, const emxArray_uint8_T *rgb,
                           real_T lado, const real_T verde_bajo[3],
                           const real_T verde_alto[3], const real_T K[9],
                           const real_T dist[5], const real_T desp[2],
                           real_T M[9], emxArray_boolean_T *mask)
{
  __m128d r2;
  __m128d r3;
  __m128i r5;
  jmp_buf emlrtJBEnviron;
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack d_st;
  emlrtStack e_st;
  emlrtStack f_st;
  emlrtStack g_st;
  emlrtStack st;
  emxArray_boolean_T *b_mask;
  emxArray_boolean_T *mp;
  emxArray_int32_T *r;
  emxArray_real_T *L;
  emxArray_real_T *Lf;
  emxArray_real_T *P;
  emxArray_real_T *ap;
  emxArray_real_T *cnt;
  emxArray_real_T *hcnt;
  emxArray_real_T *hx;
  emxArray_real_T *hy;
  emxArray_real_T *r1;
  emxArray_real_T *varargin_1;
  emxArray_real_T *varargin_2;
  emxArray_real_T *xs;
  emxArray_real_T *ys;
  real_T best_int[8];
  real_T g1[8];
  real_T g2[8];
  real_T dif[4];
  real_T suma[4];
  real_T a;
  real_T a_g1;
  real_T a_g2;
  real_T a_int;
  real_T hh;
  real_T n_gen;
  real_T nf;
  real_T total;
  real_T *Lf_data;
  real_T *P_data;
  real_T *ap_data;
  real_T *cnt_data;
  real_T *hcnt_data;
  real_T *hx_data;
  real_T *hy_data;
  real_T *varargin_2_data;
  real_T *xs_data;
  real_T *ys_data;
  int32_T tmp_data[2234];
  int32_T b_tmp_data[1268];
  int32_T b_iv1[4];
  int32_T b_iv[2];
  int32_T b_Lf;
  int32_T b_k;
  int32_T b_loop_ub;
  int32_T borde;
  int32_T c_loop_ub;
  int32_T homografia_verde_numThreads;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i5;
  int32_T i6;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T iindx;
  int32_T k;
  int32_T loop_ub;
  int32_T loop_ub_tmp;
  int32_T pasada;
  int32_T *r4;
  boolean_T emlrtHadParallelError = false;
  boolean_T encontrado;
  boolean_T exitg1;
  boolean_T guard1;
  boolean_T tiene_padre;
  boolean_T *mask_data;
  boolean_T *mp_data;
  st.prev = sp;
  st.tls = sp->tls;
  f_st.prev = &st;
  f_st.tls = st.tls;
  g_st.prev = &f_st;
  g_st.tls = f_st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Igual que vision.obtener_homografia_por_color: mascara del marco verde,
   * contornos con su */
  /*  jerarquia (RETR_TREE, CHAIN_APPROX_SIMPLE), el cuadrilatero interno mas
   * grande y la */
  /*  homografia imagen -> plano lado x lado. rgb: imagen uint8 RGB. */
  /*  Si dist no es cero, rgb es la imagen cruda: la mascara se calcula en ella
   * y cada contorno se */
  /*  pasa a la imagen corregida antes de buscar el cuadrilatero (M queda en
   * coordenadas de la */
  /*  imagen corregida). Asi no hay que corregir la imagen completa. */
  /*  desp = [dx dy]: si rgb es una ventana recortada de la imagen, su esquina
   * sup-izq (0-based) */
  /*  en la imagen completa; los contornos se pasan a coordenadas completas
   * antes de todo lo demas. */
  /*  encontrado = false si no hay marco (M = eye(3) en ese caso). */
  st.site = &q_emlrtRSI;
  hsv_mascara(&st, rgb, verde_bajo, verde_alto, mask);
  /*  MORPH_CLOSE 7x7 con iterations=2 = 13x13 (OpenCV agranda el rectangulo) */
  st.site = &r_emlrtRSI;
  morf(&st, mask);
  st.site = &r_emlrtRSI;
  b_morf(&st, mask);
  mask_data = mask->data;
  memset(&M[0], 0, 9U * sizeof(real_T));
  M[0] = 1.0;
  M[4] = 1.0;
  M[8] = 1.0;
  encontrado = false;
  /*  Un cuadrilatero de area > 10000 necesita miles de pixeles: las manchas
   * chicas (figuras o */
  /*  huecos) se saltan. No cambia el resultado, solo el tiempo. */
  emxInit_real_T(sp, &L, 2, &yc_emlrtRTEI, true);
  st.site = &s_emlrtRSI;
  nf = bwlabel(&st, mask, L);
  emxInit_boolean_T(sp, &mp, 2, &hc_emlrtRTEI);
  loop_ub = mp->size[0] * mp->size[1];
  mp->size[0] = (int16_T)(mask->size[0] + 2);
  mp->size[1] = (int16_T)(mask->size[1] + 2);
  emxEnsureCapacity_boolean_T(sp, mp, loop_ub, &hc_emlrtRTEI);
  mp_data = mp->data;
  loop_ub = (int16_T)(mask->size[0] + 2) * (int16_T)(mask->size[1] + 2);
  for (k = 0; k < loop_ub; k++) {
    mp_data[k] = false;
  }
  if ((int16_T)(mask->size[0] + 2) - 1 < 2) {
    pasada = 0;
    loop_ub = 0;
  } else {
    pasada = 1;
    if ((int16_T)(mask->size[0] + 2) - 1 > (int16_T)(mask->size[0] + 2)) {
      emlrtDynamicBoundsCheckR2012b((int16_T)(mask->size[0] + 2) - 1, 1,
                                    (int16_T)(mask->size[0] + 2), &l_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    loop_ub = (int16_T)(mask->size[0] + 2) - 1;
  }
  if ((int16_T)(mask->size[1] + 2) - 1 < 2) {
    iindx = 0;
    loop_ub_tmp = 0;
  } else {
    iindx = 1;
    if ((int16_T)(mask->size[1] + 2) - 1 > (int16_T)(mask->size[1] + 2)) {
      emlrtDynamicBoundsCheckR2012b((int16_T)(mask->size[1] + 2) - 1, 1,
                                    (int16_T)(mask->size[1] + 2), &k_emlrtBCI,
                                    (emlrtConstCTX)sp);
    }
    loop_ub_tmp = (int16_T)(mask->size[1] + 2) - 1;
  }
  b_loop_ub = loop_ub - pasada;
  b_iv[0] = b_loop_ub;
  loop_ub = loop_ub_tmp - iindx;
  b_iv[1] = loop_ub;
  emlrtSubAssignSizeCheckR2012b(&b_iv[0], 2, &mask->size[0], 2, &c_emlrtECI,
                                (emlrtCTX)sp);
  for (k = 0; k < loop_ub; k++) {
    for (i = 0; i < b_loop_ub; i++) {
      mp_data[(pasada + i) + mp->size[0] * (iindx + k)] =
          mask_data[i + b_loop_ub * k];
    }
  }
  emxInit_boolean_T(sp, &b_mask, 2, &ic_emlrtRTEI);
  loop_ub = b_mask->size[0] * b_mask->size[1];
  b_mask->size[0] = mask->size[0];
  b_mask->size[1] = mask->size[1];
  emxEnsureCapacity_boolean_T(sp, b_mask, loop_ub, &ic_emlrtRTEI);
  mp_data = b_mask->data;
  loop_ub = mask->size[0] * mask->size[1];
  if (loop_ub < 1200) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      mp_data[i1] = !mask_data[i1];
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    homografia_verde_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(homografia_verde_numThreads)

    for (i1 = 0; i1 < loop_ub; i1++) {
      mp_data[i1] = !mask_data[i1];
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxInit_real_T(sp, &Lf, 2, &yc_emlrtRTEI, true);
  st.site = &t_emlrtRSI;
  a = b_bwlabel(&st, b_mask, Lf);
  Lf_data = Lf->data;
  emxFree_boolean_T(sp, &b_mask);
  /*  fondo y huecos */
  emxInit_boolean_T(sp, &mask, 1, &jc_emlrtRTEI);
  if (a + 1.0 != (int32_T)(a + 1.0)) {
    emlrtIntegerCheckR2012b(a + 1.0, &e_emlrtDCI, (emlrtConstCTX)sp);
  }
  loop_ub_tmp = (int32_T)(a + 1.0);
  loop_ub = mask->size[0];
  mask->size[0] = (int32_T)(a + 1.0);
  emxEnsureCapacity_boolean_T(sp, mask, loop_ub, &jc_emlrtRTEI);
  mp_data = mask->data;
  if (a + 1.0 != (int32_T)(a + 1.0)) {
    emlrtIntegerCheckR2012b(a + 1.0, &e_emlrtDCI, (emlrtConstCTX)sp);
  }
  for (k = 0; k < loop_ub_tmp; k++) {
    mp_data[k] = false;
  }
  b_Lf = Lf->size[0];
  if (Lf->size[0] < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, Lf->size[0], &o_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  loop_ub = (int32_T)(a + 1.0);
  c_loop_ub = Lf->size[1];
  b_loop_ub = Lf->size[1];
  loop_ub_tmp = Lf->size[1];
  if (Lf->size[1] < 1200) {
    for (i2 = 0; i2 < c_loop_ub; i2++) {
      loop_ub = (int32_T)(Lf_data[Lf->size[0] * i2] + 1.0);
      if ((loop_ub < 1) || (loop_ub > (int32_T)(a + 1.0))) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, (int32_T)(a + 1.0),
                                      &r_emlrtBCI, (emlrtConstCTX)sp);
      }
      tmp_data[i2] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    homografia_verde_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(homografia_verde_numThreads) private(         \
        b_st, emlrtJBEnviron, i3) firstprivate(emlrtHadParallelError)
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
      for (i2 = 0; i2 < loop_ub_tmp; i2++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i3 = (int32_T)(Lf_data[Lf->size[0] * i2] + 1.0);
          if ((i3 < 1) || (i3 > loop_ub)) {
            emlrtDynamicBoundsCheckR2012b(i3, 1, loop_ub, &r_emlrtBCI, &b_st);
          }
          tmp_data[i2] = i3;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  for (k = 0; k < b_loop_ub; k++) {
    mp_data[tmp_data[k] - 1] = true;
  }
  if (b_Lf < 1) {
    emlrtDynamicBoundsCheckR2012b(b_Lf, 1, b_Lf, &n_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  borde = mask->size[0];
  b_loop_ub = c_loop_ub;
  if (Lf->size[1] < 1200) {
    for (i4 = 0; i4 < c_loop_ub; i4++) {
      loop_ub = (int32_T)(Lf_data[(b_Lf + Lf->size[0] * i4) - 1] + 1.0);
      if ((loop_ub < 1) || (loop_ub > borde)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, borde, &s_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      tmp_data[i4] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    homografia_verde_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(homografia_verde_numThreads) private(         \
        emlrtJBEnviron, c_st, i5) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        c_st.prev = sp;
        c_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        c_st.site = NULL;
        emlrtSetJmpBuf(&c_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i4 = 0; i4 < c_loop_ub; i4++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i5 = (int32_T)(Lf_data[(b_Lf + Lf->size[0] * i4) - 1] + 1.0);
          if ((i5 < 1) || (i5 > borde)) {
            emlrtDynamicBoundsCheckR2012b(i5, 1, borde, &s_emlrtBCI, &c_st);
          }
          tmp_data[i4] = i5;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  for (k = 0; k < b_loop_ub; k++) {
    mp_data[tmp_data[k] - 1] = true;
  }
  if (c_loop_ub < 1) {
    emlrtDynamicBoundsCheckR2012b(1, 1, c_loop_ub, &m_emlrtBCI,
                                  (emlrtConstCTX)sp);
  }
  if (Lf->size[0] < 1200) {
    for (i6 = 0; i6 < b_Lf; i6++) {
      loop_ub = (int32_T)(Lf_data[i6] + 1.0);
      if ((loop_ub < 1) || (loop_ub > borde)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, borde, &t_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      b_tmp_data[i6] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    homografia_verde_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(homografia_verde_numThreads) private(         \
        emlrtJBEnviron, d_st, i7) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        d_st.prev = sp;
        d_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        d_st.site = NULL;
        emlrtSetJmpBuf(&d_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i6 = 0; i6 < b_Lf; i6++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i7 = (int32_T)(Lf_data[i6] + 1.0);
          if ((i7 < 1) || (i7 > borde)) {
            emlrtDynamicBoundsCheckR2012b(i7, 1, borde, &t_emlrtBCI, &d_st);
          }
          b_tmp_data[i6] = i7;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  for (k = 0; k < b_Lf; k++) {
    mp_data[b_tmp_data[k] - 1] = true;
  }
  if (Lf->size[0] < 1200) {
    for (i8 = 0; i8 < b_Lf; i8++) {
      loop_ub = (int32_T)(Lf_data[i8 + Lf->size[0] * (c_loop_ub - 1)] + 1.0);
      if ((loop_ub < 1) || (loop_ub > borde)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, borde, &u_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      b_tmp_data[i8] = loop_ub;
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    homografia_verde_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel num_threads(homografia_verde_numThreads) private(         \
        emlrtJBEnviron, e_st, i9) firstprivate(emlrtHadParallelError)
    {
      if (setjmp(emlrtJBEnviron) == 0) {
        e_st.prev = sp;
        e_st.tls = emlrtAllocTLS((emlrtCTX)sp, omp_get_thread_num());
        e_st.site = NULL;
        emlrtSetJmpBuf(&e_st, &emlrtJBEnviron);
      } else {
        emlrtHadParallelError = true;
      }
#pragma omp for nowait
      for (i8 = 0; i8 < b_Lf; i8++) {
        if (emlrtHadParallelError) {
          continue;
        }
        if (setjmp(emlrtJBEnviron) == 0) {
          i9 = (int32_T)(Lf_data[i8 + Lf->size[0] * (c_loop_ub - 1)] + 1.0);
          if ((i9 < 1) || (i9 > borde)) {
            emlrtDynamicBoundsCheckR2012b(i9, 1, borde, &u_emlrtBCI, &e_st);
          }
          b_tmp_data[i8] = i9;
        } else {
          emlrtHadParallelError = true;
        }
      }
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  for (k = 0; k < b_Lf; k++) {
    mp_data[b_tmp_data[k] - 1] = true;
  }
  /*  primer pixel (orden de lectura) solo de las regiones grandes: son pocas */
  emxInit_real_T(sp, &xs, 1, &sc_emlrtRTEI, true);
  emxInit_real_T(sp, &ys, 1, &tc_emlrtRTEI, true);
  emxInit_real_T(sp, &cnt, 1, &uc_emlrtRTEI, true);
  st.site = &u_emlrtRSI;
  b_primeros_grandes(&st, L, nf, xs, ys, cnt);
  cnt_data = cnt->data;
  ys_data = ys->data;
  xs_data = xs->data;
  emxFree_real_T(sp, &L);
  emxInit_real_T(sp, &hx, 1, &vc_emlrtRTEI, true);
  emxInit_real_T(sp, &hy, 1, &wc_emlrtRTEI, true);
  emxInit_real_T(sp, &hcnt, 1, &xc_emlrtRTEI, true);
  st.site = &v_emlrtRSI;
  b_primeros_grandes(&st, Lf, a, hx, hy, hcnt);
  hcnt_data = hcnt->data;
  hy_data = hy->data;
  hx_data = hx->data;
  /*  mejores candidatos: el interno mas grande y los dos generales mas grandes.
   */
  /*  Orden: primero los internos (huecos y figuras dentro de un hueco). Las
   * figuras sin padre (p. ej. */
  /*  el borde exterior del marco) solo sirven si no hubo ningun interno, asi
   * que se trazan despues y */
  /*  solo en ese caso: mismo resultado, un contorno largo menos por frame. */
  a_int = -1.0;
  a_g1 = -1.0;
  memset(&best_int[0], 0, 8U * sizeof(real_T));
  memset(&g1[0], 0, 8U * sizeof(real_T));
  memset(&g2[0], 0, 8U * sizeof(real_T));
  a_g2 = -1.0;
  n_gen = 0.0;
  total = nf + a;
  pasada = 0;
  emxInit_real_T(sp, &P, 2, &qc_emlrtRTEI, true);
  emxInit_real_T(sp, &ap, 2, &rc_emlrtRTEI, true);
  emxInit_real_T(sp, &varargin_1, 1, &kc_emlrtRTEI, true);
  emxInit_real_T(sp, &varargin_2, 1, &lc_emlrtRTEI, true);
  emxInit_int32_T(sp, &r, 1, &nc_emlrtRTEI);
  emxInit_real_T(sp, &r1, 2, &pc_emlrtRTEI, true);
  while ((pasada < 2) && ((pasada + 1 != 2) || !(a_int > 0.0))) {
    iindx = (int32_T)total;
    emlrtForLoopVectorCheckR2021a(1.0, 1.0, total, mxDOUBLE_CLASS,
                                  (int32_T)total, &d_emlrtRTEI,
                                  (emlrtConstCTX)sp);
    for (b_k = 0; b_k < iindx; b_k++) {
      guard1 = false;
      if ((real_T)b_k + 1.0 <= nf) {
        if (((int32_T)((uint32_T)b_k + 1U) < 1) ||
            ((int32_T)((uint32_T)b_k + 1U) > cnt->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)b_k + 1U), 1,
                                        cnt->size[0], &v_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if (!(cnt_data[b_k] < 4000.0)) {
          if ((b_k + 1 < 1) || (b_k + 1 > xs->size[0])) {
            emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, xs->size[0], &q_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if ((b_k + 1 < 1) || (b_k + 1 > ys->size[0])) {
            emlrtDynamicBoundsCheckR2012b(b_k + 1, 1, ys->size[0], &p_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if (ys_data[b_k] > 1.0) {
            loop_ub = (int32_T)(ys_data[b_k] - 1.0);
            if ((loop_ub < 1) || (loop_ub > b_Lf)) {
              emlrtDynamicBoundsCheckR2012b(loop_ub, 1, b_Lf, &y_emlrtBCI,
                                            (emlrtConstCTX)sp);
            }
            loop_ub_tmp = (int32_T)xs_data[b_k];
            if ((loop_ub_tmp < 1) || (loop_ub_tmp > c_loop_ub)) {
              emlrtDynamicBoundsCheckR2012b(loop_ub_tmp, 1, c_loop_ub,
                                            &ab_emlrtBCI, (emlrtConstCTX)sp);
            }
            hh = Lf_data[(loop_ub + Lf->size[0] * (loop_ub_tmp - 1)) - 1];
            if (hh > 0.0) {
              if (loop_ub_tmp > c_loop_ub) {
                emlrtDynamicBoundsCheckR2012b(loop_ub_tmp, 1, c_loop_ub,
                                              &eb_emlrtBCI, (emlrtConstCTX)sp);
              }
              if (((int32_T)(hh + 1.0) < 1) || ((int32_T)(hh + 1.0) > borde)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)(hh + 1.0), 1, borde,
                                              &db_emlrtBCI, (emlrtConstCTX)sp);
              }
              if (!mp_data[(int32_T)(hh + 1.0) - 1]) {
                tiene_padre = true;
              } else {
                tiene_padre = false;
              }
            } else {
              tiene_padre = false;
            }
          } else {
            tiene_padre = false;
          }
          if ((int32_T)tiene_padre == (pasada == 0)) {
            st.site = &w_emlrtRSI;
            trazar_contorno(&st, mp, xs_data[b_k] + 1.0, ys_data[b_k] + 1.0, P);
            P_data = P->data;
            guard1 = true;
          }
        }
      } else if (pasada + 1 != 2) {
        hh = ((real_T)b_k + 1.0) - nf;
        if (((int32_T)hh < 1) || ((int32_T)hh > hcnt->size[0])) {
          emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hcnt->size[0],
                                        &w_emlrtBCI, (emlrtConstCTX)sp);
        }
        if (!(hcnt_data[(int32_T)hh - 1] < 4000.0)) {
          if (((int32_T)(hh + 1.0) < 1) || ((int32_T)(hh + 1.0) > borde)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)(hh + 1.0), 1, borde,
                                          &x_emlrtBCI, (emlrtConstCTX)sp);
          }
          if (!mp_data[(int32_T)(hh + 1.0) - 1]) {
            /*  el borde del hueco empieza en el pixel de la figura a la
             * izquierda de su primer pixel */
            if (((int32_T)hh < 1) || ((int32_T)hh > hx->size[0])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hx->size[0],
                                            &bb_emlrtBCI, (emlrtConstCTX)sp);
            }
            if (((int32_T)hh < 1) || ((int32_T)hh > hy->size[0])) {
              emlrtDynamicBoundsCheckR2012b((int32_T)hh, 1, hy->size[0],
                                            &cb_emlrtBCI, (emlrtConstCTX)sp);
            }
            st.site = &x_emlrtRSI;
            b_trazar_contorno(&st, mp, hx_data[(int32_T)hh - 1],
                              hy_data[(int32_T)hh - 1] + 1.0, P);
            P_data = P->data;
            tiene_padre = true;
            guard1 = true;
          }
        }
      }
      if (guard1) {
        st.site = &y_emlrtRSI;
        a = desp[0];
        b_loop_ub = P->size[0];
        loop_ub = varargin_1->size[0];
        varargin_1->size[0] = P->size[0];
        emxEnsureCapacity_real_T(&st, varargin_1, loop_ub, &kc_emlrtRTEI);
        ap_data = varargin_1->data;
        hh = desp[1];
        loop_ub = varargin_2->size[0];
        varargin_2->size[0] = P->size[0];
        emxEnsureCapacity_real_T(&st, varargin_2, loop_ub, &lc_emlrtRTEI);
        varargin_2_data = varargin_2->data;
        loop_ub = (P->size[0] / 2) << 1;
        loop_ub_tmp = loop_ub - 2;
        for (i = 0; i <= loop_ub_tmp; i += 2) {
          _mm_storeu_pd(&ap_data[i],
                        _mm_add_pd(_mm_loadu_pd(&P_data[i]), _mm_set1_pd(a)));
          r2 = _mm_loadu_pd(&P_data[i + P->size[0]]);
          _mm_storeu_pd(&varargin_2_data[i], _mm_add_pd(r2, _mm_set1_pd(hh)));
        }
        for (i = loop_ub; i < b_loop_ub; i++) {
          ap_data[i] = P_data[i] + a;
          varargin_2_data[i] = P_data[i + P->size[0]] + hh;
        }
        f_st.site = &ke_emlrtRSI;
        g_st.site = &rc_emlrtRSI;
        if (varargin_2->size[0] != varargin_1->size[0]) {
          emlrtErrorWithMessageIdR2018a(
              &g_st, &c_emlrtRTEI, "MATLAB:catenate:matrixDimensionMismatch",
              "MATLAB:catenate:matrixDimensionMismatch", 0);
        }
        /*  de la ventana a la imagen completa */
        loop_ub_tmp = varargin_1->size[0];
        loop_ub = P->size[0] * P->size[1];
        P->size[0] = varargin_1->size[0];
        P->size[1] = 2;
        emxEnsureCapacity_real_T(sp, P, loop_ub, &mc_emlrtRTEI);
        P_data = P->data;
        for (i = 0; i < loop_ub_tmp; i++) {
          P_data[i] = ap_data[i];
          P_data[i + P->size[0]] = varargin_2_data[i];
        }
        st.site = &ab_emlrtRSI;
        puntos_sin_distorsion(&st, P, K, dist);
        P_data = P->data;
        /*  el contorno, a la imagen corregida */
        st.site = &bb_emlrtRSI;
        /*  cv2.arcLength(P, True): perimetro del poligono cerrado. */
        if (P->size[0] < 2) {
          hh = 0.0;
        } else {
          b_loop_ub = P->size[0];
          loop_ub = r->size[0];
          r->size[0] = P->size[0];
          emxEnsureCapacity_int32_T(&st, r, loop_ub, &nc_emlrtRTEI);
          r4 = r->data;
          loop_ub = ((P->size[0] - 1) / 4) << 2;
          loop_ub_tmp = loop_ub - 4;
          for (i = 0; i <= loop_ub_tmp; i += 4) {
            _mm_storeu_si128(
                (__m128i *)&b_iv1[0],
                _mm_add_epi32(
                    _mm_add_epi32(_mm_set1_epi32(i),
                                  _mm_loadu_si128((const __m128i *)&iv[0])),
                    _mm_set1_epi32(2)));
            if ((b_iv1[0] < 1) || (b_iv1[0] > b_loop_ub)) {
              emlrtDynamicBoundsCheckR2012b(b_iv1[0], 1, b_loop_ub,
                                            &fb_emlrtBCI, &st);
            }
            if ((b_iv1[1] < 1) || (b_iv1[1] > b_loop_ub)) {
              emlrtDynamicBoundsCheckR2012b(b_iv1[1], 1, b_loop_ub,
                                            &fb_emlrtBCI, &st);
            }
            if ((b_iv1[2] < 1) || (b_iv1[2] > b_loop_ub)) {
              emlrtDynamicBoundsCheckR2012b(b_iv1[2], 1, b_loop_ub,
                                            &fb_emlrtBCI, &st);
            }
            if ((b_iv1[3] < 1) || (b_iv1[3] > b_loop_ub)) {
              emlrtDynamicBoundsCheckR2012b(b_iv1[3], 1, b_loop_ub,
                                            &fb_emlrtBCI, &st);
            }
            r5 = _mm_loadu_si128((const __m128i *)&b_iv1[0]);
            _mm_storeu_si128((__m128i *)&r4[i],
                             _mm_sub_epi32(r5, _mm_set1_epi32(1)));
          }
          for (i = loop_ub; i <= b_loop_ub - 2; i++) {
            if (i + 2 > b_loop_ub) {
              emlrtDynamicBoundsCheckR2012b(i + 2, 1, b_loop_ub, &fb_emlrtBCI,
                                            &st);
            }
            r4[i] = i + 1;
          }
          r4[P->size[0] - 1] = 0;
          loop_ub_tmp = r->size[0];
          loop_ub = ap->size[0] * ap->size[1];
          ap->size[0] = r->size[0];
          ap->size[1] = 2;
          emxEnsureCapacity_real_T(&st, ap, loop_ub, &oc_emlrtRTEI);
          ap_data = ap->data;
          for (i = 0; i < 2; i++) {
            for (k = 0; k < loop_ub_tmp; k++) {
              ap_data[k + ap->size[0] * i] = P_data[r4[k] + P->size[0] * i];
            }
          }
          loop_ub = r1->size[0] * r1->size[1];
          r1->size[0] = r->size[0];
          r1->size[1] = 2;
          emxEnsureCapacity_real_T(&st, r1, loop_ub, &pc_emlrtRTEI);
          varargin_2_data = r1->data;
          loop_ub = ap->size[0] << 1;
          for (i = 0; i < loop_ub; i++) {
            hh = ap_data[i] - P_data[i];
            varargin_2_data[i] = hh * hh;
          }
          f_st.site = &te_emlrtRSI;
          sum(&f_st, r1, varargin_1);
          f_st.site = &te_emlrtRSI;
          b_sqrt(&f_st, varargin_1);
          f_st.site = &te_emlrtRSI;
          hh = b_sum(varargin_1);
        }
        st.site = &bb_emlrtRSI;
        ocv_aprox_poligono(&st, P, 0.05 * hh, ap);
        ap_data = ap->data;
        if (ap->size[0] == 4) {
          st.site = &cb_emlrtRSI;
          a = ocv_area(&st, ap);
          if (!(a <= 10000.0)) {
            n_gen++;
            /*  tamano fijo 4x2 */
            if (a > a_g1) {
              memcpy(&g2[0], &g1[0], 8U * sizeof(real_T));
              a_g2 = a_g1;
              for (i = 0; i < 2; i++) {
                loop_ub = i << 2;
                g1[loop_ub] = ap_data[ap->size[0] * i];
                g1[loop_ub + 1] = ap_data[ap->size[0] * i + 1];
                g1[loop_ub + 2] = ap_data[ap->size[0] * i + 2];
                g1[loop_ub + 3] = ap_data[ap->size[0] * i + 3];
              }
              a_g1 = a;
            } else if (a > a_g2) {
              for (i = 0; i < 2; i++) {
                loop_ub = i << 2;
                g2[loop_ub] = ap_data[ap->size[0] * i];
                g2[loop_ub + 1] = ap_data[ap->size[0] * i + 1];
                g2[loop_ub + 2] = ap_data[ap->size[0] * i + 2];
                g2[loop_ub + 3] = ap_data[ap->size[0] * i + 3];
              }
              a_g2 = a;
            }
            if (tiene_padre && (a > a_int)) {
              for (i = 0; i < 2; i++) {
                loop_ub = i << 2;
                best_int[loop_ub] = ap_data[ap->size[0] * i];
                best_int[loop_ub + 1] = ap_data[ap->size[0] * i + 1];
                best_int[loop_ub + 2] = ap_data[ap->size[0] * i + 2];
                best_int[loop_ub + 3] = ap_data[ap->size[0] * i + 3];
              }
              a_int = a;
            }
          }
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    pasada++;
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_real_T(sp, &r1);
  emxFree_int32_T(sp, &r);
  emxFree_real_T(sp, &varargin_2);
  emxFree_real_T(sp, &varargin_1);
  emxFree_real_T(sp, &Lf);
  emxFree_real_T(sp, &hcnt);
  emxFree_real_T(sp, &hy);
  emxFree_real_T(sp, &hx);
  emxFree_real_T(sp, &cnt);
  emxFree_real_T(sp, &ys);
  emxFree_real_T(sp, &xs);
  emxFree_real_T(sp, &ap);
  emxFree_real_T(sp, &P);
  emxFree_boolean_T(sp, &mask);
  emxFree_boolean_T(sp, &mp);
  guard1 = false;
  if (a_int > 0.0) {
    memcpy(&g1[0], &best_int[0], 8U * sizeof(real_T));
    guard1 = true;
  } else if (n_gen >= 2.0) {
    memcpy(&g1[0], &g2[0], 8U * sizeof(real_T));
    guard1 = true;
  } else if (n_gen == 1.0) {
    guard1 = true;
  }
  if (guard1) {
    r2 = _mm_loadu_pd(&g1[0]);
    r3 = _mm_loadu_pd(&g1[4]);
    _mm_storeu_pd(&suma[0], _mm_add_pd(r2, r3));
    _mm_storeu_pd(&dif[0], _mm_sub_pd(r3, r2));
    r2 = _mm_loadu_pd(&g1[2]);
    r3 = _mm_loadu_pd(&g1[6]);
    _mm_storeu_pd(&suma[2], _mm_add_pd(r2, r3));
    _mm_storeu_pd(&dif[2], _mm_sub_pd(r3, r2));
    encontrado = !muDoubleScalarIsNaN(suma[0]);
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      loop_ub = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub < 5)) {
        if (!muDoubleScalarIsNaN(suma[loop_ub - 1])) {
          loop_ub_tmp = loop_ub;
          exitg1 = true;
        } else {
          loop_ub++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      borde = 1;
    } else {
      a = suma[loop_ub_tmp - 1];
      borde = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = suma[k - 1];
        if (a > hh) {
          a = hh;
          borde = k;
        }
      }
    }
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      loop_ub = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub < 5)) {
        if (!muDoubleScalarIsNaN(suma[loop_ub - 1])) {
          loop_ub_tmp = loop_ub;
          exitg1 = true;
        } else {
          loop_ub++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      iindx = 1;
    } else {
      a = suma[loop_ub_tmp - 1];
      iindx = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = suma[k - 1];
        if (a < hh) {
          a = hh;
          iindx = k;
        }
      }
    }
    encontrado = !muDoubleScalarIsNaN(dif[0]);
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      loop_ub = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub < 5)) {
        if (!muDoubleScalarIsNaN(dif[loop_ub - 1])) {
          loop_ub_tmp = loop_ub;
          exitg1 = true;
        } else {
          loop_ub++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      pasada = 1;
    } else {
      a = dif[loop_ub_tmp - 1];
      pasada = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = dif[k - 1];
        if (a > hh) {
          a = hh;
          pasada = k;
        }
      }
    }
    if (encontrado) {
      loop_ub_tmp = 1;
    } else {
      loop_ub_tmp = 0;
      loop_ub = 2;
      exitg1 = false;
      while (!exitg1 && (loop_ub < 5)) {
        if (!muDoubleScalarIsNaN(dif[loop_ub - 1])) {
          loop_ub_tmp = loop_ub;
          exitg1 = true;
        } else {
          loop_ub++;
        }
      }
    }
    if (loop_ub_tmp == 0) {
      b_loop_ub = 1;
    } else {
      a = dif[loop_ub_tmp - 1];
      b_loop_ub = loop_ub_tmp;
      for (k = loop_ub_tmp + 1; k < 5; k++) {
        hh = dif[k - 1];
        if (a < hh) {
          a = hh;
          b_loop_ub = k;
        }
      }
    }
    for (k = 0; k < 2; k++) {
      loop_ub = k << 2;
      g2[loop_ub] = g1[(borde + loop_ub) - 1];
      g2[loop_ub + 1] = g1[(pasada + loop_ub) - 1];
      g2[loop_ub + 2] = g1[(iindx + loop_ub) - 1];
      g2[loop_ub + 3] = g1[(b_loop_ub + loop_ub) - 1];
      best_int[loop_ub] = 0.0;
    }
    best_int[1] = lado - 1.0;
    best_int[5] = 0.0;
    best_int[2] = lado - 1.0;
    best_int[6] = lado - 1.0;
    best_int[3] = 0.0;
    best_int[7] = lado - 1.0;
    st.site = &db_emlrtRSI;
    ocv_transformacion_perspectiva(&st, g2, best_int, M);
    encontrado = true;
  }
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
  return encontrado;
}

/* End of code generation (homografia_verde.c) */
