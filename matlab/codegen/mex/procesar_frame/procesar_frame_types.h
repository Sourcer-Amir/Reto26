/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame_types.h
 *
 * Code generation for function 'procesar_frame'
 *
 */

#pragma once

/* Include files */
#include "rtwtypes.h"
#include "emlrt.h"

/* Type Definitions */
#ifndef typedef_struct1_T
#define typedef_struct1_T
typedef struct {
  real_T entrantes_cruz;
  real_T profundidad_entrante;
  real_T relleno_triangulo;
  real_T solidez_cruz;
  real_T relleno_cuadrado;
  real_T vertices_circulo;
  real_T vertices_pentagono;
  real_T relleno_circulo;
  real_T eps_vertices;
  real_T relleno_y;
} struct1_T;
#endif /* typedef_struct1_T */

#ifndef typedef_struct0_T
#define typedef_struct0_T
typedef struct {
  real_T lado;
  real_T lado_marco_mm;
  real_T altura_cara_mm;
  real_T verde_bajo[3];
  real_T verde_alto[3];
  real_T azul_dif;
  real_T dist[5];
  boolean_T suavizar;
  real_T alfa;
  boolean_T reiniciar;
  boolean_T solo_marco;
  boolean_T reusar;
  struct1_T umbrales;
} struct0_T;
#endif /* typedef_struct0_T */

#ifndef struct_emxArray_real32_T
#define struct_emxArray_real32_T
struct emxArray_real32_T {
  real32_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_real32_T */
#ifndef typedef_emxArray_real32_T
#define typedef_emxArray_real32_T
typedef struct emxArray_real32_T emxArray_real32_T;
#endif /* typedef_emxArray_real32_T */

#ifndef struct_emxArray_real_T
#define struct_emxArray_real_T
struct emxArray_real_T {
  real_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_real_T */
#ifndef typedef_emxArray_real_T
#define typedef_emxArray_real_T
typedef struct emxArray_real_T emxArray_real_T;
#endif /* typedef_emxArray_real_T */

#ifndef struct_emxArray_boolean_T
#define struct_emxArray_boolean_T
struct emxArray_boolean_T {
  boolean_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_boolean_T */
#ifndef typedef_emxArray_boolean_T
#define typedef_emxArray_boolean_T
typedef struct emxArray_boolean_T emxArray_boolean_T;
#endif /* typedef_emxArray_boolean_T */

#ifndef struct_emxArray_uint8_T
#define struct_emxArray_uint8_T
struct emxArray_uint8_T {
  uint8_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_uint8_T */
#ifndef typedef_emxArray_uint8_T
#define typedef_emxArray_uint8_T
typedef struct emxArray_uint8_T emxArray_uint8_T;
#endif /* typedef_emxArray_uint8_T */

#ifndef typedef_struct2_T
#define typedef_struct2_T
typedef struct {
  real_T estado;
  boolean_T marco;
  real_T M[9];
  emxArray_boolean_T *mask;
  emxArray_uint8_T *plano;
  real_T altura_mm;
  real_T nadir_px[2];
  real_T n;
  real_T datos[416];
  emxArray_real_T *cont_xy;
  real_T cont_ini[32];
  real_T cont_n[32];
  boolean_T reusado;
  real_T ventana[4];
} struct2_T;
#endif /* typedef_struct2_T */

#ifndef struct_emxArray_int32_T
#define struct_emxArray_int32_T
struct emxArray_int32_T {
  int32_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_int32_T */
#ifndef typedef_emxArray_int32_T
#define typedef_emxArray_int32_T
typedef struct emxArray_int32_T emxArray_int32_T;
#endif /* typedef_emxArray_int32_T */

#ifndef struct_emxArray_uint16_T
#define struct_emxArray_uint16_T
struct emxArray_uint16_T {
  uint16_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_uint16_T */
#ifndef typedef_emxArray_uint16_T
#define typedef_emxArray_uint16_T
typedef struct emxArray_uint16_T emxArray_uint16_T;
#endif /* typedef_emxArray_uint16_T */

#ifndef struct_emxArray_uint32_T
#define struct_emxArray_uint32_T
struct emxArray_uint32_T {
  uint32_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_uint32_T */
#ifndef typedef_emxArray_uint32_T
#define typedef_emxArray_uint32_T
typedef struct emxArray_uint32_T emxArray_uint32_T;
#endif /* typedef_emxArray_uint32_T */

#ifndef struct_emxArray_int16_T
#define struct_emxArray_int16_T
struct emxArray_int16_T {
  int16_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_int16_T */
#ifndef typedef_emxArray_int16_T
#define typedef_emxArray_int16_T
typedef struct emxArray_int16_T emxArray_int16_T;
#endif /* typedef_emxArray_int16_T */

#ifndef struct_emxArray_int8_T
#define struct_emxArray_int8_T
struct emxArray_int8_T {
  int8_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};
#endif /* struct_emxArray_int8_T */
#ifndef typedef_emxArray_int8_T
#define typedef_emxArray_int8_T
typedef struct emxArray_int8_T emxArray_int8_T;
#endif /* typedef_emxArray_int8_T */

#ifndef typedef_b_ocv_warp_perspectiva
#define typedef_b_ocv_warp_perspectiva
typedef struct {
  real32_T img[2742336];
} b_ocv_warp_perspectiva;
#endif /* typedef_b_ocv_warp_perspectiva */

#ifndef typedef_c_primeros_grandes
#define typedef_c_primeros_grandes
typedef struct {
  boolean_T B[2742336];
} c_primeros_grandes;
#endif /* typedef_c_primeros_grandes */

#ifndef typedef_e_labelingWu_parallel
#define typedef_e_labelingWu_parallel
typedef struct {
  real_T P[1371169];
} e_labelingWu_parallel;
#endif /* typedef_e_labelingWu_parallel */

#ifndef typedef_e_caja_filas
#define typedef_e_caja_filas
typedef struct {
  real32_T c[2771040];
  real32_T fv[2768832];
  boolean_T P[2768832];
} e_caja_filas;
#endif /* typedef_e_caja_filas */

#ifndef typedef_d_hsv_mascara
#define typedef_d_hsv_mascara
typedef struct {
  uint16_T d255[2742336];
  uint16_T y[2742336];
  uint8_T v[2742336];
  uint8_T d[2742336];
  boolean_T sec[2742336];
  boolean_T bv[2742336];
} d_hsv_mascara;
#endif /* typedef_d_hsv_mascara */

#ifndef typedef_g_morf
#define typedef_g_morf
typedef struct {
  real32_T c[2758482];
  real32_T fv[2757240];
  boolean_T P[2757240];
} g_morf;
#endif /* typedef_g_morf */

#ifndef typedef_c_homografia_verde
#define typedef_c_homografia_verde
typedef struct {
  real_T L[2742336];
  real_T b_L[2742336];
  boolean_T mp[2749240];
  boolean_T mask[2742336];
} c_homografia_verde;
#endif /* typedef_c_homografia_verde */

#ifndef typedef_b_procesar_frame
#define typedef_b_procesar_frame
typedef struct {
  boolean_T mask[2742336];
} b_procesar_frame;
#endif /* typedef_b_procesar_frame */

#ifndef typedef_procesar_frameStackData
#define typedef_procesar_frameStackData
typedef struct {
  union {
    b_ocv_warp_perspectiva f0;
    c_primeros_grandes f1;
    e_labelingWu_parallel f2;
    e_labelingWu_parallel f3;
    e_caja_filas f4;
    e_caja_filas f5;
    d_hsv_mascara f6;
  } u1;
  union {
    g_morf f7;
    g_morf f8;
  } u2;
  c_homografia_verde f9;
  b_procesar_frame f10;
} procesar_frameStackData;
#endif /* typedef_procesar_frameStackData */

/* End of code generation (procesar_frame_types.h) */
