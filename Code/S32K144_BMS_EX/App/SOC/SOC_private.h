/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOC_private.h
 *
 * Code generated for Simulink model 'SOC'.
 *
 * Model version                  : 1.14
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:21:54 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SOC_private_h_
#define RTW_HEADER_SOC_private_h_
#include "rtwtypes.h"
#include "SOC.h"
#include "SOC_types.h"
#include "look2_iflf_binlcpw.h"
#include "look2_iflf_binlxpw.h"



extern void SOC_VoltSgkFlg_Init(boolean *rty_Flg);
extern void SOC_VoltSgkFlg(const float32 rtu_InArr[20], float32 rtu_CmpVal,
  float32 rtu_CurAvg, boolean *rty_Flg);
extern void SOC_Chart2_Init(uint16 rty_arr[20]);
extern void SOC_Chart2(uint16 rtu_Indata, uint16 rtu_InitData, uint16 rty_arr[20],
  ARID_DEF_Chart2_SOC_T *SOC__ARID_DEF_arg);

#endif                                 /* RTW_HEADER_SOC_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
