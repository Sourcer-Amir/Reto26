/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame_data.h
 *
 * Code generation for function 'procesar_frame_data'
 *
 */

#pragma once

/* Include files */
#include "rtwtypes.h"
#include "emlrt.h"
#include "mex.h"
#include "omp.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Variable Declarations */
extern emlrtCTX emlrtRootTLSGlobal;
extern const volatile char_T *emlrtBreakCheckR2012bFlagVar;
extern emlrtContext emlrtContextGlobal;
extern emlrtRSInfo lb_emlrtRSI;
extern emlrtRSInfo mb_emlrtRSI;
extern emlrtRSInfo nb_emlrtRSI;
extern emlrtRSInfo ob_emlrtRSI;
extern emlrtRSInfo rb_emlrtRSI;
extern emlrtRSInfo ub_emlrtRSI;
extern emlrtRSInfo wb_emlrtRSI;
extern emlrtRSInfo xb_emlrtRSI;
extern emlrtRSInfo yb_emlrtRSI;
extern emlrtRSInfo ac_emlrtRSI;
extern emlrtRSInfo bc_emlrtRSI;
extern emlrtRSInfo cc_emlrtRSI;
extern emlrtRSInfo gc_emlrtRSI;
extern emlrtRSInfo rc_emlrtRSI;
extern emlrtRSInfo uc_emlrtRSI;
extern emlrtRSInfo sd_emlrtRSI;
extern emlrtRSInfo ud_emlrtRSI;
extern emlrtRSInfo de_emlrtRSI;
extern emlrtRSInfo ee_emlrtRSI;
extern emlrtRSInfo ke_emlrtRSI;
extern emlrtRSInfo re_emlrtRSI;
extern emlrtRSInfo se_emlrtRSI;
extern emlrtRSInfo te_emlrtRSI;
extern emlrtRSInfo ve_emlrtRSI;
extern emlrtRSInfo nf_emlrtRSI;
extern emlrtRSInfo of_emlrtRSI;
extern emlrtRSInfo pf_emlrtRSI;
extern emlrtRSInfo qf_emlrtRSI;
extern emlrtRSInfo rf_emlrtRSI;
extern emlrtRSInfo sf_emlrtRSI;
extern emlrtRSInfo tf_emlrtRSI;
extern emlrtRSInfo uf_emlrtRSI;
extern emlrtRSInfo vf_emlrtRSI;
extern emlrtRSInfo wf_emlrtRSI;
extern emlrtRSInfo xf_emlrtRSI;
extern emlrtRSInfo yf_emlrtRSI;
extern emlrtRSInfo ag_emlrtRSI;
extern emlrtRSInfo bg_emlrtRSI;
extern emlrtRSInfo cg_emlrtRSI;
extern emlrtRSInfo dg_emlrtRSI;
extern emlrtRSInfo eg_emlrtRSI;
extern emlrtRSInfo fg_emlrtRSI;
extern emlrtRSInfo gg_emlrtRSI;
extern emlrtRSInfo hg_emlrtRSI;
extern emlrtRSInfo ig_emlrtRSI;
extern emlrtRSInfo jg_emlrtRSI;
extern emlrtRSInfo kg_emlrtRSI;
extern emlrtRSInfo lg_emlrtRSI;
extern emlrtRSInfo ng_emlrtRSI;
extern emlrtRSInfo og_emlrtRSI;
extern emlrtRSInfo oj_emlrtRSI;
extern emlrtRSInfo ml_emlrtRSI;
extern emlrtRSInfo rl_emlrtRSI;
extern emlrtRSInfo sl_emlrtRSI;
extern emlrtRSInfo ul_emlrtRSI;
extern emlrtRSInfo vl_emlrtRSI;
extern emlrtRSInfo wl_emlrtRSI;
extern emlrtRSInfo xl_emlrtRSI;
extern emlrtRSInfo yl_emlrtRSI;
extern emlrtRSInfo am_emlrtRSI;
extern emlrtRSInfo bm_emlrtRSI;
extern emlrtRSInfo cm_emlrtRSI;
extern omp_lock_t emlrtLockGlobal;
extern omp_nest_lock_t procesar_frame_nestLockGlobal;
extern emlrtRTEInfo c_emlrtRTEI;
extern emlrtBCInfo fb_emlrtBCI;
extern emlrtRTEInfo g_emlrtRTEI;
extern emlrtRTEInfo s_emlrtRTEI;
extern emlrtRTEInfo w_emlrtRTEI;
extern emlrtRTEInfo nc_emlrtRTEI;
extern emlrtRTEInfo oc_emlrtRTEI;
extern emlrtRTEInfo pc_emlrtRTEI;
extern emlrtRTEInfo nd_emlrtRTEI;
extern emlrtRTEInfo nf_emlrtRTEI;
extern emlrtRTEInfo qf_emlrtRTEI;
extern emlrtRTEInfo cg_emlrtRTEI;
extern emlrtRTEInfo eh_emlrtRTEI;
extern emlrtRTEInfo hj_emlrtRTEI;
extern emlrtRTEInfo wj_emlrtRTEI;
extern emlrtRTEInfo xj_emlrtRTEI;
extern emlrtRTEInfo vk_emlrtRTEI;
extern emlrtRTEInfo gl_emlrtRTEI;
extern emlrtRTEInfo dp_emlrtRTEI;
extern emlrtRTEInfo pp_emlrtRTEI;
extern emlrtRTEInfo tq_emlrtRTEI;
extern const int32_T iv[4];
extern const int32_T iv1[256];
extern const int32_T iv2[256];
extern emlrtRSInfo jq_emlrtRSI;
extern emlrtRSInfo kq_emlrtRSI;

/* End of code generation (procesar_frame_data.h) */
