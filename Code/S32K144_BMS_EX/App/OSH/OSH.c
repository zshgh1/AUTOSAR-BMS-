/*
 * File: OSH.c
 *
 * Code generated for Simulink model 'OSH'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Mon Aug  4 22:13:00 2025
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: NXP->Cortex-M4
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "OSH.h"
#include "OSH_private.h"

/* Model step function for TID1 */
FUNC(void, OSH_CODE) OSH_Main(void)    /* Explicit Task: OSH_Main */
{
  float32 tmpRead_28;
  float32 tmpRead_2a;
  float32 tmpRead_2d;
  float32 tmpRead_2i;
  float32 tmpRead_2k;
  float32 tmpRead_2m;
  float32 tmpRead_2u;
  float32 v;
  uint32 tmpRead_2e;
  uint16 tmpRead_2f;
  uint16 tmpRead_2g;
  uint16 tmpRead_2h;
  uint8 tmpRead[96];
  uint8 tmpRead_r;
  uint8 tmpRead_22;
  uint8 tmpRead_26;
  uint8 tmpRead_o;
  uint8 tmpRead_1v;
  uint8 tmpRead_0;
  uint8 tmpRead_2t;
  uint8 tmpRead_f;
  uint8 tmpRead_l;
  uint8 tmpRead_q;
  uint8 tmpRead_1w;
  uint8 tmpRead_1z;
  uint8 tmpRead_23;
  uint8 tmpRead_1x;
  uint8 tmpRead_1y;
  uint8 tmpRead_20;
  uint8 tmpRead_21;
  uint8 tmpRead_24;
  uint8 tmpRead_25;
  uint8 tmpRead_2w;
  sint8 tmpRead_2r;
  uint8 tmpRead_27;
  uint8 tmpRead_29;
  uint8 tmpRead_2n;
  uint8 tmpRead_2s;
  boolean tmpRead_1;
  boolean tmpRead_10;
  boolean tmpRead_11;
  boolean tmpRead_12;
  boolean tmpRead_13;
  boolean tmpRead_14;
  boolean tmpRead_15;
  boolean tmpRead_16;
  boolean tmpRead_17;
  boolean tmpRead_18;
  boolean tmpRead_19;
  boolean tmpRead_1a;
  boolean tmpRead_1b;
  boolean tmpRead_1c;
  boolean tmpRead_1d;
  boolean tmpRead_1e;
  boolean tmpRead_1f;
  boolean tmpRead_1g;
  boolean tmpRead_1h;
  boolean tmpRead_1i;
  boolean tmpRead_1j;
  boolean tmpRead_1k;
  boolean tmpRead_1l;
  boolean tmpRead_1m;
  boolean tmpRead_1n;
  boolean tmpRead_1o;
  boolean tmpRead_1p;
  boolean tmpRead_1q;
  boolean tmpRead_1r;
  boolean tmpRead_1s;
  boolean tmpRead_1t;
  boolean tmpRead_1u;
  boolean tmpRead_2;
  boolean tmpRead_2b;
  boolean tmpRead_2c;
  boolean tmpRead_2j;
  boolean tmpRead_2l;
  boolean tmpRead_2o;
  boolean tmpRead_2p;
  boolean tmpRead_2q;
  boolean tmpRead_2v;
  boolean tmpRead_3;
  boolean tmpRead_4;
  boolean tmpRead_5;
  boolean tmpRead_6;
  boolean tmpRead_7;
  boolean tmpRead_8;
  boolean tmpRead_9;
  boolean tmpRead_a;
  boolean tmpRead_b;
  boolean tmpRead_c;
  boolean tmpRead_d;
  boolean tmpRead_e;
  boolean tmpRead_g;
  boolean tmpRead_h;
  boolean tmpRead_i;
  boolean tmpRead_j;
  boolean tmpRead_k;
  boolean tmpRead_m;
  boolean tmpRead_n;
  boolean tmpRead_p;
  boolean tmpRead_s;
  boolean tmpRead_t;
  boolean tmpRead_u;
  boolean tmpRead_v;
  boolean tmpRead_w;
  boolean tmpRead_x;
  boolean tmpRead_y;
  boolean tmpRead_z;

  /* Inport: '<Root>/THM_TempCtrlReq_THM_TempCtrlReq' */
  (void)Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq(&tmpRead_2w);

  /* Inport: '<Root>/THM_TempBalReq_THM_TempBalReq' */
  (void)Rte_Read_THM_TempBalReq_THM_TempBalReq(&tmpRead_2v);

  /* Inport: '<Root>/THM_PTCPwrReq_THM_PTCPwrReq' */
  (void)Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq(&tmpRead_2u);

  /* Inport: '<Root>/THM_PmpSt_THM_PmpSt' */
  (void)Rte_Read_THM_PmpSt_THM_PmpSt(&tmpRead_2t);

  /* Inport: '<Root>/THM_PmpPWMReq_THM_PmpPWMReq' */
  (void)Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq(&tmpRead_2s);

  /* Inport: '<Root>/THM_InWtTempTgt_THM_InWtTempTgt' */
  (void)Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt(&tmpRead_2r);

  /* Inport: '<Root>/THM_InWtTempDiff_THM_InWtTempDiff' */
  (void)Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(&tmpRead_2q);

  /* Inport: '<Root>/THM_FANLvlReq_THM_FANLvlReq' */
  (void)Rte_Read_THM_FANLvlReq_THM_FANLvlReq(&tmpRead_2p);

  /* Inport: '<Root>/THM_CoolCyclValReq_THM_CoolCyclValReq' */
  (void)Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq(&tmpRead_2o);

  /* Inport: '<Root>/THM_AirCmprSpdReq_THM_AirCmprSpdReq' */
  (void)Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq(&tmpRead_2n);

  /* Inport: '<Root>/SOP_DchrgPwrMax_SOP_DchrgPwrMax' */
  (void)Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(&tmpRead_2m);

  /* Inport: '<Root>/SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg' */
  (void)Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(&tmpRead_2l);

  /* Inport: '<Root>/SOP_ChrgPwrMax_SOP_ChrgPwrMax' */
  (void)Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(&tmpRead_2k);

  /* Inport: '<Root>/SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg' */
  (void)Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(&tmpRead_2j);

  /* Inport: '<Root>/SOP_ActPwr_SOP_ActPwr' */
  (void)Rte_Read_SOP_ActPwr_SOP_ActPwr(&tmpRead_2i);

  /* Inport: '<Root>/SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut' */
  (void)Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(&tmpRead_2h);

  /* Inport: '<Root>/SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut' */
  (void)Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(&tmpRead_2g);

  /* Inport: '<Root>/SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut' */
  (void)Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(&tmpRead_2f);

  /* Inport: '<Root>/SOH_SOHTotlmAh_SOH_SOHTotlmAh' */
  (void)Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh(&tmpRead_2e);

  /* Inport: '<Root>/SOH_SOHStFac_SOH_SOHStFac' */
  (void)Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&tmpRead_2d);

  /* Inport: '<Root>/SOH_SOHCorFlg_SOH_SOHCorFlg' */
  (void)Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg(&tmpRead_2c);

  /* Inport: '<Root>/SOC_SOCOvrFlg_SOC_SOCOvrFlg' */
  (void)Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg(&tmpRead_2b);

  /* Inport: '<Root>/SOC_InrSOC_SOC_InrSOC' */
  (void)Rte_Read_SOC_InrSOC_SOC_InrSOC(&tmpRead_2a);

  /* Inport: '<Root>/SOC_CorFlg_SOC_CorFlg' */
  (void)Rte_Read_SOC_CorFlg_SOC_CorFlg(&tmpRead_29);

  /* Inport: '<Root>/SOC_CANSOC_SOC_CANSOC' */
  (void)Rte_Read_SOC_CANSOC_SOC_CANSOC(&tmpRead_28);

  /* Inport: '<Root>/SAFT_SOCCorFlg_SAFT_SOCCorFlg' */
  (void)Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(&tmpRead_27);

  /* Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' */
  (void)Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&tmpRead_26);

  /* Inport: '<Root>/HVM_PreChrgRlySt_HVM_PreChrgRlySt' */
  (void)Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt(&tmpRead_25);

  /* Inport: '<Root>/HVM_PreChrgRlyReq_HVM_PreChrgRlyReq' */
  (void)Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(&tmpRead_24);

  /* Inport: '<Root>/HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag' */
  (void)Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(&tmpRead_23);

  /* Inport: '<Root>/HVM_PreChrgFltLvl_HVM_PreChrgFltLvl' */
  (void)Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(&tmpRead_22);

  /* Inport: '<Root>/HVM_PosRlySt_HVM_PosRlySt' */
  (void)Rte_Read_HVM_PosRlySt_HVM_PosRlySt(&tmpRead_21);

  /* Inport: '<Root>/HVM_PosRlyReq_HVM_PosRlyReq' */
  (void)Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq(&tmpRead_20);

  /* Inport: '<Root>/HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag' */
  (void)Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(&tmpRead_1z);

  /* Inport: '<Root>/HVM_NegRlySt_HVM_NegRlySt' */
  (void)Rte_Read_HVM_NegRlySt_HVM_NegRlySt(&tmpRead_1y);

  /* Inport: '<Root>/HVM_NegRlyReq_HVM_NegRlyReq' */
  (void)Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq(&tmpRead_1x);

  /* Inport: '<Root>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag' */
  (void)Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(&tmpRead_1w);

  /* Inport: '<Root>/HVM_HVSt_HVM_HVSt' */
  (void)Rte_Read_HVM_HVSt_HVM_HVSt(&tmpRead_1v);

  /* Inport: '<Root>/DIAG_WtchDogFlt_DIAG_WtchDogFlt' */
  (void)Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt(&tmpRead_1u);

  /* Inport: '<Root>/DIAG_VoltMeasInacc_DIAG_VoltMeasInacc' */
  (void)Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(&tmpRead_1t);

  /* Inport: '<Root>/DIAG_TempTooHigh_DIAG_TempTooHigh' */
  (void)Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh(&tmpRead_1s);

  /* Inport: '<Root>/DIAG_TempSensFlt_DIAG_TempSensFlt' */
  (void)Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt(&tmpRead_1r);

  /* Inport: '<Root>/DIAG_TempSensAllFail_DIAG_TempSensAllFail' */
  (void)Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail(&tmpRead_1q);

  /* Inport: '<Root>/DIAG_TempHigh_DIAG_TempHigh' */
  (void)Rte_Read_DIAG_TempHigh_DIAG_TempHigh(&tmpRead_1p);

  /* Inport: '<Root>/DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh' */
  (void)Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(&tmpRead_1o);

  /* Inport: '<Root>/DIAG_TempDiffHigh_DIAG_TempDiffHigh' */
  (void)Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh(&tmpRead_1n);

  /* Inport: '<Root>/DIAG_SOCTooLow_DIAG_SOCTooLow' */
  (void)Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow(&tmpRead_1m);

  /* Inport: '<Root>/DIAG_SOCTooHigh_DIAG_SOCTooHigh' */
  (void)Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh(&tmpRead_1l);

  /* Inport: '<Root>/DIAG_SOCLow_DIAG_SOCLow' */
  (void)Rte_Read_DIAG_SOCLow_DIAG_SOCLow(&tmpRead_1k);

  /* Inport: '<Root>/DIAG_SOCHigh_DIAG_SOCHigh' */
  (void)Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh(&tmpRead_1j);

  /* Inport: '<Root>/DIAG_ShrtCktFlt_DIAG_ShrtCktFlt' */
  (void)Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(&tmpRead_1i);

  /* Inport: '<Root>/DIAG_RlyPwrFlt_DIAG_RlyPwrFlt' */
  (void)Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(&tmpRead_1h);

  /* Inport: '<Root>/DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3' */
  (void)Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(&tmpRead_1g);

  /* Inport: '<Root>/DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2' */
  (void)Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(&tmpRead_1f);

  /* Inport: '<Root>/DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1' */
  (void)Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(&tmpRead_1e);

  /* Inport: '<Root>/DIAG_PreChrgCantCls_DIAG_PreChrgCantCls' */
  (void)Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(&tmpRead_1d);

  /* Inport: '<Root>/DIAG_PosRlyWeld_DIAG_PosRlyWeld' */
  (void)Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld(&tmpRead_1c);

  /* Inport: '<Root>/DIAG_PosRlyCantCls_DIAG_PosRlyCantCls' */
  (void)Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(&tmpRead_1b);

  /* Inport: '<Root>/DIAG_PakVoltTooLow_DIAG_PakVoltTooLow' */
  (void)Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(&tmpRead_1a);

  /* Inport: '<Root>/DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh' */
  (void)Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(&tmpRead_19);

  /* Inport: '<Root>/DIAG_PakVoltLow_DIAG_PakVoltLow' */
  (void)Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow(&tmpRead_18);

  /* Inport: '<Root>/DIAG_PakVoltHigh_DIAG_PakVoltHigh' */
  (void)Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh(&tmpRead_17);

  /* Inport: '<Root>/DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt' */
  (void)Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(&tmpRead_16);

  /* Inport: '<Root>/DIAG_NegRlyWeld_DIAG_NegRlyWeld' */
  (void)Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld(&tmpRead_15);

  /* Inport: '<Root>/DIAG_NegRlyCantCls_DIAG_NegRlyCantCls' */
  (void)Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(&tmpRead_14);

  /* Inport: '<Root>/DIAG_MSDFlt_DIAG_MSDFlt' */
  (void)Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt(&tmpRead_13);

  /* Inport: '<Root>/DIAG_InWtTempFlt_DIAG_InWtTempFlt' */
  (void)Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt(&tmpRead_12);

  /* Inport: '<Root>/DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3' */
  (void)Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(&tmpRead_11);

  /* Inport: '<Root>/DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2' */
  (void)Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(&tmpRead_10);

  /* Inport: '<Root>/DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1' */
  (void)Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(&tmpRead_z);

  /* Inport: '<Root>/DIAG_IgnVoltFlt_DIAG_IgnVoltFlt' */
  (void)Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(&tmpRead_y);

  /* Inport: '<Root>/DIAG_IgnLineBrek_DIAG_IgnLineBrek' */
  (void)Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek(&tmpRead_x);

  /* Inport: '<Root>/DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt' */
  (void)Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(&tmpRead_w);

  /* Inport: '<Root>/DIAG_ICUSOCLow_DIAG_ICUSOCLow' */
  (void)Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow(&tmpRead_v);

  /* Inport: '<Root>/DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt' */
  (void)Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(&tmpRead_u);

  /* Inport: '<Root>/DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt' */
  (void)Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(&tmpRead_t);

  /* Inport: '<Root>/DIAG_ICUHVILFlt_DIAG_ICUHVILFlt' */
  (void)Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(&tmpRead_s);

  /* Inport: '<Root>/DIAG_ICUBattFlt_DIAG_ICUBattFlt' */
  (void)Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt(&tmpRead_r);

  /* Inport: '<Root>/DIAG_HVOffReq_DIAG_HVOffReq' */
  (void)Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq(&tmpRead_q);

  /* Inport: '<Root>/DIAG_HVILFlt_DIAG_HVILFlt' */
  (void)Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt(&tmpRead_p);

  /* Inport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl' */
  (void)Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(&tmpRead_o);

  /* Inport: '<Root>/DIAG_EEPFlt_DIAG_EEPFlt' */
  (void)Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt(&tmpRead_n);

  /* Inport: '<Root>/DIAG_DchrgOverPwr_DIAG_DchrgOverPwr' */
  (void)Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(&tmpRead_m);

  /* Inport: '<Root>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl' */
  (void)Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(&tmpRead_l);

  /* Inport: '<Root>/DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh' */
  (void)Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(&tmpRead_k);

  /* Inport: '<Root>/DIAG_CurrSensFlt_DIAG_CurrSensFlt' */
  (void)Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt(&tmpRead_j);

  /* Inport: '<Root>/DIAG_CurrMeasInacc_DIAG_CurrMeasInacc' */
  (void)Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(&tmpRead_i);

  /* Inport: '<Root>/DIAG_CrshFlt_DIAG_CrshFlt' */
  (void)Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt(&tmpRead_h);

  /* Inport: '<Root>/DIAG_ChrgOverPwr_DIAG_ChrgOverPwr' */
  (void)Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(&tmpRead_g);

  /* Inport: '<Root>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl' */
  (void)Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(&tmpRead_f);

  /* Inport: '<Root>/DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh' */
  (void)Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(&tmpRead_e);

  /* Inport: '<Root>/DIAG_CellVoltTooLow_DIAG_CellVoltTooLow' */
  (void)Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(&tmpRead_d);

  /* Inport: '<Root>/DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh' */
  (void)Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(&tmpRead_c);

  /* Inport: '<Root>/DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt' */
  (void)Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(&tmpRead_b);

  /* Inport: '<Root>/DIAG_CellVoltLow_DIAG_CellVoltLow' */
  (void)Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow(&tmpRead_a);

  /* Inport: '<Root>/DIAG_CellVoltHigh_DIAG_CellVoltHigh' */
  (void)Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh(&tmpRead_9);

  /* Inport: '<Root>/DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh' */
  (void)Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(&tmpRead_8);

  /* Inport: '<Root>/DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh' */
  (void)Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(&tmpRead_7);

  /* Inport: '<Root>/DIAG_CANTmOutFlt_DIAG_CANTmOutFlt' */
  (void)Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(&tmpRead_6);

  /* Inport: '<Root>/DIAG_CANCntFlt_DIAG_CANCntFlt' */
  (void)Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt(&tmpRead_5);

  /* Inport: '<Root>/DIAG_CANChkSumFlt_DIAG_CANChkSumFlt' */
  (void)Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(&tmpRead_4);

  /* Inport: '<Root>/DIAG_12VVoltTooLow_DIAG_12VVoltTooLow' */
  (void)Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(&tmpRead_3);

  /* Inport: '<Root>/DIAG_12VVoltLow_DIAG_12VVoltLow' */
  (void)Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow(&tmpRead_2);

  /* Inport: '<Root>/DIAG_12VVoltHigh_DIAG_12VVoltHigh' */
  (void)Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh(&tmpRead_1);

  /* Inport: '<Root>/BAL_CellBalSwt_BAL_CellBalSwt' */
  (void)Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt(&tmpRead_0);

  /* Inport: '<Root>/BAL_CellBalReq_BAL_CellBalReq' */
  (void)Rte_Read_BAL_CellBalReq_BAL_CellBalReq(tmpRead);

  /* RootInportFunctionCallGenerator generated from: '<Root>/OSH_Main' incorporates:
   *  SubSystem: '<Root>/OSH_Main_sys'
   */
  /* Outport: '<Root>/OSH_BAL_CellBalReq_OSH_BAL_CellBalReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion'
   */
  (void)Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(tmpRead);

  /* Outport: '<Root>/OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt' incorporates:
   *  Inport: '<Root>/BAL_CellBalSwt_BAL_CellBalSwt'
   *  SignalConversion generated from: '<S3>/SignalConversion1'
   */
  (void)Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(tmpRead_0);

  /* Outport: '<Root>/OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion2'
   */
  (void)Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(tmpRead_1);

  /* Outport: '<Root>/OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion3'
   */
  (void)Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(tmpRead_2);

  /* Outport: '<Root>/OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion4'
   */
  (void)Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(tmpRead_3);

  /* Outport: '<Root>/OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion5'
   */
  (void)Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(tmpRead_4);

  /* Outport: '<Root>/OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion6'
   */
  (void)Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(tmpRead_5);

  /* Outport: '<Root>/OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion7'
   */
  (void)Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(tmpRead_6);

  /* Outport: '<Root>/OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion12'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(tmpRead_7);

  /* Outport: '<Root>/OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion13'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh
    (tmpRead_8);

  /* Outport: '<Root>/OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion16'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(tmpRead_9);

  /* Outport: '<Root>/OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion17'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(tmpRead_a);

  /* Outport: '<Root>/OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion18'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(tmpRead_b);

  /* Outport: '<Root>/OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion19'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(tmpRead_c);

  /* Outport: '<Root>/OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion20'
   */
  (void)Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(tmpRead_d);

  /* Outport: '<Root>/OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion21'
   */
  (void)Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(tmpRead_e);

  /* Outport: '<Root>/OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl' incorporates:
   *  Inport: '<Root>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl'
   *  SignalConversion generated from: '<S3>/SignalConversion8'
   */
  (void)Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(tmpRead_f);

  /* Outport: '<Root>/OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion9'
   */
  (void)Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(tmpRead_g);

  /* Outport: '<Root>/OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion24'
   */
  (void)Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(tmpRead_h);

  /* Outport: '<Root>/OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion27'
   */
  (void)Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(tmpRead_i);

  /* Outport: '<Root>/OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion28'
   */
  (void)Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(tmpRead_j);

  /* Outport: '<Root>/OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion29'
   */
  (void)Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(tmpRead_k);

  /* Outport: '<Root>/OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl' incorporates:
   *  Inport: '<Root>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl'
   *  SignalConversion generated from: '<S3>/SignalConversion30'
   */
  (void)Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(tmpRead_l);

  /* Outport: '<Root>/OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion31'
   */
  (void)Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(tmpRead_m);

  /* Outport: '<Root>/OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion10'
   */
  (void)Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(tmpRead_n);

  /* Outport: '<Root>/OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl' incorporates:
   *  Inport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl'
   *  SignalConversion generated from: '<S3>/SignalConversion11'
   */
  (void)Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(tmpRead_o);

  /* Outport: '<Root>/OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion14'
   */
  (void)Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(tmpRead_p);

  /* Outport: '<Root>/OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq' incorporates:
   *  Inport: '<Root>/DIAG_HVOffReq_DIAG_HVOffReq'
   *  SignalConversion generated from: '<S3>/SignalConversion15'
   */
  (void)Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(tmpRead_q);

  /* Outport: '<Root>/OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt' incorporates:
   *  Inport: '<Root>/DIAG_ICUBattFlt_DIAG_ICUBattFlt'
   *  SignalConversion generated from: '<S3>/SignalConversion22'
   */
  (void)Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(tmpRead_r);

  /* Outport: '<Root>/OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion23'
   */
  (void)Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(tmpRead_s);

  /* Outport: '<Root>/OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion25'
   */
  (void)Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(tmpRead_t);

  /* Outport: '<Root>/OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion26'
   */
  (void)Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(tmpRead_u);

  /* Outport: '<Root>/OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion32'
   */
  (void)Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(tmpRead_v);

  /* Outport: '<Root>/OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion33'
   */
  (void)Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(tmpRead_w);

  /* Outport: '<Root>/OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion44'
   */
  (void)Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(tmpRead_x);

  /* Outport: '<Root>/OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion55'
   */
  (void)Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(tmpRead_y);

  /* Outport: '<Root>/OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion58'
   */
  (void)Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(tmpRead_z);

  /* Outport: '<Root>/OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion59'
   */
  (void)Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(tmpRead_10);

  /* Outport: '<Root>/OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion60'
   */
  (void)Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(tmpRead_11);

  /* Outport: '<Root>/OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion61'
   */
  (void)Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(tmpRead_12);

  /* Outport: '<Root>/OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion36'
   */
  (void)Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(tmpRead_13);

  /* Outport: '<Root>/OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion37'
   */
  (void)Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(tmpRead_14);

  /* Outport: '<Root>/OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion40'
   */
  (void)Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(tmpRead_15);

  /* Outport: '<Root>/OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion41'
   */
  (void)Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(tmpRead_16);

  /* Outport: '<Root>/OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion42'
   */
  (void)Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(tmpRead_17);

  /* Outport: '<Root>/OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion43'
   */
  (void)Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(tmpRead_18);

  /* Outport: '<Root>/OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion45'
   */
  (void)Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(tmpRead_19);

  /* Outport: '<Root>/OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion46'
   */
  (void)Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(tmpRead_1a);

  /* Outport: '<Root>/OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion62'
   */
  (void)Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(tmpRead_1b);

  /* Outport: '<Root>/OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion63'
   */
  (void)Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(tmpRead_1c);

  /* Outport: '<Root>/OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion49'
   */
  (void)Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(tmpRead_1d);

  /* Outport: '<Root>/OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion52'
   */
  (void)Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(tmpRead_1e);

  /* Outport: '<Root>/OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion53'
   */
  (void)Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(tmpRead_1f);

  /* Outport: '<Root>/OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion54'
   */
  (void)Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(tmpRead_1g);

  /* Outport: '<Root>/OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion56'
   */
  (void)Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(tmpRead_1h);

  /* Outport: '<Root>/OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion57'
   */
  (void)Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(tmpRead_1i);

  /* Outport: '<Root>/OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion34'
   */
  (void)Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(tmpRead_1j);

  /* Outport: '<Root>/OSH_DIAG_SOCLow_OSH_DIAG_SOCLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion35'
   */
  (void)Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(tmpRead_1k);

  /* Outport: '<Root>/OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion38'
   */
  (void)Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(tmpRead_1l);

  /* Outport: '<Root>/OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion39'
   */
  (void)Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(tmpRead_1m);

  /* Outport: '<Root>/OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion47'
   */
  (void)Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(tmpRead_1n);

  /* Outport: '<Root>/OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion48'
   */
  (void)Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(tmpRead_1o);

  /* Outport: '<Root>/OSH_DIAG_TempHigh_OSH_DIAG_TempHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion50'
   */
  (void)Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(tmpRead_1p);

  /* Outport: '<Root>/OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion51'
   */
  (void)Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(tmpRead_1q);

  /* Outport: '<Root>/OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion86'
   */
  (void)Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(tmpRead_1r);

  /* Outport: '<Root>/OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion87'
   */
  (void)Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(tmpRead_1s);

  /* Outport: '<Root>/OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion66'
   */
  (void)Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(tmpRead_1t);

  /* Outport: '<Root>/OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion67'
   */
  (void)Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(tmpRead_1u);

  /* Outport: '<Root>/OSH_HVM_HVSt_OSH_HVM_HVSt' incorporates:
   *  Inport: '<Root>/HVM_HVSt_HVM_HVSt'
   *  SignalConversion generated from: '<S3>/SignalConversion70'
   */
  (void)Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt(tmpRead_1v);

  /* Outport: '<Root>/OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag' incorporates:
   *  Inport: '<Root>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag'
   *  SignalConversion generated from: '<S3>/SignalConversion71'
   */
  (void)Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(tmpRead_1w);

  /* Outport: '<Root>/OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq' incorporates:
   *  Inport: '<Root>/HVM_NegRlyReq_HVM_NegRlyReq'
   *  SignalConversion generated from: '<S3>/SignalConversion72'
   */
  (void)Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(tmpRead_1x);

  /* Outport: '<Root>/OSH_HVM_NegRlySt_OSH_HVM_NegRlySt' incorporates:
   *  Inport: '<Root>/HVM_NegRlySt_HVM_NegRlySt'
   *  SignalConversion generated from: '<S3>/SignalConversion73'
   */
  (void)Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(tmpRead_1y);

  /* Outport: '<Root>/OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag' incorporates:
   *  Inport: '<Root>/HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag'
   *  SignalConversion generated from: '<S3>/SignalConversion74'
   */
  (void)Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(tmpRead_1z);

  /* Outport: '<Root>/OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq' incorporates:
   *  Inport: '<Root>/HVM_PosRlyReq_HVM_PosRlyReq'
   *  SignalConversion generated from: '<S3>/SignalConversion75'
   */
  (void)Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(tmpRead_20);

  /* Outport: '<Root>/OSH_HVM_PosRlySt_OSH_HVM_PosRlySt' incorporates:
   *  Inport: '<Root>/HVM_PosRlySt_HVM_PosRlySt'
   *  SignalConversion generated from: '<S3>/SignalConversion88'
   */
  (void)Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(tmpRead_21);

  /* Outport: '<Root>/OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl' incorporates:
   *  Inport: '<Root>/HVM_PreChrgFltLvl_HVM_PreChrgFltLvl'
   *  SignalConversion generated from: '<S3>/SignalConversion89'
   */
  (void)Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(tmpRead_22);

  /* Outport: '<Root>/OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag' incorporates:
   *  Inport: '<Root>/HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag'
   *  SignalConversion generated from: '<S3>/SignalConversion78'
   */
  (void)Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag
    (tmpRead_23);

  /* Outport: '<Root>/OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq' incorporates:
   *  Inport: '<Root>/HVM_PreChrgRlyReq_HVM_PreChrgRlyReq'
   *  SignalConversion generated from: '<S3>/SignalConversion81'
   */
  (void)Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(tmpRead_24);

  /* Outport: '<Root>/OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt' incorporates:
   *  Inport: '<Root>/HVM_PreChrgRlySt_HVM_PreChrgRlySt'
   *  SignalConversion generated from: '<S3>/SignalConversion82'
   */
  (void)Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(tmpRead_25);

  /* Outport: '<Root>/OSH_SAFT_FltLvl_OSH_SAFT_FltLvl' incorporates:
   *  Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl'
   *  SignalConversion generated from: '<S3>/SignalConversion83'
   */
  (void)Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(tmpRead_26);

  /* Outport: '<Root>/OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion84'
   */
  (void)Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(tmpRead_27);

  /* Outport: '<Root>/OSH_SOC_CorFlg_OSH_SOC_CorFlg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion85'
   */
  (void)Rte_Write_OSH_SOC_CorFlg_OSH_SOC_CorFlg(tmpRead_29);

  /* Outport: '<Root>/OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion64'
   */
  (void)Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(tmpRead_2b);

  /* Outport: '<Root>/OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion65'
   */
  (void)Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(tmpRead_2c);

  /* Outport: '<Root>/OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion69'
   */
  (void)Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(tmpRead_2e);

  /* Outport: '<Root>/OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion76'
   */
  (void)Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(tmpRead_2f);

  /* Outport: '<Root>/OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion77'
   */
  (void)Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(tmpRead_2g);

  /* Outport: '<Root>/OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion79'
   */
  (void)Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(tmpRead_2h);

  /* Outport: '<Root>/OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion80'
   */
  (void)Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(tmpRead_2j);

  /* Outport: '<Root>/OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion90'
   */
  (void)Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(tmpRead_2l);

  /* Outport: '<Root>/OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion91'
   */
  (void)Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(tmpRead_2n);

  /* Outport: '<Root>/OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion92'
   */
  (void)Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(tmpRead_2o);

  /* Outport: '<Root>/OSH_THM_FANLvlReq_OSH_THM_FANLvlReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion93'
   */
  (void)Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(tmpRead_2p);

  /* Outport: '<Root>/OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion94'
   */
  (void)Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(tmpRead_2q);

  /* Outport: '<Root>/OSH_THM_InWtTempTgt_THM_InWtTempTgt' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion95'
   */
  (void)Rte_Write_OSH_THM_InWtTempTgt_THM_InWtTempTgt(tmpRead_2r);

  /* Outport: '<Root>/OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion96'
   */
  (void)Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(tmpRead_2s);

  /* Outport: '<Root>/OSH_THM_PmpSt_OSH_THM_PmpSt' incorporates:
   *  Inport: '<Root>/THM_PmpSt_THM_PmpSt'
   *  SignalConversion generated from: '<S3>/SignalConversion97'
   */
  (void)Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt(tmpRead_2t);

  /* Outport: '<Root>/OSH_THM_TempBalReq_OSH_THM_TempBalReq' incorporates:
   *  SignalConversion generated from: '<S3>/SignalConversion98'
   */
  (void)Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq(tmpRead_2v);

  /* Outport: '<Root>/OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq' incorporates:
   *  Inport: '<Root>/THM_TempCtrlReq_THM_TempCtrlReq'
   *  SignalConversion generated from: '<S3>/SignalConversion99'
   */
  (void)Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(tmpRead_2w);

  /* DataTypeConversion: '<S4>/DataTypeConversion' */
  tmpRead_28 /= 0.01F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOC_CANSOC_OSH_SOC_CANSOC' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion'
   */
  (void)Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC((uint16)(tmpRead_28 < 0.0F ?
    (sint32)(uint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(uint16)tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion1' */
  tmpRead_28 = tmpRead_2a / 0.01F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOC_InrSOC_OSH_SOC_InrSOC' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion1'
   */
  (void)Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC((uint16)(tmpRead_28 < 0.0F ?
    (sint32)(uint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(uint16)tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion2' */
  tmpRead_28 = tmpRead_2i / 0.1F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOP_ActPwr_OSH_SOP_ActPwr' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion2'
   */
  (void)Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr((sint16)(tmpRead_28 < 0.0F ?
    (sint32)(sint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(sint16)(uint16)
    tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion3' */
  tmpRead_28 = tmpRead_2k / 0.1F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion3'
   */
  (void)Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax((uint16)(tmpRead_28 <
    0.0F ? (sint32)(uint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(uint16)
    tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion4' */
  tmpRead_28 = tmpRead_2m / 0.1F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion4'
   */
  (void)Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax((uint16)(tmpRead_28 <
    0.0F ? (sint32)(uint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(uint16)
    tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion5' */
  tmpRead_28 = tmpRead_2u / 0.1F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 256.0F);

  /* Outport: '<Root>/OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion5'
   */
  (void)Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq((uint8)(tmpRead_28 < 0.0F ?
    (sint32)(uint8)-(sint8)(uint8)-tmpRead_28 : (sint32)(uint8)tmpRead_28));

  /* DataTypeConversion: '<S4>/DataTypeConversion6' */
  tmpRead_28 = tmpRead_2d / 0.01F;
  v = fabsf(tmpRead_28);
  if (v < 8.388608E+6F) {
    if (v >= 0.5F) {
      tmpRead_28 = floorf(tmpRead_28 + 0.5F);
    } else {
      tmpRead_28 = 0.0F;
    }
  }

  tmpRead_28 = fmodf(tmpRead_28, 65536.0F);

  /* Outport: '<Root>/OSH_SOH_SOHStFac_OSH_SOH_SOHStFac' incorporates:
   *  DataTypeConversion: '<S4>/DataTypeConversion6'
   */
  (void)Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac((uint16)(tmpRead_28 < 0.0F ?
    (sint32)(uint16)-(sint16)(uint16)-tmpRead_28 : (sint32)(uint16)tmpRead_28));

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/OSH_Main' */
}

/* Model initialize function */
FUNC(void, OSH_CODE) OSH_Init(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
