/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: BAL.c
 *
 * Code generated for Simulink model 'BAL'.
 *
 * Model version                  : 1.10
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:12:55 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "BAL.h"
#include <math.h>
#include <string.h>
#include "rtwtypes.h"
#include "Rte_Type.h"

/* Exported data definition */
#define BAL_START_SEC_CAL
#include "BAL_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_BAL_f32BusCurrCntThres = 1.0F;/* Referenced by: '<S9>/Constant1' */

/* 母线电流计时器开启阈值 */
float32 K_BAL_f32BusCurrOffBalThres = 3.0F;/* Referenced by: '<S5>/Constant2' */

/* 母线电流关闭均衡电流阈值 */
float32 K_BAL_f32BusCurrTmThres = 3.0F;/* Referenced by: '<S9>/Constant4' */

/* 母线电流开启均衡判断时间阈值 */
float32 K_BAL_f32CellTempMaxThres = 50.0F;/* Referenced by: '<S21>/Constant2' */

/* 开启均衡单体温度最大阈值 */
float32 K_BAL_f32CellTempMinThres = 0.0F;/* Referenced by: '<S21>/Constant3' */

/* 开启均衡单体温度最小阈值 */
float32 K_BAL_f32IgnVoltMinThres = 6.0F;/* Referenced by: '<S21>/Constant5' */

/* 开启均衡点火电压最小阈值 */
float32 K_BAL_f32SOCMaxThres = 95.0F;  /* Referenced by: '<S21>/Constant7' */

/* 开启均衡SOC最大阈值 */
float32 K_BAL_f32SOCMinThres = 5.0F;   /* Referenced by: '<S21>/Constant6' */

/* 开启均衡SOC最小阈值 */
sint16 K_BAL_i16BalOnVoltThres = 5;    /* Referenced by: '<S22>/Constant' */

/* 单体开启均衡的电压阈值 */
sint8 K_BAL_i8BalRnkTempLv1 = 95;      /* Referenced by: '<S6>/Constant20' */

/* 均衡等级1的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv10 = 50;     /* Referenced by:
                                        * '<S6>/Constant3'
                                        * '<S6>/Constant5'
                                        */

/* 均衡等级10的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv2 = 90;      /* Referenced by:
                                        * '<S6>/Constant12'
                                        * '<S6>/Constant21'
                                        */

/* 均衡等级2的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv3 = 85;      /* Referenced by:
                                        * '<S6>/Constant13'
                                        * '<S6>/Constant18'
                                        */

/* 均衡等级3的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv4 = 80;      /* Referenced by:
                                        * '<S6>/Constant16'
                                        * '<S6>/Constant19'
                                        */

/* 均衡等级4的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv5 = 75;      /* Referenced by:
                                        * '<S6>/Constant14'
                                        * '<S6>/Constant17'
                                        */

/* 均衡等级5的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv6 = 70;      /* Referenced by:
                                        * '<S6>/Constant10'
                                        * '<S6>/Constant15'
                                        */

/* 均衡等级6的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv7 = 65;      /* Referenced by:
                                        * '<S6>/Constant11'
                                        * '<S6>/Constant8'
                                        */

/* 均衡等级7的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv8 = 60;      /* Referenced by:
                                        * '<S6>/Constant6'
                                        * '<S6>/Constant9'
                                        */

/* 均衡等级8的温度阈值 */
sint8 K_BAL_i8BalRnkTempLv9 = 55;      /* Referenced by:
                                        * '<S6>/Constant4'
                                        * '<S6>/Constant7'
                                        */

/* 均衡等级9的温度阈值 */
sint8 K_BAL_i8PCBTempMaxThres = 100;   /* Referenced by: '<S21>/Constant4' */

/* 开启均衡PCB最大的温度阈值 */
uint16 K_BAL_u16CellVoltDiffMaxThres = 150U;/* Referenced by: '<S21>/Constant8' */

/* 开启均衡单体电压差最大阈值 */
uint16 K_BAL_u16HVOffTmThres = 100U;   /* Referenced by: '<S4>/Constant1' */

/* 下强电开启均衡判断时间阈值 */
uint16 K_BAL_u16VoltTgtMaxThres = 800U;/* Referenced by: '<S5>/Constant3' */

/* 单体电压最大值与目标值差值关闭均衡电压阈值 */
uint16 K_BAL_u16VoltTgtMinThres = 1000U;/* Referenced by: '<S5>/Constant6' */

/* 单体电压最小值与目标值差值关闭均衡电压阈值 */
#define BAL_STOP_SEC_CAL
#include "BAL_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_BAL_T BAL_ARID_DEF;           /* '<S9>/UnitDelay' */

/* Model step function for TID1 */
void BAL_Main(void)                    /* Explicit Task: BAL_Main */
{
  sint32 i;
  float32 rtb_TmpSignalConversionAtISH_Bu;
  float32 rtb_TmpSignalConversionAtSOC_CA;
  float32 tmpRead;
  float32 tmpRead_0;
  float32 tmpRead_3;
  uint32 qY;
  uint16 tmpRead_1[96];
  uint16 rtb_Divide;
  uint16 rtb_TmpSignalConversionAtISH_Ce;
  uint16 rtb_TmpSignalConversionAtISH__n;
  uint16 tmpRead_2;
  uint8 rtb_Switch_b;
  uint8 tmp;
  sint8 rtb_TmpSignalConversionAtISH_PC;
  sint8 rtb_TmpSignalConversionAtISH__j;
  uint8 rtb_DataTypeConversion[96];
  uint8 maxV;
  uint8 u1;
  boolean rtb_RelationalOperator1;
  boolean rtb_Switch3_c;

  /* Inport: '<Root>/ISH_CellVoltAvg_ISH_CellVoltAvg' */
  (void)Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg(&rtb_Divide);

  /* RootInportFunctionCallGenerator generated from: '<Root>/BAL_Main' incorporates:
   *  SubSystem: '<Root>/BAL_Main_sys'
   */
  /* SignalConversion generated from: '<S2>/ISH_CellVoltMin_ISH_CellVoltMin' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMin_ISH_CellVoltMin'
   */
  (void)Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* Product: '<S8>/Divide' incorporates:
   *  Constant: '<S8>/Constant3'
   *  Product: '<S8>/Product'
   *  Product: '<S8>/Product1'
   *  Sum: '<S8>/Add'
   */
  rtb_Divide = (uint16)((((uint32)rtb_Divide << 3) + ((uint32)
    rtb_TmpSignalConversionAtISH_Ce << 1)) / 10U);

  /* SignalConversion generated from: '<S2>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  Inport: '<Root>/ISH_BusCurr_ISH_BusCurr'
   */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_TmpSignalConversionAtISH_Bu);

  /* Abs: '<S9>/Abs' incorporates:
   *  Abs: '<S5>/Abs'
   */
  rtb_TmpSignalConversionAtISH_Bu = fabsf(rtb_TmpSignalConversionAtISH_Bu);

  /* Switch: '<S9>/Switch' incorporates:
   *  Abs: '<S9>/Abs'
   *  Constant: '<S9>/Constant1'
   *  RelationalOperator: '<S9>/Relational Operator'
   */
  if (rtb_TmpSignalConversionAtISH_Bu < K_BAL_f32BusCurrCntThres) {
    /* Switch: '<S9>/Switch' incorporates:
     *  Sum: '<S9>/Add'
     *  UnitDelay: '<S9>/UnitDelay'
     */
    BAL_ARID_DEF.UnitDelay_DSTATE += BAL_ConstB.Product;
  } else {
    /* Switch: '<S9>/Switch' incorporates:
     *  Constant: '<S9>/Constant2'
     */
    BAL_ARID_DEF.UnitDelay_DSTATE = 0.0F;
  }

  /* End of Switch: '<S9>/Switch' */

  /* RelationalOperator: '<S9>/Relational Operator1' incorporates:
   *  Constant: '<S9>/Constant4'
   */
  rtb_RelationalOperator1 = (BAL_ARID_DEF.UnitDelay_DSTATE >=
    K_BAL_f32BusCurrTmThres);

  /* SignalConversion generated from: '<S2>/ISH_PCBNegTemp_ISH_PCBNegTemp' incorporates:
   *  Inport: '<Root>/ISH_PCBNegTemp_ISH_PCBNegTemp'
   */
  (void)Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp(&rtb_TmpSignalConversionAtISH_PC);

  /* SignalConversion generated from: '<S2>/ISH_PCBPosTemp_ISH_PCBPosTemp' incorporates:
   *  Inport: '<Root>/ISH_PCBPosTemp_ISH_PCBPosTemp'
   */
  (void)Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp(&rtb_TmpSignalConversionAtISH__j);

  /* MinMax: '<S6>/Max' */
  if (rtb_TmpSignalConversionAtISH_PC >= rtb_TmpSignalConversionAtISH__j) {
    /* Outputs for Enabled SubSystem: '<S4>/GetBALSwitch' incorporates:
     *  EnablePort: '<S21>/Enable'
     */
    /* MinMax: '<S21>/Max' */
    rtb_TmpSignalConversionAtISH__j = rtb_TmpSignalConversionAtISH_PC;

    /* End of Outputs for SubSystem: '<S4>/GetBALSwitch' */
  }

  /* Switch: '<S6>/Switch' incorporates:
   *  Constant: '<S6>/Constant10'
   *  Constant: '<S6>/Constant11'
   *  Constant: '<S6>/Constant12'
   *  Constant: '<S6>/Constant13'
   *  Constant: '<S6>/Constant14'
   *  Constant: '<S6>/Constant15'
   *  Constant: '<S6>/Constant16'
   *  Constant: '<S6>/Constant17'
   *  Constant: '<S6>/Constant18'
   *  Constant: '<S6>/Constant19'
   *  Constant: '<S6>/Constant20'
   *  Constant: '<S6>/Constant21'
   *  Constant: '<S6>/Constant3'
   *  Constant: '<S6>/Constant4'
   *  Constant: '<S6>/Constant5'
   *  Constant: '<S6>/Constant6'
   *  Constant: '<S6>/Constant7'
   *  Constant: '<S6>/Constant8'
   *  Constant: '<S6>/Constant9'
   *  Logic: '<S6>/LogicalOperator'
   *  Logic: '<S6>/LogicalOperator1'
   *  Logic: '<S6>/LogicalOperator2'
   *  Logic: '<S6>/LogicalOperator3'
   *  Logic: '<S6>/LogicalOperator4'
   *  Logic: '<S6>/LogicalOperator5'
   *  Logic: '<S6>/LogicalOperator6'
   *  Logic: '<S6>/LogicalOperator7'
   *  Logic: '<S6>/LogicalOperator8'
   *  MinMax: '<S6>/Max'
   *  RelationalOperator: '<S6>/Relational Operator'
   *  RelationalOperator: '<S6>/Relational Operator1'
   *  RelationalOperator: '<S6>/Relational Operator10'
   *  RelationalOperator: '<S6>/Relational Operator11'
   *  RelationalOperator: '<S6>/Relational Operator12'
   *  RelationalOperator: '<S6>/Relational Operator13'
   *  RelationalOperator: '<S6>/Relational Operator14'
   *  RelationalOperator: '<S6>/Relational Operator15'
   *  RelationalOperator: '<S6>/Relational Operator16'
   *  RelationalOperator: '<S6>/Relational Operator17'
   *  RelationalOperator: '<S6>/Relational Operator18'
   *  RelationalOperator: '<S6>/Relational Operator2'
   *  RelationalOperator: '<S6>/Relational Operator3'
   *  RelationalOperator: '<S6>/Relational Operator4'
   *  RelationalOperator: '<S6>/Relational Operator5'
   *  RelationalOperator: '<S6>/Relational Operator6'
   *  RelationalOperator: '<S6>/Relational Operator7'
   *  RelationalOperator: '<S6>/Relational Operator8'
   *  RelationalOperator: '<S6>/Relational Operator9'
   *  Switch: '<S6>/Switch1'
   *  Switch: '<S6>/Switch2'
   *  Switch: '<S6>/Switch3'
   *  Switch: '<S6>/Switch4'
   *  Switch: '<S6>/Switch5'
   *  Switch: '<S6>/Switch6'
   *  Switch: '<S6>/Switch7'
   *  Switch: '<S6>/Switch8'
   *  Switch: '<S6>/Switch9'
   */
  if (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv10) {
    /* Switch: '<S6>/Switch' incorporates:
     *  Constant: '<S10>/Constant'
     */
    rtb_Switch_b = eBalReq_t_Lvl10;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv10) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv9)) {
    /* Switch: '<S6>/Switch1' incorporates:
     *  Constant: '<S11>/Constant'
     *  Switch: '<S6>/Switch'
     */
    rtb_Switch_b = eBalReq_t_Lvl9;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv9) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv8)) {
    /* Switch: '<S6>/Switch2' incorporates:
     *  Constant: '<S13>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     */
    rtb_Switch_b = eBalReq_t_Lvl8;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv8) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv7)) {
    /* Switch: '<S6>/Switch3' incorporates:
     *  Constant: '<S14>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     */
    rtb_Switch_b = eBalReq_t_Lvl7;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv7) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv6)) {
    /* Switch: '<S6>/Switch4' incorporates:
     *  Constant: '<S15>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     */
    rtb_Switch_b = eBalReq_t_Lvl6;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv6) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv5)) {
    /* Switch: '<S6>/Switch5' incorporates:
     *  Constant: '<S16>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     */
    rtb_Switch_b = eBalReq_t_Lvl5;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv5) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv4)) {
    /* Switch: '<S6>/Switch6' incorporates:
     *  Constant: '<S17>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     *  Switch: '<S6>/Switch5'
     */
    rtb_Switch_b = eBalReq_t_Lvl4;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv4) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv3)) {
    /* Switch: '<S6>/Switch7' incorporates:
     *  Constant: '<S18>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     *  Switch: '<S6>/Switch5'
     *  Switch: '<S6>/Switch6'
     */
    rtb_Switch_b = eBalReq_t_Lvl3;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv3) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv2)) {
    /* Switch: '<S6>/Switch8' incorporates:
     *  Constant: '<S19>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     *  Switch: '<S6>/Switch5'
     *  Switch: '<S6>/Switch6'
     *  Switch: '<S6>/Switch7'
     */
    rtb_Switch_b = eBalReq_t_Lvl2;
  } else if ((rtb_TmpSignalConversionAtISH__j > K_BAL_i8BalRnkTempLv2) &&
             (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8BalRnkTempLv1)) {
    /* Switch: '<S6>/Switch9' incorporates:
     *  Constant: '<S20>/Constant'
     *  Switch: '<S6>/Switch'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     *  Switch: '<S6>/Switch5'
     *  Switch: '<S6>/Switch6'
     *  Switch: '<S6>/Switch7'
     *  Switch: '<S6>/Switch8'
     */
    rtb_Switch_b = eBalReq_t_Lvl1;
  } else {
    /* Switch: '<S6>/Switch' incorporates:
     *  Constant: '<S12>/Constant'
     *  Switch: '<S6>/Switch1'
     *  Switch: '<S6>/Switch2'
     *  Switch: '<S6>/Switch3'
     *  Switch: '<S6>/Switch4'
     *  Switch: '<S6>/Switch5'
     *  Switch: '<S6>/Switch6'
     *  Switch: '<S6>/Switch7'
     *  Switch: '<S6>/Switch8'
     *  Switch: '<S6>/Switch9'
     */
    rtb_Switch_b = eBalReq_t_NoReq;
  }

  /* End of Switch: '<S6>/Switch' */

  /* Outputs for Enabled SubSystem: '<S4>/GetCellReq' incorporates:
   *  EnablePort: '<S22>/Enable'
   */
  if (rtb_RelationalOperator1) {
    /* Inport: '<Root>/ISH_CellVolt_ISH_CellVolt' */
    (void)Rte_Read_ISH_CellVolt_ISH_CellVolt(tmpRead_1);
    BAL_ARID_DEF.GetCellReq_MODE = true;
    for (i = 0; i < 96; i++) {
      /* Switch: '<S22>/Switch1' incorporates:
       *  Constant: '<S22>/Constant'
       *  RelationalOperator: '<S22>/Relational Operator10'
       *  Sum: '<S22>/Subtract2'
       */
      if ((sint16)((sint16)tmpRead_1[i] - (sint16)rtb_Divide) >
          K_BAL_i16BalOnVoltThres) {
        /* Switch: '<S22>/Switch1' incorporates:
         *  Switch: '<S6>/Switch'
         */
        BAL_ARID_DEF.Switch1[i] = rtb_Switch_b;
      } else {
        /* Switch: '<S22>/Switch1' incorporates:
         *  Constant: '<S24>/Constant'
         */
        BAL_ARID_DEF.Switch1[i] = eBalReq_t_NoReq;
      }

      /* End of Switch: '<S22>/Switch1' */
    }
  } else if (BAL_ARID_DEF.GetCellReq_MODE) {
    /* Disable for Switch: '<S22>/Switch1' incorporates:
     *  Outport: '<S22>/BAL_eCellBalReq'
     */
    memcpy(&BAL_ARID_DEF.Switch1[0], &BAL_ConstP.pooled3[0], 96U * sizeof(uint8));
    BAL_ARID_DEF.GetCellReq_MODE = false;
  }

  /* End of Outputs for SubSystem: '<S4>/GetCellReq' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/BAL_Main' */

  /* Inport: '<Root>/ISH_HVOffTmSum_ISH_HVOffTmSum' */
  (void)Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(&tmpRead_2);

  /* RootInportFunctionCallGenerator generated from: '<Root>/BAL_Main' incorporates:
   *  SubSystem: '<Root>/BAL_Main_sys'
   */
  /* SignalConversion generated from: '<S2>/ISH_CellVoltMax_ISH_CellVoltMax' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMax_ISH_CellVoltMax'
   */
  (void)Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax
    (&rtb_TmpSignalConversionAtISH__n);

  /* SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC' incorporates:
   *  Inport: '<Root>/SOC_CANSOC_SOC_CANSOC'
   */
  (void)Rte_Read_SOC_CANSOC_SOC_CANSOC(&rtb_TmpSignalConversionAtSOC_CA);

  /* Outputs for Enabled SubSystem: '<S4>/GetBALSwitch' incorporates:
   *  EnablePort: '<S21>/Enable'
   */
  /* RelationalOperator: '<S4>/Relational Operator1' incorporates:
   *  Constant: '<S4>/Constant1'
   *  Constant: '<S4>/Constant9'
   *  Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax'
   *  Inport: '<Root>/ISH_CellTempMin_ISH_CellTempMin'
   *  Inport: '<Root>/ISH_IgnVolt_ISH_IgnVolt'
   *  Product: '<S4>/Product'
   */
  if (tmpRead_2 * 10U > K_BAL_u16HVOffTmThres) {
    BAL_ARID_DEF.GetBALSwitch_MODE = true;
    for (i = 0; i < 96; i++) {
      /* DataTypeConversion: '<S21>/DataTypeConversion' incorporates:
       *  Switch: '<S22>/Switch1'
       */
      rtb_DataTypeConversion[i] = BAL_ARID_DEF.Switch1[i];
    }

    /* MinMax: '<S21>/Max1' */
    maxV = rtb_DataTypeConversion[0];
    for (i = 0; i < 95; i++) {
      u1 = rtb_DataTypeConversion[i + 1];
      if (maxV < u1) {
        maxV = u1;
      }
    }

    (void)Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&tmpRead_3);
    (void)Rte_Read_ISH_CellTempMin_ISH_CellTempMin(&tmpRead_0);
    (void)Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&tmpRead);

    /* Logic: '<S21>/LogicalOperator' incorporates:
     *  Constant: '<S21>/Constant1'
     *  Constant: '<S21>/Constant2'
     *  Constant: '<S21>/Constant3'
     *  Constant: '<S21>/Constant4'
     *  Constant: '<S21>/Constant5'
     *  Constant: '<S21>/Constant6'
     *  Constant: '<S21>/Constant7'
     *  Constant: '<S21>/Constant8'
     *  Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax'
     *  Inport: '<Root>/ISH_CellTempMin_ISH_CellTempMin'
     *  Inport: '<Root>/ISH_IgnVolt_ISH_IgnVolt'
     *  Logic: '<S21>/LogicalOperator1'
     *  Logic: '<S21>/LogicalOperator2'
     *  MinMax: '<S21>/Max1'
     *  RelationalOperator: '<S21>/Relational Operator'
     *  RelationalOperator: '<S21>/Relational Operator2'
     *  RelationalOperator: '<S21>/Relational Operator3'
     *  RelationalOperator: '<S21>/Relational Operator4'
     *  RelationalOperator: '<S21>/Relational Operator5'
     *  RelationalOperator: '<S21>/Relational Operator6'
     *  RelationalOperator: '<S21>/Relational Operator7'
     *  RelationalOperator: '<S21>/Relational Operator8'
     *  Sum: '<S21>/Subtract3'
     */
    BAL_ARID_DEF.LogicalOperator = ((maxV > 0) && ((tmpRead <=
      K_BAL_f32CellTempMaxThres) && (tmpRead_0 >= K_BAL_f32CellTempMinThres)) &&
      (rtb_TmpSignalConversionAtISH__j <= K_BAL_i8PCBTempMaxThres) && (tmpRead_3
      >= K_BAL_f32IgnVoltMinThres) && ((rtb_TmpSignalConversionAtSOC_CA >=
      K_BAL_f32SOCMinThres) && (rtb_TmpSignalConversionAtSOC_CA <=
      K_BAL_f32SOCMaxThres)) && ((uint16)(rtb_TmpSignalConversionAtISH__n -
      rtb_TmpSignalConversionAtISH_Ce) < K_BAL_u16CellVoltDiffMaxThres));
  } else if (BAL_ARID_DEF.GetBALSwitch_MODE) {
    /* Disable for Logic: '<S21>/LogicalOperator' incorporates:
     *  Outport: '<S21>/BAL_bCellBalSwt'
     */
    BAL_ARID_DEF.LogicalOperator = false;
    BAL_ARID_DEF.GetBALSwitch_MODE = false;
  }

  /* End of RelationalOperator: '<S4>/Relational Operator1' */
  /* End of Outputs for SubSystem: '<S4>/GetBALSwitch' */

  /* Chart: '<S23>/Chart' incorporates:
   *  Sum: '<S7>/Subtract'
   */
  if (BAL_ARID_DEF.Timer == 100) {
    BAL_ARID_DEF.Timer = 1U;
  } else {
    i = BAL_ARID_DEF.Timer + 1;
    if (BAL_ARID_DEF.Timer + 1 > 65535) {
      i = 65535;
    }

    BAL_ARID_DEF.Timer = (uint16)i;
  }

  qY = (uint16)(rtb_TmpSignalConversionAtISH__n - rtb_Divide) + /*MW:OvSatOk*/
    BAL_ARID_DEF.CellVoltTgtMax100ms;
  if (qY < BAL_ARID_DEF.CellVoltTgtMax100ms) {
    qY = MAX_uint32_T;
  }

  BAL_ARID_DEF.CellVoltTgtMax100ms = qY;
  if (BAL_ARID_DEF.Timer % 10 == 0) {
    qY = BAL_ARID_DEF.CellVoltTgtMax1s + /*MW:OvSatOk*/
      BAL_ARID_DEF.CellVoltTgtMax100ms;
    if (qY < BAL_ARID_DEF.CellVoltTgtMax1s) {
      qY = MAX_uint32_T;
    }

    BAL_ARID_DEF.CellVoltTgtMax1s = qY;
    BAL_ARID_DEF.CellVoltTgtMax100ms = 0U;
  }

  if (BAL_ARID_DEF.Timer % 100 == 0) {
    BAL_ARID_DEF.BAL_u32CellVoltTgtMax10s = BAL_ARID_DEF.CellVoltTgtMax1s;
    BAL_ARID_DEF.CellVoltTgtMax1s = 0U;
  }

  /* End of Chart: '<S23>/Chart' */

  /* Chart: '<S23>/Chart1' incorporates:
   *  Sum: '<S7>/Subtract1'
   */
  if (BAL_ARID_DEF.Timer_a == 100) {
    BAL_ARID_DEF.Timer_a = 1U;
  } else {
    i = BAL_ARID_DEF.Timer_a + 1;
    if (BAL_ARID_DEF.Timer_a + 1 > 255) {
      i = 255;
    }

    BAL_ARID_DEF.Timer_a = (uint8)i;
  }

  qY = (uint16)(rtb_Divide - rtb_TmpSignalConversionAtISH_Ce) + /*MW:OvSatOk*/
    BAL_ARID_DEF.CellVoltTgtMin100ms;
  if (qY < BAL_ARID_DEF.CellVoltTgtMin100ms) {
    qY = MAX_uint32_T;
  }

  BAL_ARID_DEF.CellVoltTgtMin100ms = qY;
  if (BAL_ARID_DEF.Timer_a % 10 == 0) {
    qY = BAL_ARID_DEF.CellVoltTgtMin1s + /*MW:OvSatOk*/
      BAL_ARID_DEF.CellVoltTgtMin100ms;
    if (qY < BAL_ARID_DEF.CellVoltTgtMin1s) {
      qY = MAX_uint32_T;
    }

    BAL_ARID_DEF.CellVoltTgtMin1s = qY;
    BAL_ARID_DEF.CellVoltTgtMin100ms = 0U;
  }

  if (BAL_ARID_DEF.Timer_a % 100 == 0) {
    BAL_ARID_DEF.BAL_u32CellVoltTgtMin10s = BAL_ARID_DEF.CellVoltTgtMin1s;
    BAL_ARID_DEF.CellVoltTgtMin1s = 0U;
  }

  /* End of Chart: '<S23>/Chart1' */

  /* Switch: '<S5>/Switch3' incorporates:
   *  Constant: '<S5>/Constant2'
   *  Constant: '<S5>/Constant3'
   *  Constant: '<S5>/Constant6'
   *  Logic: '<S5>/LogicalOperator1'
   *  RelationalOperator: '<S5>/Relational Operator1'
   *  RelationalOperator: '<S5>/Relational Operator2'
   *  RelationalOperator: '<S5>/Relational Operator3'
   */
  rtb_Switch3_c = (((BAL_ARID_DEF.BAL_u32CellVoltTgtMax10s >
                     K_BAL_u16VoltTgtMaxThres) ||
                    (BAL_ARID_DEF.BAL_u32CellVoltTgtMin10s >
                     K_BAL_u16VoltTgtMinThres) ||
                    (rtb_TmpSignalConversionAtISH_Bu >
                     K_BAL_f32BusCurrOffBalThres)) &&
                   BAL_ARID_DEF.LogicalOperator);
  for (i = 0; i < 96; i++) {
    /* Switch: '<S5>/Switch2' */
    if (rtb_Switch3_c) {
      /* Outport: '<Root>/BAL_CellBalReq_BAL_CellBalReq' incorporates:
       *  Switch: '<S22>/Switch1'
       */
      BAL_ARID_DEF.BAL_CellBalReq_BAL_CellBalReq[i] = BAL_ARID_DEF.Switch1[i];
    } else {
      /* Outport: '<Root>/BAL_CellBalReq_BAL_CellBalReq' incorporates:
       *  Constant: '<S5>/Constant'
       */
      BAL_ARID_DEF.BAL_CellBalReq_BAL_CellBalReq[i] = BAL_ConstP.pooled3[i];
    }

    /* End of Switch: '<S5>/Switch2' */
  }

  /* Switch: '<S5>/Switch1' incorporates:
   *  Constant: '<S27>/Constant'
   *  Constant: '<S28>/Constant'
   *  Outport: '<Root>/BAL_CellBalSwt_BAL_CellBalSwt'
   */
  if (rtb_Switch3_c) {
    tmp = eOffOn_t_On;
  } else {
    tmp = eOffOn_t_Off;
  }

  /* Outport: '<Root>/BAL_CellBalSwt_BAL_CellBalSwt' incorporates:
   *  Switch: '<S5>/Switch1'
   */
  (void)Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt(tmp);

  /* Switch: '<S9>/Switch2' incorporates:
   *  Constant: '<S9>/Constant4'
   *  UnitDelay: '<S9>/UnitDelay'
   */
  if (rtb_RelationalOperator1) {
    BAL_ARID_DEF.UnitDelay_DSTATE = K_BAL_f32BusCurrTmThres;
  }

  /* End of Switch: '<S9>/Switch2' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/BAL_Main' */
  (void)Rte_Write_BAL_CellBalReq_BAL_CellBalReq
    (BAL_ARID_DEF.BAL_CellBalReq_BAL_CellBalReq);
}

/* Model initialize function */
void BAL_Init(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
