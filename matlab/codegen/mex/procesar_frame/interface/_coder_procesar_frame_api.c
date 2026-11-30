/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * _coder_procesar_frame_api.c
 *
 * Code generation for function '_coder_procesar_frame_api'
 *
 */

/* Include files */
#include "_coder_procesar_frame_api.h"
#include "procesar_frame.h"
#include "procesar_frame_data.h"
#include "procesar_frame_emxutil.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"

/* Variable Definitions */
static emlrtRTEInfo wn_emlrtRTEI = {
    1,                           /* lineNo */
    1,                           /* colNo */
    "_coder_procesar_frame_api", /* fName */
    ""                           /* pName */
};

/* Function Declarations */
static uint8_T (*c_emlrt_marshallIn(const emlrtStack *sp,
                                    const mxArray *nullptr,
                                    const char_T *identifier))[8227008];

static uint8_T (
    *d_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                        const emlrtMsgIdentifier *parentId))[8227008];

static real_T (*e_emlrt_marshallIn(const emlrtStack *sp, const mxArray *nullptr,
                                   const char_T *identifier))[9];

static const mxArray *emlrt_marshallOut(const struct2_T *u);

static real_T (*f_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                   const emlrtMsgIdentifier *parentId))[9];

static void g_emlrt_marshallIn(const emlrtStack *sp, const mxArray *nullptr,
                               const char_T *identifier, struct0_T *y);

static void h_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId,
                               struct0_T *y);

static real_T i_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                 const emlrtMsgIdentifier *parentId);

static void j_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, real_T y[3]);

static void k_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, real_T y[5]);

static boolean_T l_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                    const emlrtMsgIdentifier *parentId);

static void m_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId,
                               struct1_T *y);

static uint8_T (*o_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                    const emlrtMsgIdentifier *msgId))[8227008];

static real_T (*p_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                   const emlrtMsgIdentifier *msgId))[9];

static real_T q_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                 const emlrtMsgIdentifier *msgId);

static void r_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                               const emlrtMsgIdentifier *msgId, real_T ret[3]);

static void s_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                               const emlrtMsgIdentifier *msgId, real_T ret[5]);

static boolean_T t_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                    const emlrtMsgIdentifier *msgId);

/* Function Definitions */
static uint8_T (*c_emlrt_marshallIn(const emlrtStack *sp,
                                    const mxArray *nullptr,
                                    const char_T *identifier))[8227008]
{
  emlrtMsgIdentifier thisId;
  uint8_T(*y)[8227008];
  thisId.fIdentifier = (const char_T *)identifier;
  thisId.fParent = NULL;
  thisId.bParentIsCell = false;
  y = d_emlrt_marshallIn(sp, emlrtAlias(nullptr), &thisId);
  emlrtDestroyArray(&nullptr);
  return y;
}

static uint8_T (
    *d_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                        const emlrtMsgIdentifier *parentId))[8227008]
{
  uint8_T(*y)[8227008];
  y = o_emlrt_marshallIn(sp, emlrtAlias(u), parentId);
  emlrtDestroyArray(&u);
  return y;
}

static real_T (*e_emlrt_marshallIn(const emlrtStack *sp, const mxArray *nullptr,
                                   const char_T *identifier))[9]
{
  emlrtMsgIdentifier thisId;
  real_T(*y)[9];
  thisId.fIdentifier = (const char_T *)identifier;
  thisId.fParent = NULL;
  thisId.bParentIsCell = false;
  y = f_emlrt_marshallIn(sp, emlrtAlias(nullptr), &thisId);
  emlrtDestroyArray(&nullptr);
  return y;
}

static const mxArray *emlrt_marshallOut(const struct2_T *u)
{
  static const int32_T b_iv[2] = {3, 3};
  static const int32_T iv3[2] = {1, 2};
  static const int32_T iv4[2] = {32, 13};
  static const int32_T iv5[2] = {1, 4};
  static const int32_T i1 = 32;
  static const int32_T i2 = 32;
  static const char_T *sv[14] = {"estado",  "marco",     "M",        "mask",
                                 "plano",   "altura_mm", "nadir_px", "n",
                                 "datos",   "cont_xy",   "cont_ini", "cont_n",
                                 "reusado", "ventana"};
  const mxArray *b_y;
  const mxArray *c_y;
  const mxArray *d_y;
  const mxArray *e_y;
  const mxArray *f_y;
  const mxArray *g_y;
  const mxArray *h_y;
  const mxArray *i_y;
  const mxArray *j_y;
  const mxArray *k_y;
  const mxArray *l_y;
  const mxArray *m;
  const mxArray *m_y;
  const mxArray *n_y;
  const mxArray *o_y;
  const mxArray *y;
  real_T *pData;
  int32_T b_iv2[3];
  int32_T b_iv1[2];
  int32_T b_i;
  int32_T c_i;
  int32_T d_i;
  int32_T i;
  uint8_T *b_pData;
  y = NULL;
  emlrtAssign(&y, emlrtCreateStructMatrix(1, 1, 14, (const char_T **)&sv[0]));
  b_y = NULL;
  m = emlrtCreateDoubleScalar(u->estado);
  emlrtAssign(&b_y, m);
  emlrtSetFieldR2017b(y, 0, "estado", b_y, 0);
  c_y = NULL;
  m = emlrtCreateLogicalScalar(u->marco);
  emlrtAssign(&c_y, m);
  emlrtSetFieldR2017b(y, 0, "marco", c_y, 1);
  d_y = NULL;
  m = emlrtCreateNumericArray(2, (const void *)&b_iv[0], mxDOUBLE_CLASS,
                              mxREAL);
  pData = emlrtMxGetPr(m);
  for (i = 0; i < 3; i++) {
    pData[i * 3] = u->M[3 * i];
    pData[i * 3 + 1] = u->M[3 * i + 1];
    pData[i * 3 + 2] = u->M[3 * i + 2];
  }
  emlrtAssign(&d_y, m);
  emlrtSetFieldR2017b(y, 0, "M", d_y, 2);
  e_y = NULL;
  b_iv1[0] = u->mask->size[0];
  b_iv1[1] = u->mask->size[1];
  m = emlrtCreateLogicalArray(2, &b_iv1[0]);
  emlrtInitLogicalArray(u->mask->size[0] * u->mask->size[1], m,
                        &u->mask->data[0]);
  emlrtAssign(&e_y, m);
  emlrtSetFieldR2017b(y, 0, "mask", e_y, 3);
  f_y = NULL;
  b_iv2[0] = u->plano->size[0];
  b_iv2[1] = u->plano->size[1];
  b_iv2[2] = 3;
  m = emlrtCreateNumericArray(3, &b_iv2[0], mxUINT8_CLASS, mxREAL);
  b_pData = (uint8_T *)emlrtMxGetData(m);
  b_i = 0;
  for (c_i = 0; c_i < u->plano->size[1]; c_i++) {
    for (d_i = 0; d_i < u->plano->size[0]; d_i++) {
      b_pData[b_i] = u->plano->data[d_i + u->plano->size[0] * c_i];
      b_i++;
    }
  }
  for (c_i = 0; c_i < u->plano->size[1]; c_i++) {
    for (d_i = 0; d_i < u->plano->size[0]; d_i++) {
      b_pData[b_i] = u->plano->data[(d_i + u->plano->size[0] * c_i) +
                                    u->plano->size[0] * u->plano->size[1]];
      b_i++;
    }
  }
  for (c_i = 0; c_i < u->plano->size[1]; c_i++) {
    for (d_i = 0; d_i < u->plano->size[0]; d_i++) {
      b_pData[b_i] = u->plano->data[(d_i + u->plano->size[0] * c_i) +
                                    u->plano->size[0] * u->plano->size[1] * 2];
      b_i++;
    }
  }
  emlrtAssign(&f_y, m);
  emlrtSetFieldR2017b(y, 0, "plano", f_y, 4);
  g_y = NULL;
  m = emlrtCreateDoubleScalar(u->altura_mm);
  emlrtAssign(&g_y, m);
  emlrtSetFieldR2017b(y, 0, "altura_mm", g_y, 5);
  h_y = NULL;
  m = emlrtCreateNumericArray(2, (const void *)&iv3[0], mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  pData[0] = u->nadir_px[0];
  pData[1] = u->nadir_px[1];
  emlrtAssign(&h_y, m);
  emlrtSetFieldR2017b(y, 0, "nadir_px", h_y, 6);
  i_y = NULL;
  m = emlrtCreateDoubleScalar(u->n);
  emlrtAssign(&i_y, m);
  emlrtSetFieldR2017b(y, 0, "n", i_y, 7);
  j_y = NULL;
  m = emlrtCreateNumericArray(2, (const void *)&iv4[0], mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  for (i = 0; i < 416; i++) {
    pData[i] = u->datos[i];
  }
  emlrtAssign(&j_y, m);
  emlrtSetFieldR2017b(y, 0, "datos", j_y, 8);
  k_y = NULL;
  b_iv1[0] = u->cont_xy->size[0];
  b_iv1[1] = 2;
  m = emlrtCreateNumericArray(2, &b_iv1[0], mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  b_i = 0;
  for (c_i = 0; c_i < u->cont_xy->size[0]; c_i++) {
    pData[b_i] = u->cont_xy->data[c_i];
    b_i++;
  }
  for (c_i = 0; c_i < u->cont_xy->size[0]; c_i++) {
    pData[b_i] = u->cont_xy->data[c_i + u->cont_xy->size[0]];
    b_i++;
  }
  emlrtAssign(&k_y, m);
  emlrtSetFieldR2017b(y, 0, "cont_xy", k_y, 9);
  l_y = NULL;
  m = emlrtCreateNumericArray(1, (const void *)&i1, mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  for (i = 0; i < 32; i++) {
    pData[i] = u->cont_ini[i];
  }
  emlrtAssign(&l_y, m);
  emlrtSetFieldR2017b(y, 0, "cont_ini", l_y, 10);
  m_y = NULL;
  m = emlrtCreateNumericArray(1, (const void *)&i2, mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  for (i = 0; i < 32; i++) {
    pData[i] = u->cont_n[i];
  }
  emlrtAssign(&m_y, m);
  emlrtSetFieldR2017b(y, 0, "cont_n", m_y, 11);
  n_y = NULL;
  m = emlrtCreateLogicalScalar(u->reusado);
  emlrtAssign(&n_y, m);
  emlrtSetFieldR2017b(y, 0, "reusado", n_y, 12);
  o_y = NULL;
  m = emlrtCreateNumericArray(2, (const void *)&iv5[0], mxDOUBLE_CLASS, mxREAL);
  pData = emlrtMxGetPr(m);
  pData[0] = u->ventana[0];
  pData[1] = u->ventana[1];
  pData[2] = u->ventana[2];
  pData[3] = u->ventana[3];
  emlrtAssign(&o_y, m);
  emlrtSetFieldR2017b(y, 0, "ventana", o_y, 13);
  return y;
}

static real_T (*f_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                   const emlrtMsgIdentifier *parentId))[9]
{
  real_T(*y)[9];
  y = p_emlrt_marshallIn(sp, emlrtAlias(u), parentId);
  emlrtDestroyArray(&u);
  return y;
}

static void g_emlrt_marshallIn(const emlrtStack *sp, const mxArray *nullptr,
                               const char_T *identifier, struct0_T *y)
{
  emlrtMsgIdentifier thisId;
  thisId.fIdentifier = (const char_T *)identifier;
  thisId.fParent = NULL;
  thisId.bParentIsCell = false;
  h_emlrt_marshallIn(sp, emlrtAlias(nullptr), &thisId, y);
  emlrtDestroyArray(&nullptr);
}

static void h_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, struct0_T *y)
{
  static const int32_T dims = 0;
  static const char_T *fieldNames[13] = {
      "lado",       "lado_marco_mm", "altura_cara_mm", "verde_bajo",
      "verde_alto", "azul_dif",      "dist",           "suavizar",
      "alfa",       "reiniciar",     "solo_marco",     "reusar",
      "umbrales"};
  emlrtMsgIdentifier thisId;
  thisId.fParent = parentId;
  thisId.bParentIsCell = false;
  emlrtCheckStructR2012b((emlrtConstCTX)sp, parentId, u, 13,
                         (const char_T **)&fieldNames[0], 0U,
                         (const void *)&dims);
  thisId.fIdentifier = "lado";
  y->lado = i_emlrt_marshallIn(
      sp, emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 0, "lado")),
      &thisId);
  thisId.fIdentifier = "lado_marco_mm";
  y->lado_marco_mm =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        1, "lado_marco_mm")),
                         &thisId);
  thisId.fIdentifier = "altura_cara_mm";
  y->altura_cara_mm =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        2, "altura_cara_mm")),
                         &thisId);
  thisId.fIdentifier = "verde_bajo";
  j_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 3, "verde_bajo")),
      &thisId, y->verde_bajo);
  thisId.fIdentifier = "verde_alto";
  j_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 4, "verde_alto")),
      &thisId, y->verde_alto);
  thisId.fIdentifier = "azul_dif";
  y->azul_dif = i_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 5, "azul_dif")),
      &thisId);
  thisId.fIdentifier = "dist";
  k_emlrt_marshallIn(
      sp, emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 6, "dist")),
      &thisId, y->dist);
  thisId.fIdentifier = "suavizar";
  y->suavizar = l_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 7, "suavizar")),
      &thisId);
  thisId.fIdentifier = "alfa";
  y->alfa = i_emlrt_marshallIn(
      sp, emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 8, "alfa")),
      &thisId);
  thisId.fIdentifier = "reiniciar";
  y->reiniciar = l_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 9, "reiniciar")),
      &thisId);
  thisId.fIdentifier = "solo_marco";
  y->solo_marco =
      l_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        10, "solo_marco")),
                         &thisId);
  thisId.fIdentifier = "reusar";
  y->reusar = l_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 11, "reusar")),
      &thisId);
  thisId.fIdentifier = "umbrales";
  m_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 12, "umbrales")),
      &thisId, &y->umbrales);
  emlrtDestroyArray(&u);
}

static real_T i_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                 const emlrtMsgIdentifier *parentId)
{
  real_T y;
  y = q_emlrt_marshallIn(sp, emlrtAlias(u), parentId);
  emlrtDestroyArray(&u);
  return y;
}

static void j_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, real_T y[3])
{
  r_emlrt_marshallIn(sp, emlrtAlias(u), parentId, y);
  emlrtDestroyArray(&u);
}

static void k_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, real_T y[5])
{
  s_emlrt_marshallIn(sp, emlrtAlias(u), parentId, y);
  emlrtDestroyArray(&u);
}

static boolean_T l_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                                    const emlrtMsgIdentifier *parentId)
{
  boolean_T y;
  y = t_emlrt_marshallIn(sp, emlrtAlias(u), parentId);
  emlrtDestroyArray(&u);
  return y;
}

static void m_emlrt_marshallIn(const emlrtStack *sp, const mxArray *u,
                               const emlrtMsgIdentifier *parentId, struct1_T *y)
{
  static const int32_T dims = 0;
  static const char_T *fieldNames[10] = {
      "entrantes_cruz",     "profundidad_entrante", "relleno_triangulo",
      "solidez_cruz",       "relleno_cuadrado",     "vertices_circulo",
      "vertices_pentagono", "relleno_circulo",      "eps_vertices",
      "relleno_y"};
  emlrtMsgIdentifier thisId;
  thisId.fParent = parentId;
  thisId.bParentIsCell = false;
  emlrtCheckStructR2012b((emlrtConstCTX)sp, parentId, u, 10,
                         (const char_T **)&fieldNames[0], 0U,
                         (const void *)&dims);
  thisId.fIdentifier = "entrantes_cruz";
  y->entrantes_cruz =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        0, "entrantes_cruz")),
                         &thisId);
  thisId.fIdentifier = "profundidad_entrante";
  y->profundidad_entrante = i_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 1,
                                     "profundidad_entrante")),
      &thisId);
  thisId.fIdentifier = "relleno_triangulo";
  y->relleno_triangulo =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b(
                             (emlrtConstCTX)sp, u, 0, 2, "relleno_triangulo")),
                         &thisId);
  thisId.fIdentifier = "solidez_cruz";
  y->solidez_cruz =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        3, "solidez_cruz")),
                         &thisId);
  thisId.fIdentifier = "relleno_cuadrado";
  y->relleno_cuadrado =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        4, "relleno_cuadrado")),
                         &thisId);
  thisId.fIdentifier = "vertices_circulo";
  y->vertices_circulo =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        5, "vertices_circulo")),
                         &thisId);
  thisId.fIdentifier = "vertices_pentagono";
  y->vertices_pentagono =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b(
                             (emlrtConstCTX)sp, u, 0, 6, "vertices_pentagono")),
                         &thisId);
  thisId.fIdentifier = "relleno_circulo";
  y->relleno_circulo =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        7, "relleno_circulo")),
                         &thisId);
  thisId.fIdentifier = "eps_vertices";
  y->eps_vertices =
      i_emlrt_marshallIn(sp,
                         emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0,
                                                        8, "eps_vertices")),
                         &thisId);
  thisId.fIdentifier = "relleno_y";
  y->relleno_y = i_emlrt_marshallIn(
      sp,
      emlrtAlias(emlrtGetFieldR2017b((emlrtConstCTX)sp, u, 0, 9, "relleno_y")),
      &thisId);
  emlrtDestroyArray(&u);
}

static uint8_T (*o_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                    const emlrtMsgIdentifier *msgId))[8227008]
{
  static const int32_T dims[3] = {1242, 2208, 3};
  int32_T b_iv[3];
  uint8_T(*ret)[8227008];
  boolean_T b_bv[3] = {false, false, false};
  emlrtCheckVsBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "uint8", false, 3U,
                            (const void *)&dims[0], &b_bv[0], &b_iv[0]);
  ret = (uint8_T(*)[8227008])emlrtMxGetData(src);
  emlrtDestroyArray(&src);
  return ret;
}

static real_T (*p_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                   const emlrtMsgIdentifier *msgId))[9]
{
  static const int32_T dims[2] = {3, 3};
  real_T(*ret)[9];
  int32_T b_iv[2];
  boolean_T b_bv[2] = {false, false};
  emlrtCheckVsBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "double", false, 2U,
                            (const void *)&dims[0], &b_bv[0], &b_iv[0]);
  ret = (real_T(*)[9])emlrtMxGetData(src);
  emlrtDestroyArray(&src);
  return ret;
}

static real_T q_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                 const emlrtMsgIdentifier *msgId)
{
  static const int32_T dims = 0;
  real_T ret;
  emlrtCheckBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "double", false, 0U,
                          (const void *)&dims);
  ret = *(real_T *)emlrtMxGetData(src);
  emlrtDestroyArray(&src);
  return ret;
}

static void r_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                               const emlrtMsgIdentifier *msgId, real_T ret[3])
{
  static const int32_T dims[2] = {1, 3};
  real_T(*r)[3];
  emlrtCheckBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "double", false, 2U,
                          (const void *)&dims[0]);
  r = (real_T(*)[3])emlrtMxGetData(src);
  ret[0] = (*r)[0];
  ret[1] = (*r)[1];
  ret[2] = (*r)[2];
  emlrtDestroyArray(&src);
}

static void s_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                               const emlrtMsgIdentifier *msgId, real_T ret[5])
{
  static const int32_T dims[2] = {1, 5};
  real_T(*r)[5];
  int32_T i;
  emlrtCheckBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "double", false, 2U,
                          (const void *)&dims[0]);
  r = (real_T(*)[5])emlrtMxGetData(src);
  for (i = 0; i < 5; i++) {
    ret[i] = (*r)[i];
  }
  emlrtDestroyArray(&src);
}

static boolean_T t_emlrt_marshallIn(const emlrtStack *sp, const mxArray *src,
                                    const emlrtMsgIdentifier *msgId)
{
  static const int32_T dims = 0;
  boolean_T ret;
  emlrtCheckBuiltInR2012b((emlrtConstCTX)sp, msgId, src, "logical", false, 0U,
                          (const void *)&dims);
  ret = *emlrtMxGetLogicals(src);
  emlrtDestroyArray(&src);
  return ret;
}

void procesar_frame_api(procesar_frameStackData *SD,
                        const mxArray *const prhs[3], const mxArray **plhs)
{
  emlrtStack st = {
      NULL, /* site */
      NULL, /* tls */
      NULL  /* prev */
  };
  struct0_T cfg;
  struct2_T out;
  real_T(*K)[9];
  uint8_T(*rgb)[8227008];
  st.tls = emlrtRootTLSGlobal;
  emlrtHeapReferenceStackEnterFcnR2012b(&st);
  /* Marshall function inputs */
  rgb = c_emlrt_marshallIn(&st, emlrtAlias(prhs[0]), "rgb");
  K = e_emlrt_marshallIn(&st, emlrtAlias(prhs[1]), "K");
  g_emlrt_marshallIn(&st, emlrtAliasP(prhs[2]), "cfg", &cfg);
  /* Invoke the target function */
  emxInitStruct_struct2_T(&st, &out, &wn_emlrtRTEI);
  procesar_frame(SD, &st, *rgb, *K, &cfg, &out);
  /* Marshall function outputs */
  *plhs = emlrt_marshallOut(&out);
  emxFreeStruct_struct2_T(&st, &out);
  emlrtHeapReferenceStackLeaveFcnR2012b(&st);
}

/* End of code generation (_coder_procesar_frame_api.c) */
