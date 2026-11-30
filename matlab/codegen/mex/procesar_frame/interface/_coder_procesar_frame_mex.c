/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * _coder_procesar_frame_mex.c
 *
 * Code generation for function '_coder_procesar_frame_mex'
 *
 */

/* Include files */
#include "_coder_procesar_frame_mex.h"
#include "_coder_procesar_frame_api.h"
#include "procesar_frame.h"
#include "procesar_frame_data.h"
#include "procesar_frame_initialize.h"
#include "procesar_frame_terminate.h"
#include "procesar_frame_types.h"
#include "rt_nonfinite.h"
#include "omp.h"

/* Function Definitions */
void mexFunction(int32_T nlhs, mxArray *plhs[], int32_T nrhs,
                 const mxArray *prhs[])
{
  static jmp_buf emlrtJBEnviron;
  emlrtStack st = {
      NULL, /* site */
      NULL, /* tls */
      NULL  /* prev */
  };
  procesar_frameStackData *procesar_frameStackDataGlobal = NULL;
  procesar_frameStackDataGlobal = (procesar_frameStackData *)emlrtMxCalloc(
      (size_t)1, (size_t)1U * sizeof(procesar_frameStackData));
  mexAtExit(&procesar_frame_atexit);
  emlrtLoadMATLABLibrary("sys/os/glnxa64/libiomp5.so");
  /* Initialize the memory manager. */
  omp_init_lock(&emlrtLockGlobal);
  omp_init_nest_lock(&procesar_frame_nestLockGlobal);
  procesar_frame_initialize();
  st.tls = emlrtRootTLSGlobal;
  emlrtSetJmpBuf(&st, &emlrtJBEnviron);
  if (setjmp(emlrtJBEnviron) == 0) {
    procesar_frame_mexFunction(procesar_frameStackDataGlobal, nlhs, plhs, nrhs,
                               prhs);
    procesar_frame_terminate();
    omp_destroy_lock(&emlrtLockGlobal);
    omp_destroy_nest_lock(&procesar_frame_nestLockGlobal);
  } else {
    omp_destroy_lock(&emlrtLockGlobal);
    omp_destroy_nest_lock(&procesar_frame_nestLockGlobal);
    emlrtReportParallelRunTimeError(&st);
  }
  emlrtMxFree(procesar_frameStackDataGlobal);
}

emlrtCTX mexFunctionCreateRootTLS(void)
{
  emlrtCreateRootTLSR2022a(&emlrtRootTLSGlobal, &emlrtContextGlobal,
                           &emlrtLockerFunction, omp_get_num_procs(), NULL,
                           "UTF-8", true);
  return emlrtRootTLSGlobal;
}

void procesar_frame_mexFunction(procesar_frameStackData *SD, int32_T nlhs,
                                mxArray *plhs[1], int32_T nrhs,
                                const mxArray *prhs[3])
{
  emlrtStack st = {
      NULL, /* site */
      NULL, /* tls */
      NULL  /* prev */
  };
  const mxArray *outputs;
  st.tls = emlrtRootTLSGlobal;
  /* Check for proper number of arguments. */
  if (nrhs != 3) {
    emlrtErrMsgIdAndTxt(&st, "EMLRT:runTime:WrongNumberOfInputs", 5, 12, 3, 4,
                        14, "procesar_frame");
  }
  if (nlhs > 1) {
    emlrtErrMsgIdAndTxt(&st, "EMLRT:runTime:TooManyOutputArguments", 3, 4, 14,
                        "procesar_frame");
  }
  /* Call the function. */
  procesar_frame_api(SD, prhs, &outputs);
  /* Copy over outputs to the caller. */
  emlrtReturnArrays(1, &plhs[0], &outputs);
}

/* End of code generation (_coder_procesar_frame_mex.c) */
