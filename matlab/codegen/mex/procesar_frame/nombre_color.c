/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * nombre_color.c
 *
 * Code generation for function 'nombre_color'
 *
 */

/* Include files */
#include "nombre_color.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "mwmathutil.h"

/* Variable Definitions */
static emlrtRSInfo mm_emlrtRSI = {
    5,              /* lineNo */
    "nombre_color", /* fcnName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/nombre_color.m" /* pathName
                                                                         */
};

static emlrtECInfo mc_emlrtECI = {
    -1,                                                            /* nDims */
    13,                                                            /* lineNo */
    17,                                                            /* colNo */
    "ocv_hsv",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_hsv.m" /* pName */
};

static emlrtECInfo nc_emlrtECI = {
    -1,                                                            /* nDims */
    14,                                                            /* lineNo */
    17,                                                            /* colNo */
    "ocv_hsv",                                                     /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_hsv.m" /* pName */
};

static emlrtBCInfo us_emlrtBCI = {
    1,                                                              /* iFirst */
    256,                                                            /* iLast */
    15,                                                             /* lineNo */
    22,                                                             /* colNo */
    "hdiv",                                                         /* aName */
    "ocv_hsv",                                                      /* fName */
    "/home/sourcera/Desktop/sistemas_emb/reto/p4/matlab/ocv_hsv.m", /* pName */
    0 /* checkKind */
};

/* Function Definitions */
real_T nombre_color(const emlrtStack *sp, const real_T rgb[3])
{
  emlrtStack st;
  real_T b_v;
  real_T c;
  int32_T d;
  int32_T h;
  int32_T hsv_idx_1;
  int32_T trueCount;
  int32_T v;
  int16_T i;
  int16_T tmp_data;
  uint8_T rgb_idx_0;
  uint8_T rgb_idx_1;
  uint8_T rgb_idx_2;
  st.prev = sp;
  st.tls = sp->tls;
  /*  Color de una mediana RGB (0-255), igual que vision.nombre_color, como
   * numero: */
  /*  1 negro, 2 blanco, 3 gris, 4 rojo, 5 naranja, 6 amarillo, 7 verde, 8 cian,
   * 9 azul, */
  /*  10 morado, 11 rosa. */
  st.site = &mm_emlrtRSI;
  if (rgb[0] < 256.0) {
    if (rgb[0] >= 0.0) {
      rgb_idx_0 = (uint8_T)rgb[0];
    } else {
      rgb_idx_0 = 0U;
    }
  } else if (rgb[0] >= 256.0) {
    rgb_idx_0 = MAX_uint8_T;
  } else {
    rgb_idx_0 = 0U;
  }
  if (rgb[1] < 256.0) {
    if (rgb[1] >= 0.0) {
      rgb_idx_1 = (uint8_T)rgb[1];
    } else {
      rgb_idx_1 = 0U;
    }
  } else if (rgb[1] >= 256.0) {
    rgb_idx_1 = MAX_uint8_T;
  } else {
    rgb_idx_1 = 0U;
  }
  if (rgb[2] < 256.0) {
    if (rgb[2] >= 0.0) {
      rgb_idx_2 = (uint8_T)rgb[2];
    } else {
      rgb_idx_2 = 0U;
    }
  } else if (rgb[2] >= 256.0) {
    rgb_idx_2 = MAX_uint8_T;
  } else {
    rgb_idx_2 = 0U;
  }
  /*  Igual que cv2.cvtColor(img, cv2.COLOR_RGB2HSV) para uint8 (H 0-179, S y V
   * 0-255). */
  /*  Traduccion de las tablas enteras de OpenCV
   * (imgproc/src/color_hsv.simd.hpp), para que */
  /*  los umbrales HSV de config.py sirvan sin cambios. */
  h = muIntScalarMax_sint32(rgb_idx_0, rgb_idx_1);
  v = muIntScalarMax_sint32(h, rgb_idx_2);
  h = muIntScalarMin_sint32(rgb_idx_0, rgb_idx_1);
  d = v - muIntScalarMin_sint32(h, rgb_idx_2);
  /*  sdiv_table */
  /*  hdiv_table180 */
  hsv_idx_1 =
      (int32_T)muDoubleScalarFloor(((real_T)(d * iv1[v]) + 2048.0) / 4096.0);
  i = (int16_T)((rgb_idx_0 - rgb_idx_1) + (d << 2));
  /*  caso: maximo en azul */
  h = 0;
  if (v == rgb_idx_1) {
    h = 1;
  }
  if (h - 1 >= 0) {
    tmp_data = (int16_T)(rgb_idx_2 - rgb_idx_0);
  }
  trueCount = 0;
  if (v == rgb_idx_1) {
    trueCount = 1;
  }
  if (h - 1 >= 0) {
    tmp_data = (int16_T)(tmp_data + (d << 1));
  }
  if (trueCount != h) {
    emlrtSubAssignSizeCheck1dR2017a(trueCount, h, &mc_emlrtECI, &st);
  }
  if (h - 1 >= 0) {
    i = tmp_data;
  }
  h = 0;
  trueCount = 0;
  if (v == rgb_idx_0) {
    h = 1;
    trueCount = 1;
  }
  if (h - 1 >= 0) {
    tmp_data = (int16_T)(rgb_idx_1 - rgb_idx_2);
  }
  if (trueCount != h) {
    emlrtSubAssignSizeCheck1dR2017a(trueCount, h, &nc_emlrtECI, &st);
  }
  if (h - 1 >= 0) {
    i = tmp_data;
  }
  if (d < 0) {
    emlrtDynamicBoundsCheckR2012b(d + 1, 1, 256, &us_emlrtBCI, &st);
  }
  h = (int32_T)muDoubleScalarFloor(((real_T)(i * iv2[d]) + 2048.0) / 4096.0);
  trueCount = 0;
  if (h < 0) {
    trueCount = 1;
  }
  if (trueCount - 1 >= 0) {
    h += 180;
  }
  if (h < 0) {
    h = 0;
  } else if (h > 255) {
    h = 255;
  }
  if (hsv_idx_1 < 0) {
    hsv_idx_1 = 0;
  } else if (hsv_idx_1 > 255) {
    hsv_idx_1 = 255;
  }
  h <<= 1;
  c = (real_T)hsv_idx_1 / 255.0;
  b_v = (real_T)v / 255.0;
  if (b_v < 0.2) {
    c = 1.0;
  } else if ((c < 0.15) && (b_v > 0.8)) {
    c = 2.0;
  } else if (c < 0.15) {
    c = 3.0;
  } else if ((h < 15) || (h >= 345)) {
    c = 4.0;
  } else if (h < 33) {
    c = 5.0;
  } else if (h < 70) {
    c = 6.0;
  } else if (h < 170) {
    c = 7.0;
  } else if (h < 190) {
    c = 8.0;
  } else if (h < 260) {
    c = 9.0;
  } else if (h < 300) {
    c = 10.0;
  } else {
    c = 11.0;
  }
  return c;
}

/* End of code generation (nombre_color.c) */
