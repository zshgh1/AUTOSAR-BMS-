/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: THM.c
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

#include "THM.h"
#include "rtwtypes.h"
#include "THM_private.h"
#include <math.h>
#include "Rte_Type.h"

/* Named constants for Chart: '<S24>/Debounce' */
#define THM_IN_Init                    ((uint8)1U)
#define THM_IN_ReSetTmp                ((uint8)2U)
#define THM_IN_Set                     ((uint8)3U)
#define THM_IN_SetTmp                  ((uint8)4U)

/* Named constants for Chart: '<S28>/Debounce' */
#define THM_IN_Init_f                  ((uint8)1U)
#define THM_IN_SetTmp_e                ((uint8)3U)
#define THM_IN_Set_e                   ((uint8)2U)

/* Named constants for Chart: '<S58>/Debounce' */
#define THM_IN_Init_k                  ((uint8)1U)
#define THM_IN_SetTmp_k                ((uint8)3U)
#define THM_IN_Set_en                  ((uint8)2U)

/* Named constants for Chart: '<S63>/Debounce' */
#define THM_IN_ReSetTmp_o              ((uint8)2U)
#define THM_IN_SetTmp_h                ((uint8)4U)
#define THM_IN_Set_g                   ((uint8)3U)

/* Exported data definition */
#define THM_START_SEC_CAL
#include "THM_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_THM_f32CtrlReqHighLvlT1TempThres = 42.0F;/* Referenced by: '<S53>/Constant' */

/* 电池热管理请求高等级T1温度阈值 */
float32 K_THM_f32CtrlReqHighLvlT2TempThres = 45.0F;/* Referenced by: '<S53>/Constant1' */

/* 电池热管理请求高等级T2温度阈值 */
float32 K_THM_f32CtrlReqHighLvlT3TempThres = 48.0F;/* Referenced by: '<S53>/Constant2' */

/* 电池热管理请求高等级T3温度阈值 */
float32 K_THM_f32CtrlReqOffMaxTempThres = 36.0F;/* Referenced by: '<S53>/Relay1' */

/* 电池热管理请求关闭最高温度阈值 */
float32 K_THM_f32CtrlReqOnMaxTempThres = 38.0F;/* Referenced by: '<S53>/Relay1' */

/* 电池热管理请求开启最高温度阈值 */
float32 K_THM_f32InWtTempDiffThres = 5.0F;/* Referenced by: '<S23>/Constant' */

/* 进水口温偏差过大温差阈值 */
float32 K_THM_f32Pmp12VVoltHys = 0.5F; /* Referenced by:
                                        * '<S26>/Constant2'
                                        * '<S27>/Constant2'
                                        */

/* 水泵PWM占空比请求12V电压回滞值 */
float32 K_THM_f32Pmp12VVoltLowThres = 11.0F;/* Referenced by:
                                             * '<S26>/Constant'
                                             * '<S26>/Constant1'
                                             */

/* 水泵PWM占空比请求12V电压低电压阈值 */
float32 K_THM_f32Pmp12VVoltTooLowThres = 11.0F;/* Referenced by:
                                                * '<S27>/Constant'
                                                * '<S27>/Constant1'
                                                */

/* 水泵PWM占空比请求12V电压过低电压阈值 */
float32 K_THM_f32PmpPWMReqHighTempThres = 42.0F;/* Referenced by: '<S15>/Constant' */

/* 水泵PWM请求转速高等级温度阈值 */
float32 K_THM_f32PmpPWMReqLowTempThres = 42.0F;/* Referenced by: '<S16>/Constant' */

/* 水泵PWM请求转速低等级温度阈值 */
float32 K_THM_f32TempBalReqOffThres = 3.0F;/* Referenced by: '<S54>/Relay' */

/* 电池温差均匀需求关闭请求温差阈值 */
float32 K_THM_f32TempBalReqOnThres = 5.0F;/* Referenced by: '<S54>/Relay' */

/* 电池温差均匀需求开启请求温差阈值 */
uint16 K_THM_u16CnclOnTmThres = 10U;   /* Referenced by: '<S63>/Constant4' */

/* 电池温差均匀需求延迟取消阈值 */
uint16 K_THM_u16CtrlReqHighLvlT1DlyTmThres = 10U;/* Referenced by: '<S55>/Constant4' */

/* 电池热管理请求高等级T1延迟关闭阈值 */
uint16 K_THM_u16CtrlReqHighLvlT1OnTmThres = 360U;/* Referenced by: '<S55>/Constant3' */

/* 电池热管理请求高等级T1Debounce阈值 */
uint16 K_THM_u16CtrlReqHighLvlT2DlyTmThres = 10U;/* Referenced by: '<S56>/Constant4' */

/* 电池热管理请求高等级T2延迟关闭阈值 */
uint16 K_THM_u16CtrlReqHighLvlT2OnTmThres = 240U;/* Referenced by: '<S56>/Constant3' */

/* 电池热管理请求高等级T2Debounce阈值 */
uint16 K_THM_u16CtrlReqHighLvlT3DlyTmThres = 10U;/* Referenced by: '<S57>/Constant4' */

/* 电池热管理请求高等级T3延迟关闭阈值 */
uint16 K_THM_u16CtrlReqHighLvlT3OnTmThres = 240U;/* Referenced by:
                                                  * '<S57>/Constant3'
                                                  * '<S58>/Constant3'
                                                  */

/* 电池热管理请求高等级T3Debounce阈值 */
uint16 K_THM_u16InWtTempDiffDlyTmThres = 4U;/* Referenced by: '<S24>/Constant4' */

/* 进水口温偏差过大延迟关闭阈值 */
uint16 K_THM_u16InWtTempDiffOnTmThres = 60U;/* Referenced by: '<S24>/Constant3' */

/* 进水口温偏差过大最终Debounce阈值 */
uint8 K_THM_u16Pmp12VVoltLowLimThres = 30U;/* Referenced by: '<S8>/Constant1' */

/* 水泵PWM占空比请求12V电压低电压限值 */
uint16 K_THM_u16Pmp12VVoltTooLowTmThres = 2000U;/* Referenced by: '<S30>/Constant3' */

/* 水泵PWM占空比请求12V电压过低电压Debounce阈值 */
uint16 K_THM_u16TempBalReqTmThres = 10U;/* Referenced by:
                                         * '<S28>/Constant3'
                                         * '<S63>/Constant3'
                                         */

/* 电池温差均匀需求Debounce阈值 */
float32 T_THM_f32CmprSpdReqHigh[3] = { 3000.0F, 4000.0F, 6000.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table4' */

/* 进空调压缩机转速高等级表T */
float32 T_THM_f32InWtTempTgtReqHighCellMax[3] = { 33.0F, 30.0F, 25.0F } ;
                                   /* Referenced by: '<S15>/1-D Lookup Table' */

/* 进水口目标温度请求高等级单体最高温度表T */
float32 T_THM_f32InWtTempTgtReqHighCurSqr[3] = { 35.0F, 33.0F, 25.0F } ;/* Referenced by:
                                                                      * '<S15>/Constant2'
                                                                      * '<S16>/Constant3'
                                                                      */

/* 进水口目标温度请求高等级电流的平方表T */
float32 T_THM_f32InWtTempTgtReqLowCellMax[3] = { 33.0F, 30.0F, 25.0F } ;
                                   /* Referenced by: '<S16>/1-D Lookup Table' */

/* 进水口目标温度请求低等级单体最低温度表T */
float32 T_THM_f32PmpPWMReqHighCellMax[2] = { 0.0F, 100.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table2' */

/* 水泵PWM请求转速高等级单体最高温度表T */
float32 T_THM_f32PmpPWMReqHighInWtTemp[3] = { 100.0F, 50.0F, 0.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table5' */

/* 水泵PWM请求转速高等级进水口温度表T */
float32 T_THM_f32PmpPWMReqLowCellMax[2] = { 0.0F, 100.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table2' */

/* 水泵PWM请求转速低等级单体最低温度表T */
float32 T_THM_f32PmpPWMReqLowInWtTemp[3] = { 100.0F, 50.0F, 0.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table5' */

/* 水泵PWM请求转速低等级进水口温度表T */
float32 T_THM_f32PmpPWMTempDiff[2] = { 0.0F, 100.0F } ;
                                   /* Referenced by: '<S12>/1-D Lookup Table' */

/* 水泵PWM请求温度差表T */
float32 X_THM_f32CmprSpdReqHigh[3] = { 42.0F, 45.0F, 48.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table4' */

/* 进空调压缩机转速高等级表X */
float32 X_THM_f32InWtTempTgtReqHighCellMax[3] = { 40.0F, 45.0F, 50.0F } ;
                                   /* Referenced by: '<S15>/1-D Lookup Table' */

/* 进水口目标温度请求高等级单体最高温度表X */
float32 X_THM_f32InWtTempTgtReqHighCurSqr[3] = { 25600.0F, 40000.0F, 78400.0F } ;/* Referenced by:
                                                                      * '<S15>/Constant3'
                                                                      * '<S16>/Constant4'
                                                                      */

/* 进水口目标温度请求高等级电流的平方表X */
float32 X_THM_f32InWtTempTgtReqLowCellMax[3] = { 40.0F, 45.0F, 50.0F } ;
                                   /* Referenced by: '<S16>/1-D Lookup Table' */

/* 进水口目标温度请求低等级单体最低温度表X */
float32 X_THM_f32PmpPWMReqHighCellMax[2] = { 36.0F, 42.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table2' */

/* 水泵PWM请求转速高等级单体最高温度表X */
float32 X_THM_f32PmpPWMReqHighInWtTemp[3] = { 20.0F, 28.0F, 33.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table5' */

/* 水泵PWM请求转速高等级进水口温度表X */
float32 X_THM_f32PmpPWMReqLowCellMax[2] = { 36.0F, 42.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table2' */

/* 水泵PWM请求转速低等级单体最低温度表X */
float32 X_THM_f32PmpPWMReqLowInWtTemp[3] = { 20.0F, 28.0F, 33.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table5' */

/* 水泵PWM请求转速低等级进水口温度表X */
float32 X_THM_f32PmpPWMTempDiff[2] = { 3.0F, 5.0F } ;
                                   /* Referenced by: '<S12>/1-D Lookup Table' */

/* 水泵PWM请求温度差表X */
#define THM_STOP_SEC_CAL
#include "THM_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_THM_T THM_ARID_DEF;


float64 look1_bftfId_binlcpw(float64 u0, const float32 bp0[], const float32
  table[], uint32 maxIndex)
{
  float64 frac;
  float32 yL_0d0;
  uint32 iLeft;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Clip'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Clip'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = 0.0;
  } else if (u0 < bp0[maxIndex]) {
    uint32 bpIdx;
    uint32 iRght;

    /* Binary Search */
    bpIdx = maxIndex >> 1U;
    iLeft = 0U;
    iRght = maxIndex;
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / ((float64)bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex - 1U;
    frac = 1.0;
  }

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Overflow mode: 'portable wrapping'
   */
  yL_0d0 = table[iLeft];
  return ((float64)table[iLeft + 1U] - yL_0d0) * frac + yL_0d0;
}




/*
 * System initialize for atomic system:
 *    '<S17>/Chart'
 *    '<S17>/Chart1'
 *    '<S17>/Chart2'
 */
void THM_Chart_Init(float64 *rty_THM_f32BusCurSqrSizeAvg)
{
  *rty_THM_f32BusCurSqrSizeAvg = 0.0;
}

/*
 * Output and update for atomic system:
 *    '<S17>/Chart'
 *    '<S17>/Chart1'
 *    '<S17>/Chart2'
 */
void THM_Chart(float64 rtu_THM_f32BusCurSqr10sAvg, uint8 rtu_size, float64
               *rty_THM_f32BusCurSqrSizeAvg, ARID_DEF_Chart_THM_T
               *THM__ARID_DEF_arg)
{
  /* Chart: '<S17>/Chart' */
  if (THM__ARID_DEF_arg->i >= rtu_size) {
    THM__ARID_DEF_arg->i = 1U;
    THM__ARID_DEF_arg->BusCurSqrSizeSum = 0.0F;
  } else {
    THM__ARID_DEF_arg->i++;
  }

  THM__ARID_DEF_arg->BusCurSqrSizeSum = (float32)
    (THM__ARID_DEF_arg->BusCurSqrSizeSum + rtu_THM_f32BusCurSqr10sAvg);
  if (THM__ARID_DEF_arg->i == rtu_size) {
    *rty_THM_f32BusCurSqrSizeAvg = THM__ARID_DEF_arg->BusCurSqrSizeSum /
      (float32)rtu_size;
  }

  /* End of Chart: '<S17>/Chart' */
}

/*
 * System initialize for atomic system:
 *    '<S24>/Debounce'
 *    '<S55>/Debounce'
 *    '<S56>/Debounce'
 *    '<S57>/Debounce'
 */
void THM_Debounce_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S24>/Debounce'
 *    '<S55>/Debounce'
 *    '<S56>/Debounce'
 *    '<S57>/Debounce'
 */
void THM_Debounce(boolean rtu_InFlag, float32 rtu_SetTime, float32 rtu_ReSetTime,
                  boolean *rty_OutFlag, ARID_DEF_Debounce_THM_T
                  *THM__ARID_DEF_arg)
{
  if (THM__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    THM__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S24>/Debounce' */
  if (THM__ARID_DEF_arg->is_active_c12_THM == 0U) {
    THM__ARID_DEF_arg->is_active_c12_THM = 1U;
    *rty_OutFlag = false;
    THM__ARID_DEF_arg->is_c12_THM = THM_IN_Init;
  } else {
    switch (THM__ARID_DEF_arg->is_c12_THM) {
     case THM_IN_Init:
      if (rtu_InFlag) {
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_SetTmp;
        THM__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case THM_IN_ReSetTmp:
      if (rtu_InFlag) {
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_Set;
      } else if (THM__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_ReSetTime)
      {
        *rty_OutFlag = false;
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_Init;
      }
      break;

     case THM_IN_Set:
      if (!rtu_InFlag) {
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_ReSetTmp;
        THM__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_Init;
      } else if (THM__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_SetTime) {
        *rty_OutFlag = true;
        THM__ARID_DEF_arg->is_c12_THM = THM_IN_Set;
      }
      break;
    }
  }

  /* End of Chart: '<S24>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S28>/Debounce'
 *    '<S30>/Debounce'
 */
void THM_Debounce_c_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S28>/Debounce'
 *    '<S30>/Debounce'
 */
void THM_Debounce_d(boolean rtu_InFlag, uint16 rtu_SetTime, boolean *rty_OutFlag,
                    ARID_DEF_Debounce_THM_p_T *THM__ARID_DEF_arg)
{
  if (THM__ARID_DEF_arg->temporalCounter_i1 < 65535U) {
    THM__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S28>/Debounce' */
  if (THM__ARID_DEF_arg->is_active_c5_THM == 0U) {
    THM__ARID_DEF_arg->is_active_c5_THM = 1U;
    *rty_OutFlag = false;
    THM__ARID_DEF_arg->is_c5_THM = THM_IN_Init_f;
  } else {
    switch (THM__ARID_DEF_arg->is_c5_THM) {
     case THM_IN_Init_f:
      if (rtu_InFlag) {
        THM__ARID_DEF_arg->is_c5_THM = THM_IN_SetTmp_e;
        THM__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case THM_IN_Set_e:
      if (!rtu_InFlag) {
        *rty_OutFlag = false;
        THM__ARID_DEF_arg->is_c5_THM = THM_IN_Init_f;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        THM__ARID_DEF_arg->is_c5_THM = THM_IN_Init_f;
      } else if (THM__ARID_DEF_arg->temporalCounter_i1 >= rtu_SetTime) {
        *rty_OutFlag = true;
        THM__ARID_DEF_arg->is_c5_THM = THM_IN_Set_e;
      }
      break;
    }
  }

  /* End of Chart: '<S28>/Debounce' */
}

/* Model step function for TID1 */
void THM_Main(void)                    /* Explicit Task: THM_Main */
{
  float64 rtb_Add;
  float32 rtb_Subtract_m;
  float32 rtb_TmpSignalConversionAtISH_12;
  float32 rtb_TmpSignalConversionAtISH_Ce;
  float32 rtb_TmpSignalConversionAtISH_In;
  float32 rtb_TmpSignalConversionAtISH__o;
  uint8 tmp_0;
  uint8 rtb_Switch_i;
  sint8 rtb_THM_s8InWtTempTgt_j;
  uint8 rtb_Switch_c;
  uint8 rtb_TmpSignalConversionAtISH_Pm;
  boolean rtb_Compare_lh;
  boolean rtb_Flg10s;
  boolean tmp;

  /* RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' incorporates:
   *  SubSystem: '<Root>/THM_Main_sys'
   */
  /* Chart: '<S6>/Chart' */
  if (THM_ARID_DEF.i >= 100) {
    THM_ARID_DEF.i = 1U;
    THM_ARID_DEF.BusCurSqr10sSum = 0.0F;
    rtb_Flg10s = true;
  } else {
    THM_ARID_DEF.i++;
    rtb_Flg10s = false;
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' */

  /* Inport: '<Root>/ISH_BusCurr_ISH_BusCurr' */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_Subtract_m);

  /* RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' incorporates:
   *  SubSystem: '<Root>/THM_Main_sys'
   */
  /* Chart: '<S6>/Chart' */
  THM_ARID_DEF.BusCurSqr10sSum += rtb_Subtract_m * rtb_Subtract_m;
  if (THM_ARID_DEF.i == 100) {
    THM_ARID_DEF.THM_f32BusCurSqr10sAvg = THM_ARID_DEF.BusCurSqr10sSum / 100.0F;
  }

  /* Outputs for Enabled SubSystem: '<S6>/CacultAvg' incorporates:
   *  EnablePort: '<S17>/Enable'
   */
  if (rtb_Flg10s) {
    /* Chart: '<S17>/Chart' incorporates:
     *  Constant: '<S17>/Constant'
     */
    THM_Chart(THM_ARID_DEF.THM_f32BusCurSqr10sAvg, 5,
              &THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_j,
              &THM_ARID_DEF.ARID_DEF_Chart);

    /* Chart: '<S17>/Chart1' incorporates:
     *  Constant: '<S17>/Constant1'
     */
    THM_Chart(THM_ARID_DEF.THM_f32BusCurSqr10sAvg, 10,
              &THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_c,
              &THM_ARID_DEF.ARID_DEF_Chart1);

    /* Chart: '<S17>/Chart2' incorporates:
     *  Constant: '<S17>/Constant2'
     */
    THM_Chart(THM_ARID_DEF.THM_f32BusCurSqr10sAvg, 15,
              &THM_ARID_DEF.THM_f32BusCurSqrSizeAvg,
              &THM_ARID_DEF.ARID_DEF_Chart2);
  }

  /* End of Outputs for SubSystem: '<S6>/CacultAvg' */

  /* Sum: '<S6>/Add' incorporates:
   *  Product: '<S6>/Divide'
   *  Product: '<S6>/Divide1'
   *  Product: '<S6>/Divide2'
   */
  rtb_Add = (THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_j / 2.0 +
             THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_c / 3.0) +
    THM_ARID_DEF.THM_f32BusCurSqrSizeAvg / 6.0;

  /* SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax' incorporates:
   *  Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax'
   */
  (void)Rte_Read_ISH_CellTempMax_ISH_CellTempMax
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* Chart: '<S55>/Debounce' incorporates:
   *  Constant: '<S53>/Constant'
   *  Constant: '<S55>/Constant1'
   *  Constant: '<S55>/Constant2'
   *  Constant: '<S55>/Constant3'
   *  Constant: '<S55>/Constant4'
   *  Product: '<S55>/Divide'
   *  Product: '<S55>/Divide1'
   *  RelationalOperator: '<S53>/Relational Operator'
   */
  THM_Debounce((rtb_TmpSignalConversionAtISH_Ce >
                K_THM_f32CtrlReqHighLvlT1TempThres), (float32)
               K_THM_u16CtrlReqHighLvlT1OnTmThres / 0.1F, (float32)
               K_THM_u16CtrlReqHighLvlT1DlyTmThres / 0.1F,
               &THM_ARID_DEF.OutFlag_i, &THM_ARID_DEF.ARID_DEF_Debounce_c);

  /* Chart: '<S56>/Debounce' incorporates:
   *  Constant: '<S53>/Constant1'
   *  Constant: '<S56>/Constant1'
   *  Constant: '<S56>/Constant2'
   *  Constant: '<S56>/Constant3'
   *  Constant: '<S56>/Constant4'
   *  Product: '<S56>/Divide'
   *  Product: '<S56>/Divide1'
   *  RelationalOperator: '<S53>/Relational Operator1'
   */
  THM_Debounce((rtb_TmpSignalConversionAtISH_Ce >
                K_THM_f32CtrlReqHighLvlT2TempThres), (float32)
               K_THM_u16CtrlReqHighLvlT2OnTmThres / 0.1F, (float32)
               K_THM_u16CtrlReqHighLvlT2DlyTmThres / 0.1F,
               &THM_ARID_DEF.OutFlag_m, &THM_ARID_DEF.ARID_DEF_Debounce_m);

  /* Chart: '<S57>/Debounce' incorporates:
   *  Constant: '<S53>/Constant2'
   *  Constant: '<S57>/Constant1'
   *  Constant: '<S57>/Constant2'
   *  Constant: '<S57>/Constant3'
   *  Constant: '<S57>/Constant4'
   *  Product: '<S57>/Divide'
   *  Product: '<S57>/Divide1'
   *  RelationalOperator: '<S53>/Relational Operator2'
   */
  THM_Debounce((rtb_TmpSignalConversionAtISH_Ce >
                K_THM_f32CtrlReqHighLvlT3TempThres), (float32)
               K_THM_u16CtrlReqHighLvlT3OnTmThres / 0.1F, (float32)
               K_THM_u16CtrlReqHighLvlT3DlyTmThres / 0.1F,
               &THM_ARID_DEF.OutFlag_f, &THM_ARID_DEF.ARID_DEF_Debounce);

  /* Chart: '<S58>/Debounce' incorporates:
   *  Constant: '<S58>/Constant1'
   *  Constant: '<S58>/Constant3'
   *  Delay: '<S4>/Delay'
   *  Product: '<S58>/Divide'
   */
  if (THM_ARID_DEF.temporalCounter_i1_a < MAX_uint32_T) {
    THM_ARID_DEF.temporalCounter_i1_a++;
  }

  if (THM_ARID_DEF.is_active_c4_THM == 0U) {
    THM_ARID_DEF.is_active_c4_THM = 1U;
    THM_ARID_DEF.OutFlag_a = false;
    THM_ARID_DEF.is_c4_THM = THM_IN_Init_k;
  } else {
    switch (THM_ARID_DEF.is_c4_THM) {
     case THM_IN_Init_k:
      if (THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi) {
        THM_ARID_DEF.is_c4_THM = THM_IN_SetTmp_k;
        THM_ARID_DEF.temporalCounter_i1_a = 0U;
      }
      break;

     case THM_IN_Set_en:
      if (!THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi) {
        THM_ARID_DEF.OutFlag_a = false;
        THM_ARID_DEF.is_c4_THM = THM_IN_Init_k;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi) {
        THM_ARID_DEF.is_c4_THM = THM_IN_Init_k;
      } else if (THM_ARID_DEF.temporalCounter_i1_a >= (uint32)((float32)
                  K_THM_u16CtrlReqHighLvlT3OnTmThres / 0.1F)) {
        THM_ARID_DEF.OutFlag_a = true;
        THM_ARID_DEF.is_c4_THM = THM_IN_Set_en;
      }
      break;
    }
  }

  /* End of Chart: '<S58>/Debounce' */

  /* Relay: '<S53>/Relay1' */
  THM_ARID_DEF.Relay1_Mode = ((rtb_TmpSignalConversionAtISH_Ce >=
    K_THM_f32CtrlReqOnMaxTempThres) || ((rtb_TmpSignalConversionAtISH_Ce >
    K_THM_f32CtrlReqOffMaxTempThres) && THM_ARID_DEF.Relay1_Mode));

  /* Switch: '<S53>/Switch' incorporates:
   *  Relay: '<S53>/Relay1'
   */
  if (THM_ARID_DEF.Relay1_Mode) {
    /* Switch: '<S53>/Switch1' incorporates:
     *  Logic: '<S53>/Logical Operator'
     */
    if (THM_ARID_DEF.OutFlag_i || THM_ARID_DEF.OutFlag_m ||
        THM_ARID_DEF.OutFlag_f || THM_ARID_DEF.OutFlag_a) {
      /* Switch: '<S53>/Switch' incorporates:
       *  Constant: '<S53>/Constant3'
       */
      rtb_Switch_i = eTempCtrlReq_t_HighSpd;
    } else {
      /* Switch: '<S53>/Switch' incorporates:
       *  Constant: '<S53>/Constant4'
       */
      rtb_Switch_i = eTempCtrlReq_t_LowSpd;
    }

    /* End of Switch: '<S53>/Switch1' */
  } else {
    /* Switch: '<S53>/Switch' incorporates:
     *  Constant: '<S53>/Constant6'
     */
    rtb_Switch_i = eTempCtrlReq_t_NoReq;
  }

  /* End of Switch: '<S53>/Switch' */

  /* RelationalOperator: '<S14>/Compare' incorporates:
   *  Constant: '<S14>/Constant'
   */
  rtb_Flg10s = (rtb_Switch_i == eTempCtrlReq_t_LowSpd);

  /* SignalConversion generated from: '<S2>/ISH_InWtTemp_ISH_InWtTemp' incorporates:
   *  Inport: '<Root>/ISH_InWtTemp_ISH_InWtTemp'
   */
  (void)Rte_Read_ISH_InWtTemp_ISH_InWtTemp(&rtb_TmpSignalConversionAtISH_In);

  /* RelationalOperator: '<S13>/Compare' incorporates:
   *  Constant: '<S13>/Constant'
   */
  rtb_Compare_lh = (rtb_Switch_i == eTempCtrlReq_t_HighSpd);

  /* Switch generated from: '<S11>/Switch' incorporates:
   *  Constant: '<S15>/Constant2'
   *  Constant: '<S15>/Constant3'
   *  Lookup_n-D: '<S15>/1-D Lookup Table'
   *  Lookup_n-D: '<S15>/LookupTable_nD1'
   *  MinMax: '<S15>/Min'
   *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
   *  Sum: '<S6>/Add'
   *  Switch generated from: '<S11>/Switch1'
   */
  if (rtb_Compare_lh) {
    rtb_Add = fmod(floor(fmin(look1_bftfId_binlcpw(rtb_Add,
      &X_THM_f32InWtTempTgtReqHighCurSqr[0], &T_THM_f32InWtTempTgtReqHighCurSqr
      [0], 2U), look1_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
      &X_THM_f32InWtTempTgtReqHighCellMax[0],
      &T_THM_f32InWtTempTgtReqHighCellMax[0], 2U))), 256.0);

    /* Switch generated from: '<S11>/Switch' incorporates:
     *  Constant: '<S15>/Constant2'
     *  Constant: '<S15>/Constant3'
     *  Lookup_n-D: '<S15>/1-D Lookup Table'
     *  Lookup_n-D: '<S15>/LookupTable_nD1'
     *  MinMax: '<S15>/Min'
     *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
     *  Sum: '<S6>/Add'
     */
    rtb_THM_s8InWtTempTgt_j = (sint8)(rtb_Add < 0.0 ? (sint32)(sint8)-(sint8)
      (uint8)-rtb_Add : (sint32)(sint8)(uint8)rtb_Add);
  } else {
    if (rtb_Flg10s) {
      /* Switch generated from: '<S11>/Switch1' incorporates:
       *  Constant: '<S16>/Constant3'
       *  Constant: '<S16>/Constant4'
       *  Lookup_n-D: '<S16>/1-D Lookup Table'
       *  Lookup_n-D: '<S16>/LookupTable_nD1'
       *  MinMax: '<S16>/Min'
       *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
       *  Sum: '<S6>/Add'
       */
      rtb_Add = fmin(look1_bftfId_binlcpw(rtb_Add,
        &X_THM_f32InWtTempTgtReqHighCurSqr[0],
        &T_THM_f32InWtTempTgtReqHighCurSqr[0], 2U), look1_iflf_binlcpw
                     (rtb_TmpSignalConversionAtISH_Ce,
                      &X_THM_f32InWtTempTgtReqLowCellMax[0],
                      &T_THM_f32InWtTempTgtReqLowCellMax[0], 2U));
    } else {
      /* Switch generated from: '<S11>/Switch1' */
      rtb_Add = rtb_TmpSignalConversionAtISH_In;
    }

    rtb_Add = fmod(floor(rtb_Add), 256.0);

    /* Switch generated from: '<S11>/Switch' */
    rtb_THM_s8InWtTempTgt_j = (sint8)(rtb_Add < 0.0 ? (sint32)(sint8)-(sint8)
      (uint8)-rtb_Add : (sint32)(sint8)(uint8)rtb_Add);
  }

  /* Outputs for Enabled SubSystem: '<S7>/Subsystem' incorporates:
   *  EnablePort: '<S23>/Enable'
   */
  /* RelationalOperator: '<S22>/Compare' incorporates:
   *  Constant: '<S22>/Constant'
   */
  if (rtb_Switch_i != eTempCtrlReq_t_NoReq) {
    THM_ARID_DEF.Subsystem_MODE = true;

    /* Chart: '<S24>/Debounce' incorporates:
     *  Constant: '<S23>/Constant'
     *  Constant: '<S24>/Constant1'
     *  Constant: '<S24>/Constant2'
     *  Constant: '<S24>/Constant3'
     *  Constant: '<S24>/Constant4'
     *  Product: '<S24>/Divide'
     *  Product: '<S24>/Divide1'
     *  RelationalOperator: '<S23>/Relational Operator'
     *  Sum: '<S23>/Subtract'
     */
    THM_Debounce((rtb_TmpSignalConversionAtISH_In - (float32)
                  rtb_THM_s8InWtTempTgt_j >= K_THM_f32InWtTempDiffThres),
                 (float32)K_THM_u16InWtTempDiffOnTmThres / 0.1F, (float32)
                 K_THM_u16InWtTempDiffDlyTmThres / 0.1F, &THM_ARID_DEF.OutFlag_n,
                 &THM_ARID_DEF.ARID_DEF_Debounce_b);

    /* SignalConversion generated from: '<S23>/THM_bInWtTempDiff' */
    THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi = THM_ARID_DEF.OutFlag_n;
  } else if (THM_ARID_DEF.Subsystem_MODE) {
    /* Disable for SignalConversion generated from: '<S23>/THM_bInWtTempDiff' incorporates:
     *  Outport: '<S23>/THM_bInWtTempDiff'
     */
    THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi = false;
    THM_ARID_DEF.Subsystem_MODE = false;
  }

  /* End of RelationalOperator: '<S22>/Compare' */
  /* End of Outputs for SubSystem: '<S7>/Subsystem' */

  /* Outport: '<Root>/THM_InWtTempTgt_THM_InWtTempTgt' incorporates:
   *  SignalConversion: '<S3>/Signal Copy3'
   */
  (void)Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt(rtb_THM_s8InWtTempTgt_j);

  /* Switch generated from: '<S11>/Switch' */
  if (rtb_Compare_lh) {
    /* Sum: '<S54>/Subtract' incorporates:
     *  Lookup_n-D: '<S15>/1-D Lookup Table4'
     *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
     */
    rtb_Subtract_m = look1_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
      &X_THM_f32CmprSpdReqHigh[0], &T_THM_f32CmprSpdReqHigh[0], 2U);
  } else {
    /* Sum: '<S54>/Subtract' incorporates:
     *  Constant: '<S16>/Constant2'
     *  Switch generated from: '<S11>/Switch1'
     */
    rtb_Subtract_m = 0.0F;
  }

  /* DataTypeConversion: '<S3>/Data Type Conversion' incorporates:
   *  Constant: '<S3>/Constant2'
   *  Outport: '<Root>/THM_AirCmprSpdReq_THM_AirCmprSpdReq'
   *  Product: '<S3>/Divide'
   */
  rtb_Subtract_m = fmodf(floorf(rtb_Subtract_m / 100.0F), 256.0F);

  /* Outport: '<Root>/THM_AirCmprSpdReq_THM_AirCmprSpdReq' incorporates:
   *  DataTypeConversion: '<S3>/Data Type Conversion'
   */
  (void)Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq((uint8)(rtb_Subtract_m <
    0.0F ? (sint32)(uint8)-(sint8)(uint8)-rtb_Subtract_m : (sint32)(uint8)
    rtb_Subtract_m));

  /* Switch generated from: '<S11>/Switch' incorporates:
   *  Constant: '<S15>/Constant1'
   *  Switch generated from: '<S11>/Switch1'
   */
  if (rtb_Compare_lh) {
    tmp = false;
  } else {
    tmp = rtb_Flg10s;
  }

  /* Outport: '<Root>/THM_FANLvlReq_THM_FANLvlReq' incorporates:
   *  SignalConversion: '<S3>/Signal Copy1'
   *  Switch generated from: '<S11>/Switch'
   */
  (void)Rte_Write_THM_FANLvlReq_THM_FANLvlReq(tmp);

  /* Switch generated from: '<S11>/Switch' incorporates:
   *  Switch generated from: '<S11>/Switch1'
   */
  if (rtb_Compare_lh) {
    /* Switch: '<S15>/Switch' incorporates:
     *  Constant: '<S15>/Constant'
     *  RelationalOperator: '<S15>/Relational Operator'
     */
    if (rtb_TmpSignalConversionAtISH_Ce > K_THM_f32PmpPWMReqHighTempThres) {
      /* Switch generated from: '<S11>/Switch' incorporates:
       *  Lookup_n-D: '<S15>/1-D Lookup Table2'
       *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
       *  Switch: '<S15>/Switch'
       */
      rtb_TmpSignalConversionAtISH_In = look1_iflf_binlcpw
        (rtb_TmpSignalConversionAtISH_Ce, &X_THM_f32PmpPWMReqHighCellMax[0],
         &T_THM_f32PmpPWMReqHighCellMax[0], 1U);
    } else {
      /* Switch generated from: '<S11>/Switch' incorporates:
       *  Lookup_n-D: '<S15>/1-D Lookup Table2'
       *  Lookup_n-D: '<S15>/1-D Lookup Table5'
       *  MinMax: '<S15>/Max'
       *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
       *  SignalConversion generated from: '<S2>/ISH_InWtTemp_ISH_InWtTemp'
       *  Switch: '<S15>/Switch'
       */
      rtb_TmpSignalConversionAtISH_In = fmaxf(look1_iflf_binlcpw
        (rtb_TmpSignalConversionAtISH_Ce, &X_THM_f32PmpPWMReqHighCellMax[0],
         &T_THM_f32PmpPWMReqHighCellMax[0], 1U), look1_iflf_binlxpw
        (rtb_TmpSignalConversionAtISH_In, &X_THM_f32PmpPWMReqHighInWtTemp[0],
         &T_THM_f32PmpPWMReqHighInWtTemp[0], 2U));
    }

    /* End of Switch: '<S15>/Switch' */
  } else if (rtb_Flg10s) {
    /* Switch: '<S16>/Switch' incorporates:
     *  Constant: '<S16>/Constant'
     *  RelationalOperator: '<S16>/Relational Operator'
     *  Switch generated from: '<S11>/Switch1'
     */
    if (rtb_TmpSignalConversionAtISH_Ce > K_THM_f32PmpPWMReqLowTempThres) {
      /* Switch generated from: '<S11>/Switch' incorporates:
       *  Lookup_n-D: '<S16>/1-D Lookup Table2'
       *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
       *  Switch: '<S16>/Switch'
       */
      rtb_TmpSignalConversionAtISH_In = look1_iflf_binlcpw
        (rtb_TmpSignalConversionAtISH_Ce, &X_THM_f32PmpPWMReqLowCellMax[0],
         &T_THM_f32PmpPWMReqLowCellMax[0], 1U);
    } else {
      /* Switch generated from: '<S11>/Switch' incorporates:
       *  Lookup_n-D: '<S16>/1-D Lookup Table2'
       *  Lookup_n-D: '<S16>/1-D Lookup Table5'
       *  MinMax: '<S16>/Max'
       *  SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax'
       *  SignalConversion generated from: '<S2>/ISH_InWtTemp_ISH_InWtTemp'
       *  Switch: '<S16>/Switch'
       */
      rtb_TmpSignalConversionAtISH_In = fmaxf(look1_iflf_binlcpw
        (rtb_TmpSignalConversionAtISH_Ce, &X_THM_f32PmpPWMReqLowCellMax[0],
         &T_THM_f32PmpPWMReqLowCellMax[0], 1U), look1_iflf_binlcpw
        (rtb_TmpSignalConversionAtISH_In, &X_THM_f32PmpPWMReqLowInWtTemp[0],
         &T_THM_f32PmpPWMReqLowInWtTemp[0], 2U));
    }

    /* End of Switch: '<S16>/Switch' */
  } else {
    /* Switch generated from: '<S11>/Switch' incorporates:
     *  Constant: '<S11>/Constant'
     *  Switch generated from: '<S11>/Switch1'
     */
    rtb_TmpSignalConversionAtISH_In = 0.0F;
  }

  /* SignalConversion generated from: '<S2>/ISH_CellTempMin_ISH_CellTempMin' incorporates:
   *  Inport: '<Root>/ISH_CellTempMin_ISH_CellTempMin'
   */
  (void)Rte_Read_ISH_CellTempMin_ISH_CellTempMin
    (&rtb_TmpSignalConversionAtISH__o);

  /* Sum: '<S54>/Subtract' incorporates:
   *  Sum: '<S12>/Subtract'
   *  Switch: '<S12>/Switch'
   */
  rtb_TmpSignalConversionAtISH_Ce -= rtb_TmpSignalConversionAtISH__o;

  /* Relay: '<S54>/Relay' incorporates:
   *  Sum: '<S54>/Subtract'
   */
  THM_ARID_DEF.Relay_Mode = ((rtb_TmpSignalConversionAtISH_Ce >=
    K_THM_f32TempBalReqOnThres) || ((rtb_TmpSignalConversionAtISH_Ce >
    K_THM_f32TempBalReqOffThres) && THM_ARID_DEF.Relay_Mode));

  /* Chart: '<S63>/Debounce' incorporates:
   *  Constant: '<S63>/Constant1'
   *  Constant: '<S63>/Constant2'
   *  Constant: '<S63>/Constant3'
   *  Constant: '<S63>/Constant4'
   *  Product: '<S63>/Divide'
   *  Product: '<S63>/Divide1'
   *  Relay: '<S54>/Relay'
   */
  if (THM_ARID_DEF.temporalCounter_i1 < MAX_uint32_T) {
    THM_ARID_DEF.temporalCounter_i1++;
  }

  if (THM_ARID_DEF.is_active_c10_THM == 0U) {
    THM_ARID_DEF.is_active_c10_THM = 1U;
    THM_ARID_DEF.OutFlag = false;
    THM_ARID_DEF.is_c10_THM = THM_IN_Init_k;
  } else {
    switch (THM_ARID_DEF.is_c10_THM) {
     case THM_IN_Init_k:
      if (THM_ARID_DEF.Relay_Mode) {
        THM_ARID_DEF.is_c10_THM = THM_IN_SetTmp_h;
        THM_ARID_DEF.temporalCounter_i1 = 0U;
      }
      break;

     case THM_IN_ReSetTmp_o:
      if (THM_ARID_DEF.Relay_Mode) {
        THM_ARID_DEF.is_c10_THM = THM_IN_Set_g;
      } else if (THM_ARID_DEF.temporalCounter_i1 >= (uint32)((float32)
                  K_THM_u16CnclOnTmThres / 0.1F)) {
        THM_ARID_DEF.OutFlag = false;
        THM_ARID_DEF.is_c10_THM = THM_IN_Init_k;
      }
      break;

     case THM_IN_Set_g:
      if (!THM_ARID_DEF.Relay_Mode) {
        THM_ARID_DEF.is_c10_THM = THM_IN_ReSetTmp_o;
        THM_ARID_DEF.temporalCounter_i1 = 0U;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!THM_ARID_DEF.Relay_Mode) {
        THM_ARID_DEF.is_c10_THM = THM_IN_Init_k;
      } else if (THM_ARID_DEF.temporalCounter_i1 >= (uint32)((float32)
                  K_THM_u16TempBalReqTmThres / 0.1F)) {
        THM_ARID_DEF.OutFlag = true;
        THM_ARID_DEF.is_c10_THM = THM_IN_Set_g;
      }
      break;
    }
  }

  /* End of Chart: '<S63>/Debounce' */

  /* Switch: '<S12>/Switch' */
  if (THM_ARID_DEF.OutFlag) {
    /* Lookup_n-D: '<S12>/1-D Lookup Table' */
    rtb_TmpSignalConversionAtISH_Ce = look1_iflf_binlcpw
      (rtb_TmpSignalConversionAtISH_Ce, &X_THM_f32PmpPWMTempDiff[0],
       &T_THM_f32PmpPWMTempDiff[0], 1U);

    /* Switch: '<S12>/Switch1' incorporates:
     *  RelationalOperator: '<S12>/Relational Operator'
     */
    if (rtb_TmpSignalConversionAtISH_Ce >= rtb_TmpSignalConversionAtISH_In) {
      /* Switch: '<S12>/Switch' */
      rtb_TmpSignalConversionAtISH_In = rtb_TmpSignalConversionAtISH_Ce;
    }

    /* End of Switch: '<S12>/Switch1' */
  }

  /* SignalConversion generated from: '<S2>/ISH_12VBattVolt_ISH_12VBattVolt' incorporates:
   *  Inport: '<Root>/ISH_12VBattVolt_ISH_12VBattVolt'
   */
  (void)Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt
    (&rtb_TmpSignalConversionAtISH_12);

  /* Chart: '<S28>/Debounce' incorporates:
   *  Constant: '<S26>/Constant'
   *  Constant: '<S28>/Constant1'
   *  Constant: '<S28>/Constant3'
   *  Product: '<S28>/Divide'
   *  RelationalOperator: '<S26>/Relational Operator'
   */
  THM_Debounce_d((rtb_TmpSignalConversionAtISH_12 < K_THM_f32Pmp12VVoltLowThres),
                 (uint16)(K_THM_u16TempBalReqTmThres / 100U),
                 &THM_ARID_DEF.OutFlag_b, &THM_ARID_DEF.ARID_DEF_Debounce_cx);

  /* Logic: '<S26>/Logical Operator1' incorporates:
   *  Constant: '<S26>/Constant1'
   *  Constant: '<S26>/Constant2'
   *  Delay: '<S26>/Delay'
   *  Logic: '<S26>/Logical Operator'
   *  RelationalOperator: '<S26>/Relational Operator1'
   *  Sum: '<S26>/Add'
   */
  THM_ARID_DEF.Delay_DSTATE_d = (THM_ARID_DEF.OutFlag_b ||
    ((rtb_TmpSignalConversionAtISH_12 < K_THM_f32Pmp12VVoltLowThres +
      K_THM_f32Pmp12VVoltHys) && THM_ARID_DEF.Delay_DSTATE_d));

  /* Chart: '<S30>/Debounce' incorporates:
   *  Constant: '<S27>/Constant'
   *  Constant: '<S30>/Constant1'
   *  Constant: '<S30>/Constant3'
   *  Product: '<S30>/Divide'
   *  RelationalOperator: '<S27>/Relational Operator'
   */
  THM_Debounce_d((rtb_TmpSignalConversionAtISH_12 <
                  K_THM_f32Pmp12VVoltTooLowThres), (uint16)
                 (K_THM_u16Pmp12VVoltTooLowTmThres / 100U),
                 &THM_ARID_DEF.OutFlag_h, &THM_ARID_DEF.ARID_DEF_Debounce_k);

  /* Logic: '<S27>/Logical Operator1' incorporates:
   *  Constant: '<S27>/Constant1'
   *  Constant: '<S27>/Constant2'
   *  Delay: '<S27>/Delay'
   *  Logic: '<S27>/Logical Operator'
   *  RelationalOperator: '<S27>/Relational Operator1'
   *  Sum: '<S27>/Add'
   */
  THM_ARID_DEF.Delay_DSTATE_g = (THM_ARID_DEF.OutFlag_h ||
    ((rtb_TmpSignalConversionAtISH_12 < K_THM_f32Pmp12VVoltTooLowThres +
      K_THM_f32Pmp12VVoltHys) && THM_ARID_DEF.Delay_DSTATE_g));

  /* Switch: '<S8>/Switch' incorporates:
   *  Delay: '<S26>/Delay'
   *  Delay: '<S27>/Delay'
   *  Switch: '<S8>/Switch1'
   */
  if (THM_ARID_DEF.Delay_DSTATE_g) {
    /* Switch: '<S8>/Switch' incorporates:
     *  Constant: '<S8>/Constant'
     */
    rtb_Switch_c = 0U;
  } else {
    if (THM_ARID_DEF.Delay_DSTATE_d) {
      /* Switch: '<S8>/Switch1' incorporates:
       *  Constant: '<S8>/Constant1'
       *  MinMax: '<S8>/Min'
       */
      rtb_TmpSignalConversionAtISH_In = fminf(K_THM_u16Pmp12VVoltLowLimThres,
        rtb_TmpSignalConversionAtISH_In);
    }

    rtb_Subtract_m = fmodf(floorf(rtb_TmpSignalConversionAtISH_In), 256.0F);

    /* Switch: '<S8>/Switch' incorporates:
     *  Switch: '<S8>/Switch1'
     */
    rtb_Switch_c = (uint8)(rtb_Subtract_m < 0.0F ? (sint32)(uint8)-(sint8)(uint8)
      -rtb_Subtract_m : (sint32)(uint8)rtb_Subtract_m);
  }

  /* End of Switch: '<S8>/Switch' */

  /* Outport: '<Root>/THM_PmpPWMReq_THM_PmpPWMReq' incorporates:
   *  SignalConversion: '<S3>/Signal Copy4'
   */
  (void)Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq(rtb_Switch_c);

  /* Outport: '<Root>/THM_TempCtrlReq_THM_TempCtrlReq' incorporates:
   *  SignalConversion: '<S3>/Signal Copy6'
   *  Switch: '<S53>/Switch'
   */
  (void)Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq(rtb_Switch_i);

  /* SignalConversion generated from: '<S2>/ISH_PmpPWMDC_ISH_PmpPWMDC' incorporates:
   *  Inport: '<Root>/ISH_PmpPWMDC_ISH_PmpPWMDC'
   */
  (void)Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC(&rtb_TmpSignalConversionAtISH_Pm);

  /* Switch: '<S9>/Switch' incorporates:
   *  Constant: '<S32>/Constant'
   *  Constant: '<S33>/Constant'
   *  Constant: '<S34>/Constant'
   *  Constant: '<S35>/Constant'
   *  Constant: '<S36>/Constant'
   *  Constant: '<S37>/Constant'
   *  Constant: '<S38>/Constant'
   *  Constant: '<S39>/Constant'
   *  Constant: '<S40>/Constant'
   *  Constant: '<S41>/Constant'
   *  Constant: '<S42>/Constant'
   *  Constant: '<S51>/Constant'
   *  RelationalOperator: '<S32>/Compare'
   *  RelationalOperator: '<S33>/Compare'
   *  RelationalOperator: '<S34>/Compare'
   *  RelationalOperator: '<S35>/Compare'
   *  RelationalOperator: '<S36>/Compare'
   *  RelationalOperator: '<S37>/Compare'
   *  RelationalOperator: '<S38>/Compare'
   *  RelationalOperator: '<S39>/Compare'
   *  RelationalOperator: '<S40>/Compare'
   *  RelationalOperator: '<S41>/Compare'
   *  Switch: '<S9>/Switch1'
   *  Switch: '<S9>/Switch2'
   *  Switch: '<S9>/Switch3'
   *  Switch: '<S9>/Switch4'
   *  Switch: '<S9>/Switch5'
   *  Switch: '<S9>/Switch6'
   *  Switch: '<S9>/Switch7'
   *  Switch: '<S9>/Switch8'
   *  Switch: '<S9>/Switch9'
   */
  if (rtb_TmpSignalConversionAtISH_Pm >= 95) {
    tmp_0 = ePmpSt_t_pct_100;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 85) {
    /* Switch: '<S9>/Switch1' incorporates:
     *  Constant: '<S43>/Constant'
     */
    tmp_0 = ePmpSt_t_pct_90;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 75) {
    /* Switch: '<S9>/Switch2' incorporates:
     *  Constant: '<S45>/Constant'
     *  Switch: '<S9>/Switch1'
     */
    tmp_0 = ePmpSt_t_pct_80;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 65) {
    /* Switch: '<S9>/Switch3' incorporates:
     *  Constant: '<S44>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     */
    tmp_0 = ePmpSt_t_pct_70;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 55) {
    /* Switch: '<S9>/Switch4' incorporates:
     *  Constant: '<S46>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     */
    tmp_0 = ePmpSt_t_pct_60;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 45) {
    /* Switch: '<S9>/Switch5' incorporates:
     *  Constant: '<S47>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     *  Switch: '<S9>/Switch4'
     */
    tmp_0 = ePmpSt_t_pct_50;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 35) {
    /* Switch: '<S9>/Switch6' incorporates:
     *  Constant: '<S48>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     *  Switch: '<S9>/Switch4'
     *  Switch: '<S9>/Switch5'
     */
    tmp_0 = ePmpSt_t_pct_40;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 25) {
    /* Switch: '<S9>/Switch7' incorporates:
     *  Constant: '<S52>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     *  Switch: '<S9>/Switch4'
     *  Switch: '<S9>/Switch5'
     *  Switch: '<S9>/Switch6'
     */
    tmp_0 = ePmpSt_t_pct_30;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 15) {
    /* Switch: '<S9>/Switch8' incorporates:
     *  Constant: '<S49>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     *  Switch: '<S9>/Switch4'
     *  Switch: '<S9>/Switch5'
     *  Switch: '<S9>/Switch6'
     *  Switch: '<S9>/Switch7'
     */
    tmp_0 = ePmpSt_t_pct_20;
  } else if (rtb_TmpSignalConversionAtISH_Pm >= 5) {
    /* Switch: '<S9>/Switch9' incorporates:
     *  Constant: '<S50>/Constant'
     *  Switch: '<S9>/Switch1'
     *  Switch: '<S9>/Switch2'
     *  Switch: '<S9>/Switch3'
     *  Switch: '<S9>/Switch4'
     *  Switch: '<S9>/Switch5'
     *  Switch: '<S9>/Switch6'
     *  Switch: '<S9>/Switch7'
     *  Switch: '<S9>/Switch8'
     */
    tmp_0 = ePmpSt_t_pct_10;
  } else {
    tmp_0 = ePmpSt_t_Default;
  }

  /* Outport: '<Root>/THM_PmpSt_THM_PmpSt' incorporates:
   *  SignalConversion: '<S3>/Signal Copy7'
   *  Switch: '<S9>/Switch'
   */
  (void)Rte_Write_THM_PmpSt_THM_PmpSt(tmp_0);

  /* Outport: '<Root>/THM_CoolCyclValReq_THM_CoolCyclValReq' incorporates:
   *  Constant: '<S3>/Constant'
   */
  (void)Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq(false);

  /* Outport: '<Root>/THM_PTCPwrReq_THM_PTCPwrReq' incorporates:
   *  Constant: '<S3>/Constant1'
   */
  (void)Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq(0.0F);

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' */

  /* Outport: '<Root>/THM_InWtTempDiff_THM_InWtTempDiff' */
  (void)Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff
    (THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi);

  /* Outport: '<Root>/THM_TempBalReq_THM_TempBalReq' */
  (void)Rte_Write_THM_TempBalReq_THM_TempBalReq(THM_ARID_DEF.OutFlag);
}

/* Model initialize function */
void THM_Init(void)
{
  /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' incorporates:
   *  SubSystem: '<Root>/THM_Main_sys'
   */
  /* SystemInitialize for Enabled SubSystem: '<S6>/CacultAvg' */
  /* SystemInitialize for Chart: '<S17>/Chart' */
  THM_Chart_Init(&THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_j);

  /* SystemInitialize for Chart: '<S17>/Chart1' */
  THM_Chart_Init(&THM_ARID_DEF.THM_f32BusCurSqrSizeAvg_c);

  /* SystemInitialize for Chart: '<S17>/Chart2' */
  THM_Chart_Init(&THM_ARID_DEF.THM_f32BusCurSqrSizeAvg);

  /* End of SystemInitialize for SubSystem: '<S6>/CacultAvg' */

  /* SystemInitialize for Enabled SubSystem: '<S7>/Subsystem' */
  /* SystemInitialize for Chart: '<S24>/Debounce' */
  THM_Debounce_Init(&THM_ARID_DEF.OutFlag_n);

  /* End of SystemInitialize for SubSystem: '<S7>/Subsystem' */

  /* SystemInitialize for Chart: '<S28>/Debounce' */
  THM_Debounce_c_Init(&THM_ARID_DEF.OutFlag_b);

  /* SystemInitialize for Chart: '<S30>/Debounce' */
  THM_Debounce_c_Init(&THM_ARID_DEF.OutFlag_h);

  /* SystemInitialize for Chart: '<S55>/Debounce' */
  THM_Debounce_Init(&THM_ARID_DEF.OutFlag_i);

  /* SystemInitialize for Chart: '<S56>/Debounce' */
  THM_Debounce_Init(&THM_ARID_DEF.OutFlag_m);

  /* SystemInitialize for Chart: '<S57>/Debounce' */
  THM_Debounce_Init(&THM_ARID_DEF.OutFlag_f);

  /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/THM_Main' */

  /* SystemInitialize for Outport: '<Root>/THM_InWtTempDiff_THM_InWtTempDiff' */
  (void)Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff
    (THM_ARID_DEF.OutportBufferForTHM_bInWtTempDi);
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
