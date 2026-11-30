/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * fwrite.h
 *
 * Code generation for function 'fwrite'
 *
 */

#ifndef FWRITE_H
#define FWRITE_H

/* Include files */
#include "rtwtypes.h"
#include "vision_pi_types.h"
#include <stddef.h>
#include <stdlib.h>

/* Custom Header Code */
#include "MW_raspi_init.h"
#include "linuxTimeLogger.h"
#include "MW_Pyserver_control.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
void b_fwrite(double fileID, const emxArray_uint8_T *x);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (fwrite.h) */
