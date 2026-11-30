/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * fileManager.c
 *
 * Code generation for function 'fileManager'
 *
 */

/* Include files */
#include "fileManager.h"
#include "rt_nonfinite.h"
#include "vision_pi_data.h"
#include <stdio.h>

/* Function Declarations */
static signed char filedata(void);

/* Function Definitions */
static signed char filedata(void)
{
  int k;
  signed char f;
  bool exitg1;
  f = 0;
  k = 0;
  exitg1 = false;
  while (!exitg1 && (k < 20)) {
    if (eml_openfiles[k] == NULL) {
      f = (signed char)(k + 1);
      exitg1 = true;
    } else {
      k++;
    }
  }
  return f;
}

int cfclose(double fid)
{
  FILE *f;
  int st;
  signed char b_fileid;
  signed char fileid;
  st = -1;
  fileid = (signed char)fid;
  if (fid != (signed char)fid) {
    fileid = -1;
  }
  b_fileid = fileid;
  if (fileid < 0) {
    b_fileid = -1;
  }
  if (b_fileid >= 3) {
    f = eml_openfiles[b_fileid - 3];
  } else if (b_fileid == 0) {
    f = stdin;
  } else if (b_fileid == 1) {
    f = stdout;
  } else if (b_fileid == 2) {
    f = stderr;
  } else {
    f = NULL;
  }
  if ((f != NULL) && (fileid >= 3)) {
    int cst;
    cst = fclose(f);
    if (cst == 0) {
      st = 0;
      eml_openfiles[fileid - 3] = NULL;
      eml_autoflush[fileid - 3] = true;
    }
  }
  return st;
}

signed char cfopen(void)
{
  FILE *filestar;
  signed char fileid;
  signed char j;
  fileid = -1;
  j = filedata();
  if (j >= 1) {
    filestar = fopen("/dev/shm/plano_pi.rgb.tmp", "wb");
    if (filestar != NULL) {
      eml_openfiles[j - 1] = filestar;
      eml_autoflush[j - 1] = true;
      fileid = (signed char)(j + 2);
    }
  }
  return fileid;
}

void filedata_init(void)
{
  int i;
  for (i = 0; i < 20; i++) {
    eml_autoflush[i] = false;
  }
  for (i = 0; i < 20; i++) {
    eml_openfiles[i] = NULL;
  }
}

/* End of code generation (fileManager.c) */
