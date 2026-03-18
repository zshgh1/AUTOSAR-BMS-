/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SAFT_private.h
 *
 * Code generated for Simulink model 'SAFT'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:21:16 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SAFT_private_h_
#define RTW_HEADER_SAFT_private_h_
#include "rtwtypes.h"
#include "SAFT.h"
#include "SAFT_types.h"
#include "look2_iflf_binlxpw.h"


extern void SAFT_Chart_Init(boolean *rty_y);
extern void SAFT_Chart(uint16 rtu_num, boolean rtu_x, boolean *rty_y,
  ARID_DEF_Chart_SAFT_T *SAFT__ARID_DEF_arg);
extern void SAFT_Chart_m_Init(float32 rty_arr[20]);
extern void SAFT_Chart_m(float32 rtu_Indata, float32 rtu_InitData, float32
  rty_arr[20], ARID_DEF_Chart_SAFT_g_T *SAFT__ARID_DEF_arg);
extern void SAFT_Chart2_Init(uint16 rty_arr[20]);
extern void SAFT_Chart2(uint16 rtu_Indata, uint16 rtu_InitData, uint16 rty_arr
  [20], ARID_DEF_Chart2_SAFT_T *SAFT__ARID_DEF_arg);

#endif                                 /* RTW_HEADER_SAFT_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
