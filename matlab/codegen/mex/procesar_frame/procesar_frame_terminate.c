/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * procesar_frame_terminate.c
 *
 * Code generation for function 'procesar_frame_terminate'
 *
 */

/* Include files */
#include "procesar_frame_terminate.h"
#include "_coder_procesar_frame_mex.h"
#include "procesar_frame.h"
#include "procesar_frame_data.h"
#include "rt_nonfinite.h"
#include "omp.h"

/* Function Declarations */
static void c_procesar_frame_emx_free_dtor_(const emlrtStack *sp,
                                            const void *r);

static void emlrtExitTimeCleanupDtorFcn(const void *r);

/* Function Definitions */
static void c_procesar_frame_emx_free_dtor_(const emlrtStack *sp, const void *r)
{
  emlrtStack st;
  st.prev = sp;
  st.tls = sp->tls;
  st.site = NULL;
  procesar_frame_emx_free(&st);
}

static void emlrtExitTimeCleanupDtorFcn(const void *r)
{
  emlrtExitTimeCleanup(&emlrtContextGlobal);
}

void procesar_frame_atexit(void)
{
  static jmp_buf emlrtJBEnviron;
  emlrtStack st = {
      NULL, /* site */
      NULL, /* tls */
      NULL  /* prev */
  };
  mexFunctionCreateRootTLS();
  emlrtLoadMATLABLibrary("sys/os/glnxa64/libiomp5.so");
  /* Initialize the memory manager. */
  omp_init_lock(&emlrtLockGlobal);
  omp_init_nest_lock(&procesar_frame_nestLockGlobal);
  st.tls = emlrtRootTLSGlobal;
  emlrtSetJmpBuf(&st, &emlrtJBEnviron);
  if (setjmp(emlrtJBEnviron) == 0) {
    emlrtPushHeapReferenceStackR2021a(&st, false, NULL,
                                      (void *)&emlrtExitTimeCleanupDtorFcn,
                                      NULL, NULL, NULL);
    emlrtEnterRtStackR2012b(&st);
    emlrtPushHeapReferenceStackR2021a(&st, true, NULL,
                                      (void *)&c_procesar_frame_emx_free_dtor_,
                                      NULL, NULL, NULL);
    procesar_frame_emx_free(&st);
    emlrtDestroyRootTLS(&emlrtRootTLSGlobal);
    emlrtExitTimeCleanup(&emlrtContextGlobal);
    omp_destroy_lock(&emlrtLockGlobal);
    omp_destroy_nest_lock(&procesar_frame_nestLockGlobal);
  } else {
    omp_destroy_lock(&emlrtLockGlobal);
    omp_destroy_nest_lock(&procesar_frame_nestLockGlobal);
    emlrtReportParallelRunTimeError(&st);
  }
}

void procesar_frame_terminate(void)
{
  emlrtDestroyRootTLS(&emlrtRootTLSGlobal);
}

/* End of code generation (procesar_frame_terminate.c) */
