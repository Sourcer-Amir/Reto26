/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * eml_mtimes_helper.c
 *
 * Code generation for function 'eml_mtimes_helper'
 *
 */

/* Include files */
#include "eml_mtimes_helper.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "omp.h"

/* Variable Definitions */
static emlrtRTEInfo sq_emlrtRTEI =
    {
        76,                  /* lineNo */
        13,                  /* colNo */
        "eml_mtimes_helper", /* fName */
        "/usr/local/MATLAB/R2026a/toolbox/eml/lib/matlab/ops/"
        "eml_mtimes_helper.m" /* pName */
};

/* Function Definitions */
void binary_expand_op_27(const emlrtStack *sp, emxArray_real_T *in1,
                         const real_T in2[5], const emxArray_real_T *in3)
{
  emxArray_real_T *c_in2;
  const real_T *in3_data;
  real_T b_in2;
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
  b_in2 = in2[2];
  emxInit_real_T(sp, &c_in2, 2, &sq_emlrtRTEI, true);
  if (in3->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = c_in2->size[0] * c_in2->size[1];
  c_in2->size[0] = loop_ub;
  if (in3->size[1] == 1) {
    b_loop_ub = in1->size[1];
  } else {
    b_loop_ub = in3->size[1];
  }
  c_in2->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, c_in2, stride_0_0, &sq_emlrtRTEI);
  in2_data = c_in2->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_0_1 = (in1->size[1] != 1);
  stride_1_0 = (in3->size[0] != 1);
  stride_1_1 = (in3->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in2_data[i1 + c_in2->size[0] * i] =
          b_in2 * (in1_data[i1 * stride_0_0 + in1->size[0] * (i * stride_0_1)] +
                   in3_data[i1 * stride_1_0 + in3->size[0] * (i * stride_1_1)]);
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &sq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = in2_data[i1 + c_in2->size[0] * i];
    }
  }
  emxFree_real_T(sp, &c_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void binary_expand_op_28(const emlrtStack *sp, emxArray_real_T *in1,
                         const real_T in2[5], const emxArray_real_T *in3)
{
  emxArray_real_T *c_in2;
  const real_T *in3_data;
  real_T b_in2;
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
  b_in2 = in2[3];
  emxInit_real_T(sp, &c_in2, 2, &sq_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = c_in2->size[0] * c_in2->size[1];
  c_in2->size[0] = loop_ub;
  if (in1->size[1] == 1) {
    b_loop_ub = in3->size[1];
  } else {
    b_loop_ub = in1->size[1];
  }
  c_in2->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, c_in2, stride_0_0, &sq_emlrtRTEI);
  in2_data = c_in2->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_0_1 = (in3->size[1] != 1);
  stride_1_0 = (in1->size[0] != 1);
  stride_1_1 = (in1->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in2_data[i1 + c_in2->size[0] * i] =
          b_in2 * (in3_data[i1 * stride_0_0 + in3->size[0] * (i * stride_0_1)] +
                   in1_data[i1 * stride_1_0 + in1->size[0] * (i * stride_1_1)]);
    }
  }
  stride_0_0 = in1->size[0] * in1->size[1];
  in1->size[0] = loop_ub;
  in1->size[1] = b_loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &sq_emlrtRTEI);
  in1_data = in1->data;
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      in1_data[i1 + in1->size[0] * i] = in2_data[i1 + c_in2->size[0] * i];
    }
  }
  emxFree_real_T(sp, &c_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void binary_expand_op_54(const emlrtStack *sp, emxArray_real_T *in1,
                         const real_T in2[5], const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *c_in2;
  const real_T *in3_data;
  real_T b_in2;
  real_T *in1_data;
  real_T *in2_data;
  int32_T binary_expand_op_54_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in3_data = in3->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in2 = in2[2];
  emxInit_real_T(sp, &c_in2, 1, &sq_emlrtRTEI, true);
  if (in3->size[0] == 1) {
    loop_ub = in1->size[0];
  } else {
    loop_ub = in3->size[0];
  }
  stride_0_0 = c_in2->size[0];
  c_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, c_in2, stride_0_0, &sq_emlrtRTEI);
  in2_data = c_in2->data;
  stride_0_0 = (in1->size[0] != 1);
  stride_1_0 = (in3->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in2_data[i] =
          b_in2 * (in1_data[i * stride_0_0] + in3_data[i * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_54_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_54_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in2_data[i] =
          b_in2 * (in1_data[i * stride_0_0] + in3_data[i * stride_1_0]);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &sq_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = in2_data[i1];
  }
  emxFree_real_T(sp, &c_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

void binary_expand_op_55(const emlrtStack *sp, emxArray_real_T *in1,
                         const real_T in2[5], const emxArray_real_T *in3)
{
  jmp_buf *volatile emlrtJBStack;
  emxArray_real_T *c_in2;
  const real_T *in3_data;
  real_T b_in2;
  real_T *in1_data;
  real_T *in2_data;
  int32_T binary_expand_op_55_numThreads;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_0_0;
  int32_T stride_1_0;
  in3_data = in3->data;
  in1_data = in1->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  b_in2 = in2[3];
  emxInit_real_T(sp, &c_in2, 1, &sq_emlrtRTEI, true);
  if (in1->size[0] == 1) {
    loop_ub = in3->size[0];
  } else {
    loop_ub = in1->size[0];
  }
  stride_0_0 = c_in2->size[0];
  c_in2->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, c_in2, stride_0_0, &sq_emlrtRTEI);
  in2_data = c_in2->data;
  stride_0_0 = (in3->size[0] != 1);
  stride_1_0 = (in1->size[0] != 1);
  if (loop_ub < 1200) {
    for (i = 0; i < loop_ub; i++) {
      in2_data[i] =
          b_in2 * (in3_data[i * stride_0_0] + in1_data[i * stride_1_0]);
    }
  } else {
    emlrtEnterParallelRegion((emlrtCTX)sp, omp_in_parallel());
    emlrtPushJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    binary_expand_op_55_numThreads = emlrtAllocRegionTLSs(
        sp->tls, omp_in_parallel(), omp_get_max_threads(), omp_get_num_procs());
#pragma omp parallel for num_threads(binary_expand_op_55_numThreads)

    for (i = 0; i < loop_ub; i++) {
      in2_data[i] =
          b_in2 * (in3_data[i * stride_0_0] + in1_data[i * stride_1_0]);
    }
    emlrtPopJmpBuf((emlrtCTX)sp, &emlrtJBStack);
    emlrtExitParallelRegion((emlrtCTX)sp, omp_in_parallel());
  }
  stride_0_0 = in1->size[0];
  in1->size[0] = loop_ub;
  emxEnsureCapacity_real_T(sp, in1, stride_0_0, &sq_emlrtRTEI);
  in1_data = in1->data;
  for (i1 = 0; i1 < loop_ub; i1++) {
    in1_data[i1] = in2_data[i1];
  }
  emxFree_real_T(sp, &c_in2);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (eml_mtimes_helper.c) */
