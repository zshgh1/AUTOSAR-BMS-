/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SAFT.c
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

#include "SAFT.h"
#include "rtwtypes.h"
#include "SAFT_private.h"
#include <string.h>
#include <math.h>
#include "Rte_Type.h"

/* Named constants for Chart: '<S4>/Chart' */
#define SAFT_IN_Debounce               ((uint8)1U)
#define SAFT_IN_Init                   ((uint8)2U)
#define SAFT_IN_On                     ((uint8)3U)

/* Named constants for Chart: '<S2>/100msDly' */
#define SAFT_IN_Init_c                 ((uint8)1U)
#define SAFT_IN_b100msDly              ((uint8)2U)

/* Exported data definition */
#define SAFT_START_SEC_CAL
#include "SAFT_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_SAFT_f32CellFltPckVoltThres = 389.0F;/* Referenced by: '<S4>/Constant16' */

/* 单体电压过高包电压的判断阈值 */
float32 K_SAFT_f32CellTempAvgThres = 45.0F;/* Referenced by: '<S4>/Constant10' */

/* 平均模组温度阈值 */
float32 K_SAFT_f32CellTempMaxThres = 60.0F;/* Referenced by: '<S4>/Constant9' */

/* 最高模组温度阈值 */
float32 K_SAFT_f32CorBusCurrThres = 30.0F;/* Referenced by: '<S6>/Constant2' */

/* 开启动态修正SOC的母线电流阈值 */
float32 K_SAFT_f32DynDwnPck15Thres = 336.0F;/* Referenced by: '<S24>/Constant1' */

/* 低压动态下修15包电压阈值 */
float32 K_SAFT_f32DynDwnPck5Thres = 322.0F;/* Referenced by: '<S25>/Constant1' */

/* 低压动态下修5包电压阈值 */
float32 K_SAFT_f32DynUpPck85Thres = 383.0F;/* Referenced by: '<S26>/Constant1' */

/* 高压动态上修85包电压阈值 */
float32 K_SAFT_f32DynUpPck95Thres = 397.0F;/* Referenced by: '<S27>/Constant1' */

/* 高压动态上修95包电压阈值 */
float32 K_SAFT_f32PakVoltErrRepl = 354.3F;/* Referenced by:
                                           * '<S5>/Constant1'
                                           * '<S17>/Constant5'
                                           */

/* 电池包电压采样异常时替换值 */
float32 K_SAFT_f32PakVoltVldMin = 90.0F;/* Referenced by:
                                         * '<S5>/Constant'
                                         * '<S24>/Constant5'
                                         * '<S25>/Constant5'
                                         */

/* 电池包电压最低有效电压 */
float32 K_SAFT_f32PckFltPckVoltThres = 401.0F;/* Referenced by: '<S4>/Constant13' */

/* 包电压过高包电压的判断阈值 */
float32 K_SAFT_f32ShrtCktCurrThres = 2760.0F;/* Referenced by: '<S4>/Constant5' */

/* 短路电流阈值 */
float32 K_SAFT_f32ShrtCktVoltThres = 310.0F;/* Referenced by: '<S4>/Constant6' */

/* 短路电压阈值 */
uint16 K_SAFT_u16BatCellNum = 96U;     /* Referenced by:
                                        * '<S24>/Constant2'
                                        * '<S25>/Constant2'
                                        * '<S26>/Constant2'
                                        * '<S27>/Constant2'
                                        */

/* 电池单体数量 */
uint16 K_SAFT_u16CellFltCellVoltMaxThres = 4190U;/* Referenced by: '<S4>/Constant14' */

/* 单体电压过高最高单体电压的判断阈值 */
uint16 K_SAFT_u16CellFltCnt = 200U;    /* Referenced by: '<S4>/Constant15' */

/* 单体电压过高Debounce值 */
uint16 K_SAFT_u16CellTempCnt = 500U;   /* Referenced by: '<S4>/Constant8' */

/* 模组温度Debounce值 */
uint16 K_SAFT_u16CellVoltErrRepl = 3678U;/* Referenced by:
                                          * '<S5>/Constant3'
                                          * '<S5>/Constant5'
                                          * '<S17>/Constant11'
                                          * '<S17>/Constant8'
                                          */

/* 单体电压采样异常时替换值 */
uint16 K_SAFT_u16CellVoltVldMin = 1000U;/* Referenced by:
                                         * '<S5>/Constant2'
                                         * '<S5>/Constant4'
                                         * '<S24>/Constant6'
                                         * '<S25>/Constant6'
                                         */

/* 单体电压最低有效电压 */
uint16 K_SAFT_u16CrshCnt = 3U;         /* Referenced by: '<S4>/Constant4' */

/* 碰撞Debounce值 */
uint16 K_SAFT_u16DynDwnCell15Thres = 3505U;/* Referenced by: '<S24>/Constant3' */

/* 低压动态下修15单体电压阈值 */
uint16 K_SAFT_u16DynDwnCell5Thres = 3357U;/* Referenced by: '<S25>/Constant3' */

/* 低压动态下修5单体电压阈值 */
uint16 K_SAFT_u16DynUpCell85Thres = 3999U;/* Referenced by: '<S26>/Constant3' */

/* 高压动态上修85单体电压阈值 */
uint16 K_SAFT_u16DynUpCell95Thres = 4132U;/* Referenced by: '<S27>/Constant3' */

/* 高压动态上修95单体电压阈值 */
uint16 K_SAFT_u16InsulnFltCnt = 5U;    /* Referenced by: '<S4>/Constant2' */

/* 绝缘故障ebounce值 */
uint16 K_SAFT_u16InsulnResistCnt = 500U;/* Referenced by: '<S4>/Constant1' */

/* 绝缘电阻Debounce值 */
uint16 K_SAFT_u16InsulnResistThres = 41U;/* Referenced by: '<S4>/Constant' */

/* 绝缘电阻阈值 */
uint16 K_SAFT_u16PckFltCellVoltMaxThres = 4050U;/* Referenced by: '<S4>/Constant11' */

/* 包电压过高最高单体电压的判断阈值 */
uint16 K_SAFT_u16PckFltCnt = 200U;     /* Referenced by: '<S4>/Constant12' */

/* 包电压过高Debounce值 */
uint16 K_SAFT_u16ShrtCktCnt = 30U;     /* Referenced by: '<S4>/Constant7' */

/* 短路Debounce值 */
uint16 K_SAFT_u16StatDwnCell20Thres = 3535U;/* Referenced by:
                                             * '<S24>/Constant7'
                                             * '<S25>/Constant7'
                                             */

/* 静态下修20单体电压阈值 */
float32 T_SAFT_f32BatResistChrg[33] = { 149.0F, 32.0F, 10.0F, 148.0F, 32.0F,
  11.0F, 148.0F, 32.0F, 11.0F, 147.0F, 32.0F, 12.0F, 147.0F, 39.0F, 12.0F,
  150.0F, 40.0F, 13.0F, 162.0F, 40.0F, 13.0F, 181.0F, 39.0F, 14.0F, 200.0F,
  38.0F, 15.0F, 219.0F, 37.0F, 16.0F, 238.0F, 36.0F, 17.0F } ;
                                   /* Referenced by: '<S17>/2-D Lookup Table' */

/* SAFT充电内阻二维表 */
float32 T_SAFT_f32BatResistDchrg[33] = { 216.0F, 37.0F, 15.0F, 192.0F, 37.0F,
  14.0F, 168.0F, 36.0F, 14.0F, 144.0F, 35.0F, 13.0F, 120.0F, 34.0F, 12.0F,
  114.0F, 33.0F, 12.0F, 110.0F, 32.0F, 12.0F, 110.0F, 31.0F, 12.0F, 114.0F,
  31.0F, 11.0F, 117.0F, 31.0F, 11.0F, 121.0F, 31.0F, 11.0F } ;
                                  /* Referenced by: '<S17>/2-D Lookup Table1' */

/* SAFT放电内阻二维表 */
float32 X_SAFT_f32BatResistChrg[3] = { -30.0F, 0.0F, 60.0F } ;/* Referenced by:
                                                               * '<S17>/2-D Lookup Table'
                                                               * '<S17>/2-D Lookup Table1'
                                                               */

/* SAFT充电内阻二维表X */
float32 Y_SAFT_f32BatResistChrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F, 50.0F,
  60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;/* Referenced by:
                                         * '<S17>/2-D Lookup Table'
                                         * '<S17>/2-D Lookup Table1'
                                         */

/* SAFT充电内阻二维表Y */
#define SAFT_STOP_SEC_CAL
#include "SAFT_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_SAFT_T SAFT_ARID_DEF;


/*
 * System initialize for atomic system:
 *    '<S4>/Chart'
 *    '<S4>/Chart1'
 *    '<S4>/Chart2'
 *    '<S4>/Chart3'
 *    '<S4>/Chart4'
 *    '<S4>/Chart5'
 *    '<S4>/Chart6'
 */
void SAFT_Chart_Init(boolean *rty_y)
{
  *rty_y = false;
}

/*
 * Output and update for atomic system:
 *    '<S4>/Chart'
 *    '<S4>/Chart1'
 *    '<S4>/Chart2'
 *    '<S4>/Chart3'
 *    '<S4>/Chart4'
 *    '<S4>/Chart5'
 *    '<S4>/Chart6'
 */
void SAFT_Chart(uint16 rtu_num, boolean rtu_x, boolean *rty_y,
                ARID_DEF_Chart_SAFT_T *SAFT__ARID_DEF_arg)
{
  if (SAFT__ARID_DEF_arg->temporalCounter_i1 < 65535U) {
    SAFT__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S4>/Chart' */
  if (SAFT__ARID_DEF_arg->is_active_c5_SAFT == 0U) {
    SAFT__ARID_DEF_arg->is_active_c5_SAFT = 1U;
    SAFT__ARID_DEF_arg->is_c5_SAFT = SAFT_IN_Init;
    *rty_y = false;
  } else {
    switch (SAFT__ARID_DEF_arg->is_c5_SAFT) {
     case SAFT_IN_Debounce:
      if (!rtu_x) {
        SAFT__ARID_DEF_arg->is_c5_SAFT = SAFT_IN_Init;
        *rty_y = false;
      } else if (SAFT__ARID_DEF_arg->temporalCounter_i1 >= rtu_num) {
        SAFT__ARID_DEF_arg->is_c5_SAFT = SAFT_IN_On;
        *rty_y = true;
      } else {
        *rty_y = false;
      }
      break;

     case SAFT_IN_Init:
      if (rtu_x) {
        SAFT__ARID_DEF_arg->is_c5_SAFT = SAFT_IN_Debounce;
        SAFT__ARID_DEF_arg->temporalCounter_i1 = 0U;
        *rty_y = false;
      } else {
        *rty_y = false;
      }
      break;

     default:
      /* case IN_On: */
      *rty_y = true;
      break;
    }
  }

  /* End of Chart: '<S4>/Chart' */
}

/*
 * System initialize for atomic system:
 *    '<S17>/Chart'
 *    '<S17>/Chart1'
 */
void SAFT_Chart_m_Init(float32 rty_arr[20])
{
  memset(&rty_arr[0], 0, 20U * sizeof(float32));
}

/*
 * Output and update for atomic system:
 *    '<S17>/Chart'
 *    '<S17>/Chart1'
 */
void SAFT_Chart_m(float32 rtu_Indata, float32 rtu_InitData, float32 rty_arr[20],
                  ARID_DEF_Chart_SAFT_g_T *SAFT__ARID_DEF_arg)
{
  /* Chart: '<S17>/Chart' */
  if (SAFT__ARID_DEF_arg->size < 20) {
    while (SAFT__ARID_DEF_arg->size < 20) {
      rty_arr[SAFT__ARID_DEF_arg->size] = rtu_InitData;
      SAFT__ARID_DEF_arg->size++;
    }
  }

  if (SAFT__ARID_DEF_arg->i < 20) {
    rty_arr[SAFT__ARID_DEF_arg->i] = rtu_Indata;
  } else {
    SAFT__ARID_DEF_arg->i = 0U;
    rty_arr[0] = rtu_Indata;
  }

  SAFT__ARID_DEF_arg->i++;

  /* End of Chart: '<S17>/Chart' */
}

/*
 * System initialize for atomic system:
 *    '<S17>/Chart2'
 *    '<S17>/Chart3'
 */
void SAFT_Chart2_Init(uint16 rty_arr[20])
{
  rty_arr[0] = 0U;
  rty_arr[1] = 0U;
  rty_arr[2] = 0U;
  rty_arr[3] = 0U;
  rty_arr[4] = 0U;
  rty_arr[5] = 0U;
  rty_arr[6] = 0U;
  rty_arr[7] = 0U;
  rty_arr[8] = 0U;
  rty_arr[9] = 0U;
  rty_arr[10] = 0U;
  rty_arr[11] = 0U;
  rty_arr[12] = 0U;
  rty_arr[13] = 0U;
  rty_arr[14] = 0U;
  rty_arr[15] = 0U;
  rty_arr[16] = 0U;
  rty_arr[17] = 0U;
  rty_arr[18] = 0U;
  rty_arr[19] = 0U;
}

/*
 * Output and update for atomic system:
 *    '<S17>/Chart2'
 *    '<S17>/Chart3'
 */
void SAFT_Chart2(uint16 rtu_Indata, uint16 rtu_InitData, uint16 rty_arr[20],
                 ARID_DEF_Chart2_SAFT_T *SAFT__ARID_DEF_arg)
{
  /* Chart: '<S17>/Chart2' */
  if (SAFT__ARID_DEF_arg->size < 20) {
    while (SAFT__ARID_DEF_arg->size < 20) {
      rty_arr[SAFT__ARID_DEF_arg->size] = rtu_InitData;
      SAFT__ARID_DEF_arg->size++;
    }
  }

  if (SAFT__ARID_DEF_arg->i < 20) {
    rty_arr[SAFT__ARID_DEF_arg->i] = rtu_Indata;
  } else {
    SAFT__ARID_DEF_arg->i = 0U;
    rty_arr[0] = rtu_Indata;
  }

  SAFT__ARID_DEF_arg->i++;

  /* End of Chart: '<S17>/Chart2' */
}

/* Model step function for TID1 */
void SAFT_Main(void)                   /* Explicit Task: SAFT_Main */
{
  /* local block i/o variables */
  boolean rtb_y;
  boolean rtb_y_h;
  boolean rtb_y_b;
  boolean rtb_y_e;
  boolean rtb_y_a;
  boolean rtb_y_f;
  boolean rtb_y_o;
  sint32 i;
  float32 rtb_TmpSignalConversionAtISH_Bu;
  float32 rtb_TmpSignalConversionAtISH_Ce;
  float32 rtb_TmpSignalConversionAtISH_Pa;
  float32 rtb_TmpSignalConversionAtSOC_In;
  float32 tmp;
  float32 tmpRead_0;
  uint32 tmp_0;
  uint16 tmpRead_1;
  uint16 tmpRead_2;
  uint16 tmpRead_4;
  uint8 tmp_1;
  uint8 rtb_Switch;
  boolean rtb_RelationalOperator_hc;
  boolean rtb_b100msDly;
  boolean tmpRead;
  boolean tmpRead_3;

  /* RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' incorporates:
   *  SubSystem: '<Root>/SAFT_Main_sys'
   */
  /* Chart: '<S2>/100msDly' */
  if (SAFT_ARID_DEF.temporalCounter_i1 < 15U) {
    SAFT_ARID_DEF.temporalCounter_i1++;
  }

  if (SAFT_ARID_DEF.is_active_c10_SAFT == 0U) {
    SAFT_ARID_DEF.is_active_c10_SAFT = 1U;
    SAFT_ARID_DEF.is_c10_SAFT = SAFT_IN_Init_c;
    SAFT_ARID_DEF.temporalCounter_i1 = 0U;
    rtb_b100msDly = false;
  } else if (SAFT_ARID_DEF.is_c10_SAFT == SAFT_IN_Init_c) {
    if (SAFT_ARID_DEF.temporalCounter_i1 >= 10) {
      SAFT_ARID_DEF.is_c10_SAFT = SAFT_IN_b100msDly;
      rtb_b100msDly = true;
    } else {
      rtb_b100msDly = false;
    }
  } else {
    /* case IN_b100msDly: */
    rtb_b100msDly = true;
  }

  /* End of Chart: '<S2>/100msDly' */

  /* SignalConversion generated from: '<S2>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  Inport: '<Root>/ISH_BusCurr_ISH_BusCurr'
   */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_TmpSignalConversionAtISH_Bu);

  /* SignalConversion generated from: '<S2>/ISH_PakVolt_ISH_PakVolt' incorporates:
   *  Inport: '<Root>/ISH_PakVolt_ISH_PakVolt'
   */
  (void)Rte_Read_ISH_PakVolt_ISH_PakVolt(&rtb_TmpSignalConversionAtISH_Pa);

  /* SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg' incorporates:
   *  Inport: '<Root>/ISH_CellTempAvg_ISH_CellTempAvg'
   */
  (void)Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* Chart: '<S5>/BusCurrSum' */
  if (SAFT_ARID_DEF.Tick_o == 20) {
    SAFT_ARID_DEF.Tick_o = 1U;
    SAFT_ARID_DEF.SAFT_f32BusCurrSum200ms = 0.0F;
  } else {
    i = SAFT_ARID_DEF.Tick_o + 1;
    if (SAFT_ARID_DEF.Tick_o + 1 > 255) {
      i = 255;
    }

    SAFT_ARID_DEF.Tick_o = (uint8)i;
  }

  SAFT_ARID_DEF.SAFT_f32BusCurrSum200ms += rtb_TmpSignalConversionAtISH_Bu;

  /* Chart: '<S5>/PakVoltSum' incorporates:
   *  Constant: '<S5>/Constant'
   *  Constant: '<S5>/Constant1'
   */
  if (SAFT_ARID_DEF.Tick == 20) {
    SAFT_ARID_DEF.Tick = 1U;
    SAFT_ARID_DEF.ISH_PakVolt_Sum200ms = 0.0F;
  } else {
    i = SAFT_ARID_DEF.Tick + 1;
    if (SAFT_ARID_DEF.Tick + 1 > 255) {
      i = 255;
    }

    SAFT_ARID_DEF.Tick = (uint8)i;
  }

  if (rtb_TmpSignalConversionAtISH_Pa < K_SAFT_f32PakVoltVldMin) {
    SAFT_ARID_DEF.ISH_PakVolt_Sum200ms += K_SAFT_f32PakVoltErrRepl;
  } else {
    SAFT_ARID_DEF.ISH_PakVolt_Sum200ms += rtb_TmpSignalConversionAtISH_Pa;
  }

  /* End of Chart: '<S5>/PakVoltSum' */

  /* Chart: '<S5>/CellVoltMaxSum' */
  if (SAFT_ARID_DEF.Tick_m == 20) {
    SAFT_ARID_DEF.Tick_m = 1U;
    SAFT_ARID_DEF.CellVoltMax_Sum200ms = 0U;
  } else {
    i = SAFT_ARID_DEF.Tick_m + 1;
    if (SAFT_ARID_DEF.Tick_m + 1 > 255) {
      i = 255;
    }

    SAFT_ARID_DEF.Tick_m = (uint8)i;
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' */

  /* Inport: '<Root>/ISH_CellVoltMax_ISH_CellVoltMax' */
  (void)Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(&tmpRead_1);

  /* RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' incorporates:
   *  SubSystem: '<Root>/SAFT_Main_sys'
   */
  /* Chart: '<S5>/CellVoltMaxSum' incorporates:
   *  Constant: '<S5>/Constant2'
   *  Constant: '<S5>/Constant3'
   */
  if (tmpRead_1 < K_SAFT_u16CellVoltVldMin) {
    tmp_0 = SAFT_ARID_DEF.CellVoltMax_Sum200ms + /*MW:OvSatOk*/
      K_SAFT_u16CellVoltErrRepl;
    if (tmp_0 < SAFT_ARID_DEF.CellVoltMax_Sum200ms) {
      tmp_0 = MAX_uint32_T;
    }

    SAFT_ARID_DEF.CellVoltMax_Sum200ms = tmp_0;
  } else {
    tmp_0 = SAFT_ARID_DEF.CellVoltMax_Sum200ms + /*MW:OvSatOk*/ tmpRead_1;
    if (tmp_0 < SAFT_ARID_DEF.CellVoltMax_Sum200ms) {
      tmp_0 = MAX_uint32_T;
    }

    SAFT_ARID_DEF.CellVoltMax_Sum200ms = tmp_0;
  }

  /* Chart: '<S5>/CellVoltMinSum' */
  if (SAFT_ARID_DEF.Tick_l == 20) {
    SAFT_ARID_DEF.Tick_l = 1U;
    SAFT_ARID_DEF.CellVoltMin_Sum200ms = 0U;
  } else {
    i = SAFT_ARID_DEF.Tick_l + 1;
    if (SAFT_ARID_DEF.Tick_l + 1 > 255) {
      i = 255;
    }

    SAFT_ARID_DEF.Tick_l = (uint8)i;
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' */

  /* Inport: '<Root>/ISH_CellVoltMin_ISH_CellVoltMin' */
  (void)Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(&tmpRead_2);

  /* RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' incorporates:
   *  SubSystem: '<Root>/SAFT_Main_sys'
   */
  /* Chart: '<S5>/CellVoltMinSum' incorporates:
   *  Constant: '<S5>/Constant4'
   *  Constant: '<S5>/Constant5'
   */
  if (tmpRead_2 < K_SAFT_u16CellVoltVldMin) {
    tmp_0 = SAFT_ARID_DEF.CellVoltMin_Sum200ms + /*MW:OvSatOk*/
      K_SAFT_u16CellVoltErrRepl;
    if (tmp_0 < SAFT_ARID_DEF.CellVoltMin_Sum200ms) {
      tmp_0 = MAX_uint32_T;
    }

    SAFT_ARID_DEF.CellVoltMin_Sum200ms = tmp_0;
  } else {
    tmp_0 = SAFT_ARID_DEF.CellVoltMin_Sum200ms + /*MW:OvSatOk*/ tmpRead_2;
    if (tmp_0 < SAFT_ARID_DEF.CellVoltMin_Sum200ms) {
      tmp_0 = MAX_uint32_T;
    }

    SAFT_ARID_DEF.CellVoltMin_Sum200ms = tmp_0;
  }

  /* SignalConversion generated from: '<S2>/SOC_InrSOC_SOC_InrSOC' incorporates:
   *  Inport: '<Root>/SOC_InrSOC_SOC_InrSOC'
   */
  (void)Rte_Read_SOC_InrSOC_SOC_InrSOC(&rtb_TmpSignalConversionAtSOC_In);

  /* Outputs for Enabled SubSystem: '<S5>/Enabled Subsystem' incorporates:
   *  EnablePort: '<S17>/Enable'
   */
  /* Chart: '<S5>/BusCurrSum' */
  if (SAFT_ARID_DEF.Tick_o == 20) {
    /* Chart: '<S17>/Chart1' incorporates:
     *  Constant: '<S17>/Constant3'
     *  Constant: '<S17>/Constant5'
     *  Product: '<S17>/Divide3'
     */
    SAFT_Chart_m(SAFT_ARID_DEF.ISH_PakVolt_Sum200ms / 20.0F,
                 K_SAFT_f32PakVoltErrRepl, SAFT_ARID_DEF.arr,
                 &SAFT_ARID_DEF.ARID_DEF_Chart1);

    /* Sum: '<S17>/Sum of Elements1' */
    tmp = -0.0F;
    for (i = 0; i < 20; i++) {
      tmp += SAFT_ARID_DEF.arr[i];
    }

    /* Product: '<S17>/Divide2' incorporates:
     *  Constant: '<S17>/Constant4'
     *  Sum: '<S17>/Sum of Elements1'
     */
    SAFT_ARID_DEF.Divide2 = tmp / 20.0F;

    /* Chart: '<S17>/Chart' incorporates:
     *  Constant: '<S17>/Constant'
     *  Constant: '<S17>/Constant2'
     *  Product: '<S17>/Divide1'
     */
    SAFT_Chart_m(SAFT_ARID_DEF.SAFT_f32BusCurrSum200ms / 20.0F, 0.0F,
                 SAFT_ARID_DEF.arr_m, &SAFT_ARID_DEF.ARID_DEF_Chart);

    /* Sum: '<S17>/Sum of Elements' */
    tmp = -0.0F;
    for (i = 0; i < 20; i++) {
      tmp += SAFT_ARID_DEF.arr_m[i];
    }

    /* Product: '<S17>/Divide' incorporates:
     *  Constant: '<S17>/Constant1'
     *  Sum: '<S17>/Sum of Elements'
     */
    SAFT_ARID_DEF.Divide = tmp / 20.0F;

    /* Chart: '<S17>/Chart2' incorporates:
     *  Constant: '<S17>/Constant6'
     *  Constant: '<S17>/Constant8'
     *  Product: '<S17>/Divide5'
     */
    SAFT_Chart2((uint16)(SAFT_ARID_DEF.CellVoltMax_Sum200ms / 20U),
                K_SAFT_u16CellVoltErrRepl, SAFT_ARID_DEF.arr_d,
                &SAFT_ARID_DEF.ARID_DEF_Chart2);

    /* Sum: '<S17>/Sum of Elements2' */
    tmp_0 = 0U;
    for (i = 0; i < 20; i++) {
      tmp_0 += SAFT_ARID_DEF.arr_d[i];
    }

    /* Product: '<S17>/Divide4' incorporates:
     *  Constant: '<S17>/Constant7'
     *  Sum: '<S17>/Sum of Elements2'
     */
    SAFT_ARID_DEF.Divide4 = (uint16)(tmp_0 / 20U);

    /* Chart: '<S17>/Chart3' incorporates:
     *  Constant: '<S17>/Constant11'
     *  Constant: '<S17>/Constant9'
     *  Product: '<S17>/Divide7'
     */
    SAFT_Chart2((uint16)(SAFT_ARID_DEF.CellVoltMin_Sum200ms / 20U),
                K_SAFT_u16CellVoltErrRepl, SAFT_ARID_DEF.arr_e,
                &SAFT_ARID_DEF.ARID_DEF_Chart3);

    /* Sum: '<S17>/Sum of Elements3' */
    tmp_0 = 0U;
    for (i = 0; i < 20; i++) {
      tmp_0 += SAFT_ARID_DEF.arr_e[i];
    }

    /* Product: '<S17>/Divide6' incorporates:
     *  Constant: '<S17>/Constant10'
     *  Sum: '<S17>/Sum of Elements3'
     */
    SAFT_ARID_DEF.Divide6 = (uint16)(tmp_0 / 20U);

    /* Lookup_n-D: '<S17>/2-D Lookup Table' incorporates:
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  SignalConversion generated from: '<S2>/SOC_InrSOC_SOC_InrSOC'
     */
    SAFT_ARID_DEF.uDLookupTable = look2_iflf_binlxpw
      (rtb_TmpSignalConversionAtISH_Ce, rtb_TmpSignalConversionAtSOC_In,
       &X_SAFT_f32BatResistChrg[0], &Y_SAFT_f32BatResistChrg[0],
       &T_SAFT_f32BatResistChrg[0], SAFT_ConstP.pooled4, 3U);

    /* Lookup_n-D: '<S17>/2-D Lookup Table1' incorporates:
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  SignalConversion generated from: '<S2>/SOC_InrSOC_SOC_InrSOC'
     */
    SAFT_ARID_DEF.uDLookupTable1 = look2_iflf_binlxpw
      (rtb_TmpSignalConversionAtISH_Ce, rtb_TmpSignalConversionAtSOC_In,
       &X_SAFT_f32BatResistChrg[0], &Y_SAFT_f32BatResistChrg[0],
       &T_SAFT_f32BatResistDchrg[0], SAFT_ConstP.pooled4, 3U);
  }

  /* End of Outputs for SubSystem: '<S5>/Enabled Subsystem' */

  /* Outputs for Enabled SubSystem: '<S2>/Enabled Subsystem' incorporates:
   *  EnablePort: '<S4>/Enable'
   */
  if (rtb_b100msDly) {
    /* Inport: '<Root>/ISH_InsulnResist_ISH_InsulnResist' */
    (void)Rte_Read_ISH_InsulnResist_ISH_InsulnResist(&tmpRead_4);

    /* Inport: '<Root>/ISH_CrshFlg_ISH_CrshFlg' */
    (void)Rte_Read_ISH_CrshFlg_ISH_CrshFlg(&tmpRead_3);

    /* Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax' */
    (void)Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&tmpRead_0);

    /* Inport: '<Root>/DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3' */
    (void)Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
      (&rtb_RelationalOperator_hc);

    /* Inport: '<Root>/DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2' */
    (void)Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(&tmpRead);

    /* Logic: '<S4>/Logical Operator' */
    rtb_b100msDly = ((!tmpRead) && (!rtb_RelationalOperator_hc));

    /* RelationalOperator: '<S4>/Relational Operator' incorporates:
     *  Constant: '<S4>/Constant'
     */
    rtb_RelationalOperator_hc = (tmpRead_4 <= K_SAFT_u16InsulnResistThres);

    /* Chart: '<S4>/Chart' incorporates:
     *  Constant: '<S4>/Constant1'
     *  Logic: '<S4>/Logical Operator1'
     */
    SAFT_Chart(K_SAFT_u16InsulnResistCnt, (rtb_b100msDly &&
                rtb_RelationalOperator_hc), &rtb_y_o,
               &SAFT_ARID_DEF.ARID_DEF_Chart_c);

    /* Chart: '<S4>/Chart1' incorporates:
     *  Constant: '<S4>/Constant2'
     *  Logic: '<S4>/Logical Operator2'
     *  Logic: '<S4>/Logical Operator3'
     */
    SAFT_Chart(K_SAFT_u16InsulnFltCnt, ((!rtb_b100msDly) &&
                rtb_RelationalOperator_hc), &rtb_y_f,
               &SAFT_ARID_DEF.ARID_DEF_Chart1_k);

    /* Chart: '<S4>/Chart2' incorporates:
     *  Constant: '<S4>/Constant4'
     */
    SAFT_Chart(K_SAFT_u16CrshCnt, tmpRead_3, &rtb_y_a,
               &SAFT_ARID_DEF.ARID_DEF_Chart2_c);

    /* Chart: '<S4>/Chart3' incorporates:
     *  Constant: '<S4>/Constant5'
     *  Constant: '<S4>/Constant6'
     *  Constant: '<S4>/Constant7'
     *  Logic: '<S4>/Logical Operator5'
     *  RelationalOperator: '<S4>/Relational Operator1'
     *  RelationalOperator: '<S4>/Relational Operator2'
     */
    SAFT_Chart(K_SAFT_u16ShrtCktCnt, ((rtb_TmpSignalConversionAtISH_Bu >
      K_SAFT_f32ShrtCktCurrThres) && (rtb_TmpSignalConversionAtISH_Pa <
      K_SAFT_f32ShrtCktVoltThres)), &rtb_y_e, &SAFT_ARID_DEF.ARID_DEF_Chart3_m);

    /* Chart: '<S4>/Chart4' incorporates:
     *  Constant: '<S4>/Constant10'
     *  Constant: '<S4>/Constant8'
     *  Constant: '<S4>/Constant9'
     *  Logic: '<S4>/Logical Operator6'
     *  RelationalOperator: '<S4>/Relational Operator3'
     *  RelationalOperator: '<S4>/Relational Operator4'
     */
    SAFT_Chart(K_SAFT_u16CellTempCnt, ((tmpRead_0 >= K_SAFT_f32CellTempMaxThres)
                && (rtb_TmpSignalConversionAtISH_Ce >=
                    K_SAFT_f32CellTempAvgThres)), &rtb_y_b,
               &SAFT_ARID_DEF.ARID_DEF_Chart4);

    /* Chart: '<S4>/Chart5' incorporates:
     *  Constant: '<S4>/Constant11'
     *  Constant: '<S4>/Constant12'
     *  Constant: '<S4>/Constant13'
     *  Logic: '<S4>/Logical Operator7'
     *  RelationalOperator: '<S4>/Relational Operator5'
     *  RelationalOperator: '<S4>/Relational Operator6'
     */
    SAFT_Chart(K_SAFT_u16PckFltCnt, ((SAFT_ARID_DEF.Divide2 >=
      K_SAFT_f32PckFltPckVoltThres) && (SAFT_ARID_DEF.Divide4 >=
      K_SAFT_u16PckFltCellVoltMaxThres)), &rtb_y_h,
               &SAFT_ARID_DEF.ARID_DEF_Chart5);

    /* Chart: '<S4>/Chart6' incorporates:
     *  Constant: '<S4>/Constant14'
     *  Constant: '<S4>/Constant15'
     *  Constant: '<S4>/Constant16'
     *  Logic: '<S4>/Logical Operator8'
     *  RelationalOperator: '<S4>/Relational Operator7'
     *  RelationalOperator: '<S4>/Relational Operator8'
     */
    SAFT_Chart(K_SAFT_u16CellFltCnt, ((SAFT_ARID_DEF.Divide2 >=
      K_SAFT_f32CellFltPckVoltThres) && (SAFT_ARID_DEF.Divide4 >=
      K_SAFT_u16CellFltCellVoltMaxThres)), &rtb_y,
               &SAFT_ARID_DEF.ARID_DEF_Chart6);

    /* Switch: '<S4>/Switch' incorporates:
     *  Delay: '<S4>/Delay'
     *  Logic: '<S4>/Logical Operator4'
     */
    SAFT_ARID_DEF.Delay_DSTATE = (rtb_y_o || rtb_y_f || rtb_y_a || rtb_y_e ||
      rtb_y_b || rtb_y_h || rtb_y || SAFT_ARID_DEF.Delay_DSTATE);

    /* Switch: '<S4>/Switch1' incorporates:
     *  Constant: '<S4>/Constant17'
     *  Constant: '<S4>/Constant18'
     *  Delay: '<S4>/Delay'
     *  Outport: '<Root>/SAFT_FltLvl_SAFT_FltLvl'
     */
    if (SAFT_ARID_DEF.Delay_DSTATE) {
      tmp_1 = eFltLvl5_t_Lvl5;
    } else {
      tmp_1 = eFltLvl5_t_NoFlt;
    }

    /* Outport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' incorporates:
     *  Switch: '<S4>/Switch1'
     */
    (void)Rte_Write_SAFT_FltLvl_SAFT_FltLvl(tmp_1);
  }

  /* End of Outputs for SubSystem: '<S2>/Enabled Subsystem' */

  /* Outputs for Enabled SubSystem: '<S6>/Enabled Subsystem1' incorporates:
   *  EnablePort: '<S23>/Enable'
   */
  /* RelationalOperator: '<S6>/Relational Operator' incorporates:
   *  Abs: '<S6>/Abs'
   *  Constant: '<S6>/Constant2'
   */
  if (fabsf(SAFT_ARID_DEF.Divide) <= K_SAFT_f32CorBusCurrThres) {
    /* Product: '<S25>/Divide' incorporates:
     *  Constant: '<S25>/Constant'
     *  Product: '<S24>/Divide'
     *  Product: '<S25>/Product'
     *  Switch: '<S28>/Switch1'
     */
    tmp = SAFT_ARID_DEF.Divide * SAFT_ARID_DEF.uDLookupTable1 / 1000.0F;

    /* Product: '<S25>/Divide1' incorporates:
     *  Constant: '<S25>/Constant2'
     *  Product: '<S24>/Divide1'
     *  Product: '<S26>/Divide1'
     *  Product: '<S27>/Divide1'
     *  Switch: '<S28>/Switch'
     *  Switch: '<S28>/Switch1'
     *  Switch: '<S28>/Switch3'
     */
    rtb_TmpSignalConversionAtISH_Bu = SAFT_ARID_DEF.Divide / (float32)
      K_SAFT_u16BatCellNum;

    /* Switch: '<S28>/Switch1' incorporates:
     *  Constant: '<S24>/Constant1'
     *  Constant: '<S24>/Constant3'
     *  Constant: '<S24>/Constant4'
     *  Constant: '<S24>/Constant5'
     *  Constant: '<S24>/Constant6'
     *  Constant: '<S24>/Constant7'
     *  Constant: '<S24>/Constant8'
     *  Constant: '<S25>/Constant1'
     *  Constant: '<S25>/Constant3'
     *  Constant: '<S25>/Constant4'
     *  Constant: '<S25>/Constant5'
     *  Constant: '<S25>/Constant6'
     *  Constant: '<S25>/Constant7'
     *  Constant: '<S25>/Constant8'
     *  Logic: '<S24>/Logical Operator'
     *  Logic: '<S24>/Logical Operator1'
     *  Logic: '<S25>/Logical Operator'
     *  Logic: '<S25>/Logical Operator1'
     *  Product: '<S25>/Divide'
     *  Product: '<S25>/Divide1'
     *  RelationalOperator: '<S24>/Relational Operator'
     *  RelationalOperator: '<S24>/Relational Operator1'
     *  RelationalOperator: '<S24>/Relational Operator2'
     *  RelationalOperator: '<S24>/Relational Operator3'
     *  RelationalOperator: '<S24>/Relational Operator4'
     *  RelationalOperator: '<S24>/Relational Operator5'
     *  RelationalOperator: '<S24>/Relational Operator6'
     *  RelationalOperator: '<S25>/Relational Operator'
     *  RelationalOperator: '<S25>/Relational Operator1'
     *  RelationalOperator: '<S25>/Relational Operator2'
     *  RelationalOperator: '<S25>/Relational Operator3'
     *  RelationalOperator: '<S25>/Relational Operator4'
     *  RelationalOperator: '<S25>/Relational Operator5'
     *  RelationalOperator: '<S25>/Relational Operator6'
     *  Sum: '<S24>/Add'
     *  Sum: '<S24>/Add1'
     *  Sum: '<S25>/Add'
     *  Sum: '<S25>/Add1'
     *  Switch: '<S28>/Switch'
     */
    if (((SAFT_ARID_DEF.Divide2 < tmp + K_SAFT_f32DynDwnPck5Thres) ||
         (SAFT_ARID_DEF.Divide6 < rtb_TmpSignalConversionAtISH_Bu + (float32)
          K_SAFT_u16DynDwnCell5Thres)) && (rtb_TmpSignalConversionAtSOC_In >
         5.0F) && (rtb_TmpSignalConversionAtISH_Pa > K_SAFT_f32PakVoltVldMin) &&
        (SAFT_ARID_DEF.Divide6 > K_SAFT_u16CellVoltVldMin) &&
        (SAFT_ARID_DEF.Divide6 < K_SAFT_u16StatDwnCell20Thres) &&
        (SAFT_ARID_DEF.Divide <= 0.0F)) {
      /* Outport: '<Root>/SAFT_SOCCorFlg_SAFT_SOCCorFlg' incorporates:
       *  Constant: '<S28>/Constant1'
       */
      (void)Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg(5U);
    } else {
      if (((SAFT_ARID_DEF.Divide2 < tmp + K_SAFT_f32DynDwnPck15Thres) ||
           (SAFT_ARID_DEF.Divide6 < rtb_TmpSignalConversionAtISH_Bu + (float32)
            K_SAFT_u16DynDwnCell15Thres)) && (rtb_TmpSignalConversionAtSOC_In >
           15.0F) && (rtb_TmpSignalConversionAtISH_Pa > K_SAFT_f32PakVoltVldMin)
          && (SAFT_ARID_DEF.Divide6 > K_SAFT_u16CellVoltVldMin) &&
          (SAFT_ARID_DEF.Divide6 < K_SAFT_u16StatDwnCell20Thres) &&
          (SAFT_ARID_DEF.Divide <= 0.0F)) {
        /* Switch: '<S28>/Switch' incorporates:
         *  Constant: '<S28>/Constant'
         */
        rtb_Switch = 15U;
      } else {
        /* Product: '<S27>/Divide' incorporates:
         *  Constant: '<S27>/Constant'
         *  Product: '<S26>/Divide'
         *  Product: '<S27>/Product'
         *  Switch: '<S28>/Switch'
         *  Switch: '<S28>/Switch3'
         */
        tmp = SAFT_ARID_DEF.Divide * SAFT_ARID_DEF.uDLookupTable / 1000.0F;

        /* Switch: '<S28>/Switch3' incorporates:
         *  Constant: '<S26>/Constant1'
         *  Constant: '<S26>/Constant3'
         *  Constant: '<S26>/Constant4'
         *  Constant: '<S26>/Constant8'
         *  Constant: '<S27>/Constant1'
         *  Constant: '<S27>/Constant3'
         *  Constant: '<S27>/Constant4'
         *  Constant: '<S27>/Constant8'
         *  Logic: '<S26>/Logical Operator'
         *  Logic: '<S26>/Logical Operator1'
         *  Logic: '<S27>/Logical Operator'
         *  Logic: '<S27>/Logical Operator1'
         *  Product: '<S27>/Divide'
         *  RelationalOperator: '<S26>/Relational Operator'
         *  RelationalOperator: '<S26>/Relational Operator1'
         *  RelationalOperator: '<S26>/Relational Operator2'
         *  RelationalOperator: '<S26>/Relational Operator6'
         *  RelationalOperator: '<S27>/Relational Operator'
         *  RelationalOperator: '<S27>/Relational Operator1'
         *  RelationalOperator: '<S27>/Relational Operator2'
         *  RelationalOperator: '<S27>/Relational Operator6'
         *  Sum: '<S26>/Add'
         *  Sum: '<S26>/Add1'
         *  Sum: '<S27>/Add'
         *  Sum: '<S27>/Add1'
         *  Switch: '<S28>/Switch'
         *  Switch: '<S28>/Switch2'
         */
        if (((SAFT_ARID_DEF.Divide2 > tmp + K_SAFT_f32DynUpPck95Thres) ||
             (SAFT_ARID_DEF.Divide4 > rtb_TmpSignalConversionAtISH_Bu + (float32)
              K_SAFT_u16DynUpCell95Thres)) && (rtb_TmpSignalConversionAtSOC_In <
             95.0F) && (SAFT_ARID_DEF.Divide >= 0.0F)) {
          /* Switch: '<S28>/Switch' incorporates:
           *  Constant: '<S28>/Constant3'
           *  Switch: '<S28>/Switch3'
           */
          rtb_Switch = 95U;
        } else if (((SAFT_ARID_DEF.Divide2 > tmp + K_SAFT_f32DynUpPck85Thres) ||
                    (SAFT_ARID_DEF.Divide4 > rtb_TmpSignalConversionAtISH_Bu +
                     (float32)K_SAFT_u16DynUpCell85Thres)) &&
                   (rtb_TmpSignalConversionAtSOC_In < 85.0F) &&
                   (SAFT_ARID_DEF.Divide >= 0.0F)) {
          /* Switch: '<S28>/Switch2' incorporates:
           *  Constant: '<S28>/Constant2'
           *  Switch: '<S28>/Switch'
           *  Switch: '<S28>/Switch3'
           */
          rtb_Switch = 85U;
        } else {
          /* Switch: '<S28>/Switch' incorporates:
           *  Constant: '<S28>/Constant4'
           *  Switch: '<S28>/Switch2'
           *  Switch: '<S28>/Switch3'
           */
          rtb_Switch = 0U;
        }
      }

      /* Outport: '<Root>/SAFT_SOCCorFlg_SAFT_SOCCorFlg' */
      (void)Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg(rtb_Switch);
    }
  }

  /* End of RelationalOperator: '<S6>/Relational Operator' */
  /* End of Outputs for SubSystem: '<S6>/Enabled Subsystem1' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' */
}

/* Model initialize function */
void SAFT_Init(void)
{
  {
    /* local block i/o variables */
    boolean rtb_y;
    boolean rtb_y_h;
    boolean rtb_y_b;
    boolean rtb_y_e;
    boolean rtb_y_a;
    boolean rtb_y_f;
    boolean rtb_y_o;

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' incorporates:
     *  SubSystem: '<Root>/SAFT_Main_sys'
     */
    /* SystemInitialize for Enabled SubSystem: '<S2>/Enabled Subsystem' */
    /* SystemInitialize for Chart: '<S4>/Chart' */
    SAFT_Chart_Init(&rtb_y_o);

    /* SystemInitialize for Chart: '<S4>/Chart1' */
    SAFT_Chart_Init(&rtb_y_f);

    /* SystemInitialize for Chart: '<S4>/Chart2' */
    SAFT_Chart_Init(&rtb_y_a);

    /* SystemInitialize for Chart: '<S4>/Chart3' */
    SAFT_Chart_Init(&rtb_y_e);

    /* SystemInitialize for Chart: '<S4>/Chart4' */
    SAFT_Chart_Init(&rtb_y_b);

    /* SystemInitialize for Chart: '<S4>/Chart5' */
    SAFT_Chart_Init(&rtb_y_h);

    /* SystemInitialize for Chart: '<S4>/Chart6' */
    SAFT_Chart_Init(&rtb_y);

    /* End of SystemInitialize for SubSystem: '<S2>/Enabled Subsystem' */

    /* SystemInitialize for Enabled SubSystem: '<S5>/Enabled Subsystem' */
    /* SystemInitialize for Chart: '<S17>/Chart1' */
    SAFT_Chart_m_Init(SAFT_ARID_DEF.arr);

    /* SystemInitialize for Chart: '<S17>/Chart2' */
    SAFT_Chart2_Init(SAFT_ARID_DEF.arr_d);

    /* SystemInitialize for Chart: '<S17>/Chart' */
    SAFT_Chart_m_Init(SAFT_ARID_DEF.arr_m);

    /* SystemInitialize for Chart: '<S17>/Chart3' */
    SAFT_Chart2_Init(SAFT_ARID_DEF.arr_e);

    /* SystemInitialize for Lookup_n-D: '<S17>/2-D Lookup Table1' incorporates:
     *  Outport: '<S17>/SAFT_f32BatResistDchrg'
     */
    SAFT_ARID_DEF.uDLookupTable1 = 20.0F;

    /* SystemInitialize for Lookup_n-D: '<S17>/2-D Lookup Table' incorporates:
     *  Outport: '<S17>/SAFT_f32BatResistChrg'
     */
    SAFT_ARID_DEF.uDLookupTable = 20.0F;

    /* End of SystemInitialize for SubSystem: '<S5>/Enabled Subsystem' */
    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SAFT_Main' */
  }
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
