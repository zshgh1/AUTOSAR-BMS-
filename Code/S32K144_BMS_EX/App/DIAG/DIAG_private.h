/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: DIAG_private.h
 *
 * Code generated for Simulink model 'DIAG'.
 *
 * Model version                  : 1.13
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:18:22 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_DIAG_private_h_
#define RTW_HEADER_DIAG_private_h_
#include "rtwtypes.h"
#include "DIAG.h"
#include "DIAG_types.h"

extern void DIAG_Chart_Init(float64 rty_arr[20]);
extern void DIAG_Chart(uint16 rtu_InData, uint16 rtu_ReplData, uint16 rtu_Check,
  float64 rty_arr[20], ARID_DEF_Chart_DIAG_T *DIAG__ARID_DEF_arg);
extern void DIAG_Chart3_Init(float64 rty_arr[20]);
extern void DIAG_Chart3(float64 rtu_InData, float32 rtu_ReplData, float64
  rty_arr[20], ARID_DEF_Chart3_DIAG_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce(boolean rtu_InFlag, float64 rtu_SetTime, float64
  rtu_ReSetTime, boolean *rty_OutFlag, ARID_DEF_Debounce_DIAG_T
  *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_j_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_l(boolean rtu_InFlag, float64 rtu_SetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_i_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_c_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_m(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_n_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_f_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_p(boolean rtu_InFlag, float64 rtu_SetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_j_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_d_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_g(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_a_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_a_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_f(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_l_T *DIAG__ARID_DEF_arg);
extern void DIAG_Debounce_k_Init(boolean *rty_OutFlag);
extern void DIAG_Debounce_n(boolean rtu_InFlag, float64 rtu_SetTime, boolean
  *rty_OutFlag, ARID_DEF_Debounce_DIAG_c_T *DIAG__ARID_DEF_arg);

#endif                                 /* RTW_HEADER_DIAG_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
