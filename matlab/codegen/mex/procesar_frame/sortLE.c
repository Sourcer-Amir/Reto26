/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * sortLE.c
 *
 * Code generation for function 'sortLE'
 *
 */

/* Include files */
#include "sortLE.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"

/* Function Definitions */
boolean_T sortLE(const emxArray_real_T *v, const int32_T dir_data[],
                 const int32_T dir_size[2], int32_T idx1, int32_T idx2)
{
  const real_T *v_data;
  int32_T k;
  boolean_T exitg1;
  boolean_T p;
  v_data = v->data;
  p = true;
  k = 0;
  exitg1 = false;
  while (!exitg1 && (k <= dir_size[1] - 1)) {
    real_T v1;
    real_T v2;
    boolean_T isnanv2;
    v1 = v_data[(idx1 + v->size[0] * (dir_data[k] - 1)) - 1];
    v2 = v_data[(idx2 + v->size[0] * (dir_data[k] - 1)) - 1];
    isnanv2 = muDoubleScalarIsNaN(v2);
    if ((v1 == v2) || (muDoubleScalarIsNaN(v1) && isnanv2)) {
      k++;
    } else {
      if (!(v1 <= v2) && !isnanv2) {
        p = false;
      }
      exitg1 = true;
    }
  }
  return p;
}

/* End of code generation (sortLE.c) */
