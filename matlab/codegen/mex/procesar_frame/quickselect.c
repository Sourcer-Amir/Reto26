/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * quickselect.c
 *
 * Code generation for function 'quickselect'
 *
 */

/* Include files */
#include "quickselect.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"

/* Function Declarations */
static int32_T thirdOfFive(const emxArray_real_T *v, int32_T ia, int32_T ib);

/* Function Definitions */
static int32_T thirdOfFive(const emxArray_real_T *v, int32_T ia, int32_T ib)
{
  const real_T *v_data;
  int32_T im;
  v_data = v->data;
  if ((ia == ib) || (ia + 1 == ib)) {
    im = ia;
  } else if ((ia + 2 == ib) || (ia + 3 == ib)) {
    real_T v4;
    v4 = v_data[ia - 1];
    if (v4 < v_data[ia]) {
      if (v_data[ia] < v_data[ia + 1]) {
        im = ia + 1;
      } else if (v4 < v_data[ia + 1]) {
        im = ia + 2;
      } else {
        im = ia;
      }
    } else if (v4 < v_data[ia + 1]) {
      im = ia;
    } else if (v_data[ia] < v_data[ia + 1]) {
      im = ia + 2;
    } else {
      im = ia + 1;
    }
  } else {
    real_T v4;
    real_T v5;
    int32_T j2;
    int32_T j3;
    int32_T j4;
    int32_T j5;
    v4 = v_data[ia - 1];
    if (v4 < v_data[ia]) {
      if (v_data[ia] < v_data[ia + 1]) {
        im = ia;
        j2 = ia;
        j3 = ia + 2;
      } else if (v4 < v_data[ia + 1]) {
        im = ia;
        j2 = ia + 1;
        j3 = ia + 1;
      } else {
        im = ia + 2;
        j2 = ia - 1;
        j3 = ia + 1;
      }
    } else if (v4 < v_data[ia + 1]) {
      im = ia + 1;
      j2 = ia - 1;
      j3 = ia + 2;
    } else if (v_data[ia] < v_data[ia + 1]) {
      im = ia + 1;
      j2 = ia + 1;
      j3 = ia;
    } else {
      im = ia + 2;
      j2 = ia;
      j3 = ia;
    }
    j4 = ia;
    j5 = ia + 1;
    v4 = v_data[ia + 2];
    v5 = v_data[ia + 3];
    if (v5 < v4) {
      j4 = ia + 1;
      j5 = ia;
      v5 = v4;
      v4 = v_data[ia + 3];
    }
    if (!(v5 < v_data[im - 1])) {
      if (v5 < v_data[j2]) {
        im = j5 + 3;
      } else if (v4 < v_data[j2]) {
        im = j2 + 1;
      } else if (v4 < v_data[j3 - 1]) {
        im = j4 + 3;
      } else {
        im = j3;
      }
    }
  }
  return im;
}

real_T quickselect(emxArray_real_T *v, int32_T n, int32_T vlen, int32_T *nfirst,
                   int32_T *nlast)
{
  real_T vn;
  real_T *v_data;
  int32_T k;
  v_data = v->data;
  if (n > vlen) {
    vn = rtNaN;
    *nfirst = 0;
    *nlast = 0;
  } else {
    int32_T ia;
    int32_T ib;
    int32_T ifirst;
    int32_T ilast;
    int32_T ipiv;
    int32_T oldnv;
    boolean_T checkspeed;
    boolean_T exitg1;
    boolean_T isslow;
    ipiv = n;
    ia = 0;
    ib = vlen - 1;
    ifirst = 1;
    ilast = vlen - 1;
    oldnv = vlen;
    checkspeed = false;
    isslow = false;
    exitg1 = false;
    while (!exitg1 && (ia + 1 < ib + 1)) {
      boolean_T guard1;
      vn = v_data[ipiv - 1];
      v_data[ipiv - 1] = v_data[ib];
      v_data[ib] = vn;
      ilast = ia;
      ipiv = -1;
      for (k = ia + 1; k <= ib; k++) {
        real_T vk;
        vk = v_data[k - 1];
        if (vk == vn) {
          v_data[k - 1] = v_data[ilast];
          v_data[ilast] = vk;
          ipiv++;
          ilast++;
        } else if (vk < vn) {
          v_data[k - 1] = v_data[ilast];
          v_data[ilast] = vk;
          ilast++;
        }
      }
      v_data[ib] = v_data[ilast];
      v_data[ilast] = vn;
      guard1 = false;
      if (n <= ilast + 1) {
        ifirst = ilast - ipiv;
        if (n >= ifirst) {
          exitg1 = true;
        } else {
          ib = ilast - 1;
          guard1 = true;
        }
      } else {
        ia = ilast + 1;
        guard1 = true;
      }
      if (guard1) {
        ilast = (ib - ia) + 1;
        if (checkspeed) {
          isslow = (ilast > oldnv / 2);
          oldnv = ilast;
        }
        checkspeed = !checkspeed;
        if (isslow) {
          while (ilast > 1) {
            int32_T b_nlast;
            int32_T ngroupsof5;
            ngroupsof5 = (int32_T)((uint32_T)ilast / 5U);
            b_nlast = ilast - ngroupsof5 * 5;
            ilast = ngroupsof5;
            for (k = 0; k < ngroupsof5; k++) {
              ipiv = (ia + k * 5) + 1;
              ipiv = thirdOfFive(v, ipiv, ipiv + 4) - 1;
              ifirst = ia + k;
              vn = v_data[ifirst];
              v_data[ifirst] = v_data[ipiv];
              v_data[ipiv] = vn;
            }
            if (b_nlast > 0) {
              ipiv = (ia + ngroupsof5 * 5) + 1;
              ipiv = thirdOfFive(v, ipiv, (ipiv + b_nlast) - 1) - 1;
              ifirst = ia + ngroupsof5;
              vn = v_data[ifirst];
              v_data[ifirst] = v_data[ipiv];
              v_data[ipiv] = vn;
              ilast = ngroupsof5 + 1;
            }
          }
        } else if (ilast >= 3) {
          ipiv = ia + (int32_T)((uint32_T)(ilast - 1) >> 1);
          if (v_data[ia] < v_data[ipiv]) {
            if (!(v_data[ipiv] < v_data[ib])) {
              if (v_data[ia] < v_data[ib]) {
                ipiv = ib;
              } else {
                ipiv = ia;
              }
            }
          } else if (v_data[ia] < v_data[ib]) {
            ipiv = ia;
          } else if (v_data[ipiv] < v_data[ib]) {
            ipiv = ib;
          }
          if (ipiv + 1 > ia + 1) {
            vn = v_data[ia];
            v_data[ia] = v_data[ipiv];
            v_data[ipiv] = vn;
          }
        }
        ipiv = ia + 1;
        ifirst = ia + 1;
        ilast = ib;
      }
    }
    vn = v_data[ilast];
    *nfirst = ifirst;
    *nlast = ilast + 1;
  }
  return vn;
}

/* End of code generation (quickselect.c) */
