/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * useConstantDim.c
 *
 * Code generation for function 'useConstantDim'
 *
 */

/* Include files */
#include "useConstantDim.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"

/* Function Definitions */
void b_useConstantDim(emxArray_real32_T *varargin_2)
{
  int32_T b_k;
  int32_T k;
  real32_T *varargin_2_data;
  varargin_2_data = varargin_2->data;
  if (varargin_2->size[0] != 0) {
    int32_T i;
    i = varargin_2->size[1];
    for (k = 0; k <= i - 2; k++) {
      int32_T i1;
      i1 = varargin_2->size[0];
      for (b_k = 0; b_k < i1; b_k++) {
        varargin_2_data[b_k + varargin_2->size[0] * (k + 1)] +=
            varargin_2_data[b_k + varargin_2->size[0] * k];
      }
    }
  }
}

void c_useConstantDim(real32_T varargin_2[2768832])
{
  int32_T b_k;
  int32_T k;
  for (k = 0; k < 2208; k++) {
    for (b_k = 0; b_k < 1253; b_k++) {
      int32_T i;
      i = b_k + 1254 * k;
      varargin_2[i + 1] += varargin_2[i];
    }
  }
}

void d_useConstantDim(real32_T varargin_2[2757240])
{
  int32_T i;
  for (i = 0; i < 2755998; i++) {
    varargin_2[i + 1242] += varargin_2[i];
  }
}

void useConstantDim(emxArray_real32_T *varargin_2)
{
  int32_T b_k;
  int32_T k;
  real32_T *varargin_2_data;
  varargin_2_data = varargin_2->data;
  if (varargin_2->size[1] != 0) {
    int32_T i;
    i = varargin_2->size[1];
    for (k = 0; k < i; k++) {
      int32_T i1;
      i1 = varargin_2->size[0];
      for (b_k = 0; b_k <= i1 - 2; b_k++) {
        varargin_2_data[(b_k + varargin_2->size[0] * k) + 1] +=
            varargin_2_data[b_k + varargin_2->size[0] * k];
      }
    }
  }
}

/* End of code generation (useConstantDim.c) */
