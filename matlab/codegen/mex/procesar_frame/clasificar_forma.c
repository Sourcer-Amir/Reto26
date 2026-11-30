/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * clasificar_forma.c
 *
 * Code generation for function 'clasificar_forma'
 *
 */

/* Include files */
#include "clasificar_forma.h"
#include "rt_nonfinite.h"

/* Function Definitions */
real_T clasificar_forma(real_T r_relleno, real_T r_solidez, real_T r_vertices,
                        real_T r_entrantes, real_T u_entrantes_cruz,
                        real_T u_relleno_triangulo, real_T u_solidez_cruz,
                        real_T u_relleno_cuadrado, real_T u_vertices_circulo,
                        real_T u_vertices_pentagono, real_T u_relleno_circulo,
                        real_T u_relleno_y)
{
  real_T f;
  /*  Arbol de decision (igual que vision.clasificar_forma en Python), como
   * numero: */
  /*  1 cruz, 2 triangulo, 3 cuadrado, 4 circulo, 5 pentagono, 6 y. */
  if (r_entrantes >= u_entrantes_cruz) {
    /*  Y o cruz: decide el relleno */
    if (r_relleno < u_relleno_y) {
      f = 6.0;
    } else {
      f = 1.0;
    }
  } else if (r_relleno < u_relleno_triangulo) {
    f = 2.0;
  } else if (r_solidez < u_solidez_cruz) {
    f = 1.0;
  } else if (r_relleno >= u_relleno_cuadrado) {
    f = 3.0;
  } else if (r_vertices >= u_vertices_circulo) {
    f = 4.0;
  } else if (r_vertices <= u_vertices_pentagono) {
    f = 5.0;
  } else if (r_relleno >= u_relleno_circulo) {
    f = 4.0;
  } else {
    f = 5.0;
  }
  return f;
}

/* End of code generation (clasificar_forma.c) */
