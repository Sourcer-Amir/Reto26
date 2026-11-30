/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * separar_pegadas.c
 *
 * Code generation for function 'separar_pegadas'
 *
 */

/* Include files */
#include "separar_pegadas.h"
#include "bwlabel.h"
#include "findHelper.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRSInfo il_emlrtRSI = {
    8,                 /* lineNo */
    "separar_pegadas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pathName
                                                                            */
};

static emlrtRSInfo jl_emlrtRSI = {
    11,                /* lineNo */
    "separar_pegadas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pathName
                                                                            */
};

static emlrtRSInfo kl_emlrtRSI = {
    29,                /* lineNo */
    "separar_pegadas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pathName
                                                                            */
};

static emlrtRSInfo ll_emlrtRSI = {
    47,                /* lineNo */
    "separar_pegadas", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pathName
                                                                            */
};

static emlrtRTEInfo bb_emlrtRTEI = {
    65,       /* lineNo */
    9,        /* colNo */
    "cuello", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    ss_emlrtBCI =
        {
            -1,       /* iFirst */
            -1,       /* iLast */
            66,       /* lineNo */
            16,       /* colNo */
            "cuenta", /* aName */
            "cuello", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    hb_emlrtDCI =
        {
            66,       /* lineNo */
            16,       /* colNo */
            "cuello", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    ts_emlrtBCI =
        {
            -1,       /* iFirst */
            -1,       /* iLast */
            66,       /* lineNo */
            37,       /* colNo */
            "cuenta", /* aName */
            "cuello", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    ib_emlrtDCI =
        {
            66,       /* lineNo */
            37,       /* colNo */
            "cuello", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    fw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            13,                /* lineNo */
            12,                /* colNo */
            "rr",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    gw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            13,                /* lineNo */
            23,                /* colNo */
            "cc",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo gb_emlrtRTEI = {
    19,                /* lineNo */
    9,                 /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    hw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            23,                /* lineNo */
            20,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    iw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            23,                /* lineNo */
            26,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo hb_emlrtRTEI = {
    23,                /* lineNo */
    17,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    jw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            24,                /* lineNo */
            24,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    kw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            24,                /* lineNo */
            30,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo ib_emlrtRTEI = {
    24,                /* lineNo */
    21,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    lw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            28,                /* lineNo */
            57,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    rb_emlrtDCI =
        {
            28,                /* lineNo */
            17,                /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            3                    /* checkKind */
};

static emlrtDCInfo
    sb_emlrtDCI =
        {
            28,                /* lineNo */
            47,                /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            3                    /* checkKind */
};

static emlrtRTEInfo jb_emlrtRTEI = {
    28,                /* lineNo */
    17,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo kb_emlrtRTEI = {
    31,                /* lineNo */
    26,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    mw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            32,                /* lineNo */
            32,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    nw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            32,                /* lineNo */
            38,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo lb_emlrtRTEI = {
    32,                /* lineNo */
    29,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    ow_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            41,                /* lineNo */
            20,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    pw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            41,                /* lineNo */
            26,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo mb_emlrtRTEI = {
    41,                /* lineNo */
    17,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    qw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            42,                /* lineNo */
            24,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    rw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            42,                /* lineNo */
            30,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo nb_emlrtRTEI = {
    42,                /* lineNo */
    21,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    sw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            46,                /* lineNo */
            57,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtDCInfo
    tb_emlrtDCI =
        {
            46,                /* lineNo */
            17,                /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            3                    /* checkKind */
};

static emlrtDCInfo
    ub_emlrtDCI =
        {
            46,                /* lineNo */
            47,                /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            3                    /* checkKind */
};

static emlrtRTEInfo ob_emlrtRTEI = {
    46,                /* lineNo */
    17,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo pb_emlrtRTEI = {
    49,                /* lineNo */
    26,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtBCInfo
    tw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            50,                /* lineNo */
            32,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    uw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            50,                /* lineNo */
            38,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo qb_emlrtRTEI = {
    50,                /* lineNo */
    29,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtDCInfo
    vb_emlrtDCI =
        {
            10,                /* lineNo */
            1,                 /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            1                    /* checkKind */
};

static emlrtDCInfo
    wb_emlrtDCI =
        {
            10,                /* lineNo */
            18,                /* colNo */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            1                    /* checkKind */
};

static emlrtBCInfo
    vw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            13,                /* lineNo */
            33,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ww_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            13,                /* lineNo */
            36,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    xw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            14,                /* lineNo */
            15,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    yw_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            20,                /* lineNo */
            16,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ax_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            20,                /* lineNo */
            24,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    bx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            20,                /* lineNo */
            42,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    cx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            20,                /* lineNo */
            50,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    dx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            15,                /* lineNo */
            15,                /* colNo */
            "x2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ex_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            16,                /* lineNo */
            15,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    fx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            17,                /* lineNo */
            15,                /* colNo */
            "y2",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    gx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            25,                /* lineNo */
            22,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    hx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            25,                /* lineNo */
            25,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ix_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            22,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    jx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            25,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    kx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            29,                /* lineNo */
            33,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    lx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            25,                /* lineNo */
            61,                /* colNo */
            "cols",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    mx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            25,                /* lineNo */
            68,                /* colNo */
            "x1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    nx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            25,                /* lineNo */
            39,                /* colNo */
            "cols",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ox_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            47,                /* lineNo */
            34,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    px_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            63,                /* colNo */
            "filas",           /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    qx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            70,                /* colNo */
            "y1",              /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    rx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            43,                /* lineNo */
            40,                /* colNo */
            "filas",           /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    sx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            51,                /* lineNo */
            30,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    tx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            51,                /* lineNo */
            34,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ux_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            30,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    vx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            33,                /* colNo */
            "L",               /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    wx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            51,                /* lineNo */
            48,                /* colNo */
            "mask",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    xx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            51,                /* lineNo */
            52,                /* colNo */
            "mask",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    yx_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            48,                /* colNo */
            "mask",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtBCInfo
    ay_emlrtBCI =
        {
            -1,                /* iFirst */
            -1,                /* iLast */
            33,                /* lineNo */
            51,                /* colNo */
            "mask",            /* aName */
            "separar_pegadas", /* fName */
            "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
            "separar_pegadas.m", /* pName */
            0                    /* checkKind */
};

static emlrtRTEInfo vp_emlrtRTEI = {
    10,                /* lineNo */
    1,                 /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo wp_emlrtRTEI = {
    10,                /* lineNo */
    18,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo xp_emlrtRTEI = {
    10,                /* lineNo */
    37,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo yp_emlrtRTEI = {
    10,                /* lineNo */
    54,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo aq_emlrtRTEI = {
    11,                /* lineNo */
    17,                /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo bq_emlrtRTEI = {
    22,                /* lineNo */
    9,                 /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

static emlrtRTEInfo cq_emlrtRTEI = {
    40,                /* lineNo */
    9,                 /* colNo */
    "separar_pegadas", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/separar_pegadas.m" /* pName
                                                                            */
};

/* Function Declarations */
static real_T cuello(const emlrtStack *sp, const emxArray_real_T *cuenta,
                     real_T x0, real_T linea);

/* Function Definitions */
static real_T cuello(const emlrtStack *sp, const emxArray_real_T *cuenta,
                     real_T x0, real_T linea)
{
  const real_T *cuenta_data;
  real_T d;
  real_T mejor_d;
  real_T mejor_s;
  real_T pos;
  real_T s;
  int32_T i;
  int32_T p;
  cuenta_data = cuenta->data;
  /*  Igual que vision._cuello: posicion 0-based del corte de 2 px con menos
   * pixeles en linea +- 30; */
  /*  empate -> el mas cercano a la linea. cuenta(1) corresponde a x0. */
  pos = -1.0;
  mejor_s = rtInf;
  mejor_d = rtInf;
  d = muDoubleScalarMax(x0 + 1.0, linea - 30.0);
  s = muDoubleScalarMin((x0 + (real_T)cuenta->size[0]) - 2.0, linea + 30.0);
  i = (int32_T)(s + (1.0 - d));
  emlrtForLoopVectorCheckR2021a(d, 1.0, s, mxDOUBLE_CLASS, i, &bb_emlrtRTEI,
                                (emlrtConstCTX)sp);
  for (p = 0; p < i; p++) {
    real_T b_d;
    real_T b_p;
    b_p = d + (real_T)p;
    s = b_p - x0;
    if (s + 1.0 != (int32_T)(s + 1.0)) {
      emlrtIntegerCheckR2012b(s + 1.0, &hb_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)(s + 1.0) < 1) || ((int32_T)(s + 1.0) > cuenta->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)(s + 1.0), 1, cuenta->size[0],
                                    &ss_emlrtBCI, (emlrtConstCTX)sp);
    }
    if (s + 2.0 != (int32_T)(s + 2.0)) {
      emlrtIntegerCheckR2012b(s + 2.0, &ib_emlrtDCI, (emlrtConstCTX)sp);
    }
    if (((int32_T)(s + 2.0) < 1) || ((int32_T)(s + 2.0) > cuenta->size[0])) {
      emlrtDynamicBoundsCheckR2012b((int32_T)(s + 2.0), 1, cuenta->size[0],
                                    &ts_emlrtBCI, (emlrtConstCTX)sp);
    }
    s = cuenta_data[(int32_T)(s + 1.0) - 1] +
        cuenta_data[(int32_T)(s + 2.0) - 1];
    b_d = muDoubleScalarAbs(b_p - linea);
    if ((s < mejor_s) || ((s == mejor_s) && (b_d < mejor_d))) {
      mejor_s = s;
      mejor_d = b_d;
      pos = b_p;
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  return pos;
}

void separar_pegadas(const emlrtStack *sp, emxArray_boolean_T *mask, real_T ch,
                     real_T cw)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack st;
  emxArray_boolean_T *b_L;
  emxArray_int32_T *ii;
  emxArray_int32_T *jj;
  emxArray_int32_T *x2;
  emxArray_int32_T *y2;
  emxArray_real_T *L;
  emxArray_real_T *b_y1;
  emxArray_real_T *cols;
  emxArray_real_T *x1;
  real_T ancho;
  real_T *L_data;
  real_T *cols_data;
  real_T *x1_data;
  real_T *y1_data;
  int32_T c;
  int32_T cc;
  int32_T i;
  int32_T i2;
  int32_T k;
  int32_T loop_ub;
  int32_T separar_pegadas_numThreads;
  int32_T *ii_data;
  int32_T *jj_data;
  int32_T *x2_data;
  int32_T *y2_data;
  boolean_T *b_L_data;
  boolean_T *mask_data;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  mask_data = mask->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  Igual que vision.separar_pegadas. Dos piezas vecinas que se tocan salen
   * como una sola mancha */
  /*  (p. ej. Rey y Dama azules: se leia una "y"). Ninguna pieza sola pasa de
   * ~85 px y una casilla */
  /*  mide 100, asi que una mancha de mas de 1.15 casillas de ancho (o alto) son
   * dos piezas. Solo esa */
  /*  se corta (2 px) en su parte mas angosta a +-30 px de la linea de casilla
   * que la atraviesa: ahi */
  /*  se tocan. Cortar justo en la linea dejaba pegado al vecino el pedazo que
   * se sale de su casilla. */
  /*  Coordenadas: en Python x0 (0-based); aqui x = x0 + 1. */
  st.site = &il_emlrtRSI;
  ancho = 0.0;
  emxInit_real_T(&st, &L, 2, &pp_emlrtRTEI, true);
  if ((mask->size[0] == 0) || (mask->size[1] == 0)) {
    uint32_T unnamed_idx_0;
    uint32_T unnamed_idx_1;
    unnamed_idx_0 = (uint32_T)mask->size[0];
    unnamed_idx_1 = (uint32_T)mask->size[1];
    loop_ub = L->size[0] * L->size[1];
    L->size[0] = (int32_T)unnamed_idx_0;
    L->size[1] = (int32_T)unnamed_idx_1;
    emxEnsureCapacity_real_T(&st, L, loop_ub, &cg_emlrtRTEI);
    L_data = L->data;
    loop_ub = (int32_T)unnamed_idx_0 * (int32_T)unnamed_idx_1;
    for (i = 0; i < loop_ub; i++) {
      L_data[i] = 0.0;
    }
  } else {
    b_st.site = &uc_emlrtRSI;
    ancho = labelingWu_parallel(&b_st, mask, mask->size[0], mask->size[1], L);
    L_data = L->data;
  }
  if (!(ancho == 0.0)) {
    real_T b_k;
    int32_T b_i;
    int32_T b_loop_ub;
    int32_T c_loop_ub;
    int32_T i1;
    int32_T loop_ub_tmp;
    boolean_T b;
    emxInit_real_T(sp, &x1, 1, &vp_emlrtRTEI, true);
    if (ancho != (int32_T)ancho) {
      emlrtIntegerCheckR2012b(ancho, &vb_emlrtDCI, (emlrtConstCTX)sp);
    }
    loop_ub_tmp = (int32_T)ancho;
    b_loop_ub = (int32_T)ancho;
    loop_ub = x1->size[0];
    x1->size[0] = (int32_T)ancho;
    emxEnsureCapacity_real_T(sp, x1, loop_ub, &vp_emlrtRTEI);
    x1_data = x1->data;
    if (ancho != (int32_T)ancho) {
      emlrtIntegerCheckR2012b(ancho, &vb_emlrtDCI, (emlrtConstCTX)sp);
    }
    for (i = 0; i < loop_ub_tmp; i++) {
      x1_data[i] = rtInf;
    }
    emxInit_int32_T(sp, &x2, 1, &wp_emlrtRTEI);
    if (ancho != (int32_T)ancho) {
      emlrtIntegerCheckR2012b(ancho, &wb_emlrtDCI, (emlrtConstCTX)sp);
    }
    loop_ub = x2->size[0];
    x2->size[0] = loop_ub_tmp;
    emxEnsureCapacity_int32_T(sp, x2, loop_ub, &wp_emlrtRTEI);
    x2_data = x2->data;
    if (ancho != (int32_T)ancho) {
      emlrtIntegerCheckR2012b(ancho, &wb_emlrtDCI, (emlrtConstCTX)sp);
    }
    for (i = 0; i < b_loop_ub; i++) {
      x2_data[i] = 0;
    }
    emxInit_real_T(sp, &b_y1, 1, &xp_emlrtRTEI, true);
    loop_ub = b_y1->size[0];
    b_y1->size[0] = loop_ub_tmp;
    emxEnsureCapacity_real_T(sp, b_y1, loop_ub, &xp_emlrtRTEI);
    y1_data = b_y1->data;
    for (i = 0; i < b_loop_ub; i++) {
      y1_data[i] = rtInf;
    }
    emxInit_int32_T(sp, &y2, 1, &yp_emlrtRTEI);
    loop_ub = y2->size[0];
    y2->size[0] = loop_ub_tmp;
    emxEnsureCapacity_int32_T(sp, y2, loop_ub, &yp_emlrtRTEI);
    y2_data = y2->data;
    for (i = 0; i < b_loop_ub; i++) {
      y2_data[i] = 0;
    }
    /*  caja (1-based) */
    st.site = &jl_emlrtRSI;
    emxInit_boolean_T(&st, &b_L, 2, &aq_emlrtRTEI);
    b_i = L->size[0];
    loop_ub = b_L->size[0] * b_L->size[1];
    b_L->size[0] = L->size[0];
    i1 = L->size[1];
    b_L->size[1] = L->size[1];
    emxEnsureCapacity_boolean_T(&st, b_L, loop_ub, &aq_emlrtRTEI);
    b_L_data = b_L->data;
    loop_ub = L->size[0] * L->size[1];
    if (loop_ub < 1200) {
      for (i2 = 0; i2 < loop_ub; i2++) {
        b_L_data[i2] = (L_data[i2] > 0.0);
      }
    } else {
      emlrtEnterParallelRegion(&st, omp_in_parallel());
      emlrtPushJmpBuf(&st, &emlrtJBStack);
      separar_pegadas_numThreads =
          emlrtAllocRegionTLSs(st.tls, omp_in_parallel(), omp_get_max_threads(),
                               omp_get_num_procs());
#pragma omp parallel for num_threads(separar_pegadas_numThreads)

      for (i2 = 0; i2 < loop_ub; i2++) {
        b_L_data[i2] = (L_data[i2] > 0.0);
      }
      emlrtPopJmpBuf(&st, &emlrtJBStack);
      emlrtExitParallelRegion(&st, omp_in_parallel());
    }
    emxInit_int32_T(&st, &ii, 1, &wj_emlrtRTEI);
    emxInit_int32_T(&st, &jj, 1, &xj_emlrtRTEI);
    b_st.site = &ml_emlrtRSI;
    c_findHelper(&b_st, b_L, ii, jj);
    jj_data = jj->data;
    ii_data = ii->data;
    emxFree_boolean_T(&st, &b_L);
    emxInit_real_T(&st, &cols, 1, &bq_emlrtRTEI, true);
    c_loop_ub = ii->size[0];
    loop_ub = cols->size[0];
    cols->size[0] = ii->size[0];
    emxEnsureCapacity_real_T(&st, cols, loop_ub, &hj_emlrtRTEI);
    cols_data = cols->data;
    for (i = 0; i < c_loop_ub; i++) {
      cols_data[i] = ii_data[i];
    }
    emxFree_int32_T(&st, &ii);
    /*  solo los pixeles de piezas */
    for (i = 0; i < c_loop_ub; i++) {
      if (i + 1 > c_loop_ub) {
        emlrtDynamicBoundsCheckR2012b(i + 1, 1, c_loop_ub, &fw_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if (i + 1 > jj->size[0]) {
        emlrtDynamicBoundsCheckR2012b(i + 1, 1, jj->size[0], &gw_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      loop_ub = (int32_T)cols_data[i];
      if ((loop_ub < 1) || (loop_ub > b_i)) {
        emlrtDynamicBoundsCheckR2012b(loop_ub, 1, b_i, &vw_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      if ((jj_data[i] < 1) || (jj_data[i] > i1)) {
        emlrtDynamicBoundsCheckR2012b(jj_data[i], 1, i1, &ww_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      b_k = L_data[(loop_ub + L->size[0] * (jj_data[i] - 1)) - 1];
      b = (((int32_T)b_k < 1) || ((int32_T)b_k > x1->size[0]));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, x1->size[0],
                                      &xw_emlrtBCI, (emlrtConstCTX)sp);
      }
      loop_ub_tmp = jj_data[i];
      if (loop_ub_tmp < x1_data[(int32_T)b_k - 1]) {
        x1_data[(int32_T)b_k - 1] = loop_ub_tmp;
      }
      b = (((int32_T)b_k < 1) || ((int32_T)b_k > x2->size[0]));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, x2->size[0],
                                      &dx_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (jj_data[i] > x2_data[(int32_T)b_k - 1]) {
        x2_data[(int32_T)b_k - 1] = jj_data[i];
      }
      b = (((int32_T)b_k < 1) || ((int32_T)b_k > b_y1->size[0]));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, b_y1->size[0],
                                      &ex_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (cols_data[i] < y1_data[(int32_T)b_k - 1]) {
        y1_data[(int32_T)b_k - 1] = cols_data[i];
      }
      b = (((int32_T)b_k < 1) || ((int32_T)b_k > y2->size[0]));
      if (b) {
        emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, y2->size[0],
                                      &fx_emlrtBCI, (emlrtConstCTX)sp);
      }
      if (loop_ub > y2_data[(int32_T)b_k - 1]) {
        y2_data[(int32_T)b_k - 1] = loop_ub;
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    emxFree_int32_T(sp, &jj);
    emlrtForLoopVectorCheckR2021a(1.0, 1.0, ancho, mxDOUBLE_CLASS,
                                  (int32_T)ancho, &gb_emlrtRTEI,
                                  (emlrtConstCTX)sp);
    for (k = 0; k < b_loop_ub; k++) {
      real_T alto;
      real_T alto_tmp;
      real_T ancho_tmp;
      real_T p;
      real_T y;
      int32_T i3;
      int32_T i4;
      int32_T i5;
      int32_T i6;
      int32_T i7;
      i3 = x2->size[0];
      if (((int32_T)((uint32_T)k + 1U) < 1) ||
          ((int32_T)((uint32_T)k + 1U) > x2->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                      x2->size[0], &yw_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      i4 = x1->size[0];
      if (((int32_T)((uint32_T)k + 1U) < 1) ||
          ((int32_T)((uint32_T)k + 1U) > x1->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                      x1->size[0], &ax_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      ancho_tmp = x1_data[k];
      ancho = ((real_T)x2_data[k] - ancho_tmp) + 1.0;
      i5 = y2->size[0];
      if (((int32_T)((uint32_T)k + 1U) < 1) ||
          ((int32_T)((uint32_T)k + 1U) > y2->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                      y2->size[0], &bx_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      i6 = b_y1->size[0];
      if (((int32_T)((uint32_T)k + 1U) < 1) ||
          ((int32_T)((uint32_T)k + 1U) > b_y1->size[0])) {
        emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                      b_y1->size[0], &cx_emlrtBCI,
                                      (emlrtConstCTX)sp);
      }
      alto_tmp = y1_data[k];
      alto = ((real_T)y2_data[k] - alto_tmp) + 1.0;
      if (ancho > 1.15 * cw) {
        loop_ub_tmp = (int32_T)ancho;
        loop_ub = cols->size[0];
        cols->size[0] = (int32_T)ancho;
        emxEnsureCapacity_real_T(sp, cols, loop_ub, &bq_emlrtRTEI);
        cols_data = cols->data;
        for (i = 0; i < loop_ub_tmp; i++) {
          cols_data[i] = 0.0;
        }
        /*  pixeles de la mancha por columna */
        b = ((k + 1 < 1) || (k + 1 > x1->size[0]));
        if (b) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, x1->size[0], &hw_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if ((k + 1 < 1) || (k + 1 > x2->size[0])) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, x2->size[0], &iw_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        loop_ub_tmp = x2_data[k];
        c_loop_ub = (int32_T)((real_T)loop_ub_tmp + (1.0 - x1_data[k]));
        emlrtForLoopVectorCheckR2021a(x1_data[k], 1.0, loop_ub_tmp,
                                      mxDOUBLE_CLASS, c_loop_ub, &hb_emlrtRTEI,
                                      (emlrtConstCTX)sp);
        for (c = 0; c < c_loop_ub; c++) {
          ancho = x1_data[k] + (real_T)c;
          if ((k + 1 < 1) || (k + 1 > i6)) {
            emlrtDynamicBoundsCheckR2012b(k + 1, 1, i6, &jw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if ((k + 1 < 1) || (k + 1 > i5)) {
            emlrtDynamicBoundsCheckR2012b(k + 1, 1, i5, &kw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          loop_ub = y2_data[k];
          i7 = (int32_T)((real_T)loop_ub + (1.0 - y1_data[k]));
          emlrtForLoopVectorCheckR2021a(y1_data[k], 1.0, loop_ub,
                                        mxDOUBLE_CLASS, i7, &ib_emlrtRTEI,
                                        (emlrtConstCTX)sp);
          for (i = 0; i < i7; i++) {
            loop_ub = (int32_T)(y1_data[k] + (real_T)i);
            if ((loop_ub < 1) || (loop_ub > b_i)) {
              emlrtDynamicBoundsCheckR2012b(loop_ub, 1, b_i, &gx_emlrtBCI,
                                            (emlrtConstCTX)sp);
            }
            if (((int32_T)ancho < 1) || ((int32_T)ancho > i1)) {
              emlrtDynamicBoundsCheckR2012b((int32_T)ancho, 1, i1, &hx_emlrtBCI,
                                            (emlrtConstCTX)sp);
            }
            if (L_data[(loop_ub + L->size[0] * ((int32_T)ancho - 1)) - 1] ==
                (real_T)k + 1.0) {
              if (((int32_T)((uint32_T)k + 1U) < 1) ||
                  ((int32_T)((uint32_T)k + 1U) > i4)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                              i4, &mx_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              loop_ub = (int32_T)((ancho - ancho_tmp) + 1.0);
              if ((loop_ub < 1) || (loop_ub > cols->size[0])) {
                emlrtDynamicBoundsCheckR2012b(loop_ub, 1, cols->size[0],
                                              &lx_emlrtBCI, (emlrtConstCTX)sp);
              }
              if (loop_ub > cols->size[0]) {
                emlrtDynamicBoundsCheckR2012b(loop_ub, 1, cols->size[0],
                                              &nx_emlrtBCI, (emlrtConstCTX)sp);
              }
              cols_data[loop_ub - 1]++;
            }
            if (*emlrtBreakCheckR2012bFlagVar != 0) {
              emlrtBreakCheckR2012b((emlrtConstCTX)sp);
            }
          }
          if (*emlrtBreakCheckR2012bFlagVar != 0) {
            emlrtBreakCheckR2012b((emlrtConstCTX)sp);
          }
        }
        y = muDoubleScalarFloor((x1_data[k] - 1.0) / cw);
        if ((k + 1 < 1) || (k + 1 > x2->size[0])) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, x2->size[0], &lw_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        b_k = muDoubleScalarFloor(((real_T)loop_ub_tmp - 1.0) / cw);
        loop_ub_tmp = (int32_T)(b_k + (1.0 - (y + 1.0)));
        if (y + 1.0 != y + 1.0) {
          emlrtNotNanCheckR2012b(y + 1.0, &rb_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (b_k != b_k) {
          emlrtNotNanCheckR2012b(b_k, &sb_emlrtDCI, (emlrtConstCTX)sp);
        }
        emlrtForLoopVectorCheckR2021a(y + 1.0, 1.0, b_k, mxDOUBLE_CLASS,
                                      loop_ub_tmp, &jb_emlrtRTEI,
                                      (emlrtConstCTX)sp);
        for (c = 0; c < loop_ub_tmp; c++) {
          if (((int32_T)((uint32_T)k + 1U) < 1) ||
              ((int32_T)((uint32_T)k + 1U) > i4)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1, i4,
                                          &kx_emlrtBCI, (emlrtConstCTX)sp);
          }
          st.site = &kl_emlrtRSI;
          p = cuello(&st, cols, ancho_tmp - 1.0, cw * ((y + 1.0) + (real_T)c));
          /*  0-based, como Python */
          if (p >= 0.0) {
            c_loop_ub = (int32_T)((p + 2.0) + (1.0 - (p + 1.0)));
            emlrtForLoopVectorCheckR2021a(p + 1.0, 1.0, p + 2.0, mxDOUBLE_CLASS,
                                          c_loop_ub, &kb_emlrtRTEI,
                                          (emlrtConstCTX)sp);
            for (cc = 0; cc < c_loop_ub; cc++) {
              b_k = (p + 1.0) + (real_T)cc;
              if ((k + 1 < 1) || (k + 1 > i6)) {
                emlrtDynamicBoundsCheckR2012b(k + 1, 1, i6, &mw_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              if ((k + 1 < 1) || (k + 1 > i5)) {
                emlrtDynamicBoundsCheckR2012b(k + 1, 1, i5, &nw_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              loop_ub = y2_data[k];
              i7 = (int32_T)((real_T)loop_ub + (1.0 - y1_data[k]));
              emlrtForLoopVectorCheckR2021a(y1_data[k], 1.0, loop_ub,
                                            mxDOUBLE_CLASS, i7, &lb_emlrtRTEI,
                                            (emlrtConstCTX)sp);
              for (i = 0; i < i7; i++) {
                ancho = y1_data[k] + (real_T)i;
                if (((int32_T)ancho < 1) || ((int32_T)ancho > b_i)) {
                  emlrtDynamicBoundsCheckR2012b(
                      (int32_T)ancho, 1, b_i, &ux_emlrtBCI, (emlrtConstCTX)sp);
                }
                if (((int32_T)b_k < 1) || ((int32_T)b_k > i1)) {
                  emlrtDynamicBoundsCheckR2012b(
                      (int32_T)b_k, 1, i1, &vx_emlrtBCI, (emlrtConstCTX)sp);
                }
                if (L_data[((int32_T)ancho + L->size[0] * ((int32_T)b_k - 1)) -
                           1] == (real_T)k + 1.0) {
                  loop_ub = mask->size[0];
                  if (((int32_T)ancho < 1) || ((int32_T)ancho > loop_ub)) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)ancho, 1, loop_ub,
                                                  &yx_emlrtBCI,
                                                  (emlrtConstCTX)sp);
                  }
                  loop_ub = mask->size[1];
                  if (((int32_T)b_k < 1) || ((int32_T)b_k > loop_ub)) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, loop_ub,
                                                  &ay_emlrtBCI,
                                                  (emlrtConstCTX)sp);
                  }
                  mask_data[((int32_T)ancho +
                             mask->size[0] * ((int32_T)b_k - 1)) -
                            1] = false;
                }
                if (*emlrtBreakCheckR2012bFlagVar != 0) {
                  emlrtBreakCheckR2012b((emlrtConstCTX)sp);
                }
              }
              if (*emlrtBreakCheckR2012bFlagVar != 0) {
                emlrtBreakCheckR2012b((emlrtConstCTX)sp);
              }
            }
          }
          if (*emlrtBreakCheckR2012bFlagVar != 0) {
            emlrtBreakCheckR2012b((emlrtConstCTX)sp);
          }
        }
      }
      if (alto > 1.15 * ch) {
        loop_ub_tmp = (int32_T)alto;
        loop_ub = cols->size[0];
        cols->size[0] = (int32_T)alto;
        emxEnsureCapacity_real_T(sp, cols, loop_ub, &cq_emlrtRTEI);
        cols_data = cols->data;
        for (i = 0; i < loop_ub_tmp; i++) {
          cols_data[i] = 0.0;
        }
        b = ((k + 1 < 1) || (k + 1 > b_y1->size[0]));
        if (b) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, b_y1->size[0], &ow_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        if ((k + 1 < 1) || (k + 1 > y2->size[0])) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, y2->size[0], &pw_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        loop_ub_tmp = y2_data[k];
        c_loop_ub = (int32_T)((real_T)loop_ub_tmp + (1.0 - y1_data[k]));
        emlrtForLoopVectorCheckR2021a(y1_data[k], 1.0, loop_ub_tmp,
                                      mxDOUBLE_CLASS, c_loop_ub, &mb_emlrtRTEI,
                                      (emlrtConstCTX)sp);
        for (c = 0; c < c_loop_ub; c++) {
          ancho = y1_data[k] + (real_T)c;
          if ((k + 1 < 1) || (k + 1 > i4)) {
            emlrtDynamicBoundsCheckR2012b(k + 1, 1, i4, &qw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          if ((k + 1 < 1) || (k + 1 > i3)) {
            emlrtDynamicBoundsCheckR2012b(k + 1, 1, i3, &rw_emlrtBCI,
                                          (emlrtConstCTX)sp);
          }
          loop_ub = x2_data[k];
          i7 = (int32_T)((real_T)loop_ub + (1.0 - x1_data[k]));
          emlrtForLoopVectorCheckR2021a(x1_data[k], 1.0, loop_ub,
                                        mxDOUBLE_CLASS, i7, &nb_emlrtRTEI,
                                        (emlrtConstCTX)sp);
          for (i = 0; i < i7; i++) {
            if (((int32_T)ancho < 1) || ((int32_T)ancho > b_i)) {
              emlrtDynamicBoundsCheckR2012b((int32_T)ancho, 1, b_i,
                                            &ix_emlrtBCI, (emlrtConstCTX)sp);
            }
            loop_ub = (int32_T)(x1_data[k] + (real_T)i);
            if ((loop_ub < 1) || (loop_ub > i1)) {
              emlrtDynamicBoundsCheckR2012b(loop_ub, 1, i1, &jx_emlrtBCI,
                                            (emlrtConstCTX)sp);
            }
            if (L_data[((int32_T)ancho + L->size[0] * (loop_ub - 1)) - 1] ==
                (real_T)k + 1.0) {
              if (((int32_T)((uint32_T)k + 1U) < 1) ||
                  ((int32_T)((uint32_T)k + 1U) > i6)) {
                emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1,
                                              i6, &qx_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              loop_ub = (int32_T)((ancho - alto_tmp) + 1.0);
              if ((loop_ub < 1) || (loop_ub > cols->size[0])) {
                emlrtDynamicBoundsCheckR2012b(loop_ub, 1, cols->size[0],
                                              &px_emlrtBCI, (emlrtConstCTX)sp);
              }
              if (loop_ub > cols->size[0]) {
                emlrtDynamicBoundsCheckR2012b(loop_ub, 1, cols->size[0],
                                              &rx_emlrtBCI, (emlrtConstCTX)sp);
              }
              cols_data[loop_ub - 1]++;
            }
            if (*emlrtBreakCheckR2012bFlagVar != 0) {
              emlrtBreakCheckR2012b((emlrtConstCTX)sp);
            }
          }
          if (*emlrtBreakCheckR2012bFlagVar != 0) {
            emlrtBreakCheckR2012b((emlrtConstCTX)sp);
          }
        }
        y = muDoubleScalarFloor((y1_data[k] - 1.0) / ch);
        if ((k + 1 < 1) || (k + 1 > y2->size[0])) {
          emlrtDynamicBoundsCheckR2012b(k + 1, 1, y2->size[0], &sw_emlrtBCI,
                                        (emlrtConstCTX)sp);
        }
        ancho = muDoubleScalarFloor(((real_T)loop_ub_tmp - 1.0) / ch);
        loop_ub_tmp = (int32_T)(ancho + (1.0 - (y + 1.0)));
        if (y + 1.0 != y + 1.0) {
          emlrtNotNanCheckR2012b(y + 1.0, &tb_emlrtDCI, (emlrtConstCTX)sp);
        }
        if (ancho != ancho) {
          emlrtNotNanCheckR2012b(ancho, &ub_emlrtDCI, (emlrtConstCTX)sp);
        }
        emlrtForLoopVectorCheckR2021a(y + 1.0, 1.0, ancho, mxDOUBLE_CLASS,
                                      loop_ub_tmp, &ob_emlrtRTEI,
                                      (emlrtConstCTX)sp);
        for (c = 0; c < loop_ub_tmp; c++) {
          if (((int32_T)((uint32_T)k + 1U) < 1) ||
              ((int32_T)((uint32_T)k + 1U) > i6)) {
            emlrtDynamicBoundsCheckR2012b((int32_T)((uint32_T)k + 1U), 1, i6,
                                          &ox_emlrtBCI, (emlrtConstCTX)sp);
          }
          st.site = &ll_emlrtRSI;
          p = cuello(&st, cols, alto_tmp - 1.0, ch * ((y + 1.0) + (real_T)c));
          if (p >= 0.0) {
            c_loop_ub = (int32_T)((p + 2.0) + (1.0 - (p + 1.0)));
            emlrtForLoopVectorCheckR2021a(p + 1.0, 1.0, p + 2.0, mxDOUBLE_CLASS,
                                          c_loop_ub, &pb_emlrtRTEI,
                                          (emlrtConstCTX)sp);
            for (cc = 0; cc < c_loop_ub; cc++) {
              b_k = (p + 1.0) + (real_T)cc;
              if ((k + 1 < 1) || (k + 1 > i4)) {
                emlrtDynamicBoundsCheckR2012b(k + 1, 1, i4, &tw_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              if ((k + 1 < 1) || (k + 1 > i3)) {
                emlrtDynamicBoundsCheckR2012b(k + 1, 1, i3, &uw_emlrtBCI,
                                              (emlrtConstCTX)sp);
              }
              loop_ub = x2_data[k];
              i7 = (int32_T)((real_T)loop_ub + (1.0 - x1_data[k]));
              emlrtForLoopVectorCheckR2021a(x1_data[k], 1.0, loop_ub,
                                            mxDOUBLE_CLASS, i7, &qb_emlrtRTEI,
                                            (emlrtConstCTX)sp);
              for (i = 0; i < i7; i++) {
                ancho = x1_data[k] + (real_T)i;
                if (((int32_T)b_k < 1) || ((int32_T)b_k > b_i)) {
                  emlrtDynamicBoundsCheckR2012b(
                      (int32_T)b_k, 1, b_i, &sx_emlrtBCI, (emlrtConstCTX)sp);
                }
                if (((int32_T)ancho < 1) || ((int32_T)ancho > i1)) {
                  emlrtDynamicBoundsCheckR2012b(
                      (int32_T)ancho, 1, i1, &tx_emlrtBCI, (emlrtConstCTX)sp);
                }
                if (L_data[((int32_T)b_k + L->size[0] * ((int32_T)ancho - 1)) -
                           1] == (real_T)k + 1.0) {
                  loop_ub = mask->size[0];
                  if (((int32_T)b_k < 1) || ((int32_T)b_k > loop_ub)) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)b_k, 1, loop_ub,
                                                  &wx_emlrtBCI,
                                                  (emlrtConstCTX)sp);
                  }
                  loop_ub = mask->size[1];
                  if (((int32_T)ancho < 1) || ((int32_T)ancho > loop_ub)) {
                    emlrtDynamicBoundsCheckR2012b((int32_T)ancho, 1, loop_ub,
                                                  &xx_emlrtBCI,
                                                  (emlrtConstCTX)sp);
                  }
                  mask_data[((int32_T)b_k +
                             mask->size[0] * ((int32_T)ancho - 1)) -
                            1] = false;
                }
                if (*emlrtBreakCheckR2012bFlagVar != 0) {
                  emlrtBreakCheckR2012b((emlrtConstCTX)sp);
                }
              }
              if (*emlrtBreakCheckR2012bFlagVar != 0) {
                emlrtBreakCheckR2012b((emlrtConstCTX)sp);
              }
            }
          }
          if (*emlrtBreakCheckR2012bFlagVar != 0) {
            emlrtBreakCheckR2012b((emlrtConstCTX)sp);
          }
        }
      }
      if (*emlrtBreakCheckR2012bFlagVar != 0) {
        emlrtBreakCheckR2012b((emlrtConstCTX)sp);
      }
    }
    emxFree_real_T(sp, &cols);
    emxFree_int32_T(sp, &y2);
    emxFree_real_T(sp, &b_y1);
    emxFree_int32_T(sp, &x2);
    emxFree_real_T(sp, &x1);
  }
  emxFree_real_T(sp, &L);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (separar_pegadas.c) */
