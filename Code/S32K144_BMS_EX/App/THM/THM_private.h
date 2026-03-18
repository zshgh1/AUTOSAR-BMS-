/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: THM_private.h
 *
 * Code generated for Simulink model 'THM'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:23:32 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_THM_private_h_
#define RTW_HEADER_THM_private_h_
#include "rtwtypes.h"
#include "THM.h"
#include "THM_types.h"
#include "look1_iflf_binlcpw.h"


extern float64 look1_bftfId_binlcpw(float64 u0, const float32 bp0[], const
  float32 table[], uint32 maxIndex);
extern float32 look1_iflf_binlxpw(float32 u0, const float32 bp0[], const float32
  table[], uint32 maxIndex);
extern void THM_Chart_Init(float64 *rty_THM_f32BusCurSqrSizeAvg);
extern void THM_Chart(float64 rtu_THM_f32BusCurSqr10sAvg, uint8 rtu_size,
                      float64 *rty_THM_f32BusCurSqrSizeAvg, ARID_DEF_Chart_THM_T
                      *THM__ARID_DEF_arg);
extern void THM_Debounce_Init(boolean *rty_OutFlag);
extern void THM_Debounce(boolean rtu_InFlag, float32 rtu_SetTime, float32
  rtu_ReSetTime, boolean *rty_OutFlag, ARID_DEF_Debounce_THM_T
  *THM__ARID_DEF_arg);
extern void THM_Debounce_c_Init(boolean *rty_OutFlag);
extern void THM_Debounce_d(boolean rtu_InFlag, uint16 rtu_SetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_THM_p_T *THM__ARID_DEF_arg);

#endif                                 /* RTW_HEADER_THM_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
