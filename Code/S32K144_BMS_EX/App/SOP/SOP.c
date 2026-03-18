/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOP.c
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

#include "SOP.h"
#include "rtwtypes.h"
#include "SOP_private.h"
#include <math.h>
#include "Rte_Type.h"

/* Exported data definition */
#define SOP_START_SEC_CAL
#include "SOP_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_SOP_f32CCVPkg20Thres = 342.0F;/* Referenced by: '<S36>/Constant1' */

/* CCV电量20电池包电压阈值 */
float32 K_SOP_f32CCVPkg80Thres = 375.0F;/* Referenced by: '<S35>/Constant1' */

/* CCV电量80电池包电压阈值 */
float32 K_SOP_f32ChrgPwrLimFlgThres = 480.0F;/* Referenced by:
                                              * '<S5>/Constant13'
                                              * '<S5>/Constant7'
                                              */

/* 充电功率限制标志位阈值 */
float32 K_SOP_f32DchrgPwrLimFlgThres = 520.0F;/* Referenced by:
                                               * '<S5>/Constant11'
                                               * '<S5>/Constant4'
                                               */

/* 放电功率限制标志位阈值 */
float32 K_SOP_f32DiagPwrLimChrgDfl = 480.0F;/* Referenced by: '<S7>/Constant9' */

/* 诊断故障充电功率默认值 */
float32 K_SOP_f32DiagPwrLimChrgFltLvl1 = 384.0F;/* Referenced by: '<S7>/Constant8' */

/* 诊断1级故障充电功率限制值 */
float32 K_SOP_f32DiagPwrLimChrgFltLvl2 = 56.0F;/* Referenced by: '<S7>/Constant7' */

/* 诊断2级故障充电功率限制值 */
float32 K_SOP_f32DiagPwrLimChrgFltLvl3 = 16.0F;/* Referenced by: '<S7>/Constant6' */

/* 诊断3级故障充电功率限制值 */
float32 K_SOP_f32DiagPwrLimChrgFltLvl4 = 0.0F;/* Referenced by: '<S7>/Constant5' */

/* 诊断4级故障充电功率限制值 */
float32 K_SOP_f32DiagPwrLimDchrgDfl = 520.0F;/* Referenced by: '<S7>/Constant4' */

/* 诊断故障放电功率默认值 */
float32 K_SOP_f32DiagPwrLimDchrgFltLvl1 = 416.0F;/* Referenced by: '<S7>/Constant3' */

/* 诊断1级故障放电功率限制值 */
float32 K_SOP_f32DiagPwrLimDchrgFltLvl2 = 56.0F;/* Referenced by: '<S7>/Constant2' */

/* 诊断2级故障放电功率限制值 */
float32 K_SOP_f32DiagPwrLimDchrgFltLvl3 = 16.0F;/* Referenced by: '<S7>/Constant1' */

/* 诊断3级故障放电功率限制值 */
float32 K_SOP_f32DiagPwrLimDchrgFltLvl4 = 0.0F;/* Referenced by: '<S7>/Constant' */

/* 诊断4级故障放电功率限制值 */
float32 K_SOP_f32PakVoltErrRepl = 354.3F;/* Referenced by: '<S9>/CCVVoltAvg' */

/* 电池包电压采样异常时替换值 */
float32 K_SOP_f32PwrLimChrgStp = 0.1F; /* Referenced by:
                                        * '<S5>/Constant14'
                                        * '<S5>/Constant2'
                                        * '<S5>/Constant3'
                                        */

/* 充电功率限制步长 */
float32 K_SOP_f32PwrLimDchrgStp = 0.1F;/* Referenced by:
                                        * '<S5>/Constant'
                                        * '<S5>/Constant1'
                                        * '<S5>/Constant12'
                                        */

/* 放电功率限制步长 */
float32 K_SOP_f32VoltPwrLimChrgDfl = 480.0F;/* Referenced by: '<S35>/Constant3' */

/* 电压充电功率限制默认值 */
float32 K_SOP_f32VoltPwrLimDchrgDfl = 520.0F;/* Referenced by: '<S36>/Constant3' */

/* 电压放电功率限制默认值 */
float32 T_SOP_f32BatResistChrg[33] = { 149.0F, 32.0F, 10.0F, 148.0F, 32.0F,
  11.0F, 148.0F, 32.0F, 11.0F, 147.0F, 32.0F, 12.0F, 147.0F, 39.0F, 12.0F,
  150.0F, 40.0F, 13.0F, 162.0F, 40.0F, 13.0F, 181.0F, 39.0F, 14.0F, 200.0F,
  38.0F, 15.0F, 219.0F, 37.0F, 16.0F, 238.0F, 36.0F, 17.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表 */
float32 T_SOP_f32BatResistDchrg[33] = { 216.0F, 37.0F, 15.0F, 192.0F, 37.0F,
  14.0F, 168.0F, 36.0F, 14.0F, 144.0F, 35.0F, 13.0F, 120.0F, 34.0F, 12.0F,
  114.0F, 33.0F, 12.0F, 110.0F, 32.0F, 12.0F, 110.0F, 31.0F, 12.0F, 114.0F,
  31.0F, 11.0F, 117.0F, 31.0F, 11.0F, 121.0F, 31.0F, 11.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表 */
float32 T_SOP_f32CurSqr100sPwrLimChrgRaw[2] = { 480.0F, 160.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table1' */

/* 100s电流平方充电功率限制一维表 */
float32 T_SOP_f32CurSqr100sPwrLimDchrgRaw[2] = { 520.0F, 200.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table1' */

/* 100s电流平方放电功率限制一维表 */
float32 T_SOP_f32CurSqr150sPwrLimChrgRaw[2] = { 480.0F, 144.0F } ;
                                  /* Referenced by: '<S18>/1-D Lookup Table1' */

/* 150s电流平方充电功率限制一维表 */
float32 T_SOP_f32CurSqr150sPwrLimDchrgRaw[2] = { 520.0F, 160.0F } ;
                                  /* Referenced by: '<S17>/1-D Lookup Table1' */

/* 150s电流平方放电功率限制一维表 */
float32 T_SOP_f32CurSqr50sPwrLimChrgRaw[2] = { 480.0F, 200.0F } ;
                                  /* Referenced by: '<S20>/1-D Lookup Table1' */

/* 50s电流平方充电功率限制一维表 */
float32 T_SOP_f32CurSqr50sPwrLimDchrgRaw[2] = { 520.0F, 240.0F } ;
                                  /* Referenced by: '<S19>/1-D Lookup Table1' */

/* 50s电流平方放电功率限制一维表 */
float32 T_SOP_f32SOCTempPwrLimChrg[121] = { 0.0F, 64.0F, 107.2F, 204.8F, 365.6F,
  480.0F, 480.0F, 480.0F, 219.2F, 109.6F, 16.0F, 0.0F, 64.0F, 107.2F, 204.8F,
  365.6F, 480.0F, 480.0F, 480.0F, 219.2F, 109.6F, 16.0F, 0.0F, 64.0F, 107.2F,
  204.8F, 365.6F, 480.0F, 480.0F, 480.0F, 219.2F, 109.6F, 16.0F, 0.0F, 64.0F,
  107.2F, 204.8F, 365.6F, 480.0F, 480.0F, 480.0F, 219.2F, 109.6F, 16.0F, 0.0F,
  59.2F, 107.2F, 197.6F, 336.8F, 480.0F, 480.0F, 480.0F, 219.2F, 95.2F, 16.0F,
  0.0F, 54.4F, 107.2F, 175.2F, 292.8F, 480.0F, 480.0F, 480.0F, 212.0F, 72.8F,
  16.0F, 0.0F, 49.6F, 96.8F, 153.6F, 241.6F, 333.6F, 480.0F, 480.0F, 197.6F,
  58.4F, 16.0F, 0.0F, 36.8F, 70.4F, 109.6F, 183.2F, 234.4F, 292.8F, 480.0F,
  153.6F, 44.0F, 16.0F, 0.0F, 21.6F, 35.2F, 58.4F, 95.2F, 116.8F, 139.2F, 191.2F,
  88.0F, 14.4F, 16.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F,
  0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F }
;                                  /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表 */
float32 T_SOP_f32SOCTempPwrLimDchrg[121] = { 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F,
  0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 7.2F, 22.4F, 33.6F, 48.0F, 52.8F, 58.4F,
  64.0F, 16.0F, 16.0F, 16.0F, 0.0F, 29.6F, 91.2F, 134.4F, 193.6F, 209.6F, 234.4F,
  256.0F, 72.8F, 58.4F, 16.0F, 0.0F, 59.2F, 183.2F, 256.0F, 328.8F, 419.2F,
  475.2F, 520.0F, 160.8F, 88.0F, 16.0F, 0.0F, 91.2F, 256.0F, 344.0F, 409.6F,
  475.2F, 520.0F, 520.0F, 234.4F, 124.0F, 16.0F, 0.0F, 110.4F, 292.8F, 365.6F,
  439.2F, 520.0F, 520.0F, 520.0F, 256.0F, 146.4F, 16.0F, 0.0F, 124.0F, 292.8F,
  365.6F, 439.2F, 520.0F, 520.0F, 520.0F, 256.0F, 146.4F, 16.0F, 0.0F, 132.0F,
  292.8F, 365.6F, 439.2F, 520.0F, 520.0F, 520.0F, 256.0F, 146.4F, 16.0F, 0.0F,
  132.0F, 292.8F, 365.6F, 439.2F, 520.0F, 520.0F, 520.0F, 256.0F, 146.4F, 16.0F,
  0.0F, 132.0F, 292.8F, 365.6F, 439.2F, 520.0F, 520.0F, 520.0F, 256.0F, 146.4F,
  16.0F, 0.0F, 132.0F, 292.8F, 365.6F, 439.2F, 520.0F, 520.0F, 520.0F, 256.0F,
  146.4F, 16.0F } ;                 /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表 */
float32 T_SOP_f32TempLimGain[2] = { 100.0F, 0.0F } ;
                                   /* Referenced by: '<S14>/1-D Lookup Table' */

/* 温度限制增益一维表 */
float32 T_SOP_f32VoltPwrLimChrg[4] = { 192.0F, 45.0F, 12.0F, 0.0F } ;
                                   /* Referenced by: '<S35>/1-D Lookup Table' */

/* 电压充电功率限制一维表 */
float32 T_SOP_f32VoltPwrLimDchrg[3] = { 0.0F, 64.0F, 256.0F } ;
                                   /* Referenced by: '<S36>/1-D Lookup Table' */

/* 电压放电功率限制一维表 */
float32 X_SOP_f32BatResistChrg[3] = { -30.0F, 0.0F, 60.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表X */
float32 X_SOP_f32BatResistDchrg[3] = { -30.0F, 0.0F, 60.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表X */
float32 X_SOP_f32CurSqr100sPwrLimChrgRaw[2] = { 256000.0F, 640000.0F } ;
                                  /* Referenced by: '<S16>/1-D Lookup Table1' */

/* 100s电流平方充电功率限制一维表X */
float32 X_SOP_f32CurSqr100sPwrLimDchrgRaw[2] = { 256000.0F, 640000.0F } ;
                                  /* Referenced by: '<S15>/1-D Lookup Table1' */

/* 100s电流平方放电功率限制一维表X */
float32 X_SOP_f32CurSqr150sPwrLimChrgRaw[2] = { 243200.0F, 576000.0F } ;
                                  /* Referenced by: '<S18>/1-D Lookup Table1' */

/* 150s电流平方充电功率限制一维表X */
float32 X_SOP_f32CurSqr150sPwrLimDchrgRaw[2] = { 243200.0F, 576000.0F } ;
                                  /* Referenced by: '<S17>/1-D Lookup Table1' */

/* 150s电流平方放电功率限制一维表X */
float32 X_SOP_f32CurSqr50sPwrLimChrgRaw[2] = { 281600.0F, 768000.0F } ;
                                  /* Referenced by: '<S20>/1-D Lookup Table1' */

/* 50s电流平方充电功率限制一维表X */
float32 X_SOP_f32CurSqr50sPwrLimDchrgRaw[2] = { 281600.0F, 768000.0F } ;
                                  /* Referenced by: '<S19>/1-D Lookup Table1' */

/* 50s电流平方放电功率限制一维表X */
float32 X_SOP_f32SOCTempPwrLimChrg[11] = { -35.0F, -30.0F, -20.0F, -10.0F, 0.0F,
  10.0F, 25.0F, 45.0F, 50.0F, 55.0F, 60.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表X */
float32 X_SOP_f32SOCTempPwrLimDchrg[11] = { -35.0F, -30.0F, -20.0F, -10.0F, 0.0F,
  10.0F, 25.0F, 45.0F, 50.0F, 55.0F, 60.0F } ;
                                    /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表X */
float32 X_SOP_f32TempLimGain[2] = { 42.0F, 50.0F } ;
                                   /* Referenced by: '<S14>/1-D Lookup Table' */

/* 温度限制增益一维表X */
float32 X_SOP_f32VoltPwrLimChrg[4] = { 376.0F, 387.0F, 396.0F, 405.0F } ;
                                   /* Referenced by: '<S35>/1-D Lookup Table' */

/* 电压充电功率限制一维表X */
float32 X_SOP_f32VoltPwrLimDchrg[3] = { 314.0F, 334.0F, 342.0F } ;
                                   /* Referenced by: '<S36>/1-D Lookup Table' */

/* 电压放电功率限制一维表X */
float32 Y_SOP_f32BatResistChrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F, 50.0F,
  60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表Y */
float32 Y_SOP_f32BatResistDchrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F, 50.0F,
  60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表Y */
float32 Y_SOP_f32SOCTempPwrLimChrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F,
  50.0F, 60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;
                                   /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表Y */
float32 Y_SOP_f32SOCTempPwrLimDchrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F,
  50.0F, 60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;
                                    /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表Y */
#define SOP_STOP_SEC_CAL
#include "SOP_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_SOP_T SOP_ARID_DEF;





/*
 * System initialize for atomic system:
 *    '<S22>/Chart1'
 *    '<S22>/Chart2'
 */
void SOP_Chart1_Init(float32 *rty_SOP_f32BusCurSqrSizeAvg)
{
  *rty_SOP_f32BusCurSqrSizeAvg = 0.0F;
}

/*
 * Output and update for atomic system:
 *    '<S22>/Chart1'
 *    '<S22>/Chart2'
 */
void SOP_Chart1(float32 rtu_ISH_BusCurr, uint8 rtu_Size, float32
                *rty_SOP_f32BusCurSqrSizeAvg, ARID_DEF_Chart1_SOP_T
                *SOP__ARID_DEF_arg)
{
  /* Chart: '<S22>/Chart1' */
  if (SOP__ARID_DEF_arg->i >= rtu_Size) {
    SOP__ARID_DEF_arg->i = 1U;
    SOP__ARID_DEF_arg->SOP_f32BusCurSqrSizeSum = 0.0F;
  } else {
    SOP__ARID_DEF_arg->i++;
  }

  SOP__ARID_DEF_arg->SOP_f32BusCurSqrSizeSum += rtu_ISH_BusCurr;
  if (SOP__ARID_DEF_arg->i >= rtu_Size) {
    *rty_SOP_f32BusCurSqrSizeAvg = SOP__ARID_DEF_arg->SOP_f32BusCurSqrSizeSum /
      (float32)rtu_Size;
  }

  /* End of Chart: '<S22>/Chart1' */
}

/* Model step function for TID1 */
void SOP_Main(void)                    /* Explicit Task: SOP_Main */
{
  float32 rtb_SOP_f32CurSqr100sPwrLimChrg;
  float32 rtb_SOP_f32CurSqr150sPwrLimChrg;
  float32 rtb_SOP_f32CurSqr50sPwrLimChrgR;
  float32 rtb_SOP_f32TempLimGain;
  float32 rtb_Switch2_mb;
  float32 rtb_TmpSignalConversionAtISH_Bu;
  float32 rtb_TmpSignalConversionAtISH_Ce;
  float32 rtb_TmpSignalConversionAtISH_Pa;
  float32 rtb_TmpSignalConversionAtSOC_CA;
  float32 rtb_TmpSignalConversionAtSOH_SO;
  float32 tmp;
  uint8 rtb_TmpSignalConversionAtDIAG_C;
  uint8 rtb_TmpSignalConversionAtDIAG_D;

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' incorporates:
   *  SubSystem: '<Root>/SOP_Main_sys'
   */
  /* SignalConversion generated from: '<S2>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  Inport: '<Root>/ISH_BusCurr_ISH_BusCurr'
   */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_TmpSignalConversionAtISH_Bu);

  /* SignalConversion generated from: '<S2>/ISH_PakVolt_ISH_PakVolt' incorporates:
   *  Inport: '<Root>/ISH_PakVolt_ISH_PakVolt'
   */
  (void)Rte_Read_ISH_PakVolt_ISH_PakVolt(&rtb_TmpSignalConversionAtISH_Pa);

  /* Outport: '<Root>/SOP_ActPwr_SOP_ActPwr' incorporates:
   *  Constant: '<S5>/Constant10'
   *  Product: '<S5>/Divide'
   *  Product: '<S5>/Product'
   *  SignalConversion: '<S3>/Signal Conversion3'
   */
  (void)Rte_Write_SOP_ActPwr_SOP_ActPwr(rtb_TmpSignalConversionAtISH_Bu *
    rtb_TmpSignalConversionAtISH_Pa / 1000.0F);

  /* SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg' incorporates:
   *  Inport: '<Root>/ISH_CellTempAvg_ISH_CellTempAvg'
   */
  (void)Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC' incorporates:
   *  Inport: '<Root>/SOC_CANSOC_SOC_CANSOC'
   */
  (void)Rte_Read_SOC_CANSOC_SOC_CANSOC(&rtb_TmpSignalConversionAtSOC_CA);

  /* Switch: '<S9>/Switch' */
  if (rtb_TmpSignalConversionAtISH_Bu > 0.0F) {
    /* Switch: '<S35>/Switch2' incorporates:
     *  Lookup_n-D: '<S8>/1-D Lookup Table2'
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC'
     */
    rtb_Switch2_mb = look2_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
      rtb_TmpSignalConversionAtSOC_CA, &X_SOP_f32BatResistChrg[0],
      &Y_SOP_f32BatResistChrg[0], &T_SOP_f32BatResistChrg[0], SOP_ConstP.pooled3,
      3U);
  } else {
    /* Switch: '<S35>/Switch2' incorporates:
     *  Lookup_n-D: '<S8>/1-D Lookup Table3'
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC'
     */
    rtb_Switch2_mb = look2_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
      rtb_TmpSignalConversionAtSOC_CA, &X_SOP_f32BatResistDchrg[0],
      &Y_SOP_f32BatResistDchrg[0], &T_SOP_f32BatResistDchrg[0],
      SOP_ConstP.pooled3, 3U);
  }

  /* End of Switch: '<S9>/Switch' */

  /* Chart: '<S9>/CCVVoltAvg' */
  if (SOP_ARID_DEF.i == 0) {
    SOP_ARID_DEF.SOP_f32CCVVoltAvg = K_SOP_f32PakVoltErrRepl;
  }

  if (SOP_ARID_DEF.i >= 100) {
    SOP_ARID_DEF.i = 1U;
    SOP_ARID_DEF.SOP_f32CCVVoltSum = 0.0F;
  } else {
    SOP_ARID_DEF.i++;
  }

  /* Switch: '<S9>/Switch1' incorporates:
   *  Constant: '<S9>/Constant'
   *  Product: '<S9>/Product'
   *  Sum: '<S9>/Subtract'
   */
  if (rtb_TmpSignalConversionAtISH_Pa - rtb_Switch2_mb *
      rtb_TmpSignalConversionAtISH_Bu == 0.0F) {
    rtb_TmpSignalConversionAtISH_Pa = 0.0F;
  }

  /* Chart: '<S9>/CCVVoltAvg' incorporates:
   *  Switch: '<S9>/Switch1'
   */
  SOP_ARID_DEF.SOP_f32CCVVoltSum += rtb_TmpSignalConversionAtISH_Pa;
  if (SOP_ARID_DEF.i >= 100) {
    SOP_ARID_DEF.SOP_f32CCVVoltAvg = SOP_ARID_DEF.SOP_f32CCVVoltSum / 100.0F;
  }

  /* Switch: '<S35>/Switch2' incorporates:
   *  Constant: '<S35>/Constant1'
   *  Constant: '<S35>/Constant2'
   *  Logic: '<S35>/Logical Operator'
   *  RelationalOperator: '<S35>/Relational Operator'
   *  RelationalOperator: '<S35>/Relational Operator1'
   */
  if ((SOP_ARID_DEF.SOP_f32CCVVoltAvg >= K_SOP_f32CCVPkg80Thres) &&
      (rtb_TmpSignalConversionAtISH_Bu > 0.0F)) {
    /* Switch: '<S35>/Switch2' incorporates:
     *  Lookup_n-D: '<S35>/1-D Lookup Table'
     */
    rtb_Switch2_mb = look1_iflf_binlcpw(SOP_ARID_DEF.SOP_f32CCVVoltAvg,
      &X_SOP_f32VoltPwrLimChrg[0], &T_SOP_f32VoltPwrLimChrg[0], 3U);
  } else {
    /* Switch: '<S35>/Switch2' incorporates:
     *  Constant: '<S35>/Constant3'
     */
    rtb_Switch2_mb = K_SOP_f32VoltPwrLimChrgDfl;
  }

  /* End of Switch: '<S35>/Switch2' */

  /* SignalConversion generated from: '<S2>/SOH_SOHStFac_SOH_SOHStFac' incorporates:
   *  Inport: '<Root>/SOH_SOHStFac_SOH_SOHStFac'
   */
  (void)Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&rtb_TmpSignalConversionAtSOH_SO);

  /* Product: '<S8>/Product1' incorporates:
   *  Lookup_n-D: '<S8>/1-D Lookup Table1'
   *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
   *  SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC'
   */
  rtb_TmpSignalConversionAtISH_Pa = rtb_TmpSignalConversionAtSOH_SO *
    look2_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
                       rtb_TmpSignalConversionAtSOC_CA,
                       &X_SOP_f32SOCTempPwrLimChrg[0],
                       &Y_SOP_f32SOCTempPwrLimChrg[0],
                       &T_SOP_f32SOCTempPwrLimChrg[0], SOP_ConstP.pooled4, 11U);

  /* Chart: '<S13>/Chart' */
  if (SOP_ARID_DEF.i_b >= 100) {
    SOP_ARID_DEF.i_b = 1U;
    SOP_ARID_DEF.SOP_f32BusCurSqr10sSum = 0.0F;
    SOP_ARID_DEF.SOP_b10sFlg = true;
  } else {
    SOP_ARID_DEF.i_b++;
  }

  SOP_ARID_DEF.SOP_f32BusCurSqr10sSum += rtb_TmpSignalConversionAtISH_Bu;
  if (SOP_ARID_DEF.i_b >= 100) {
    SOP_ARID_DEF.SOP_f32BusCurSqr10sAvg = SOP_ARID_DEF.SOP_f32BusCurSqr10sSum /
      100.0F;
  } else {
    SOP_ARID_DEF.SOP_b10sFlg = false;
  }

  /* End of Chart: '<S13>/Chart' */

  /* Outputs for Enabled SubSystem: '<S13>/Enabled Subsystem' incorporates:
   *  EnablePort: '<S22>/Enable'
   */
  if (SOP_ARID_DEF.SOP_b10sFlg) {
    /* Chart: '<S22>/Chart' incorporates:
     *  Constant: '<S22>/Constant'
     */
    if (SOP_ARID_DEF.i_p >= 5) {
      SOP_ARID_DEF.i_p = 1U;
      SOP_ARID_DEF.SOP_f32BusCurSqrSizeSum = 0.0F;
    } else {
      SOP_ARID_DEF.i_p++;
    }

    SOP_ARID_DEF.SOP_f32BusCurSqrSizeSum += SOP_ARID_DEF.SOP_f32BusCurSqr10sAvg;
    if (SOP_ARID_DEF.i_p >= 5) {
      SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_fb =
        SOP_ARID_DEF.SOP_f32BusCurSqrSizeSum / 5.0F;
    }

    /* End of Chart: '<S22>/Chart' */

    /* Chart: '<S22>/Chart1' incorporates:
     *  Constant: '<S22>/Constant1'
     */
    SOP_Chart1(SOP_ARID_DEF.SOP_f32BusCurSqr10sAvg, 10,
               &SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_f,
               &SOP_ARID_DEF.ARID_DEF_Chart1);

    /* Chart: '<S22>/Chart2' incorporates:
     *  Constant: '<S22>/Constant2'
     */
    SOP_Chart1(SOP_ARID_DEF.SOP_f32BusCurSqr10sAvg, 15,
               &SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg,
               &SOP_ARID_DEF.ARID_DEF_Chart2);
  }

  /* End of Outputs for SubSystem: '<S13>/Enabled Subsystem' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' */

  /* Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax' */
  (void)Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&rtb_SOP_f32TempLimGain);

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' incorporates:
   *  SubSystem: '<Root>/SOP_Main_sys'
   */
  /* Lookup_n-D: '<S20>/1-D Lookup Table1' */
  rtb_SOP_f32CurSqr50sPwrLimChrgR = look1_iflf_binlcpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_fb, &X_SOP_f32CurSqr50sPwrLimChrgRaw[0],
     &T_SOP_f32CurSqr50sPwrLimChrgRaw[0], 1U);

  /* Lookup_n-D: '<S14>/1-D Lookup Table' incorporates:
   *  Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax'
   */
  rtb_SOP_f32TempLimGain = look1_iflf_binlcpw(rtb_SOP_f32TempLimGain,
    &X_SOP_f32TempLimGain[0], &T_SOP_f32TempLimGain[0], 1U);

  /* Switch: '<S20>/Switch' incorporates:
   *  RelationalOperator: '<S20>/Relational Operator'
   */
  if (rtb_SOP_f32CurSqr50sPwrLimChrgR >= rtb_TmpSignalConversionAtISH_Pa) {
    /* Switch: '<S7>/Switch' incorporates:
     *  Constant: '<S20>/Constant'
     *  Constant: '<S20>/Constant1'
     *  Product: '<S20>/Divide'
     *  Product: '<S20>/Product'
     *  Product: '<S20>/Product1'
     *  Sum: '<S20>/Add1'
     *  Sum: '<S20>/Subtract'
     */
    rtb_SOP_f32CurSqr50sPwrLimChrgR = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_SOP_f32CurSqr50sPwrLimChrgR + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Pa) / 100.0F;
  } else {
    /* Switch: '<S7>/Switch' */
    rtb_SOP_f32CurSqr50sPwrLimChrgR = rtb_TmpSignalConversionAtISH_Pa;
  }

  /* End of Switch: '<S20>/Switch' */

  /* Lookup_n-D: '<S16>/1-D Lookup Table1' */
  rtb_SOP_f32CurSqr100sPwrLimChrg = look1_iflf_binlcpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_f, &X_SOP_f32CurSqr100sPwrLimChrgRaw[0],
     &T_SOP_f32CurSqr100sPwrLimChrgRaw[0], 1U);

  /* Switch: '<S16>/Switch' incorporates:
   *  RelationalOperator: '<S16>/Relational Operator'
   */
  if (rtb_SOP_f32CurSqr100sPwrLimChrg >= rtb_TmpSignalConversionAtISH_Pa) {
    /* Switch: '<S36>/Switch2' incorporates:
     *  Constant: '<S16>/Constant'
     *  Constant: '<S16>/Constant1'
     *  Product: '<S16>/Divide'
     *  Product: '<S16>/Product'
     *  Product: '<S16>/Product1'
     *  Sum: '<S16>/Add1'
     *  Sum: '<S16>/Subtract'
     */
    rtb_SOP_f32CurSqr100sPwrLimChrg = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_SOP_f32CurSqr100sPwrLimChrg + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Pa) / 100.0F;
  } else {
    /* Switch: '<S36>/Switch2' */
    rtb_SOP_f32CurSqr100sPwrLimChrg = rtb_TmpSignalConversionAtISH_Pa;
  }

  /* End of Switch: '<S16>/Switch' */

  /* Lookup_n-D: '<S18>/1-D Lookup Table1' */
  rtb_SOP_f32CurSqr150sPwrLimChrg = look1_iflf_binlxpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg, &X_SOP_f32CurSqr150sPwrLimChrgRaw[0],
     &T_SOP_f32CurSqr150sPwrLimChrgRaw[0], 1U);

  /* Switch: '<S18>/Switch' incorporates:
   *  RelationalOperator: '<S18>/Relational Operator'
   */
  if (rtb_SOP_f32CurSqr150sPwrLimChrg >= rtb_TmpSignalConversionAtISH_Pa) {
    /* Abs: '<S5>/Abs' incorporates:
     *  Constant: '<S18>/Constant'
     *  Constant: '<S18>/Constant1'
     *  Product: '<S18>/Divide'
     *  Product: '<S18>/Product'
     *  Product: '<S18>/Product1'
     *  Sum: '<S18>/Add1'
     *  Sum: '<S18>/Subtract'
     */
    rtb_SOP_f32CurSqr150sPwrLimChrg = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_SOP_f32CurSqr150sPwrLimChrg + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Pa) / 100.0F;
  } else {
    /* Abs: '<S5>/Abs' */
    rtb_SOP_f32CurSqr150sPwrLimChrg = rtb_TmpSignalConversionAtISH_Pa;
  }

  /* End of Switch: '<S18>/Switch' */

  /* SignalConversion generated from: '<S2>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl' incorporates:
   *  Inport: '<Root>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl'
   */
  (void)Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
    (&rtb_TmpSignalConversionAtDIAG_C);

  /* Switch: '<S7>/Switch4' incorporates:
   *  Constant: '<S30>/Constant'
   *  Constant: '<S31>/Constant'
   *  Constant: '<S32>/Constant'
   *  Constant: '<S33>/Constant'
   *  Constant: '<S7>/Constant5'
   *  Constant: '<S7>/Constant9'
   *  RelationalOperator: '<S30>/Compare'
   *  RelationalOperator: '<S31>/Compare'
   *  RelationalOperator: '<S32>/Compare'
   *  RelationalOperator: '<S33>/Compare'
   *  Switch: '<S7>/Switch5'
   *  Switch: '<S7>/Switch6'
   *  Switch: '<S7>/Switch7'
   */
  if (rtb_TmpSignalConversionAtDIAG_C >= ePwrLmt_t_Lvl4) {
    tmp = K_SOP_f32DiagPwrLimChrgFltLvl4;
  } else if (rtb_TmpSignalConversionAtDIAG_C >= ePwrLmt_t_Lvl3) {
    /* Switch: '<S7>/Switch5' incorporates:
     *  Constant: '<S7>/Constant6'
     */
    tmp = K_SOP_f32DiagPwrLimChrgFltLvl3;
  } else if (rtb_TmpSignalConversionAtDIAG_C >= ePwrLmt_t_Lvl2) {
    /* Switch: '<S7>/Switch6' incorporates:
     *  Constant: '<S7>/Constant7'
     *  Switch: '<S7>/Switch5'
     */
    tmp = K_SOP_f32DiagPwrLimChrgFltLvl2;
  } else if (rtb_TmpSignalConversionAtDIAG_C >= ePwrLmt_t_Lvl1) {
    /* Switch: '<S7>/Switch7' incorporates:
     *  Constant: '<S7>/Constant8'
     *  Switch: '<S7>/Switch5'
     *  Switch: '<S7>/Switch6'
     */
    tmp = K_SOP_f32DiagPwrLimChrgFltLvl1;
  } else {
    tmp = K_SOP_f32DiagPwrLimChrgDfl;
  }

  /* MinMax: '<S4>/Min1' incorporates:
   *  MinMax: '<S6>/Min1'
   *  Switch: '<S7>/Switch4'
   */
  rtb_Switch2_mb = fminf(fminf(fminf(rtb_TmpSignalConversionAtISH_Pa, fminf
    (fminf(rtb_SOP_f32CurSqr50sPwrLimChrgR, rtb_SOP_f32CurSqr100sPwrLimChrg),
     rtb_SOP_f32CurSqr150sPwrLimChrg)), rtb_Switch2_mb), tmp);

  /* Delay: '<S5>/Delay1' incorporates:
   *  Constant: '<S5>/Constant13'
   */
  if (SOP_ARID_DEF.icLoad) {
    SOP_ARID_DEF.Delay1_DSTATE = K_SOP_f32ChrgPwrLimFlgThres;
  }

  /* Switch: '<S5>/Switch5' incorporates:
   *  Abs: '<S5>/Abs1'
   *  Constant: '<S5>/Constant14'
   *  Delay: '<S5>/Delay1'
   *  RelationalOperator: '<S5>/Relational Operator1'
   *  Sum: '<S5>/Subtract1'
   */
  if (fabsf(SOP_ARID_DEF.Delay1_DSTATE - rtb_Switch2_mb) >
      K_SOP_f32PwrLimChrgStp) {
    /* Switch: '<S5>/Switch1' incorporates:
     *  RelationalOperator: '<S5>/Relational Operator6'
     */
    if (SOP_ARID_DEF.Delay1_DSTATE < rtb_Switch2_mb) {
      /* Switch: '<S5>/Switch5' incorporates:
       *  Constant: '<S5>/Constant2'
       *  Sum: '<S5>/Add2'
       *  Switch: '<S5>/Switch1'
       */
      rtb_Switch2_mb = SOP_ARID_DEF.Delay1_DSTATE + K_SOP_f32PwrLimChrgStp;
    } else {
      /* Switch: '<S5>/Switch5' incorporates:
       *  Constant: '<S5>/Constant3'
       *  Sum: '<S5>/Add3'
       *  Switch: '<S5>/Switch1'
       */
      rtb_Switch2_mb = SOP_ARID_DEF.Delay1_DSTATE - K_SOP_f32PwrLimChrgStp;
    }

    /* End of Switch: '<S5>/Switch1' */
  }

  /* End of Switch: '<S5>/Switch5' */

  /* Outport: '<Root>/SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg' incorporates:
   *  Constant: '<S5>/Constant7'
   *  RelationalOperator: '<S5>/Relational Operator3'
   *  SignalConversion: '<S3>/Signal Conversion4'
   */
  (void)Rte_Write_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(rtb_Switch2_mb <
    K_SOP_f32ChrgPwrLimFlgThres);

  /* Outport: '<Root>/SOP_ChrgPwrMax_SOP_ChrgPwrMax' incorporates:
   *  SignalConversion: '<S3>/Signal Conversion5'
   */
  (void)Rte_Write_SOP_ChrgPwrMax_SOP_ChrgPwrMax(rtb_Switch2_mb);

  /* Lookup_n-D: '<S19>/1-D Lookup Table1' */
  rtb_TmpSignalConversionAtISH_Pa = look1_iflf_binlcpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_fb, &X_SOP_f32CurSqr50sPwrLimDchrgRaw
     [0], &T_SOP_f32CurSqr50sPwrLimDchrgRaw[0], 1U);

  /* Product: '<S8>/Product' incorporates:
   *  Lookup_n-D: '<S8>/1-D Lookup Table'
   *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
   *  SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC'
   */
  rtb_TmpSignalConversionAtISH_Ce = look2_iflf_binlcpw
    (rtb_TmpSignalConversionAtISH_Ce, rtb_TmpSignalConversionAtSOC_CA,
     &X_SOP_f32SOCTempPwrLimDchrg[0], &Y_SOP_f32SOCTempPwrLimDchrg[0],
     &T_SOP_f32SOCTempPwrLimDchrg[0], SOP_ConstP.pooled4, 11U) *
    rtb_TmpSignalConversionAtSOH_SO;

  /* Switch: '<S19>/Switch' incorporates:
   *  RelationalOperator: '<S19>/Relational Operator'
   */
  if (rtb_TmpSignalConversionAtISH_Pa >= rtb_TmpSignalConversionAtISH_Ce) {
    /* Abs: '<S5>/Abs' incorporates:
     *  Constant: '<S19>/Constant'
     *  Constant: '<S19>/Constant1'
     *  Product: '<S19>/Divide'
     *  Product: '<S19>/Product'
     *  Product: '<S19>/Product1'
     *  Sum: '<S19>/Add1'
     *  Sum: '<S19>/Subtract'
     */
    rtb_SOP_f32CurSqr150sPwrLimChrg = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_TmpSignalConversionAtISH_Pa + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Ce) / 100.0F;
  } else {
    /* Abs: '<S5>/Abs' */
    rtb_SOP_f32CurSqr150sPwrLimChrg = rtb_TmpSignalConversionAtISH_Ce;
  }

  /* End of Switch: '<S19>/Switch' */

  /* Lookup_n-D: '<S15>/1-D Lookup Table1' */
  rtb_TmpSignalConversionAtSOC_CA = look1_iflf_binlcpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_f, &X_SOP_f32CurSqr100sPwrLimDchrgRaw
     [0], &T_SOP_f32CurSqr100sPwrLimDchrgRaw[0], 1U);

  /* Switch: '<S15>/Switch' incorporates:
   *  RelationalOperator: '<S15>/Relational Operator'
   */
  if (rtb_TmpSignalConversionAtSOC_CA >= rtb_TmpSignalConversionAtISH_Ce) {
    /* Switch: '<S36>/Switch2' incorporates:
     *  Constant: '<S15>/Constant'
     *  Constant: '<S15>/Constant1'
     *  Product: '<S15>/Divide'
     *  Product: '<S15>/Product'
     *  Product: '<S15>/Product1'
     *  Sum: '<S15>/Add1'
     *  Sum: '<S15>/Subtract'
     */
    rtb_SOP_f32CurSqr100sPwrLimChrg = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_TmpSignalConversionAtSOC_CA + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Ce) / 100.0F;
  } else {
    /* Switch: '<S36>/Switch2' */
    rtb_SOP_f32CurSqr100sPwrLimChrg = rtb_TmpSignalConversionAtISH_Ce;
  }

  /* End of Switch: '<S15>/Switch' */

  /* Lookup_n-D: '<S17>/1-D Lookup Table1' */
  rtb_TmpSignalConversionAtSOC_CA = look1_iflf_binlxpw
    (SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg, &X_SOP_f32CurSqr150sPwrLimDchrgRaw[0],
     &T_SOP_f32CurSqr150sPwrLimDchrgRaw[0], 1U);

  /* Switch: '<S17>/Switch' incorporates:
   *  RelationalOperator: '<S17>/Relational Operator'
   */
  if (rtb_TmpSignalConversionAtSOC_CA >= rtb_TmpSignalConversionAtISH_Ce) {
    /* Switch: '<S7>/Switch' incorporates:
     *  Constant: '<S17>/Constant'
     *  Constant: '<S17>/Constant1'
     *  Product: '<S17>/Divide'
     *  Product: '<S17>/Product'
     *  Product: '<S17>/Product1'
     *  Sum: '<S17>/Add1'
     *  Sum: '<S17>/Subtract'
     */
    rtb_SOP_f32CurSqr50sPwrLimChrgR = ((100.0F - rtb_SOP_f32TempLimGain) *
      rtb_TmpSignalConversionAtSOC_CA + rtb_SOP_f32TempLimGain *
      rtb_TmpSignalConversionAtISH_Ce) / 100.0F;
  } else {
    /* Switch: '<S7>/Switch' */
    rtb_SOP_f32CurSqr50sPwrLimChrgR = rtb_TmpSignalConversionAtISH_Ce;
  }

  /* End of Switch: '<S17>/Switch' */

  /* Abs: '<S5>/Abs' incorporates:
   *  MinMax: '<S6>/Min'
   */
  rtb_SOP_f32CurSqr150sPwrLimChrg = fminf(fminf(rtb_SOP_f32CurSqr150sPwrLimChrg,
    rtb_SOP_f32CurSqr100sPwrLimChrg), rtb_SOP_f32CurSqr50sPwrLimChrgR);

  /* Switch: '<S36>/Switch2' incorporates:
   *  Constant: '<S36>/Constant1'
   *  Constant: '<S36>/Constant2'
   *  Logic: '<S36>/Logical Operator'
   *  RelationalOperator: '<S36>/Relational Operator'
   *  RelationalOperator: '<S36>/Relational Operator1'
   */
  if ((SOP_ARID_DEF.SOP_f32CCVVoltAvg <= K_SOP_f32CCVPkg20Thres) &&
      (rtb_TmpSignalConversionAtISH_Bu < 0.0F)) {
    /* Switch: '<S36>/Switch2' incorporates:
     *  Lookup_n-D: '<S36>/1-D Lookup Table'
     */
    rtb_SOP_f32CurSqr100sPwrLimChrg = look1_iflf_binlcpw
      (SOP_ARID_DEF.SOP_f32CCVVoltAvg, &X_SOP_f32VoltPwrLimDchrg[0],
       &T_SOP_f32VoltPwrLimDchrg[0], 2U);
  } else {
    /* Switch: '<S36>/Switch2' incorporates:
     *  Constant: '<S36>/Constant3'
     */
    rtb_SOP_f32CurSqr100sPwrLimChrg = K_SOP_f32VoltPwrLimDchrgDfl;
  }

  /* End of Switch: '<S36>/Switch2' */

  /* SignalConversion generated from: '<S2>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl' incorporates:
   *  Inport: '<Root>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl'
   */
  (void)Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
    (&rtb_TmpSignalConversionAtDIAG_D);

  /* Switch: '<S7>/Switch' incorporates:
   *  Constant: '<S26>/Constant'
   *  Constant: '<S27>/Constant'
   *  Constant: '<S28>/Constant'
   *  Constant: '<S29>/Constant'
   *  Constant: '<S7>/Constant'
   *  Constant: '<S7>/Constant4'
   *  RelationalOperator: '<S26>/Compare'
   *  RelationalOperator: '<S27>/Compare'
   *  RelationalOperator: '<S28>/Compare'
   *  RelationalOperator: '<S29>/Compare'
   *  SignalConversion generated from: '<S2>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl'
   *  Switch: '<S7>/Switch1'
   *  Switch: '<S7>/Switch2'
   *  Switch: '<S7>/Switch3'
   */
  if (rtb_TmpSignalConversionAtDIAG_D >= ePwrLmt_t_Lvl4) {
    tmp = K_SOP_f32DiagPwrLimDchrgFltLvl4;
  } else if (rtb_TmpSignalConversionAtDIAG_D >= ePwrLmt_t_Lvl3) {
    /* Switch: '<S7>/Switch1' incorporates:
     *  Constant: '<S7>/Constant1'
     */
    tmp = K_SOP_f32DiagPwrLimDchrgFltLvl3;
  } else if (rtb_TmpSignalConversionAtDIAG_D >= ePwrLmt_t_Lvl2) {
    /* Switch: '<S7>/Switch2' incorporates:
     *  Constant: '<S7>/Constant2'
     *  Switch: '<S7>/Switch1'
     */
    tmp = K_SOP_f32DiagPwrLimDchrgFltLvl2;
  } else if (rtb_TmpSignalConversionAtDIAG_D >= ePwrLmt_t_Lvl1) {
    /* Switch: '<S7>/Switch3' incorporates:
     *  Constant: '<S7>/Constant3'
     *  Switch: '<S7>/Switch1'
     *  Switch: '<S7>/Switch2'
     */
    tmp = K_SOP_f32DiagPwrLimDchrgFltLvl1;
  } else {
    tmp = K_SOP_f32DiagPwrLimDchrgDfl;
  }

  /* MinMax: '<S4>/Min' incorporates:
   *  Switch: '<S7>/Switch'
   */
  rtb_TmpSignalConversionAtISH_Bu = fminf(fminf(fminf
    (rtb_TmpSignalConversionAtISH_Ce, rtb_SOP_f32CurSqr150sPwrLimChrg),
    rtb_SOP_f32CurSqr100sPwrLimChrg), tmp);

  /* Delay: '<S5>/Delay' incorporates:
   *  Constant: '<S5>/Constant11'
   */
  if (SOP_ARID_DEF.icLoad_j) {
    SOP_ARID_DEF.Delay_DSTATE = K_SOP_f32DchrgPwrLimFlgThres;
  }

  /* Switch: '<S5>/Switch4' incorporates:
   *  Abs: '<S5>/Abs'
   *  Constant: '<S5>/Constant12'
   *  Delay: '<S5>/Delay'
   *  RelationalOperator: '<S5>/Relational Operator4'
   *  Sum: '<S5>/Subtract'
   */
  if (fabsf(SOP_ARID_DEF.Delay_DSTATE - rtb_TmpSignalConversionAtISH_Bu) >
      K_SOP_f32PwrLimDchrgStp) {
    /* Switch: '<S5>/Switch' incorporates:
     *  RelationalOperator: '<S5>/Relational Operator5'
     */
    if (SOP_ARID_DEF.Delay_DSTATE < rtb_TmpSignalConversionAtISH_Bu) {
      /* Switch: '<S5>/Switch4' incorporates:
       *  Constant: '<S5>/Constant'
       *  Sum: '<S5>/Add'
       *  Switch: '<S5>/Switch'
       */
      rtb_TmpSignalConversionAtISH_Bu = SOP_ARID_DEF.Delay_DSTATE +
        K_SOP_f32PwrLimDchrgStp;
    } else {
      /* Switch: '<S5>/Switch4' incorporates:
       *  Constant: '<S5>/Constant1'
       *  Sum: '<S5>/Add1'
       *  Switch: '<S5>/Switch'
       */
      rtb_TmpSignalConversionAtISH_Bu = SOP_ARID_DEF.Delay_DSTATE -
        K_SOP_f32PwrLimDchrgStp;
    }

    /* End of Switch: '<S5>/Switch' */
  }

  /* End of Switch: '<S5>/Switch4' */

  /* Outport: '<Root>/SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg' incorporates:
   *  Constant: '<S5>/Constant4'
   *  RelationalOperator: '<S5>/Relational Operator2'
   *  SignalConversion: '<S3>/Signal Conversion6'
   */
  (void)Rte_Write_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg
    (rtb_TmpSignalConversionAtISH_Bu < K_SOP_f32DchrgPwrLimFlgThres);

  /* Outport: '<Root>/SOP_DchrgPwrMax_SOP_DchrgPwrMax' incorporates:
   *  SignalConversion: '<S3>/Signal Conversion7'
   */
  (void)Rte_Write_SOP_DchrgPwrMax_SOP_DchrgPwrMax
    (rtb_TmpSignalConversionAtISH_Bu);

  /* Update for Delay: '<S5>/Delay1' */
  SOP_ARID_DEF.icLoad = false;
  SOP_ARID_DEF.Delay1_DSTATE = rtb_Switch2_mb;

  /* Update for Delay: '<S5>/Delay' */
  SOP_ARID_DEF.icLoad_j = false;
  SOP_ARID_DEF.Delay_DSTATE = rtb_TmpSignalConversionAtISH_Bu;

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' */

  /* Outport: '<Root>/SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut' */
  (void)Rte_Write_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(0U);

  /* Outport: '<Root>/SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut' */
  (void)Rte_Write_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(0U);

  /* Outport: '<Root>/SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut' */
  (void)Rte_Write_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(0U);
}

/* Model initialize function */
void SOP_Init(void)
{
  /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' incorporates:
   *  SubSystem: '<Root>/SOP_Main_sys'
   */
  /* InitializeConditions for Delay: '<S5>/Delay1' */
  SOP_ARID_DEF.icLoad = true;

  /* InitializeConditions for Delay: '<S5>/Delay' */
  SOP_ARID_DEF.icLoad_j = true;

  /* SystemInitialize for Enabled SubSystem: '<S13>/Enabled Subsystem' */
  /* SystemInitialize for Chart: '<S22>/Chart1' */
  SOP_Chart1_Init(&SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg_f);

  /* SystemInitialize for Chart: '<S22>/Chart2' */
  SOP_Chart1_Init(&SOP_ARID_DEF.SOP_f32BusCurSqrSizeAvg);

  /* End of SystemInitialize for SubSystem: '<S13>/Enabled Subsystem' */
  /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOP_Main' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
