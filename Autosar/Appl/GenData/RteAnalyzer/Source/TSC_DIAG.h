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
 *          File:  TSC_DIAG.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Header of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/


/** Sender receiver - explicit read services */
Std_ReturnType TSC_DIAG_Rte_Read_HVM_HVSt_HVM_HVSt(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CrshFlg_ISH_CrshFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_HVILSt_ISH_HVILSt(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_InsulnResist_ISH_InsulnResist(uint16 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst(boolean *data);
Std_ReturnType TSC_DIAG_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data);
Std_ReturnType TSC_DIAG_Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 *data);
Std_ReturnType TSC_DIAG_Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(boolean *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(uint8 data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(uint8 data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_SOCLow_DIAG_SOCLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempHigh_DIAG_TempHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean data);
Std_ReturnType TSC_DIAG_Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean data);




