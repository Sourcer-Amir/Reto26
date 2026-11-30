/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame_data.c
 *
 * Code generation for function 'procesar_frame_data'
 *
 */

/* Include files */
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"

/* Variable Definitions */
emlrtCTX emlrtRootTLSGlobal = NULL;

const volatile char_T *emlrtBreakCheckR2012bFlagVar = NULL;

emlrtContext emlrtContextGlobal = {
    true,                                                 /* bFirstTime */
    false,                                                /* bInitialized */
    131690U,                                              /* fVersionInfo */
    NULL,                                                 /* fErrorFunction */
    "procesar_frame",                                     /* fFunctionName */
    NULL,                                                 /* fRTCallStack */
    false,                                                /* bDebugMode */
    {3334497894U, 1318968193U, 3466680636U, 2802620837U}, /* fSigWrd */
    NULL                                                  /* fSigMem */
};

emlrtRSInfo lb_emlrtRSI = {
    15,    /* lineNo */
    "max", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/max.m" /* pathName
                                                                     */
};

emlrtRSInfo mb_emlrtRSI = {
    58,         /* lineNo */
    "minOrMax", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo nb_emlrtRSI = {
    90,         /* lineNo */
    "maximum2", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo ob_emlrtRSI =
    {
        139,              /* lineNo */
        "binaryMinOrMax", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "binaryMinOrMax.m" /* pathName */
};

emlrtRSInfo rb_emlrtRSI = {
    15,    /* lineNo */
    "min", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/min.m" /* pathName
                                                                     */
};

emlrtRSInfo ub_emlrtRSI = {
    39,                                                            /* lineNo */
    "find",                                                        /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pathName
                                                                    */
};

emlrtRSInfo
    wb_emlrtRSI =
        {
            120,          /* lineNo */
            "findHelper", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

emlrtRSInfo
    xb_emlrtRSI =
        {
            355,                  /* lineNo */
            "find_first_indices", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

emlrtRSInfo
    yb_emlrtRSI =
        {
            366,                  /* lineNo */
            "find_first_indices", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

emlrtRSInfo ac_emlrtRSI = {
    29,                                     /* lineNo */
    "eml_int_forloop_num_iterations_check", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/eml/"
    "eml_int_forloop_num_iterations_check.m" /* pathName */
};

emlrtRSInfo bc_emlrtRSI = {
    21,                               /* lineNo */
    "eml_int_forloop_overflow_check", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/eml/"
    "eml_int_forloop_overflow_check.m" /* pathName */
};

emlrtRSInfo
    cc_emlrtRSI =
        {
            203,           /* lineNo */
            "copyOutputs", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pathName */
};

emlrtRSInfo gc_emlrtRSI = {
    44,                           /* lineNo */
    "applyScalarFunctionInPlace", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "applyScalarFunctionInPlace.m" /* pathName */
};

emlrtRSInfo rc_emlrtRSI = {
    65,         /* lineNo */
    "cat_impl", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pathName
                                                                       */
};

emlrtRSInfo uc_emlrtRSI = {
    42,                                                            /* lineNo */
    "bwlabel",                                                     /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m" /* pathName
                                                                    */
};

emlrtRSInfo sd_emlrtRSI = {
    16,                                                         /* lineNo */
    "any",                                                      /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/any.m" /* pathName */
};

emlrtRSInfo ud_emlrtRSI = {
    143,        /* lineNo */
    "allOrAny", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/allOrAny.m" /* pathName
                                                                            */
};

emlrtRSInfo de_emlrtRSI = {
    44,       /* lineNo */
    "mpower", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/matfun/mpower.m" /* pathName
                                                                       */
};

emlrtRSInfo ee_emlrtRSI = {
    71,                                                           /* lineNo */
    "power",                                                      /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/power.m" /* pathName */
};

emlrtRSInfo ke_emlrtRSI = {
    39,    /* lineNo */
    "cat", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pathName
                                                                       */
};

emlrtRSInfo re_emlrtRSI =
    {
        34,               /* lineNo */
        "rdivide_helper", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "rdivide_helper.m" /* pathName */
};

emlrtRSInfo se_emlrtRSI = {
    53,    /* lineNo */
    "div", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/div.m" /* pathName
                                                                       */
};

emlrtRSInfo te_emlrtRSI = {
    5,               /* lineNo */
    "ocv_perimetro", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_perimetro.m" /* pathName
                                                                          */
};

emlrtRSInfo ve_emlrtRSI =
    {
        99,        /* lineNo */
        "sumprod", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/private/"
        "sumprod.m" /* pathName */
};

emlrtRSInfo nf_emlrtRSI = {
    20,         /* lineNo */
    "mldivide", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/mldivide.m" /* pathName
                                                                      */
};

emlrtRSInfo of_emlrtRSI = {
    42,      /* lineNo */
    "mldiv", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/mldivide.m" /* pathName
                                                                      */
};

emlrtRSInfo pf_emlrtRSI = {
    67,        /* lineNo */
    "lusolve", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo qf_emlrtRSI = {
    109,          /* lineNo */
    "lusolveNxN", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo rf_emlrtRSI = {
    112,          /* lineNo */
    "lusolveNxN", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo sf_emlrtRSI = {
    124,          /* lineNo */
    "InvAtimesX", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo tf_emlrtRSI = {
    26,        /* lineNo */
    "xgetrfs", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+lapack/"
    "xgetrfs.m" /* pathName */
};

emlrtRSInfo uf_emlrtRSI = {
    27,        /* lineNo */
    "xgetrfs", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+lapack/"
    "xgetrfs.m" /* pathName */
};

emlrtRSInfo vf_emlrtRSI =
    {
        36,       /* lineNo */
        "xgetrf", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+lapack/"
        "xgetrf.m" /* pathName */
};

emlrtRSInfo wf_emlrtRSI = {
    41,        /* lineNo */
    "xzgetrf", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+reflapack/"
    "xzgetrf.m" /* pathName */
};

emlrtRSInfo xf_emlrtRSI = {
    55,        /* lineNo */
    "xzgetrf", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+reflapack/"
    "xzgetrf.m" /* pathName */
};

emlrtRSInfo yf_emlrtRSI = {
    63,        /* lineNo */
    "xzgetrf", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+reflapack/"
    "xzgetrf.m" /* pathName */
};

emlrtRSInfo ag_emlrtRSI =
    {
        23,       /* lineNo */
        "ixamax", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+blas/"
        "ixamax.m" /* pathName */
};

emlrtRSInfo bg_emlrtRSI = {
    24,       /* lineNo */
    "ixamax", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+refblas/"
    "ixamax.m" /* pathName */
};

emlrtRSInfo cg_emlrtRSI =
    {
        45,      /* lineNo */
        "xgeru", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+blas/"
        "xgeru.m" /* pathName */
};

emlrtRSInfo
    dg_emlrtRSI =
        {
            45,     /* lineNo */
            "xger", /* fcnName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+blas/"
            "xger.m" /* pathName */
};

emlrtRSInfo eg_emlrtRSI =
    {
        15,     /* lineNo */
        "xger", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+refblas/"
        "xger.m" /* pathName */
};

emlrtRSInfo fg_emlrtRSI =
    {
        41,      /* lineNo */
        "xgerx", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+refblas/"
        "xgerx.m" /* pathName */
};

emlrtRSInfo gg_emlrtRSI =
    {
        54,      /* lineNo */
        "xgerx", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+refblas/"
        "xgerx.m" /* pathName */
};

emlrtRSInfo hg_emlrtRSI =
    {
        18,       /* lineNo */
        "xgetrs", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+lapack/"
        "xgetrs.m" /* pathName */
};

emlrtRSInfo ig_emlrtRSI = {
    37,        /* lineNo */
    "xzgetrs", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+reflapack/"
    "xzgetrs.m" /* pathName */
};

emlrtRSInfo jg_emlrtRSI =
    {
        59,      /* lineNo */
        "xtrsm", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+blas/"
        "xtrsm.m" /* pathName */
};

emlrtRSInfo kg_emlrtRSI =
    {
        51,      /* lineNo */
        "xtrsm", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+refblas/"
        "xtrsm.m" /* pathName */
};

emlrtRSInfo lg_emlrtRSI = {
    90,              /* lineNo */
    "warn_singular", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo ng_emlrtRSI = {
    61,        /* lineNo */
    "lusolve", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo og_emlrtRSI = {
    293,          /* lineNo */
    "lusolve3x3", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/lusolve.m" /* pathName
                                                                           */
};

emlrtRSInfo oj_emlrtRSI = {
    15,    /* lineNo */
    "sum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/sum.m" /* pathName
                                                                     */
};

emlrtRSInfo ml_emlrtRSI = {
    35,                                                            /* lineNo */
    "find",                                                        /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pathName
                                                                    */
};

emlrtRSInfo rl_emlrtRSI = {
    75,         /* lineNo */
    "minOrMax", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo sl_emlrtRSI = {
    141,       /* lineNo */
    "minimum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo ul_emlrtRSI =
    {
        237,             /* lineNo */
        "unaryMinOrMax", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "unaryMinOrMax.m" /* pathName */
};

emlrtRSInfo vl_emlrtRSI = {
    65,                      /* lineNo */
    "vectorMinOrMaxInPlace", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "vectorMinOrMaxInPlace.m" /* pathName */
};

emlrtRSInfo wl_emlrtRSI = {
    73,                      /* lineNo */
    "vectorMinOrMaxInPlace", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "vectorMinOrMaxInPlace.m" /* pathName */
};

emlrtRSInfo xl_emlrtRSI = {
    114,         /* lineNo */
    "findFirst", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "vectorMinOrMaxInPlace.m" /* pathName */
};

emlrtRSInfo yl_emlrtRSI = {
    131,                        /* lineNo */
    "minOrMaxRealVectorKernel", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
    "vectorMinOrMaxInPlace.m" /* pathName */
};

emlrtRSInfo am_emlrtRSI = {
    73,         /* lineNo */
    "minOrMax", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo bm_emlrtRSI = {
    120,       /* lineNo */
    "maximum", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/minOrMax.m" /* pathName
                                                                            */
};

emlrtRSInfo cm_emlrtRSI = {
    13,            /* lineNo */
    "maxCollapse", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/+crl/"
    "maxCollapse.m" /* pathName */
};

omp_lock_t emlrtLockGlobal;

omp_nest_lock_t procesar_frame_nestLockGlobal;

emlrtRTEInfo c_emlrtRTEI = {
    225,                   /* lineNo */
    27,                    /* colNo */
    "check_non_axis_size", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/cat.m" /* pName
                                                                       */
};

emlrtBCInfo fb_emlrtBCI = {
    -1,              /* iFirst */
    -1,              /* iLast */
    4,               /* lineNo */
    7,               /* colNo */
    "P",             /* aName */
    "ocv_perimetro", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_perimetro.m", /* pName
                                                                           */
    0 /* checkKind */
};

emlrtRTEInfo
    g_emlrtRTEI =
        {
            187,           /* lineNo */
            5,             /* colNo */
            "copyOutputs", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

emlrtRTEInfo s_emlrtRTEI = {
    13,                     /* lineNo */
    27,                     /* colNo */
    "assertCompatibleDims", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/shared/coder/coder/lib/+coder/+internal/"
    "assertCompatibleDims.m" /* pName */
};

emlrtRTEInfo w_emlrtRTEI =
    {
        197,             /* lineNo */
        27,              /* colNo */
        "unaryMinOrMax", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "unaryMinOrMax.m" /* pName */
};

emlrtRTEInfo nc_emlrtRTEI = {
    4,               /* lineNo */
    7,               /* colNo */
    "ocv_perimetro", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_perimetro.m" /* pName
                                                                          */
};

emlrtRTEInfo oc_emlrtRTEI = {
    4,               /* lineNo */
    5,               /* colNo */
    "ocv_perimetro", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_perimetro.m" /* pName
                                                                          */
};

emlrtRTEInfo pc_emlrtRTEI =
    {
        31,            /* lineNo */
        30,            /* colNo */
        "unsafeSxfun", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
        "unsafeSxfun.m" /* pName */
};

emlrtRTEInfo nd_emlrtRTEI = {
    28,            /* lineNo */
    12,            /* colNo */
    "hsv_mascara", /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/hsv_mascara.m" /* pName
                                                                        */
};

emlrtRTEInfo nf_emlrtRTEI = {
    31,                                                            /* lineNo */
    6,                                                             /* colNo */
    "find",                                                        /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pName */
};

emlrtRTEInfo
    qf_emlrtRTEI =
        {
            342,          /* lineNo */
            20,           /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

emlrtRTEInfo cg_emlrtRTEI = {
    39,                                                            /* lineNo */
    5,                                                             /* colNo */
    "bwlabel",                                                     /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m" /* pName */
};

emlrtRTEInfo eh_emlrtRTEI = {
    28,                                                           /* lineNo */
    9,                                                            /* colNo */
    "colon",                                                      /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/colon.m" /* pName */
};

emlrtRTEInfo hj_emlrtRTEI = {
    36,                                                            /* lineNo */
    5,                                                             /* colNo */
    "find",                                                        /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pName */
};

emlrtRTEInfo wj_emlrtRTEI = {
    35,                                                            /* lineNo */
    6,                                                             /* colNo */
    "find",                                                        /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pName */
};

emlrtRTEInfo xj_emlrtRTEI = {
    35,                                                            /* lineNo */
    9,                                                             /* colNo */
    "find",                                                        /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/elmat/find.m" /* pName */
};

emlrtRTEInfo
    vk_emlrtRTEI =
        {
            203,          /* lineNo */
            9,            /* colNo */
            "findHelper", /* fName */
            "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/"
            "findHelper.m" /* pName */
};

emlrtRTEInfo gl_emlrtRTEI = {
    70,     /* lineNo */
    20,     /* colNo */
    "diff", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/datafun/diff.m" /* pName */
};

emlrtRTEInfo dp_emlrtRTEI =
    {
        12,                      /* lineNo */
        27,                      /* colNo */
        "puntos_sin_distorsion", /* fName */
        "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/"
        "puntos_sin_distorsion.m" /* pName */
};

emlrtRTEInfo pp_emlrtRTEI = {
    42,                                                            /* lineNo */
    2,                                                             /* colNo */
    "bwlabel",                                                     /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/images/images/eml/bwlabel.m" /* pName */
};

emlrtRTEInfo tq_emlrtRTEI = {
    54,    /* lineNo */
    9,     /* colNo */
    "div", /* fName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/div.m" /* pName
                                                                       */
};

const int32_T iv[4] = {0, 1, 2, 3};

const int32_T iv1[256] = {
    0,      1044480, 522240, 348160, 261120, 208896, 174080, 149211, 130560,
    116053, 104448,  94953,  87040,  80345,  74606,  69632,  65280,  61440,
    58027,  54973,   52224,  49737,  47476,  45412,  43520,  41779,  40172,
    38684,  37303,   36017,  34816,  33693,  32640,  31651,  30720,  29842,
    29013,  28229,   27486,  26782,  26112,  25475,  24869,  24290,  23738,
    23211,  22706,   22223,  21760,  21316,  20890,  20480,  20086,  19707,
    19342,  18991,   18651,  18324,  18008,  17703,  17408,  17123,  16846,
    16579,  16320,   16069,  15825,  15589,  15360,  15137,  14921,  14711,
    14507,  14308,   14115,  13926,  13743,  13565,  13391,  13221,  13056,
    12895,  12738,   12584,  12434,  12288,  12145,  12006,  11869,  11736,
    11605,  11478,   11353,  11231,  11111,  10995,  10880,  10768,  10658,
    10550,  10445,   10341,  10240,  10141,  10043,  9947,   9854,   9761,
    9671,   9582,    9495,   9410,   9326,   9243,   9162,   9082,   9004,
    8927,   8852,    8777,   8704,   8632,   8561,   8492,   8423,   8356,
    8290,   8224,    8160,   8097,   8034,   7973,   7913,   7853,   7795,
    7737,   7680,    7624,   7569,   7514,   7461,   7408,   7355,   7304,
    7253,   7203,    7154,   7105,   7057,   7010,   6963,   6917,   6872,
    6827,   6782,    6739,   6695,   6653,   6611,   6569,   6528,   6487,
    6447,   6408,    6369,   6330,   6292,   6254,   6217,   6180,   6144,
    6108,   6073,    6037,   6003,   5968,   5935,   5901,   5868,   5835,
    5803,   5771,    5739,   5708,   5677,   5646,   5615,   5585,   5556,
    5526,   5497,    5468,   5440,   5412,   5384,   5356,   5329,   5302,
    5275,   5249,    5222,   5196,   5171,   5145,   5120,   5095,   5070,
    5046,   5022,    4998,   4974,   4950,   4927,   4904,   4881,   4858,
    4836,   4813,    4791,   4769,   4748,   4726,   4705,   4684,   4663,
    4642,   4622,    4601,   4581,   4561,   4541,   4522,   4502,   4483,
    4464,   4445,    4426,   4407,   4389,   4370,   4352,   4334,   4316,
    4298,   4281,    4263,   4246,   4229,   4212,   4195,   4178,   4161,
    4145,   4128,    4112,   4096};

const int32_T iv2[256] = {
    0,     122880, 61440, 40960, 30720, 24576, 20480, 17554, 15360, 13653,
    12288, 11171,  10240, 9452,  8777,  8192,  7680,  7228,  6827,  6467,
    6144,  5851,   5585,  5343,  5120,  4915,  4726,  4551,  4389,  4237,
    4096,  3964,   3840,  3724,  3614,  3511,  3413,  3321,  3234,  3151,
    3072,  2997,   2926,  2858,  2793,  2731,  2671,  2614,  2560,  2508,
    2458,  2409,   2363,  2318,  2276,  2234,  2194,  2156,  2119,  2083,
    2048,  2014,   1982,  1950,  1920,  1890,  1862,  1834,  1807,  1781,
    1755,  1731,   1707,  1683,  1661,  1638,  1617,  1596,  1575,  1555,
    1536,  1517,   1499,  1480,  1463,  1446,  1429,  1412,  1396,  1381,
    1365,  1350,   1336,  1321,  1307,  1293,  1280,  1267,  1254,  1241,
    1229,  1217,   1205,  1193,  1182,  1170,  1159,  1148,  1138,  1127,
    1117,  1107,   1097,  1087,  1078,  1069,  1059,  1050,  1041,  1033,
    1024,  1016,   1007,  999,   991,   983,   975,   968,   960,   953,
    945,   938,    931,   924,   917,   910,   904,   897,   890,   884,
    878,   871,    865,   859,   853,   847,   842,   836,   830,   825,
    819,   814,    808,   803,   798,   793,   788,   783,   778,   773,
    768,   763,    759,   754,   749,   745,   740,   736,   731,   727,
    723,   719,    714,   710,   706,   702,   698,   694,   690,   686,
    683,   679,    675,   671,   668,   664,   661,   657,   654,   650,
    647,   643,    640,   637,   633,   630,   627,   624,   621,   617,
    614,   611,    608,   605,   602,   599,   597,   594,   591,   588,
    585,   582,    580,   577,   574,   572,   569,   566,   564,   561,
    559,   556,    554,   551,   549,   546,   544,   541,   539,   537,
    534,   532,    530,   527,   525,   523,   521,   518,   516,   514,
    512,   510,    508,   506,   504,   502,   500,   497,   495,   493,
    492,   490,    488,   486,   484,   482};

emlrtRSInfo jq_emlrtRSI =
    {
        76,                  /* lineNo */
        "eml_mtimes_helper", /* fcnName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/"
        "eml_mtimes_helper.m" /* pathName */
};

emlrtRSInfo kq_emlrtRSI = {
    54,    /* lineNo */
    "div", /* fcnName */
    "/usr/local/MATLAB/R2026a/toolbox/eml/eml/+coder/+internal/div.m" /* pathName
                                                                       */
};

/* End of code generation (procesar_frame_data.c) */
