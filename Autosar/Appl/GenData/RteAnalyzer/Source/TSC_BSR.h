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
 *          File:  TSC_BSR.h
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
Std_ReturnType TSC_BSR_Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(uint32 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr(sint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(uint16 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(sint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt(uint8 *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq(boolean *data);
Std_ReturnType TSC_BSR_Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(uint8 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_BSR_Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_BusCurr_BSW_BusCurr(sint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_BusVolt_BSW_BusVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt(const boolean *data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CellTemp_BSW_CellTemp(const sint16 *data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CellVolt_BSW_CellVolt(const uint16 *data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CrosVolt_BSW_CrosVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CrshFlg_BSW_CrshFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CurrHallBig_Element(sint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_CurrHallSmll_Element(sint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_FanActLvl_BSW_FanActLvl(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_HVILSt_Element(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_IgnVolt_BSW_IgnVolt(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_InWtTemp_BSW_InWtTemp(sint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_InsulnResist_Element(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp(sint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp(sint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PDUVolt_BSW_PDUVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PakVolt_BSW_PakVolt(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_VehSpd_BSW_VehSpd(uint8 data);
Std_ReturnType TSC_BSR_Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst(boolean data);




