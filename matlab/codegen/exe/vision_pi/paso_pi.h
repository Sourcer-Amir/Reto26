/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * paso_pi.h
 *
 * Code generation for function 'paso_pi'
 *
 */

#ifndef PASO_PI_H
#define PASO_PI_H

/* Include files */
#include "rtwtypes.h"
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
void paso_pi(const unsigned char izq[8227008], bool cfg_reiniciar,
             double t_captura);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (paso_pi.h) */
