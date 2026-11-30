/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * ocv_warp_perspectiva.c
 *
 * Code generation for function 'ocv_warp_perspectiva'
 *
 */

/* Include files */
#include "ocv_warp_perspectiva.h"
#include "assertCompatibleDims.h"
#include "div.h"
#include "eml_int_forloop_overflow_error.h"
#include "eml_mtimes_helper.h"
#include "interp2.h"
#include "inv.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"
#include "omp.h"
#include <emmintrin.h>

/* Variable Definitions */
static emlrtRSInfo ni_emlrtRSI =
    {
        6,                      /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo oi_emlrtRSI =
    {
        7,                      /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo pi_emlrtRSI =
    {
        9,                      /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo qi_emlrtRSI =
    {
        10,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo ri_emlrtRSI =
    {
        13,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo si_emlrtRSI =
    {
        14,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo ti_emlrtRSI =
    {
        15,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo ui_emlrtRSI =
    {
        16,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo vi_emlrtRSI =
    {
        22,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo aj_emlrtRSI = {
    42,         /* lineNo */
    "meshgrid", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/meshgrid.m" /* pathName
                                                                        */
};

static emlrtRSInfo bj_emlrtRSI = {
    43,         /* lineNo */
    "meshgrid", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/meshgrid.m" /* pathName
                                                                        */
};

static emlrtRSInfo cj_emlrtRSI = {
    55,        /* lineNo */
    "interp2", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pathName
                                                                         */
};

static emlrtRSInfo dj_emlrtRSI = {
    57,        /* lineNo */
    "interp2", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pathName
                                                                         */
};

static emlrtRSInfo ej_emlrtRSI = {
    249,                /* lineNo */
    "interp2_dispatch", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pathName
                                                                         */
};

static emlrtRTEInfo r_emlrtRTEI = {
    150,                /* lineNo */
    23,                 /* colNo */
    "interp2_validate", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/polyfun/interp2.m" /* pName
                                                                         */
};

static emlrtECInfo ib_emlrtECI =
    {
        -1,                     /* nDims */
        22,                     /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo jb_emlrtECI =
    {
        2,                      /* nDims */
        16,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo kb_emlrtECI =
    {
        1,                      /* nDims */
        16,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo lb_emlrtECI =
    {
        2,                      /* nDims */
        16,                     /* lineNo */
        53,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo mb_emlrtECI =
    {
        1,                      /* nDims */
        16,                     /* lineNo */
        53,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo nb_emlrtECI =
    {
        2,                      /* nDims */
        16,                     /* lineNo */
        33,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo ob_emlrtECI =
    {
        1,                      /* nDims */
        16,                     /* lineNo */
        33,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo pb_emlrtECI =
    {
        2,                      /* nDims */
        15,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo qb_emlrtECI =
    {
        1,                      /* nDims */
        15,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo rb_emlrtECI =
    {
        2,                      /* nDims */
        15,                     /* lineNo */
        58,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo sb_emlrtECI =
    {
        1,                      /* nDims */
        15,                     /* lineNo */
        58,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo tb_emlrtECI =
    {
        2,                      /* nDims */
        15,                     /* lineNo */
        22,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo ub_emlrtECI =
    {
        1,                      /* nDims */
        15,                     /* lineNo */
        22,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo vb_emlrtECI =
    {
        2,                      /* nDims */
        14,                     /* lineNo */
        11,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo wb_emlrtECI =
    {
        2,                      /* nDims */
        13,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo xb_emlrtECI =
    {
        1,                      /* nDims */
        13,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo yb_emlrtECI =
    {
        2,                      /* nDims */
        10,                     /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo ac_emlrtECI =
    {
        1,                      /* nDims */
        10,                     /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo bc_emlrtECI =
    {
        2,                      /* nDims */
        9,                      /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo cc_emlrtECI =
    {
        1,                      /* nDims */
        9,                      /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo dc_emlrtECI =
    {
        2,                      /* nDims */
        8,                      /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtECInfo ec_emlrtECI =
    {
        1,                      /* nDims */
        8,                      /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtDCInfo cb_emlrtDCI =
    {
        20,                     /* lineNo */
        13,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m", /* pName */
        1                         /* checkKind */
};

static emlrtDCInfo db_emlrtDCI =
    {
        20,                     /* lineNo */
        19,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m", /* pName */
        1                         /* checkKind */
};

static emlrtRTEInfo fh_emlrtRTEI = {
    31,         /* lineNo */
    25,         /* colNo */
    "meshgrid", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/meshgrid.m" /* pName
                                                                        */
};

static emlrtRTEInfo gh_emlrtRTEI = {
    32,         /* lineNo */
    25,         /* colNo */
    "meshgrid", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/meshgrid.m" /* pName
                                                                        */
};

static emlrtRTEInfo hh_emlrtRTEI =
    {
        8,                      /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ih_emlrtRTEI =
    {
        8,                      /* lineNo */
        19,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo jh_emlrtRTEI =
    {
        9,                      /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo kh_emlrtRTEI =
    {
        9,                      /* lineNo */
        20,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo lh_emlrtRTEI =
    {
        19,                     /* lineNo */
        1,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo mh_emlrtRTEI =
    {
        19,                     /* lineNo */
        20,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo nh_emlrtRTEI =
    {
        20,                     /* lineNo */
        7,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo oh_emlrtRTEI =
    {
        13,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ph_emlrtRTEI =
    {
        13,                     /* lineNo */
        20,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo qh_emlrtRTEI =
    {
        22,                     /* lineNo */
        20,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo rh_emlrtRTEI =
    {
        14,                     /* lineNo */
        15,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo sh_emlrtRTEI =
    {
        14,                     /* lineNo */
        30,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo th_emlrtRTEI =
    {
        15,                     /* lineNo */
        22,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo uh_emlrtRTEI =
    {
        15,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo vh_emlrtRTEI =
    {
        15,                     /* lineNo */
        63,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo wh_emlrtRTEI =
    {
        15,                     /* lineNo */
        47,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo xh_emlrtRTEI =
    {
        16,                     /* lineNo */
        38,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo yh_emlrtRTEI =
    {
        16,                     /* lineNo */
        10,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ai_emlrtRTEI =
    {
        16,                     /* lineNo */
        53,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo bi_emlrtRTEI =
    {
        17,                     /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ci_emlrtRTEI =
    {
        17,                     /* lineNo */
        33,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo di_emlrtRTEI =
    {
        8,                      /* lineNo */
        1,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ei_emlrtRTEI =
    {
        9,                      /* lineNo */
        1,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo fi_emlrtRTEI =
    {
        10,                     /* lineNo */
        1,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo gi_emlrtRTEI =
    {
        13,                     /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo hi_emlrtRTEI =
    {
        15,                     /* lineNo */
        58,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ii_emlrtRTEI =
    {
        22,                     /* lineNo */
        5,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ji_emlrtRTEI =
    {
        7,                      /* lineNo */
        19,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo ki_emlrtRTEI =
    {
        7,                      /* lineNo */
        31,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo li_emlrtRTEI =
    {
        22,                     /* lineNo */
        26,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo rq_emlrtRTEI =
    {
        17,                     /* lineNo */
        37,                     /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRTEInfo uq_emlrtRTEI =
    {
        10,                     /* lineNo */
        6,                      /* colNo */
        "ocv_warp_perspectiva", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pName */
};

static emlrtRSInfo iq_emlrtRSI =
    {
        17,                     /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

static emlrtRSInfo lq_emlrtRSI =
    {
        8,                      /* lineNo */
        "ocv_warp_perspectiva", /* fcnName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "ocv_warp_perspectiva.m" /* pathName */
};

/* Function Declarations */
static void b_times(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2);

static void binary_expand_op_25(const emlrtStack *sp, emxArray_real_T *in1,
                                const real_T in2[9],
                                const emxArray_real_T *in3);

static void binary_expand_op_26(const emlrtStack *sp, emxArray_real_T *in1,
                                const real_T in2[9], const emxArray_real_T *in3,
                                const emxArray_real_T *in4);

static void binary_expand_op_29(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const real_T in3[9]);

static void binary_expand_op_30(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const real_T in3[9]);

static void binary_expand_op_31(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2,
                                const real_T in3[9]);

static void c_times(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2, const emxArray_real_T *in3);

static void plus(const emlrtStack *sp, emxArray_real_T *in1,
                 const emxArray_real_T *in2);

static void times(const emlrtStack *sp, emxArray_real_T *in1,
                  const emxArray_real_T *in2);

/* Function Definitions */
static void b_times(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2)
{
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 2, &th_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &th_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] *
          in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)];
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &th_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_25(const emlrtStack *sp, emxArray_real_T *in1,
                                const real_T in2[9], const emxArray_real_T *in3)
{
  emxArray_real_T *d_in2;
  const real_T *in3_data;
  real_T b_in2;
  real_T c_in2;
  real_T *in1_data;
  real_T *in2_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in3_data = in3->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in2 = in2[4];
  c_in2 = in2[7];
  emxInit_real_T(sp, &d_in2, 2, &rq_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = d_in2->size[0] * d_in2->size[1];
  d_in2->size[0] = loop_ub;
  if (in1->size[1] == 1) {
    b_loop_ub = in3->size[1];
  } else {
    b_loop_ub = in1->size[1];
  }
  d_in2->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, d_in2, stride_0_0, &rq_emlrtRTEI);
  in2_data = d_in2->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_0_1 = (in3->size[1] != 1);
  stride_1_0 = (in1->size[0] != 1);
  stride_1_1 = (in1->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in2_data[i1 + d_in2->size[0] * i] =
          b_in2 *
              (in3_data[i1 * stride_0_0 + in3->size[0] * (i * stride_0_1)] +
               in1_data[i1 * stride_1_0 + in1->size[0] * (i * stride_1_1)]) +
          c_in2;
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &rq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = in2_data[i1 + d_in2->size[0] * i];
    }
  }
  emxFree_real_T(sp, &d_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_26(const emlrtStack *sp, emxArray_real_T *in1,
                                const real_T in2[9], const emxArray_real_T *in3,
                                const emxArray_real_T *in4)
{
  const real_T *in3_data;
  const real_T *in4_data;
  real_T b_in2;
  real_T c_in2;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in4_data = in4->data;
  in3_data = in3->data;
  b_in2 = in2[0];
  c_in2 = in2[6];
  if (in4->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in4->size[0];
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &bi_emlrtRTEI);
  if (in4->size[1] == 1) {
    b_loop_ub = in3->size[1];
  } else {
    b_loop_ub = in4->size[1];
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &bi_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_0_1 = (in3->size[1] != 1);
  stride_1_0 = (in4->size[0] != 1);
  stride_1_1 = (in4->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          b_in2 *
              (in3_data[i1 * stride_0_0 + in3->size[0] * (i * stride_0_1)] +
               in4_data[i1 * stride_1_0 + in4->size[0] * (i * stride_1_1)]) +
          c_in2;
    }
  }
}

static void binary_expand_op_29(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2, const real_T in3[9])
{
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T b_in3;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in3 = in3[7];
  emxInit_real_T(sp, &b_in1, 2, &uq_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &uq_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          (in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] +
           in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)]) +
          b_in3;
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &uq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_30(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2, const real_T in3[9])
{
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T b_in3;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in3 = in3[6];
  emxInit_real_T(sp, &b_in1, 2, &jh_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &jh_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          (in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] +
           in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)]) +
          b_in3;
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &jh_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void binary_expand_op_31(const emlrtStack *sp, emxArray_real_T *in1,
                                const emxArray_real_T *in2, const real_T in3[9])
{
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T b_in3;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in3 = in3[8];
  emxInit_real_T(sp, &b_in1, 2, &hh_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &hh_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          (in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] +
           in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)]) +
          b_in3;
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &hh_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void c_times(const emlrtStack *sp, emxArray_real_T *in1,
                    const emxArray_real_T *in2, const emxArray_real_T *in3)
{
  const real_T *in2_data;
  const real_T *in3_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in3_data = in3->data;
  in2_data = in2->data;
  if (in3->size[0] == 1) {
    loop_ub = in2->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &uh_emlrtRTEI);
  if (in3->size[1] == 1) {
    b_loop_ub = in2->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &uh_emlrtRTEI);
  in1_data = in1->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] =
          in2_data[i1 * stride_0_0 + in2->size[0] * (i * stride_0_1)] *
          in3_data[i1 * stride_1_0 + in3->size[0] * (i * stride_1_1)];
    }
  }
}

static void plus(const emlrtStack *sp, emxArray_real_T *in1,
                 const emxArray_real_T *in2)
{
  emxArray_real_T *b_in1;
  const real_T *in2_data;
  real_T *b_in1_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in1, 2, &yh_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in1, stride_0_0, &yh_emlrtRTEI);
  b_in1_data = b_in1->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in2->size[0] != 1);
  stride_1_1 = (in2->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in1_data[i1 + b_in1->size[0] * i] =
          in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] +
          in2_data[i1 * stride_1_0 + in2->size[0] * (i * stride_1_1)];
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &yh_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in1_data[i1 + b_in1->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in1);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

static void times(const emlrtStack *sp, emxArray_real_T *in1,
                  const emxArray_real_T *in2)
{
  emxArray_real_T *b_in2;
  const real_T *in2_data;
  real_T *b_in2_data;
  real_T *in1_data;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_0_1;
  int32_T stride_1_0;
  int32_T stride_1_1;
  in2_data = in2->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_real_T(sp, &b_in2, 2, &ai_emlrtRTEI, true);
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
  emxEnsureCapacity_real_T(sp, b_in2, stride_0_0, &ai_emlrtRTEI);
  b_in2_data = b_in2->data;
  stride_0_0 = (in2->size[0] != 1);
  stride_0_1 = (in2->size[1] != 1);
  stride_1_0 = (in1->size[0] != 1);
  stride_1_1 = (in1->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      b_in2_data[i1 + b_in2->size[0] * i] =
          in2_data[i1 * stride_0_0 + in2->size[0] * (i * stride_0_1)] *
          in1_data[i1 * stride_1_0 + in1->size[0] * (i * stride_1_1)];
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &ai_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = b_in2_data[i1 + b_in2->size[0] * i];
    }
  }
  emxFree_real_T(sp, &b_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void ocv_warp_perspectiva(procesar_frameStackData *SD, const emlrtStack *sp,
                          const uint8_T img[8227008], const real_T M[9],
                          real_T lado, const real_T K[9], const real_T dist[5],
                          emxArray_uint8_T *out)
{
  jmp_buf *volatile emlrtJBStack;
  emlrtStack b_st;
  emlrtStack c_st;
  emlrtStack st;
  emxArray_real32_T *Vq;
  emxArray_real32_T *b_x;
  emxArray_real32_T *e_y;
  emxArray_real_T *W;
  emxArray_real_T *b_y;
  emxArray_real_T *c_y;
  emxArray_real_T *r;
  emxArray_real_T *r2;
  emxArray_real_T *r3;
  emxArray_real_T *r5;
  emxArray_real_T *x;
  emxArray_real_T *y;
  emxArray_uint8_T *r1;
  real_T Mi[9];
  real_T b_Mi;
  real_T c_varargin_1;
  real_T d_varargin_1;
  real_T e_varargin_1;
  real_T f_varargin_1;
  real_T g_varargin_1;
  real_T varargin_1;
  real_T *W_data;
  real_T *b_y_data;
  real_T *r2_data;
  real_T *r4;
  real_T *r6;
  real_T *x_data;
  real_T *y_data;
  int32_T b_out[2];
  int32_T b_i;
  int32_T b_scalarLB;
  int32_T c;
  int32_T i;
  int32_T i10;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T i7;
  int32_T i8;
  int32_T i9;
  int32_T j;
  int32_T loop_ub;
  int32_T nx;
  int32_T ocv_warp_perspectiva_numThreads;
  int32_T scalarLB;
  int32_T vectorUB;
  real32_T *b_x_data;
  uint32_T b_varargin_1[2];
  uint32_T varargin_2[2];
  uint8_T *b_r2;
  uint8_T *out_data;
  boolean_T d_y;
  boolean_T exitg1;
  st.prev = sp;
  st.tls = sp->tls;
  b_st.prev = &st;
  b_st.tls = st.tls;
  c_st.prev = &b_st;
  c_st.tls = b_st.tls;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  /*  cv2.warpPerspective(img, M, (lado, lado)) con interpolacion bilineal y
   * borde negro. */
  /*  Si se dan K y dist, img es la imagen CRUDA (con distorsion) y M esta en
   * coordenadas de la */
  /*  imagen corregida: cada pixel se busca directo en la cruda (= cv2.remap +
   * warpPerspective, */
  /*  pero con una sola interpolacion y sin corregir la imagen completa). */
  st.site = &ni_emlrtRSI;
  inv(&st, M, Mi);
  emxInit_real_T(sp, &y, 2, &ji_emlrtRTEI, true);
  W_data = y->data;
  emxInit_real_T(sp, &b_y, 2, &ki_emlrtRTEI, true);
  y_data = b_y->data;
  if (lado - 1.0 < 0.0) {
    y->size[0] = 1;
    y->size[1] = 0;
    b_y->size[0] = 1;
    b_y->size[1] = 0;
  } else {
    vectorUB = y->size[0] * y->size[1];
    y->size[0] = 1;
    y->size[1] = (int32_T)(lado - 1.0) + 1;
    emxEnsureCapacity_real_T(sp, y, vectorUB, &eh_emlrtRTEI);
    W_data = y->data;
    nx = (int32_T)(lado - 1.0);
    for (j = 0; j <= nx; j++) {
      W_data[j] = j;
    }
    vectorUB = b_y->size[0] * b_y->size[1];
    b_y->size[0] = 1;
    b_y->size[1] = (int32_T)(lado - 1.0) + 1;
    emxEnsureCapacity_real_T(sp, b_y, vectorUB, &eh_emlrtRTEI);
    y_data = b_y->data;
    for (j = 0; j <= nx; j++) {
      y_data[j] = j;
    }
  }
  st.site = &oi_emlrtRSI;
  nx = y->size[1];
  emxInit_real_T(&st, &c_y, 2, &fi_emlrtRTEI, true);
  vectorUB = c_y->size[0] * c_y->size[1];
  c_y->size[0] = y->size[1];
  c_y->size[1] = y->size[1];
  emxEnsureCapacity_real_T(&st, c_y, vectorUB, &fh_emlrtRTEI);
  b_y_data = c_y->data;
  emxInit_real_T(&st, &r2, 2, &gi_emlrtRTEI, true);
  vectorUB = r2->size[0] * r2->size[1];
  r2->size[0] = y->size[1];
  r2->size[1] = y->size[1];
  emxEnsureCapacity_real_T(&st, r2, vectorUB, &gh_emlrtRTEI);
  r2_data = r2->data;
  if ((y->size[1] != 0) && (b_y->size[1] != 0)) {
    b_st.site = &aj_emlrtRSI;
    if (y->size[1] > 2147483646) {
      c_st.site = &bc_emlrtRSI;
      eml_int_forloop_overflow_error(&c_st);
    }
    b_st.site = &aj_emlrtRSI;
    for (j = 0; j < nx; j++) {
      b_st.site = &bj_emlrtRSI;
      if (nx > 2147483646) {
        c_st.site = &bc_emlrtRSI;
        eml_int_forloop_overflow_error(&c_st);
      }
      b_st.site = &bj_emlrtRSI;
      for (i = 0; i < nx; i++) {
        b_y_data[i + c_y->size[0] * j] = W_data[j];
        r2_data[i + r2->size[0] * j] = y_data[i];
      }
    }
  }
  emxFree_real_T(&st, &b_y);
  emxInit_real_T(sp, &W, 2, &di_emlrtRTEI, true);
  vectorUB = W->size[0] * W->size[1];
  W->size[0] = y->size[1];
  W->size[1] = y->size[1];
  emxEnsureCapacity_real_T(sp, W, vectorUB, &hh_emlrtRTEI);
  W_data = W->data;
  b_Mi = Mi[2];
  loop_ub = c_y->size[0] * c_y->size[1];
  scalarLB = (loop_ub / 2) << 1;
  vectorUB = scalarLB - 2;
  for (j = 0; j <= vectorUB; j += 2) {
    _mm_storeu_pd(&W_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&b_y_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    W_data[j] = b_Mi * b_y_data[j];
  }
  emxInit_real_T(sp, &r, 2, &hh_emlrtRTEI, true);
  vectorUB = r->size[0] * r->size[1];
  r->size[0] = y->size[1];
  r->size[1] = y->size[1];
  emxEnsureCapacity_real_T(sp, r, vectorUB, &ih_emlrtRTEI);
  y_data = r->data;
  b_Mi = Mi[5];
  nx = scalarLB - 2;
  for (j = 0; j <= nx; j += 2) {
    _mm_storeu_pd(&y_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&r2_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    y_data[j] = b_Mi * r2_data[j];
  }
  if ((W->size[0] != r->size[0]) && ((W->size[0] != 1) && (r->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(W->size[0], r->size[0], &ec_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((W->size[1] != r->size[1]) && ((W->size[1] != 1) && (r->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(W->size[1], r->size[1], &dc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((W->size[0] == r->size[0]) && (W->size[1] == r->size[1])) {
    b_Mi = Mi[8];
    vectorUB = W->size[0] * W->size[1];
    b_scalarLB = (vectorUB / 2) << 1;
    nx = b_scalarLB - 2;
    for (j = 0; j <= nx; j += 2) {
      _mm_storeu_pd(&W_data[j], _mm_add_pd(_mm_add_pd(_mm_loadu_pd(&W_data[j]),
                                                      _mm_loadu_pd(&y_data[j])),
                                           _mm_set1_pd(b_Mi)));
    }
    for (j = b_scalarLB; j < vectorUB; j++) {
      W_data[j] = (W_data[j] + y_data[j]) + b_Mi;
    }
  } else {
    st.site = &lq_emlrtRSI;
    binary_expand_op_31(&st, W, r, Mi);
    W_data = W->data;
  }
  emxInit_real_T(sp, &x, 2, &ei_emlrtRTEI, true);
  vectorUB = x->size[0] * x->size[1];
  x->size[0] = y->size[1];
  x->size[1] = y->size[1];
  emxEnsureCapacity_real_T(sp, x, vectorUB, &jh_emlrtRTEI);
  x_data = x->data;
  b_Mi = Mi[0];
  vectorUB = scalarLB - 2;
  for (j = 0; j <= vectorUB; j += 2) {
    _mm_storeu_pd(&x_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&b_y_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    x_data[j] = b_Mi * b_y_data[j];
  }
  vectorUB = r->size[0] * r->size[1];
  r->size[0] = y->size[1];
  r->size[1] = y->size[1];
  emxFree_real_T(sp, &y);
  emxEnsureCapacity_real_T(sp, r, vectorUB, &kh_emlrtRTEI);
  y_data = r->data;
  b_Mi = Mi[3];
  vectorUB = scalarLB - 2;
  for (j = 0; j <= vectorUB; j += 2) {
    _mm_storeu_pd(&y_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&r2_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    y_data[j] = b_Mi * r2_data[j];
  }
  if ((x->size[0] != r->size[0]) && ((x->size[0] != 1) && (r->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(x->size[0], r->size[0], &cc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((x->size[1] != r->size[1]) && ((x->size[1] != 1) && (r->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(x->size[1], r->size[1], &bc_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  st.site = &pi_emlrtRSI;
  if ((x->size[0] == r->size[0]) && (x->size[1] == r->size[1])) {
    b_Mi = Mi[6];
    vectorUB = x->size[0] * x->size[1];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(&x_data[j], _mm_add_pd(_mm_add_pd(_mm_loadu_pd(&x_data[j]),
                                                      _mm_loadu_pd(&y_data[j])),
                                           _mm_set1_pd(b_Mi)));
    }
    for (j = nx; j < vectorUB; j++) {
      x_data[j] = (x_data[j] + y_data[j]) + b_Mi;
    }
  } else {
    b_st.site = &pi_emlrtRSI;
    binary_expand_op_30(&b_st, x, r, Mi);
    x_data = x->data;
  }
  b_st.site = &re_emlrtRSI;
  c_st.site = &se_emlrtRSI;
  assertCompatibleDims(&c_st, x, W);
  if ((x->size[0] == W->size[0]) && (x->size[1] == W->size[1])) {
    vectorUB = x->size[0] * x->size[1];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(&x_data[j], _mm_div_pd(_mm_loadu_pd(&x_data[j]),
                                           _mm_loadu_pd(&W_data[j])));
    }
    for (j = nx; j < vectorUB; j++) {
      x_data[j] /= W_data[j];
    }
  } else {
    c_st.site = &kq_emlrtRSI;
    rdivide(&c_st, x, W);
    x_data = x->data;
  }
  b_Mi = Mi[1];
  vectorUB = scalarLB - 2;
  for (j = 0; j <= vectorUB; j += 2) {
    _mm_storeu_pd(&b_y_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&b_y_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    b_y_data[j] *= b_Mi;
  }
  b_Mi = Mi[4];
  vectorUB = scalarLB - 2;
  for (j = 0; j <= vectorUB; j += 2) {
    _mm_storeu_pd(&r2_data[j],
                  _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&r2_data[j])));
  }
  for (j = scalarLB; j < loop_ub; j++) {
    r2_data[j] *= b_Mi;
  }
  if ((c_y->size[0] != r2->size[0]) &&
      ((c_y->size[0] != 1) && (r2->size[0] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_y->size[0], r2->size[0], &ac_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  if ((c_y->size[1] != r2->size[1]) &&
      ((c_y->size[1] != 1) && (r2->size[1] != 1))) {
    emlrtDimSizeImpxCheckR2021b(c_y->size[1], r2->size[1], &yb_emlrtECI,
                                (emlrtConstCTX)sp);
  }
  st.site = &qi_emlrtRSI;
  if ((c_y->size[0] == r2->size[0]) && (c_y->size[1] == r2->size[1])) {
    b_Mi = Mi[7];
    vectorUB = c_y->size[0] * c_y->size[1];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(&b_y_data[j],
                    _mm_add_pd(_mm_add_pd(_mm_loadu_pd(&b_y_data[j]),
                                          _mm_loadu_pd(&r2_data[j])),
                               _mm_set1_pd(b_Mi)));
    }
    for (j = nx; j < vectorUB; j++) {
      b_y_data[j] = (b_y_data[j] + r2_data[j]) + b_Mi;
    }
  } else {
    b_st.site = &qi_emlrtRSI;
    binary_expand_op_29(&b_st, c_y, r2, Mi);
    b_y_data = c_y->data;
  }
  b_st.site = &re_emlrtRSI;
  c_st.site = &se_emlrtRSI;
  assertCompatibleDims(&c_st, c_y, W);
  if ((c_y->size[0] == W->size[0]) && (c_y->size[1] == W->size[1])) {
    vectorUB = c_y->size[0] * c_y->size[1];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(&b_y_data[j], _mm_div_pd(_mm_loadu_pd(&b_y_data[j]),
                                             _mm_loadu_pd(&W_data[j])));
    }
    for (j = nx; j < vectorUB; j++) {
      b_y_data[j] /= W_data[j];
    }
  } else {
    c_st.site = &kq_emlrtRSI;
    rdivide(&c_st, c_y, W);
    b_y_data = c_y->data;
  }
  d_y = false;
  vectorUB = 0;
  exitg1 = false;
  while (!exitg1 && (vectorUB < 5)) {
    if (dist[vectorUB] != 0.0) {
      d_y = true;
      exitg1 = true;
    } else {
      vectorUB++;
    }
  }
  if (d_y) {
    real_T b_K;
    int32_T b_loop_ub;
    int32_T c_loop_ub;
    int32_T c_scalarLB;
    int32_T d_loop_ub;
    int32_T i1;
    int32_T i5;
    int32_T i6;
    vectorUB = x->size[0] * x->size[1];
    b_Mi = K[6];
    b_K = K[0];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(&x_data[j], _mm_div_pd(_mm_sub_pd(_mm_loadu_pd(&x_data[j]),
                                                      _mm_set1_pd(b_Mi)),
                                           _mm_set1_pd(b_K)));
    }
    for (j = nx; j < vectorUB; j++) {
      x_data[j] = (x_data[j] - b_Mi) / b_K;
    }
    vectorUB = c_y->size[0] * c_y->size[1];
    b_Mi = K[7];
    b_K = K[4];
    nx = (vectorUB / 2) << 1;
    b_scalarLB = nx - 2;
    for (j = 0; j <= b_scalarLB; j += 2) {
      _mm_storeu_pd(
          &b_y_data[j],
          _mm_div_pd(_mm_sub_pd(_mm_loadu_pd(&b_y_data[j]), _mm_set1_pd(b_Mi)),
                     _mm_set1_pd(b_K)));
    }
    for (j = nx; j < vectorUB; j++) {
      b_y_data[j] = (b_y_data[j] - b_Mi) / b_K;
    }
    st.site = &ri_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    i1 = x->size[0];
    vectorUB = r2->size[0] * r2->size[1];
    r2->size[0] = x->size[0];
    b_loop_ub = x->size[1];
    r2->size[1] = x->size[1];
    emxEnsureCapacity_real_T(&b_st, r2, vectorUB, &oh_emlrtRTEI);
    r2_data = r2->data;
    c_loop_ub = x->size[0] * x->size[1];
    if (c_loop_ub < 1200) {
      for (i3 = 0; i3 < c_loop_ub; i3++) {
        b_Mi = x_data[i3];
        r2_data[i3] = b_Mi * b_Mi;
      }
    } else {
      emlrtEnterParallelRegion(&b_st, omp_in_parallel());
      emlrtPushJmpBuf(&b_st, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        varargin_1)

      for (i3 = 0; i3 < c_loop_ub; i3++) {
        varargin_1 = x_data[i3];
        r2_data[i3] = varargin_1 * varargin_1;
      }
      emlrtPopJmpBuf(&b_st, &emlrtJBStack);
      emlrtExitParallelRegion(&b_st, omp_in_parallel());
    }
    st.site = &ri_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    loop_ub = c_y->size[0];
    vectorUB = r->size[0] * r->size[1];
    r->size[0] = c_y->size[0];
    scalarLB = c_y->size[1];
    r->size[1] = c_y->size[1];
    emxEnsureCapacity_real_T(&b_st, r, vectorUB, &ph_emlrtRTEI);
    y_data = r->data;
    vectorUB = c_y->size[0] * c_y->size[1];
    if (vectorUB < 1200) {
      for (i4 = 0; i4 < vectorUB; i4++) {
        b_Mi = b_y_data[i4];
        y_data[i4] = b_Mi * b_Mi;
      }
    } else {
      emlrtEnterParallelRegion(&b_st, omp_in_parallel());
      emlrtPushJmpBuf(&b_st, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(b_st.tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        c_varargin_1)

      for (i4 = 0; i4 < vectorUB; i4++) {
        c_varargin_1 = b_y_data[i4];
        y_data[i4] = c_varargin_1 * c_varargin_1;
      }
      emlrtPopJmpBuf(&b_st, &emlrtJBStack);
      emlrtExitParallelRegion(&b_st, omp_in_parallel());
    }
    if ((i1 != loop_ub) && ((i1 != 1) && (loop_ub != 1))) {
      emlrtDimSizeImpxCheckR2021b(i1, loop_ub, &xb_emlrtECI, (emlrtConstCTX)sp);
    }
    if ((b_loop_ub != scalarLB) && ((b_loop_ub != 1) && (scalarLB != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_loop_ub, scalarLB, &wb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r2->size[0] == r->size[0]) && (r2->size[1] == r->size[1])) {
      vectorUB = (c_loop_ub / 2) << 1;
      nx = vectorUB - 2;
      for (j = 0; j <= nx; j += 2) {
        _mm_storeu_pd(&r2_data[j], _mm_add_pd(_mm_loadu_pd(&r2_data[j]),
                                              _mm_loadu_pd(&y_data[j])));
      }
      for (j = vectorUB; j < c_loop_ub; j++) {
        r2_data[j] += y_data[j];
      }
    } else {
      st.site = &ri_emlrtRSI;
      plus(&st, r2, r);
      r2_data = r2->data;
    }
    i5 = r2->size[0];
    vectorUB = W->size[0] * W->size[1];
    W->size[0] = r2->size[0];
    i6 = r2->size[1];
    W->size[1] = r2->size[1];
    emxEnsureCapacity_real_T(sp, W, vectorUB, &rh_emlrtRTEI);
    W_data = W->data;
    b_Mi = dist[0];
    d_loop_ub = r2->size[0] * r2->size[1];
    c_scalarLB = (d_loop_ub / 2) << 1;
    vectorUB = c_scalarLB - 2;
    for (j = 0; j <= vectorUB; j += 2) {
      _mm_storeu_pd(&W_data[j],
                    _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&r2_data[j])));
    }
    for (j = c_scalarLB; j < d_loop_ub; j++) {
      W_data[j] = b_Mi * r2_data[j];
    }
    st.site = &si_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    vectorUB = r->size[0] * r->size[1];
    r->size[0] = r2->size[0];
    r->size[1] = r2->size[1];
    emxEnsureCapacity_real_T(sp, r, vectorUB, &sh_emlrtRTEI);
    y_data = r->data;
    b_K = dist[1];
    if (d_loop_ub < 1200) {
      for (i7 = 0; i7 < d_loop_ub; i7++) {
        b_Mi = r2_data[i7];
        y_data[i7] = b_K * (b_Mi * b_Mi);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        d_varargin_1)

      for (i7 = 0; i7 < d_loop_ub; i7++) {
        d_varargin_1 = r2_data[i7];
        y_data[i7] = b_K * (d_varargin_1 * d_varargin_1);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    if ((W->size[0] != r->size[0]) || (W->size[1] != r->size[1])) {
      emlrtSizeEqCheckNDErrorR2021b(&W->size[0], &r->size[0], &vb_emlrtECI,
                                    (emlrtCTX)sp);
    }
    st.site = &si_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    vectorUB = W->size[0] * W->size[1];
    b_K = dist[4];
    nx = W->size[0];
    b_scalarLB = W->size[1];
    if (vectorUB < 1200) {
      for (i8 = 0; i8 < vectorUB; i8++) {
        b_Mi = r2_data[i8];
        W_data[i8] = ((W_data[i8] + 1.0) + y_data[i8]) +
                     b_K * muDoubleScalarPower(b_Mi, 3.0);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        e_varargin_1)

      for (i8 = 0; i8 < vectorUB; i8++) {
        e_varargin_1 = r2_data[i8];
        W_data[i8] = ((W_data[i8] + 1.0) + y_data[i8]) +
                     b_K * muDoubleScalarPower(e_varargin_1, 3.0);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    if ((i1 != nx) && ((i1 != 1) && (nx != 1))) {
      emlrtDimSizeImpxCheckR2021b(i1, nx, &qb_emlrtECI, (emlrtConstCTX)sp);
    }
    if ((b_loop_ub != b_scalarLB) && ((b_loop_ub != 1) && (b_scalarLB != 1))) {
      emlrtDimSizeImpxCheckR2021b(b_loop_ub, b_scalarLB, &pb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    b_Mi = 2.0 * dist[2];
    vectorUB = r->size[0] * r->size[1];
    r->size[0] = i1;
    r->size[1] = b_loop_ub;
    emxEnsureCapacity_real_T(sp, r, vectorUB, &th_emlrtRTEI);
    y_data = r->data;
    nx = (c_loop_ub / 2) << 1;
    vectorUB = nx - 2;
    for (j = 0; j <= vectorUB; j += 2) {
      _mm_storeu_pd(&y_data[j],
                    _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&x_data[j])));
    }
    for (j = nx; j < c_loop_ub; j++) {
      y_data[j] = b_Mi * x_data[j];
    }
    if ((r->size[0] != loop_ub) && ((r->size[0] != 1) && (loop_ub != 1))) {
      emlrtDimSizeImpxCheckR2021b(r->size[0], loop_ub, &ub_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r->size[1] != scalarLB) && ((r->size[1] != 1) && (scalarLB != 1))) {
      emlrtDimSizeImpxCheckR2021b(r->size[1], scalarLB, &tb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    emxInit_real_T(sp, &r3, 2, &uh_emlrtRTEI, true);
    if ((x->size[0] == W->size[0]) && (x->size[1] == W->size[1])) {
      vectorUB = r3->size[0] * r3->size[1];
      r3->size[0] = i1;
      r3->size[1] = b_loop_ub;
      emxEnsureCapacity_real_T(sp, r3, vectorUB, &uh_emlrtRTEI);
      r4 = r3->data;
      vectorUB = nx - 2;
      for (j = 0; j <= vectorUB; j += 2) {
        _mm_storeu_pd(&r4[j], _mm_mul_pd(_mm_loadu_pd(&x_data[j]),
                                         _mm_loadu_pd(&W_data[j])));
      }
      for (j = nx; j < c_loop_ub; j++) {
        r4[j] = x_data[j] * W_data[j];
      }
    } else {
      st.site = &ti_emlrtRSI;
      c_times(&st, r3, x, W);
      r4 = r3->data;
    }
    if ((r->size[0] == c_y->size[0]) && (r->size[1] == c_y->size[1])) {
      vectorUB = r->size[0] * r->size[1];
      nx = (vectorUB / 2) << 1;
      b_scalarLB = nx - 2;
      for (j = 0; j <= b_scalarLB; j += 2) {
        _mm_storeu_pd(&y_data[j], _mm_mul_pd(_mm_loadu_pd(&y_data[j]),
                                             _mm_loadu_pd(&b_y_data[j])));
      }
      for (j = nx; j < vectorUB; j++) {
        y_data[j] *= b_y_data[j];
      }
    } else {
      st.site = &ti_emlrtRSI;
      b_times(&st, r, c_y);
      y_data = r->data;
    }
    if ((r3->size[0] != r->size[0]) &&
        ((r3->size[0] != 1) && (r->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(r3->size[0], r->size[0], &qb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r3->size[1] != r->size[1]) &&
        ((r3->size[1] != 1) && (r->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(r3->size[1], r->size[1], &pb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    st.site = &ti_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    emxInit_real_T(sp, &r5, 2, &hi_emlrtRTEI, true);
    nx = x->size[0];
    vectorUB = r5->size[0] * r5->size[1];
    r5->size[0] = x->size[0];
    b_scalarLB = x->size[1];
    r5->size[1] = x->size[1];
    emxEnsureCapacity_real_T(sp, r5, vectorUB, &vh_emlrtRTEI);
    r6 = r5->data;
    b_loop_ub = x->size[0] * x->size[1];
    if (b_loop_ub < 1200) {
      for (i9 = 0; i9 < b_loop_ub; i9++) {
        b_Mi = x_data[i9];
        r6[i9] = 2.0 * (b_Mi * b_Mi);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        f_varargin_1)

      for (i9 = 0; i9 < b_loop_ub; i9++) {
        f_varargin_1 = x_data[i9];
        r6[i9] = 2.0 * (f_varargin_1 * f_varargin_1);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    if ((i5 != nx) && ((i5 != 1) && (nx != 1))) {
      emlrtDimSizeImpxCheckR2021b(i5, nx, &sb_emlrtECI, (emlrtConstCTX)sp);
    }
    if ((i6 != b_scalarLB) && ((i6 != 1) && (b_scalarLB != 1))) {
      emlrtDimSizeImpxCheckR2021b(i6, b_scalarLB, &rb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r3->size[0] == r->size[0]) && (r3->size[1] == r->size[1])) {
      vectorUB = r3->size[0] * r3->size[1];
      nx = (vectorUB / 2) << 1;
      b_scalarLB = nx - 2;
      for (j = 0; j <= b_scalarLB; j += 2) {
        _mm_storeu_pd(
            &r4[j], _mm_add_pd(_mm_loadu_pd(&r4[j]), _mm_loadu_pd(&y_data[j])));
      }
      for (j = nx; j < vectorUB; j++) {
        r4[j] += y_data[j];
      }
    } else {
      st.site = &ti_emlrtRSI;
      plus(&st, r3, r);
      r4 = r3->data;
    }
    if ((r2->size[0] == r5->size[0]) && (r2->size[1] == r5->size[1])) {
      b_Mi = dist[3];
      vectorUB = r5->size[0] * r5->size[1];
      r5->size[0] = i5;
      r5->size[1] = i6;
      emxEnsureCapacity_real_T(sp, r5, vectorUB, &wh_emlrtRTEI);
      r6 = r5->data;
      vectorUB = c_scalarLB - 2;
      for (j = 0; j <= vectorUB; j += 2) {
        _mm_storeu_pd(&r6[j], _mm_mul_pd(_mm_set1_pd(b_Mi),
                                         _mm_add_pd(_mm_loadu_pd(&r2_data[j]),
                                                    _mm_loadu_pd(&r6[j]))));
      }
      for (j = c_scalarLB; j < d_loop_ub; j++) {
        r6[j] = b_Mi * (r2_data[j] + r6[j]);
      }
    } else {
      st.site = &jq_emlrtRSI;
      binary_expand_op_28(&st, r5, dist, r2);
      r6 = r5->data;
    }
    scalarLB = r3->size[0];
    if ((r3->size[0] != r5->size[0]) &&
        ((r3->size[0] != 1) && (r5->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(r3->size[0], r5->size[0], &qb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    i1 = r3->size[1];
    if ((r3->size[1] != r5->size[1]) &&
        ((r3->size[1] != 1) && (r5->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(r3->size[1], r5->size[1], &pb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    nx = c_y->size[0];
    if ((c_y->size[0] != W->size[0]) &&
        ((c_y->size[0] != 1) && (W->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(c_y->size[0], W->size[0], &kb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    b_scalarLB = c_y->size[1];
    if ((c_y->size[1] != W->size[1]) &&
        ((c_y->size[1] != 1) && (W->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(c_y->size[1], W->size[1], &jb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    st.site = &ui_emlrtRSI;
    b_st.site = &ee_emlrtRSI;
    vectorUB = r->size[0] * r->size[1];
    r->size[0] = c_y->size[0];
    r->size[1] = c_y->size[1];
    emxEnsureCapacity_real_T(sp, r, vectorUB, &xh_emlrtRTEI);
    y_data = r->data;
    loop_ub = c_y->size[0] * c_y->size[1];
    if (loop_ub < 1200) {
      for (i10 = 0; i10 < loop_ub; i10++) {
        b_Mi = b_y_data[i10];
        y_data[i10] = 2.0 * (b_Mi * b_Mi);
      }
    } else {
      emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
      emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      ocv_warp_perspectiva_numThreads =
          emlrtAllocRegionTLSs(sp->tls, omp_in_parallel(),
                               omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads) private( \
        g_varargin_1)

      for (i10 = 0; i10 < loop_ub; i10++) {
        g_varargin_1 = b_y_data[i10];
        y_data[i10] = 2.0 * (g_varargin_1 * g_varargin_1);
      }
      emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
      emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
    }
    if ((r2->size[0] != nx) && ((r2->size[0] != 1) && (nx != 1))) {
      emlrtDimSizeImpxCheckR2021b(r2->size[0], nx, &ob_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r2->size[1] != b_scalarLB) &&
        ((r2->size[1] != 1) && (b_scalarLB != 1))) {
      emlrtDimSizeImpxCheckR2021b(r2->size[1], b_scalarLB, &nb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((c_y->size[0] == W->size[0]) && (c_y->size[1] == W->size[1])) {
      vectorUB = W->size[0] * W->size[1];
      W->size[0] = nx;
      W->size[1] = b_scalarLB;
      emxEnsureCapacity_real_T(sp, W, vectorUB, &yh_emlrtRTEI);
      W_data = W->data;
      vectorUB = (loop_ub / 2) << 1;
      nx = vectorUB - 2;
      for (j = 0; j <= nx; j += 2) {
        _mm_storeu_pd(&W_data[j], _mm_mul_pd(_mm_loadu_pd(&b_y_data[j]),
                                             _mm_loadu_pd(&W_data[j])));
      }
      for (j = vectorUB; j < loop_ub; j++) {
        W_data[j] *= b_y_data[j];
      }
    } else {
      st.site = &ui_emlrtRSI;
      times(&st, W, c_y);
      W_data = W->data;
    }
    if ((r2->size[0] == r->size[0]) && (r2->size[1] == r->size[1])) {
      b_Mi = dist[2];
      vectorUB = r2->size[0] * r2->size[1];
      nx = (vectorUB / 2) << 1;
      b_scalarLB = nx - 2;
      for (j = 0; j <= b_scalarLB; j += 2) {
        _mm_storeu_pd(&r2_data[j],
                      _mm_mul_pd(_mm_set1_pd(b_Mi),
                                 _mm_add_pd(_mm_loadu_pd(&r2_data[j]),
                                            _mm_loadu_pd(&y_data[j]))));
      }
      for (j = nx; j < vectorUB; j++) {
        r2_data[j] = b_Mi * (r2_data[j] + y_data[j]);
      }
    } else {
      st.site = &jq_emlrtRSI;
      binary_expand_op_27(&st, r2, dist, r);
      r2_data = r2->data;
    }
    if ((W->size[0] != r2->size[0]) &&
        ((W->size[0] != 1) && (r2->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(W->size[0], r2->size[0], &kb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((W->size[1] != r2->size[1]) &&
        ((W->size[1] != 1) && (r2->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(W->size[1], r2->size[1], &jb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    b_Mi = 2.0 * dist[3];
    vectorUB = (b_loop_ub / 2) << 1;
    nx = vectorUB - 2;
    for (j = 0; j <= nx; j += 2) {
      _mm_storeu_pd(&x_data[j],
                    _mm_mul_pd(_mm_set1_pd(b_Mi), _mm_loadu_pd(&x_data[j])));
    }
    for (j = vectorUB; j < b_loop_ub; j++) {
      x_data[j] *= b_Mi;
    }
    if ((x->size[0] != c_y->size[0]) &&
        ((x->size[0] != 1) && (c_y->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(x->size[0], c_y->size[0], &mb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((x->size[1] != c_y->size[1]) &&
        ((x->size[1] != 1) && (c_y->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(x->size[1], c_y->size[1], &lb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((W->size[0] == r2->size[0]) && (W->size[1] == r2->size[1])) {
      vectorUB = W->size[0] * W->size[1];
      nx = (vectorUB / 2) << 1;
      b_scalarLB = nx - 2;
      for (j = 0; j <= b_scalarLB; j += 2) {
        _mm_storeu_pd(&W_data[j], _mm_add_pd(_mm_loadu_pd(&W_data[j]),
                                             _mm_loadu_pd(&r2_data[j])));
      }
      for (j = nx; j < vectorUB; j++) {
        W_data[j] += r2_data[j];
      }
    } else {
      st.site = &ui_emlrtRSI;
      plus(&st, W, r2);
      W_data = W->data;
    }
    if ((x->size[0] == c_y->size[0]) && (x->size[1] == c_y->size[1])) {
      b_scalarLB = x->size[0] * x->size[1];
      vectorUB = c_y->size[0] * c_y->size[1];
      c_y->size[0] = x->size[0];
      c_y->size[1] = x->size[1];
      emxEnsureCapacity_real_T(sp, c_y, vectorUB, &ai_emlrtRTEI);
      b_y_data = c_y->data;
      vectorUB = (b_scalarLB / 2) << 1;
      nx = vectorUB - 2;
      for (j = 0; j <= nx; j += 2) {
        _mm_storeu_pd(&b_y_data[j], _mm_mul_pd(_mm_loadu_pd(&x_data[j]),
                                               _mm_loadu_pd(&b_y_data[j])));
      }
      for (j = vectorUB; j < b_scalarLB; j++) {
        b_y_data[j] *= x_data[j];
      }
    } else {
      st.site = &ui_emlrtRSI;
      times(&st, c_y, x);
    }
    if ((W->size[0] != c_y->size[0]) &&
        ((W->size[0] != 1) && (c_y->size[0] != 1))) {
      emlrtDimSizeImpxCheckR2021b(W->size[0], c_y->size[0], &kb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((W->size[1] != c_y->size[1]) &&
        ((W->size[1] != 1) && (c_y->size[1] != 1))) {
      emlrtDimSizeImpxCheckR2021b(W->size[1], c_y->size[1], &jb_emlrtECI,
                                  (emlrtConstCTX)sp);
    }
    if ((r3->size[0] == r5->size[0]) && (r3->size[1] == r5->size[1])) {
      b_Mi = K[0];
      b_K = K[6];
      vectorUB = x->size[0] * x->size[1];
      x->size[0] = scalarLB;
      x->size[1] = i1;
      emxEnsureCapacity_real_T(sp, x, vectorUB, &bi_emlrtRTEI);
      x_data = x->data;
      vectorUB = r3->size[0] * r3->size[1];
      nx = (vectorUB / 2) << 1;
      b_scalarLB = nx - 2;
      for (j = 0; j <= b_scalarLB; j += 2) {
        _mm_storeu_pd(&x_data[j],
                      _mm_add_pd(_mm_mul_pd(_mm_set1_pd(b_Mi),
                                            _mm_add_pd(_mm_loadu_pd(&r4[j]),
                                                       _mm_loadu_pd(&r6[j]))),
                                 _mm_set1_pd(b_K)));
      }
      for (j = nx; j < vectorUB; j++) {
        x_data[j] = b_Mi * (r4[j] + r6[j]) + b_K;
      }
    } else {
      st.site = &iq_emlrtRSI;
      binary_expand_op_26(&st, x, K, r3, r5);
      x_data = x->data;
    }
    emxFree_real_T(sp, &r5);
    emxFree_real_T(sp, &r3);
    if ((W->size[0] == c_y->size[0]) && (W->size[1] == c_y->size[1])) {
      b_Mi = K[4];
      b_K = K[7];
      b_scalarLB = W->size[0] * W->size[1];
      vectorUB = c_y->size[0] * c_y->size[1];
      c_y->size[0] = W->size[0];
      c_y->size[1] = W->size[1];
      emxEnsureCapacity_real_T(sp, c_y, vectorUB, &ci_emlrtRTEI);
      b_y_data = c_y->data;
      vectorUB = (b_scalarLB / 2) << 1;
      nx = vectorUB - 2;
      for (j = 0; j <= nx; j += 2) {
        _mm_storeu_pd(
            &b_y_data[j],
            _mm_add_pd(_mm_mul_pd(_mm_set1_pd(b_Mi),
                                  _mm_add_pd(_mm_loadu_pd(&W_data[j]),
                                             _mm_loadu_pd(&b_y_data[j]))),
                       _mm_set1_pd(b_K)));
      }
      for (j = vectorUB; j < b_scalarLB; j++) {
        b_y_data[j] = b_Mi * (W_data[j] + b_y_data[j]) + b_K;
      }
    } else {
      st.site = &iq_emlrtRSI;
      binary_expand_op_25(&st, c_y, K, W);
      b_y_data = c_y->data;
    }
  }
  emxFree_real_T(sp, &r);
  emxFree_real_T(sp, &r2);
  emxFree_real_T(sp, &W);
  emxInit_real32_T(sp, &b_x, 2, &ei_emlrtRTEI, true);
  vectorUB = b_x->size[0] * b_x->size[1];
  b_x->size[0] = x->size[0];
  b_x->size[1] = x->size[1];
  emxEnsureCapacity_real32_T(sp, b_x, vectorUB, &lh_emlrtRTEI);
  b_x_data = b_x->data;
  vectorUB = x->size[0] * x->size[1];
  if (vectorUB < 1200) {
    for (b_i = 0; b_i < vectorUB; b_i++) {
      b_x_data[b_i] = (real32_T)(x_data[b_i] + 1.0);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    ocv_warp_perspectiva_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads)

    for (b_i = 0; b_i < vectorUB; b_i++) {
      b_x_data[b_i] = (real32_T)(x_data[b_i] + 1.0);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxFree_real_T(sp, &x);
  emxInit_real32_T(sp, &e_y, 2, &fi_emlrtRTEI, true);
  vectorUB = e_y->size[0] * e_y->size[1];
  e_y->size[0] = c_y->size[0];
  e_y->size[1] = c_y->size[1];
  emxEnsureCapacity_real32_T(sp, e_y, vectorUB, &mh_emlrtRTEI);
  b_x_data = e_y->data;
  vectorUB = c_y->size[0] * c_y->size[1];
  if (vectorUB < 1200) {
    for (i2 = 0; i2 < vectorUB; i2++) {
      b_x_data[i2] = (real32_T)(b_y_data[i2] + 1.0);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    ocv_warp_perspectiva_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(ocv_warp_perspectiva_numThreads)

    for (i2 = 0; i2 < vectorUB; i2++) {
      b_x_data[i2] = (real32_T)(b_y_data[i2] + 1.0);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  emxFree_real_T(sp, &c_y);
  /*  +1: indices de MATLAB */
  vectorUB = (int32_T)muDoubleScalarFloor(lado);
  if (lado != vectorUB) {
    emlrtIntegerCheckR2012b(lado, &cb_emlrtDCI, (emlrtConstCTX)sp);
  }
  nx = out->size[0] * out->size[1] * out->size[2];
  b_scalarLB = (int32_T)lado;
  out->size[0] = b_scalarLB;
  emxEnsureCapacity_uint8_T(sp, out, nx, &nh_emlrtRTEI);
  if (b_scalarLB != vectorUB) {
    emlrtIntegerCheckR2012b(lado, &db_emlrtDCI, (emlrtConstCTX)sp);
  }
  vectorUB = out->size[0] * out->size[1] * out->size[2];
  out->size[1] = b_scalarLB;
  out->size[2] = 3;
  emxEnsureCapacity_uint8_T(sp, out, vectorUB, &nh_emlrtRTEI);
  out_data = out->data;
  b_varargin_1[0] = (uint32_T)b_x->size[0];
  varargin_2[0] = (uint32_T)e_y->size[0];
  b_varargin_1[1] = (uint32_T)b_x->size[1];
  varargin_2[1] = (uint32_T)e_y->size[1];
  emxInit_uint8_T(sp, &r1, 2, &ii_emlrtRTEI);
  emxInit_real32_T(sp, &Vq, 2, &li_emlrtRTEI, true);
  for (c = 0; c < 3; c++) {
    st.site = &vi_emlrtRSI;
    b_st.site = &cj_emlrtRSI;
    d_y = true;
    vectorUB = 0;
    exitg1 = false;
    while (!exitg1 && (vectorUB < 2)) {
      if ((int32_T)b_varargin_1[vectorUB] != (int32_T)varargin_2[vectorUB]) {
        d_y = false;
        exitg1 = true;
      } else {
        vectorUB++;
      }
    }
    if (!d_y) {
      emlrtErrorWithMessageIdR2018a(
          &b_st, &r_emlrtRTEI, "Coder:toolbox:interp2_sizeXIandYIMustMatch",
          "Coder:toolbox:interp2_sizeXIandYIMustMatch", 0);
    }
    b_st.site = &dj_emlrtRSI;
    for (j = 0; j < 2742336; j++) {
      SD->u1.f0.img[j] = img[j + c * 2742336];
    }
    c_st.site = &ej_emlrtRSI;
    interp2_local(&c_st, SD->u1.f0.img, b_x, e_y, Vq);
    b_x_data = Vq->data;
    vectorUB = r1->size[0] * r1->size[1];
    r1->size[0] = Vq->size[0];
    r1->size[1] = Vq->size[1];
    emxEnsureCapacity_uint8_T(sp, r1, vectorUB, &qh_emlrtRTEI);
    b_r2 = r1->data;
    vectorUB = Vq->size[0] * Vq->size[1];
    for (j = 0; j < vectorUB; j++) {
      real32_T f;
      uint8_T u;
      f = muSingleScalarRound(b_x_data[j]);
      if (f < 256.0F) {
        if (f >= 0.0F) {
          u = (uint8_T)f;
        } else {
          u = 0U;
        }
      } else if (f >= 256.0F) {
        u = MAX_uint8_T;
      } else {
        u = 0U;
      }
      b_r2[j] = u;
    }
    vectorUB = out->size[0];
    b_out[0] = out->size[0];
    b_scalarLB = out->size[1];
    b_out[1] = out->size[1];
    emlrtSubAssignSizeCheckR2012b(&b_out[0], 2, &r1->size[0], 2, &ib_emlrtECI,
                                  (emlrtCTX)sp);
    b_out[0] = out->size[0];
    for (j = 0; j < b_scalarLB; j++) {
      for (i = 0; i < vectorUB; i++) {
        out_data[(i + out->size[0] * j) + out->size[0] * out->size[1] * c] =
            b_r2[i + b_out[0] * j];
      }
    }
    if (*emlrtBreakCheckR2012bFlagVar != 0) {
      emlrtBreakCheckR2012b((emlrtConstCTX)sp);
    }
  }
  emxFree_real32_T(sp, &Vq);
  emxFree_uint8_T(sp, &r1);
  emxFree_real32_T(sp, &e_y);
  emxFree_real32_T(sp, &b_x);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (ocv_warp_perspectiva.c) */
