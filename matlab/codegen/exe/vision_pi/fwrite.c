/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * fwrite.c
 *
 * Code generation for function 'fwrite'
 *
 */

/* Include files */
#include "fwrite.h"
#include "rt_nonfinite.h"
#include "vision_pi_data.h"
#include "vision_pi_types.h"
#include <stddef.h>
#include <stdio.h>

/* Function Definitions */
void b_fwrite(double fileID, const emxArray_uint8_T *x)
{
  FILE *f;
  const unsigned char *x_data;
  signed char fileid;
  bool autoflush;
  x_data = x->data;
  fileid = (signed char)fileID;
  if (fileID != (signed char)fileID) {
    fileid = -1;
  }
  if (fileid >= 3) {
    autoflush = eml_autoflush[fileid - 3];
    f = eml_openfiles[fileid - 3];
  } else if (fileid == 0) {
    f = stdin;
    autoflush = true;
  } else if (fileid == 1) {
    f = stdout;
    autoflush = true;
  } else if (fileid == 2) {
    f = stderr;
    autoflush = true;
  } else {
    f = NULL;
    autoflush = true;
  }
  if (!(fileID != 0.0)) {
    f = NULL;
  }
  if (!(f == NULL)) {
    size_t bytesOutSizet;
    bytesOutSizet =
        fwrite(&x_data[0], sizeof(unsigned char), (size_t)1920000, f);
    if (((double)bytesOutSizet > 0.0) && autoflush) {
      fflush(f);
    }
  }
}

/* End of code generation (fwrite.c) */
