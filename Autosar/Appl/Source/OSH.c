/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  OSH.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  OSH
 *  Generated at:  Fri Mar 13 10:15:53 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <OSH>
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_5.1_777, MD_MSR_5.1_779 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_OSH.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *
 * Used AUTOSAR Data Types
 *
 **********************************************************************************************************************
 *
 * Primitive Types:
 * ================
 * boolean: Boolean (standard type)
 * float32: Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * sint16: Integer in interval [-32768...32767] (standard type)
 * sint8: Integer in interval [-128...127] (standard type)
 * uint16: Integer in interval [0...65535] (standard type)
 * uint32: Integer in interval [0...4294967295] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   eBalReq_t_NoReq (0U)
 *   eOffOn_t_Off (0U)
 *   ePwrLmt_t_NoLmt (0U)
 *   eFltLvl5_t_NoFlt (0U)
 *   eReqPwrDwn_t_NoReq (0U)
 *   eFltLvl2_t_NoFlt (0U)
 *   eHVSt_t_Idle (0U)
 *   eRlyDiag_t_Ok (0U)
 *   eRlySt_t_Open (0U)
 *   eFltLvl3_t_NoFlt (0U)
 *   ePmpSt_t_Default (0U)
 *   eTempCtrlReq_t_NoReq (0U)
 *   eBalReq_t_Lvl1 (1U)
 *   eOffOn_t_On (1U)
 *   ePwrLmt_t_Lvl1 (1U)
 *   eFltLvl5_t_Lvl1 (1U)
 *   eReqPwrDwn_t_ReqNrm (1U)
 *   eFltLvl2_t_Lvl1 (1U)
 *   eHVSt_t_Init (1U)
 *   eRlyDiag_t_Weld (1U)
 *   eRlySt_t_Cls (1U)
 *   eFltLvl3_t_Lvl1 (1U)
 *   ePmpSt_t_pct_10 (1U)
 *   eTempCtrlReq_t_LowSpd (1U)
 *   eBalReq_t_Lvl2 (2U)
 *   ePwrLmt_t_Lvl2 (2U)
 *   eFltLvl5_t_Lvl2 (2U)
 *   ReqPwrDwn_t_ReqImmed (2U)
 *   eFltLvl2_t_Lvl2 (2U)
 *   eHVSt_t_Stndby (2U)
 *   eRlyDiag_t_CantCls (2U)
 *   eFltLvl3_t_Lvl2 (2U)
 *   ePmpSt_t_pct_20 (2U)
 *   eTempCtrlReq_t_HighSpd (2U)
 *   eBalReq_t_Lvl3 (3U)
 *   ePwrLmt_t_Lvl3 (3U)
 *   eFltLvl5_t_Lvl3 (3U)
 *   eHVSt_t_PreChrg (3U)
 *   eFltLvl3_t_Lvl3 (3U)
 *   ePmpSt_t_pct_30 (3U)
 *   eBalReq_t_Lvl4 (4U)
 *   ePwrLmt_t_Lvl4 (4U)
 *   eFltLvl5_t_Lvl4 (4U)
 *   eHVSt_t_Nrm (4U)
 *   ePmpSt_t_pct_40 (4U)
 *   eBalReq_t_Lvl5 (5U)
 *   eFltLvl5_t_Lvl5 (5U)
 *   eHVSt_t_ShutReq (5U)
 *   ePmpSt_t_pct_50 (5U)
 *   eBalReq_t_Lvl6 (6U)
 *   eHVSt_t_PreChrgFail (6U)
 *   ePmpSt_t_pct_60 (6U)
 *   eBalReq_t_Lvl7 (7U)
 *   eHVSt_t_ShutDwn (7U)
 *   ePmpSt_t_pct_70 (7U)
 *   eBalReq_t_Lvl8 (8U)
 *   eHVSt_t_AftRun (8U)
 *   ePmpSt_t_pct_80 (8U)
 *   eBalReq_t_Lvl9 (9U)
 *   eHVSt_t_Err (9U)
 *   ePmpSt_t_pct_90 (9U)
 *   eBalReq_t_Lvl10 (10U)
 *   ePmpSt_t_pct_100 (10U)
 *
 * Array Types:
 * ============
 * arr_eBalReq_t: Array with 96 element(s) of type uint8
 *
 *********************************************************************************************************************/


#define OSH_START_SEC_CODE
#include "OSH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: OSH_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: OSH_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, OSH_CODE) OSH_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: OSH_Init
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: OSH_Main
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_BAL_CellBalReq_BAL_CellBalReq(uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_SOCLow_DIAG_SOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempHigh_DIAG_TempHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean *data)
 *   Std_ReturnType Rte_Read_HVM_HVSt_HVM_HVSt(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_NegRlySt_HVM_NegRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PosRlySt_HVM_PosRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOC_CorFlg_SOC_CorFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_SOC_InrSOC_SOC_InrSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg(boolean *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh(uint32 *data)
 *   Std_ReturnType Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_SOP_ActPwr_SOP_ActPwr(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 *data)
 *   Std_ReturnType Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean *data)
 *   Std_ReturnType Rte_Read_THM_FANLvlReq_THM_FANLvlReq(boolean *data)
 *   Std_ReturnType Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(boolean *data)
 *   Std_ReturnType Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt(sint8 *data)
 *   Std_ReturnType Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq(float32 *data)
 *   Std_ReturnType Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq(uint8 *data)
 *   Std_ReturnType Rte_Read_THM_PmpSt_THM_PmpSt(uint8 *data)
 *   Std_ReturnType Rte_Read_THM_TempBalReq_THM_TempBalReq(boolean *data)
 *   Std_ReturnType Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq(uint8 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(const uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(boolean data)
 *   Std_ReturnType Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(boolean data)
 *   Std_ReturnType Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(boolean data)
 *   Std_ReturnType Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(uint32 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr(sint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(uint16 data)
 *   Std_ReturnType Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(boolean data)
 *   Std_ReturnType Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(boolean data)
 *   Std_ReturnType Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(boolean data)
 *   Std_ReturnType Rte_Write_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(sint8 data)
 *   Std_ReturnType Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt(uint8 data)
 *   Std_ReturnType Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq(boolean data)
 *   Std_ReturnType Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(uint8 data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: OSH_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, OSH_CODE) OSH_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: OSH_Main
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define OSH_STOP_SEC_CODE
#include "OSH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
