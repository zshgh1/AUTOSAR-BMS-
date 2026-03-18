/*
 * File: ISH.c
 *
 * Code generated for Simulink model 'ISH'.
 *
 * Model version                  : 1.9
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Fri Dec 12 12:33:14 2025
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: NXP->Cortex-M4
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "ISH.h"
#include "ISH_private.h"
#include "div_u32_near.h"

/* Exported data definition */
#define ISH_START_SEC_CAL
#include "ISH_MemMap.h"

/* Definition for custom storage class: Global */
VAR(uint16, ISH_VAR_INIT) K_ISH_u16BatCellNum = 96U;/* Referenced by: '<S4>/Constant' */

/* 电池单体数量 */
VAR(uint16, ISH_VAR_INIT) K_ISH_u16TempCellNum = 8U;/* Referenced by: '<S3>/Constant' */

/* 单体温度数量 */
#define ISH_STOP_SEC_CAL
#include "ISH_MemMap.h"

/* Block signals (default storage) */
VAR(B_ISH_T, ISH_VAR_INIT) ISH_B;

/* Model step function for TID1 */
FUNC(void, ISH_CODE) ISH_Main(void)    /* Explicit Task: ISH_Main */
{
  float32 DataTypeConversion[8];
  sint32 i;
  float32 maxV_0;
  uint32 tmp;
  uint32 tmpRead_r;
  sint16 tmpRead_7[8];
  sint16 tmpRead_4;
  sint16 tmpRead_c;
  sint16 tmpRead_d;
  sint16 tmpRead_m;
  sint16 tmpRead_t;
  uint16 tmpRead_o;
  uint16 tmpRead_q;
  uint16 tmpRead_0;
  uint16 tmpRead_5;
  uint16 tmpRead_a;
  uint16 tmpRead_v;
  uint16 tmpRead_y;
  uint16 maxV;
  uint16 tmpRead_10;
  uint16 tmpRead_g;
  uint16 tmpRead_j;
  uint16 tmpRead_l;
  uint16 tmpRead_n;
  uint16 u1;
  uint8 tmpRead_2;
  uint8 tmpRead_3;
  uint8 tmpRead_f;
  uint8 tmpRead_h;
  sint8 tmpRead_s;
  sint8 tmpRead_w;
  sint8 tmpRead_x;
  uint8 tmpRead;
  uint8 tmpRead_k;
  uint8 tmpRead_1;
  uint8 tmpRead_13;
  uint8 tmpRead_p;
  uint8 tmpRead_z;
  boolean tmpRead_6[96];
  boolean tmpRead_11;
  boolean tmpRead_12;
  boolean tmpRead_14;
  boolean tmpRead_8;
  boolean tmpRead_9;
  boolean tmpRead_b;
  boolean tmpRead_e;
  boolean tmpRead_i;
  boolean tmpRead_u;

  /* Inport: '<Root>/BSW_CellBalSwtSt_BSW_CellBalSwtSt' */
  (void)Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt(tmpRead_6);

  /* RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' incorporates:
   *  SubSystem: '<Root>/ISH_Main_sys'
   */
  /* Outport: '<Root>/ISH_CellBalSwtSt_ISH_CellBalSwtSt' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion3'
   */
  (void)Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt(tmpRead_6);

  /* SignalConversion generated from: '<S2>/BSW_CellVolt_BSW_CellVolt_read' incorporates:
   *  Inport: '<Root>/BSW_CellVolt_BSW_CellVolt'
   */
  (void)Rte_Read_BSW_CellVolt_BSW_CellVolt(ISH_B.TmpSignalConversionAtBSW_CellVo);

  /* Sum: '<S4>/SumofElements' */
  tmp = 0U;
  for (i = 0; i < 96; i++) {
    tmp += ISH_B.TmpSignalConversionAtBSW_CellVo[i];
  }

  /* Outport: '<Root>/ISH_CellVoltSum_ISH_CellVoltSum' incorporates:
   *  Constant: '<S4>/Constant1'
   *  DataTypeConversion: '<S4>/DataTypeConversion1'
   *  Product: '<S4>/Divide1'
   *  Sum: '<S4>/SumofElements'
   */
  (void)Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum((float32)tmp / 1000.0F);

  /* Outport: '<Root>/ISH_CellVoltAvg_ISH_CellVoltAvg' incorporates:
   *  Constant: '<S4>/Constant'
   *  Product: '<S4>/Divide'
   *  Sum: '<S4>/SumofElements'
   */
  (void)Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg((uint16)div_u32_near(tmp,
    K_ISH_u16BatCellNum));

  /* MinMax: '<S4>/MinMax' */
  maxV = ISH_B.TmpSignalConversionAtBSW_CellVo[0];
  for (i = 0; i < 95; i++) {
    u1 = ISH_B.TmpSignalConversionAtBSW_CellVo[i + 1];
    if (maxV < u1) {
      maxV = u1;
    }
  }

  /* Outport: '<Root>/ISH_CellVoltMax_ISH_CellVoltMax' incorporates:
   *  MinMax: '<S4>/MinMax'
   */
  (void)Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax(maxV);

  /* MinMax: '<S4>/MinMax1' */
  maxV = ISH_B.TmpSignalConversionAtBSW_CellVo[0];
  for (i = 0; i < 95; i++) {
    u1 = ISH_B.TmpSignalConversionAtBSW_CellVo[i + 1];
    if (maxV > u1) {
      maxV = u1;
    }
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' */

  /* Inport: '<Root>/BSW_CellTemp_BSW_CellTemp' */
  (void)Rte_Read_BSW_CellTemp_BSW_CellTemp(tmpRead_7);

  /* RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' incorporates:
   *  SubSystem: '<Root>/ISH_Main_sys'
   */
  /* Outport: '<Root>/ISH_CellVoltMin_ISH_CellVoltMin' incorporates:
   *  MinMax: '<S4>/MinMax1'
   */
  (void)Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin(maxV);

  /* Sum: '<S3>/SumofElements' */
  maxV_0 = -0.0F;
  for (i = 0; i < 8; i++) {
    float32 DataTypeConversion_0;

    /* DataTypeConversion: '<S3>/DataTypeConversion' incorporates:
     *  Inport: '<Root>/BSW_CellTemp_BSW_CellTemp'
     */
    DataTypeConversion_0 = (float32)tmpRead_7[i] * 0.1F;

    /* Sum: '<S3>/SumofElements' */
    maxV_0 += DataTypeConversion_0;

    /* DataTypeConversion: '<S3>/DataTypeConversion' */
    DataTypeConversion[i] = DataTypeConversion_0;
  }

  /* Outport: '<Root>/ISH_CellTempAvg_ISH_CellTempAvg' incorporates:
   *  Constant: '<S3>/Constant'
   *  Product: '<S3>/Divide'
   *  Sum: '<S3>/SumofElements'
   */
  (void)Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg(maxV_0 / (float32)
    K_ISH_u16TempCellNum);

  /* MinMax: '<S3>/MinMax' */
  maxV_0 = DataTypeConversion[0];
  for (i = 0; i < 7; i++) {
    maxV_0 = fmaxf(maxV_0, DataTypeConversion[i + 1]);
  }

  /* Outport: '<Root>/ISH_CellTempMax_ISH_CellTempMax' incorporates:
   *  MinMax: '<S3>/MinMax'
   */
  (void)Rte_Write_ISH_CellTempMax_ISH_CellTempMax(maxV_0);

  /* MinMax: '<S3>/MinMax1' */
  maxV_0 = DataTypeConversion[0];
  for (i = 0; i < 7; i++) {
    maxV_0 = fminf(maxV_0, DataTypeConversion[i + 1]);
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' */

  /* Inport: '<Root>/BSW_WtchDogRst_BSW_WtchDogRst' */
  (void)Rte_Read_BSW_WtchDogRst_BSW_WtchDogRs(&tmpRead_14);

  /* Inport: '<Root>/BSW_VehSpd_BSW_VehSpd' */
  (void)Rte_Read_BSW_VehSpd_BSW_VehSpd(&tmpRead_13);

  /* Inport: '<Root>/BSW_TempSensErrFlg_BSW_TempSensErrFlg' */
  (void)Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg(&tmpRead_12);

  /* Inport: '<Root>/BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg' */
  (void)Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(&tmpRead_11);

  /* Inport: '<Root>/BSW_PosRlyCurr_BSW_PosRlyCurr' */
  (void)Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr(&tmpRead_10);

  /* Inport: '<Root>/BSW_PmpPWMDC_BSW_PmpPWMDC' */
  (void)Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC(&tmpRead_z);

  /* Inport: '<Root>/BSW_PDUVolt_BSW_PDUVolt' */
  (void)Rte_Read_BSW_PDUVolt_BSW_PDUVolt(&tmpRead_y);

  /* Inport: '<Root>/BSW_PCBPosTemp_BSW_PCBPosTemp' */
  (void)Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp(&tmpRead_x);

  /* Inport: '<Root>/BSW_PCBNegTemp_BSW_PCBNegTemp' */
  (void)Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp(&tmpRead_w);

  /* Inport: '<Root>/BSW_PakVolt_BSW_PakVolt' */
  (void)Rte_Read_BSW_PakVolt_BSW_PakVolt(&tmpRead_v);

  /* Inport: '<Root>/BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg' */
  (void)Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(&tmpRead_u);

  /* Inport: '<Root>/BSW_OutWtTemp_BSW_OutWtTemp' */
  (void)Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp(&tmpRead_t);

  /* Inport: '<Root>/BSW_OutCarTemp_BSW_OutCarTemp' */
  (void)Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp(&tmpRead_s);

  /* Inport: '<Root>/BSW_NvMSOHmAh_BSW_NvMSOHmAh' */
  (void)Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh(&tmpRead_r);

  /* Inport: '<Root>/BSW_NvMInsdSOC_BSW_NvMInsdSOC' */
  (void)Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC(&tmpRead_q);

  /* Inport: '<Root>/BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg' */
  (void)Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(&tmpRead_p);

  /* Inport: '<Root>/BSW_NvMCANSOC_BSW_NvMCANSOC' */
  (void)Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC(&tmpRead_o);

  /* Inport: '<Root>/BSW_NegRlyCurr_BSW_NegRlyCurr' */
  (void)Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr(&tmpRead_n);

  /* Inport: '<Root>/BSW_InWtTemp_BSW_InWtTemp' */
  (void)Rte_Read_BSW_InWtTemp_BSW_InWtTemp(&tmpRead_m);

  /* Inport: '<Root>/BSW_InsulnResist_BSW_InsulnResist' */
  //(void)Rte_Read_BSW_InsulnResist_BSW_InsulnResist(&tmpRead_l);

  /* Inport: '<Root>/BSW_IgnVolt_BSW_IgnVolt' */
  (void)Rte_Read_BSW_IgnVolt_BSW_IgnVolt(&tmpRead_k);

  /* Inport: '<Root>/BSW_HVOffTmSum_BSW_HVOffTmSum' */
  (void)Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum(&tmpRead_j);

  /* Inport: '<Root>/BSW_HVLdSHutFlg_BSW_HVLdSHutFlg' */
  (void)Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(&tmpRead_i);

  /* Inport: '<Root>/BSW_HVILSt_BSW_HVILSt' */
  //(void)Rte_Read_BSW_HVILSt_BSW_HVILSt(&tmpRead_h);

  /* Inport: '<Root>/BSW_HallPwrVolt_BSW_HallPwrVolt' */
  (void)Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt(&tmpRead_g);

  /* Inport: '<Root>/BSW_FanActLvl_BSW_FanActLvl' */
  (void)Rte_Read_BSW_FanActLvl_BSW_FanActLvl(&tmpRead_f);

  /* Inport: '<Root>/BSW_EEPErrFlg_BSW_EEPErrFlg' */
  (void)Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg(&tmpRead_e);

  /* Inport: '<Root>/BSW_CurrHallSmll_BSW_CurrHallSmll' */
  //(void)Rte_Read_BSW_CurrHallSmll_BSW_CurrHallSmll(&tmpRead_d);

  /* Inport: '<Root>/BSW_CurrHallBig_BSW_CurrHallBig' */
  //(void)Rte_Read_BSW_CurrHallBig_BSW_CurrHallBig(&tmpRead_c);

  /* Inport: '<Root>/BSW_CrshFlg_BSW_CrshFlg' */
  (void)Rte_Read_BSW_CrshFlg_BSW_CrshFlg(&tmpRead_b);

  /* Inport: '<Root>/BSW_CrosVolt_BSW_CrosVolt' */
  (void)Rte_Read_BSW_CrosVolt_BSW_CrosVolt(&tmpRead_a);

  /* Inport: '<Root>/BSW_CldCtrtCrnk_BSW_CldCtrtCrnk' */
  (void)Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(&tmpRead_9);

  /* Inport: '<Root>/BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg' */
  (void)Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(&tmpRead_8);

  /* Inport: '<Root>/BSW_BusVolt_BSW_BusVolt' */
  (void)Rte_Read_BSW_BusVolt_BSW_BusVolt(&tmpRead_5);

  /* Inport: '<Root>/BSW_BusCurr_BSW_BusCurr' */
  (void)Rte_Read_BSW_BusCurr_BSW_BusCurr(&tmpRead_4);

  /* Inport: '<Root>/BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg' */
  (void)Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(&tmpRead_3);

  /* Inport: '<Root>/BSW_BatPwrEnCmd_BSW_BatPwrEnCmd' */
  (void)Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(&tmpRead_2);

  /* Inport: '<Root>/BSW_AirCmprActSpd_BSW_AirCmprActSpd' */
  (void)Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd(&tmpRead_1);

  /* Inport: '<Root>/BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt' */
  (void)Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(&tmpRead_0);

  /* Inport: '<Root>/BSW_12VBattVolt_BSW_12VBattVolt' */
  (void)Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt(&tmpRead);

  /* RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' incorporates:
   *  SubSystem: '<Root>/ISH_Main_sys'
   */
  /* Outport: '<Root>/ISH_CellTempMin_ISH_CellTempMin' incorporates:
   *  MinMax: '<S3>/MinMax1'
   */
  (void)Rte_Write_ISH_CellTempMin_ISH_CellTempMin(maxV_0);

  /* Outport: '<Root>/ISH_12VBattVolt_ISH_12VBattVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion'
   *  Inport: '<Root>/BSW_12VBattVolt_BSW_12VBattVolt'
   */
  (void)Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt((float32)tmpRead * 0.1F);

  /* Outport: '<Root>/ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion1'
   *  Inport: '<Root>/BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt'
   */
  (void)Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt((float32)tmpRead_0 * 0.1F);

  /* Outport: '<Root>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion2'
   *  Inport: '<Root>/BSW_BusCurr_BSW_BusCurr'
   */
  (void)Rte_Write_ISH_BusCurr_ISH_BusCurr((float32)tmpRead_4 * 0.1F);

  /* Outport: '<Root>/ISH_BusVolt_ISH_BusVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion3'
   *  Inport: '<Root>/BSW_BusVolt_BSW_BusVolt'
   */
  (void)Rte_Write_ISH_BusVolt_ISH_BusVolt((float32)tmpRead_5 * 0.1F);

  /* Outport: '<Root>/ISH_CrosVolt_ISH_CrosVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion4'
   *  Inport: '<Root>/BSW_CrosVolt_BSW_CrosVolt'
   */
  (void)Rte_Write_ISH_CrosVolt_ISH_CrosVolt((float32)tmpRead_a * 0.1F);

  /* Outport: '<Root>/ISH_CurrHallBig_ISH_CurrHallBig' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion5'
   *  Inport: '<Root>/BSW_CurrHallBig_BSW_CurrHallBig'
   */
  (void)Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig((float32)tmpRead_c * 0.1F);

  /* Outport: '<Root>/ISH_CurrHallSmll_ISH_CurrHallSmll' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion6'
   *  Inport: '<Root>/BSW_CurrHallSmll_BSW_CurrHallSmll'
   */
  (void)Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll((float32)tmpRead_d * 0.1F);

  /* Outport: '<Root>/ISH_IgnVolt_ISH_IgnVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion7'
   *  Inport: '<Root>/BSW_IgnVolt_BSW_IgnVolt'
   */
  (void)Rte_Write_ISH_IgnVolt_ISH_IgnVolt((float32)tmpRead_k * 0.1F);

  /* Outport: '<Root>/ISH_InWtTemp_ISH_InWtTemp' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion8'
   *  Inport: '<Root>/BSW_InWtTemp_BSW_InWtTemp'
   */
  (void)Rte_Write_ISH_InWtTemp_ISH_InWtTemp((float32)tmpRead_m * 0.1F);

  /* Outport: '<Root>/ISH_NvMCANSOC_ISH_NvMCANSOC' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion9'
   *  Inport: '<Root>/BSW_NvMCANSOC_BSW_NvMCANSOC'
   */
  (void)Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC((float32)tmpRead_o * 0.01F);

  /* Outport: '<Root>/ISH_NvMInsdSOC_ISH_NvMInsdSOC' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion10'
   *  Inport: '<Root>/BSW_NvMInsdSOC_BSW_NvMInsdSOC'
   */
  (void)Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC((float32)tmpRead_q * 0.01F);

  /* Outport: '<Root>/ISH_OutWtTemp_ISH_OutWtTemp' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion11'
   *  Inport: '<Root>/BSW_OutWtTemp_BSW_OutWtTemp'
   */
  (void)Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp((float32)tmpRead_t * 0.1F);

  /* Outport: '<Root>/ISH_PakVolt_ISH_PakVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion12'
   *  Inport: '<Root>/BSW_PakVolt_BSW_PakVolt'
   */
  (void)Rte_Write_ISH_PakVolt_ISH_PakVolt((float32)tmpRead_v * 0.1F);

  /* Outport: '<Root>/ISH_PDUVolt_ISH_PDUVolt' incorporates:
   *  DataTypeConversion: '<S6>/DataTypeConversion13'
   *  Inport: '<Root>/BSW_PDUVolt_BSW_PDUVolt'
   */
  (void)Rte_Write_ISH_PDUVolt_ISH_PDUVolt((float32)tmpRead_y * 0.1F);

  /* Outport: '<Root>/ISH_AirCmprActSpd_ISH_AirCmprActSpd' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion'
   */
  (void)Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd(tmpRead_1);

  /* Outport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd' incorporates:
   *  Inport: '<Root>/BSW_BatPwrEnCmd_BSW_BatPwrEnCmd'
   *  SignalConversion generated from: '<S5>/SignalConversion1'
   */
  (void)Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(tmpRead_2);

  /* Outport: '<Root>/ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg' incorporates:
   *  Inport: '<Root>/BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg'
   *  SignalConversion generated from: '<S5>/SignalConversion2'
   */
  (void)Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(tmpRead_3);

  /* Outport: '<Root>/ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion4'
   */
  (void)Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(tmpRead_8);

  /* Outport: '<Root>/ISH_CldCtrtCrnk_ISH_CldCtrtCrnk' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion5'
   */
  (void)Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(tmpRead_9);

  /* Outport: '<Root>/ISH_CrshFlg_ISH_CrshFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion6'
   */
  (void)Rte_Write_ISH_CrshFlg_ISH_CrshFlg(tmpRead_b);

  /* Outport: '<Root>/ISH_EEPErrFlg_ISH_EEPErrFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion7'
   */
  (void)Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg(tmpRead_e);

  /* Outport: '<Root>/ISH_FanActLvl_ISH_FanActLvl' incorporates:
   *  Inport: '<Root>/BSW_FanActLvl_BSW_FanActLvl'
   *  SignalConversion generated from: '<S5>/SignalConversion8'
   */
  (void)Rte_Write_ISH_FanActLvl_ISH_FanActLvl(tmpRead_f);

  /* Outport: '<Root>/ISH_HallPwrVolt_ISH_HallPwrVolt' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion9'
   */
  (void)Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt(tmpRead_g);

  /* Outport: '<Root>/ISH_HVILSt_ISH_HVILSt' incorporates:
   *  Inport: '<Root>/BSW_HVILSt_BSW_HVILSt'
   *  SignalConversion generated from: '<S5>/SignalConversion10'
   */
  (void)Rte_Write_ISH_HVILSt_ISH_HVILSt(tmpRead_h);

  /* Outport: '<Root>/ISH_HVLdSHutFlg_ISH_HVLdSHutFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion11'
   */
  (void)Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(tmpRead_i);

  /* Outport: '<Root>/ISH_HVOffTmSum_ISH_HVOffTmSum' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion12'
   */
  (void)Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum(tmpRead_j);

  /* Outport: '<Root>/ISH_InsulnResist_ISH_InsulnResist' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion13'
   */
  (void)Rte_Write_ISH_InsulnResist_ISH_InsulnResist(tmpRead_l);

  /* Outport: '<Root>/ISH_NegRlyCurr_ISH_NegRlyCurr' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion14'
   */
  (void)Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr(tmpRead_n);

  /* Outport: '<Root>/ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion15'
   */
  (void)Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(tmpRead_p);

  /* Outport: '<Root>/ISH_NvMSOHmAh_ISH_NvMSOHmAh' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion22'
   */
  (void)Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh(tmpRead_r);

  /* Outport: '<Root>/ISH_OutCarTemp_ISH_OutCarTemp' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion23'
   */
  (void)Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp(tmpRead_s);

  /* Outport: '<Root>/ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion24'
   */
  (void)Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(tmpRead_u);

  /* Outport: '<Root>/ISH_PCBNegTemp_ISH_PCBNegTemp' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion25'
   */
  (void)Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp(tmpRead_w);

  /* Outport: '<Root>/ISH_PCBPosTemp_ISH_PCBPosTemp' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion26'
   */
  (void)Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp(tmpRead_x);

  /* Outport: '<Root>/ISH_PmpPWMDC_ISH_PmpPWMDC' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion27'
   */
  (void)Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC(tmpRead_z);

  /* Outport: '<Root>/ISH_PosRlyCurr_ISH_PosRlyCurr' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion28'
   */
  (void)Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr(tmpRead_10);

  /* Outport: '<Root>/ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion29'
   */
  (void)Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(tmpRead_11);

  /* Outport: '<Root>/ISH_TempSensErrFlg_ISH_TempSensErrFlg' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion16'
   */
  (void)Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg(tmpRead_12);

  /* Outport: '<Root>/ISH_VehSpd_ISH_VehSpd' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion17'
   */
  (void)Rte_Write_ISH_VehSpd_ISH_VehSpd(tmpRead_13);

  /* Outport: '<Root>/ISH_WtchDogRst_ISH_WtchDogRst' incorporates:
   *  SignalConversion generated from: '<S5>/SignalConversion18'
   */
  (void)Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst(tmpRead_14);

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/ISH_Main' */

  /* Outport: '<Root>/ISH_CellTemp_ISH_CellTemp' */
  (void)Rte_Write_ISH_CellTemp_ISH_CellTemp(DataTypeConversion);

  /* Outport: '<Root>/ISH_CellVolt_ISH_CellVolt' */
  (void)Rte_Write_ISH_CellVolt_ISH_CellVolt
    (ISH_B.TmpSignalConversionAtBSW_CellVo);
}

/* Model initialize function */
FUNC(void, ISH_CODE) ISH_Init(void)
{
  /* Registration code */

  /* block I/O */
  (void) memset(((void *) &ISH_B), 0,
                sizeof(B_ISH_T));
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
