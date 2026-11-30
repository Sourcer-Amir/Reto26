/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * raspi.c
 *
 * Code generation for function 'raspi'
 *
 */

/* Include files */
#include "raspi.h"
#include "rt_nonfinite.h"
#include "vision_pi_internal_types.h"

/* Function Definitions */
void raspi_webcam(raspi_internal_codegen_webcam **iobj_0)
{
  static const char cv[11] = {'/', 'd', 'e', 'v', '/', 'v',
                              'i', 'd', 'e', 'o', '0'};
  int i;
  (*iobj_0)->Initialized = false;
  for (i = 0; i < 11; i++) {
    (*iobj_0)->DeviceName[i] = cv[i];
  }
  (*iobj_0)->isInitialized = 0;
  (*iobj_0)->DeviceNumber = 0U;
  (*iobj_0)->searchMode = 0.0;
  (*iobj_0)->matlabCodegenIsDeleted = false;
}

/* End of code generation (raspi.c) */
