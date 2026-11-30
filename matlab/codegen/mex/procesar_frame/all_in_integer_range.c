/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * all_in_integer_range.c
 *
 * Code generation for function 'all_in_integer_range'
 *
 */

/* Include files */
#include "all_in_integer_range.h"
#include "rt_nonfinite.h"

/* Function Definitions */
boolean_T all_in_integer_range(real_T x)
{
  boolean_T b;
  boolean_T p;
  b = !(x >= 0.0);
  if (b) {
    p = false;
  } else {
    p = true;
  }
  if (p) {
    p = false;
    if (!b) {
      p = true;
    }
    if (p && (x == x)) {
      p = true;
    } else {
      p = false;
    }
  } else {
    p = false;
  }
  return p;
}

/* End of code generation (all_in_integer_range.c) */
