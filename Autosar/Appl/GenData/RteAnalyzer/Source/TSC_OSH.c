/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *
 *                This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                All other rights remain with Vector Informatik GmbH.
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  TSC_OSH.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Implementation of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/
#include "Rte_OSH.h"
#include "TSC_OSH.h"















     /* Client Server Interfaces: */


     /* Service calls */


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */






Std_ReturnType TSC_OSH_Rte_Read_BAL_CellBalReq_BAL_CellBalReq(uint8 *data)
{
  return Rte_Read_BAL_CellBalReq_BAL_CellBalReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt(uint8 *data)
{
  return Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean *data)
{
  return Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean *data)
{
  return Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean *data)
{
  return Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean *data)
{
  return Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean *data)
{
  return Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean *data)
{
  return Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean *data)
{
  return Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean *data)
{
  return Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean *data)
{
  return Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean *data)
{
  return Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean *data)
{
  return Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean *data)
{
  return Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean *data)
{
  return Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean *data)
{
  return Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 *data)
{
  return Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean *data)
{
  return Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt(boolean *data)
{
  return Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean *data)
{
  return Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean *data)
{
  return Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean *data)
{
  return Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 *data)
{
  return Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean *data)
{
  return Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt(boolean *data)
{
  return Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(uint8 *data)
{
  return Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt(boolean *data)
{
  return Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq(uint8 *data)
{
  return Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 *data)
{
  return Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean *data)
{
  return Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean *data)
{
  return Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean *data)
{
  return Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean *data)
{
  return Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean *data)
{
  return Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean *data)
{
  return Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean *data)
{
  return Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean *data)
{
  return Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean *data)
{
  return Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean *data)
{
  return Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean *data)
{
  return Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt(boolean *data)
{
  return Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean *data)
{
  return Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean *data)
{
  return Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean *data)
{
  return Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean *data)
{
  return Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean *data)
{
  return Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean *data)
{
  return Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean *data)
{
  return Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean *data)
{
  return Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean *data)
{
  return Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean *data)
{
  return Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean *data)
{
  return Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean *data)
{
  return Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean *data)
{
  return Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean *data)
{
  return Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh(boolean *data)
{
  return Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_SOCLow_DIAG_SOCLow(boolean *data)
{
  return Rte_Read_DIAG_SOCLow_DIAG_SOCLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean *data)
{
  return Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean *data)
{
  return Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean *data)
{
  return Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean *data)
{
  return Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean *data)
{
  return Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempHigh_DIAG_TempHigh(boolean *data)
{
  return Rte_Read_DIAG_TempHigh_DIAG_TempHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean *data)
{
  return Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean *data)
{
  return Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean *data)
{
  return Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean *data)
{
  return Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(data);
}

Std_ReturnType TSC_OSH_Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean *data)
{
  return Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_HVSt_HVM_HVSt(uint8 *data)
{
  return Rte_Read_HVM_HVSt_HVM_HVSt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 *data)
{
  return Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq(uint8 *data)
{
  return Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_NegRlySt_HVM_NegRlySt(uint8 *data)
{
  return Rte_Read_HVM_NegRlySt_HVM_NegRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 *data)
{
  return Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq(uint8 *data)
{
  return Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PosRlySt_HVM_PosRlySt(uint8 *data)
{
  return Rte_Read_HVM_PosRlySt_HVM_PosRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 *data)
{
  return Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 *data)
{
  return Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 *data)
{
  return Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 *data)
{
  return Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
{
  return Rte_Read_SAFT_FltLvl_SAFT_FltLvl(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 *data)
{
  return Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
{
  return Rte_Read_SOC_CANSOC_SOC_CANSOC(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOC_CorFlg_SOC_CorFlg(uint8 *data)
{
  return Rte_Read_SOC_CorFlg_SOC_CorFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOC_InrSOC_SOC_InrSOC(float32 *data)
{
  return Rte_Read_SOC_InrSOC_SOC_InrSOC(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg(boolean *data)
{
  return Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg(boolean *data)
{
  return Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
{
  return Rte_Read_SOH_SOHStFac_SOH_SOHStFac(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh(uint32 *data)
{
  return Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(uint16 *data)
{
  return Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(uint16 *data)
{
  return Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(uint16 *data)
{
  return Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_ActPwr_SOP_ActPwr(float32 *data)
{
  return Rte_Read_SOP_ActPwr_SOP_ActPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(boolean *data)
{
  return Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 *data)
{
  return Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(boolean *data)
{
  return Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(data);
}

Std_ReturnType TSC_OSH_Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 *data)
{
  return Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 *data)
{
  return Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean *data)
{
  return Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_FANLvlReq_THM_FANLvlReq(boolean *data)
{
  return Rte_Read_THM_FANLvlReq_THM_FANLvlReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(boolean *data)
{
  return Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt(sint8 *data)
{
  return Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq(float32 *data)
{
  return Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq(uint8 *data)
{
  return Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_PmpSt_THM_PmpSt(uint8 *data)
{
  return Rte_Read_THM_PmpSt_THM_PmpSt(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_TempBalReq_THM_TempBalReq(boolean *data)
{
  return Rte_Read_THM_TempBalReq_THM_TempBalReq(data);
}

Std_ReturnType TSC_OSH_Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq(uint8 *data)
{
  return Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq(data);
}




Std_ReturnType TSC_OSH_Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(const uint8 *data)
{
  return Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(uint8 data)
{
  return Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(boolean data)
{
  return Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(boolean data)
{
  return Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(boolean data)
{
  return Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(uint8 data)
{
  return Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(boolean data)
{
  return Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(boolean data)
{
  return Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(uint8 data)
{
  return Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(boolean data)
{
  return Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(uint8 data)
{
  return Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(uint8 data)
{
  return Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(uint8 data)
{
  return Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(boolean data)
{
  return Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(boolean data)
{
  return Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(boolean data)
{
  return Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(boolean data)
{
  return Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(boolean data)
{
  return Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(boolean data)
{
  return Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(boolean data)
{
  return Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(boolean data)
{
  return Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(boolean data)
{
  return Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(boolean data)
{
  return Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(boolean data)
{
  return Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(boolean data)
{
  return Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(boolean data)
{
  return Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(boolean data)
{
  return Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(boolean data)
{
  return Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(boolean data)
{
  return Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(boolean data)
{
  return Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(boolean data)
{
  return Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(boolean data)
{
  return Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(boolean data)
{
  return Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(boolean data)
{
  return Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt(uint8 data)
{
  return Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(uint8 data)
{
  return Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(uint8 data)
{
  return Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(uint8 data)
{
  return Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(uint8 data)
{
  return Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(uint8 data)
{
  return Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(uint8 data)
{
  return Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(uint8 data)
{
  return Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(uint8 data)
{
  return Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(uint8 data)
{
  return Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(uint8 data)
{
  return Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(uint8 data)
{
  return Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(uint8 data)
{
  return Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC(uint16 data)
{
  return Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(uint8 data)
{
  return Rte_Write_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC(uint16 data)
{
  return Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(boolean data)
{
  return Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(boolean data)
{
  return Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(uint16 data)
{
  return Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(uint32 data)
{
  return Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(uint16 data)
{
  return Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(uint16 data)
{
  return Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(uint16 data)
{
  return Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr(sint16 data)
{
  return Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(boolean data)
{
  return Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(uint16 data)
{
  return Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(boolean data)
{
  return Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(uint16 data)
{
  return Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(uint8 data)
{
  return Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(boolean data)
{
  return Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(boolean data)
{
  return Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(boolean data)
{
  return Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(sint8 data)
{
  return Rte_Write_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(uint8 data)
{
  return Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(uint8 data)
{
  return Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt(uint8 data)
{
  return Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq(boolean data)
{
  return Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq(data);
}

Std_ReturnType TSC_OSH_Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(uint8 data)
{
  return Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(data);
}





     /* Client Server Interfaces: */


     /* Service calls */


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */







     /* OSH */
      /* OSH */



