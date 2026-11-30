/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * analizar_piezas.h
 *
 * Code generation for function 'analizar_piezas'
 *
 */

#pragma once

/* Include files */
#include "procesar_frame_types.h"
#include "rtwtypes.h"
#include "emlrt.h"
#include "mex.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Function Declarations */
real_T analizar_piezas(const emlrtStack *sp, const emxArray_uint8_T *plano,
                       real_T u_entrantes_cruz, real_T u_profundidad_entrante,
                       real_T u_relleno_triangulo, real_T u_solidez_cruz,
                       real_T u_relleno_cuadrado, real_T u_vertices_circulo,
                       real_T u_vertices_pentagono, real_T u_relleno_circulo,
                       real_T u_eps_vertices, real_T u_relleno_y,
                       real_T azul_dif, real_T datos[416],
                       emxArray_real_T *cont_xy, real_T cont_ini[32],
                       real_T cont_n[32]);

void c_or(const emlrtStack *sp, emxArray_boolean_T *in1,
          const emxArray_boolean_T *in2);

/* End of code generation (analizar_piezas.h) */
