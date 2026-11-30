/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * find.c
 *
 * Code generation for function 'find'
 *
 */

/* Include files */
#include "find.h"
#include "findHelper.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"

/* Function Definitions */
void binary_expand_op_8(const emlrtStack *sp, emxArray_int32_T *in1,
                        const emlrtRSInfo in2, const uint32_T in3[2],
                        const emxArray_boolean_T *in4)
{
  emlrtStack st;
  emxArray_boolean_T *r;
  int32_T b_loop_ub;
  int32_T i;
  int32_T i1;
  int32_T loop_ub;
  int32_T stride_1_0;
  int32_T stride_1_1;
  const boolean_T *in4_data;
  boolean_T *r1;
  st.prev = sp;
  st.tls = sp->tls;
  in4_data = in4->data;
  emlrtHeapReferenceStackEnterFcnR2012b((emlrtConstCTX)sp);
  emxInit_boolean_T(sp, &r, 2, &nd_emlrtRTEI);
  if (in4->size[0] == 1) {
    loop_ub = (int32_T)in3[0];
  } else {
    loop_ub = in4->size[0];
  }
  stride_1_0 = r->size[0] * r->size[1];
  r->size[0] = loop_ub;
  if (in4->size[1] == 1) {
    b_loop_ub = (int32_T)in3[1];
  } else {
    b_loop_ub = in4->size[1];
  }
  r->size[1] = b_loop_ub;
  emxEnsureCapacity_boolean_T(sp, r, stride_1_0, &nd_emlrtRTEI);
  r1 = r->data;
  stride_1_0 = (in4->size[0] != 1);
  stride_1_1 = (in4->size[1] != 1);
  for (i = 0; i < b_loop_ub; i++) {
    for (i1 = 0; i1 < loop_ub; i1++) {
      r1[i1 + r->size[0] * i] =
          in4_data[i1 * stride_1_0 + in4->size[0] * (i * stride_1_1)];
    }
  }
  st.site = (emlrtRSInfo *)&in2;
  findHelper(&st, r, in1);
  emxFree_boolean_T(sp, &r);
  emlrtHeapReferenceStackLeaveFcnR2012b((emlrtConstCTX)sp);
}

/* End of code generation (find.c) */
