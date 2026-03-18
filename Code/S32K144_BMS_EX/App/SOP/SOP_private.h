/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOP_private.h
 *
 * Code generated for Simulink model 'SOP'.
 *
 * Model version                  : 1.3
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:22:53 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SOP_private_h_
#define RTW_HEADER_SOP_private_h_
#include "rtwtypes.h"
#include "SOP.h"
#include "SOP_types.h"
#include"look1_iflf_binlxpw.h"
#include "look2_iflf_binlcpw.h"
#include "look1_iflf_binlcpw.h"




extern void SOP_Chart1_Init(float32 *rty_SOP_f32BusCurSqrSizeAvg);
extern void SOP_Chart1(float32 rtu_ISH_BusCurr, uint8 rtu_Size, float32
  *rty_SOP_f32BusCurSqrSizeAvg, ARID_DEF_Chart1_SOP_T *SOP__ARID_DEF_arg);

#endif                                 /* RTW_HEADER_SOP_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
