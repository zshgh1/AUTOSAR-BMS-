/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  OSH.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  OSH
 *  Generated at:  Fri Mar 13 09:53:12 2026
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
/* PRQA S 0857 EOF */ /* MD_MSR_1.1_857 */
/* PRQA S 0614 EOF */ /* MD_Rte_TestCode */

/* PRQA S 3109 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3112 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3197 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3198 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3199 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3201 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3203 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3205 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3206 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3218 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3229 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2002 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3334 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3417 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3426 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3453 EOF */ /* MD_Rte_TestCode */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_OSH.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_OSH.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void OSH_TestDefines(void);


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

  OSH_TestDefines();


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

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  arr_eBalReq_t Read_BAL_CellBalReq_BAL_CellBalReq;
  uint8 Read_BAL_CellBalSwt_BAL_CellBalSwt;
  boolean Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh;
  boolean Read_DIAG_12VVoltLow_DIAG_12VVoltLow;
  boolean Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow;
  boolean Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt;
  boolean Read_DIAG_CANCntFlt_DIAG_CANCntFlt;
  boolean Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt;
  boolean Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh;
  boolean Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh;
  boolean Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh;
  boolean Read_DIAG_CellVoltLow_DIAG_CellVoltLow;
  boolean Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt;
  boolean Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh;
  boolean Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow;
  boolean Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh;
  uint8 Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl;
  boolean Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr;
  boolean Read_DIAG_CrshFlt_DIAG_CrshFlt;
  boolean Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc;
  boolean Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt;
  boolean Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh;
  uint8 Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl;
  boolean Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr;
  boolean Read_DIAG_EEPFlt_DIAG_EEPFlt;
  uint8 Read_DIAG_Fltlvl_DIAG_Fltlvl;
  boolean Read_DIAG_HVILFlt_DIAG_HVILFlt;
  uint8 Read_DIAG_HVOffReq_DIAG_HVOffReq;
  uint8 Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt;
  boolean Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt;
  boolean Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt;
  boolean Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt;
  boolean Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow;
  boolean Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt;
  boolean Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek;
  boolean Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt;
  boolean Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt;
  boolean Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1;
  boolean Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2;
  boolean Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3;
  boolean Read_DIAG_MSDFlt_DIAG_MSDFlt;
  boolean Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls;
  boolean Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld;
  boolean Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt;
  boolean Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh;
  boolean Read_DIAG_PakVoltLow_DIAG_PakVoltLow;
  boolean Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh;
  boolean Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow;
  boolean Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls;
  boolean Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld;
  boolean Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls;
  boolean Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1;
  boolean Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2;
  boolean Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3;
  boolean Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt;
  boolean Read_DIAG_SOCHigh_DIAG_SOCHigh;
  boolean Read_DIAG_SOCLow_DIAG_SOCLow;
  boolean Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh;
  boolean Read_DIAG_SOCTooLow_DIAG_SOCTooLow;
  boolean Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt;
  boolean Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh;
  boolean Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh;
  boolean Read_DIAG_TempHigh_DIAG_TempHigh;
  boolean Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail;
  boolean Read_DIAG_TempSensFlt_DIAG_TempSensFlt;
  boolean Read_DIAG_TempTooHigh_DIAG_TempTooHigh;
  boolean Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc;
  boolean Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt;
  uint8 Read_HVM_HVSt_HVM_HVSt;
  uint8 Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag;
  uint8 Read_HVM_NegRlyReq_HVM_NegRlyReq;
  uint8 Read_HVM_NegRlySt_HVM_NegRlySt;
  uint8 Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag;
  uint8 Read_HVM_PosRlyReq_HVM_PosRlyReq;
  uint8 Read_HVM_PosRlySt_HVM_PosRlySt;
  uint8 Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl;
  uint8 Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag;
  uint8 Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq;
  uint8 Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt;
  uint8 Read_SAFT_FltLvl_SAFT_FltLvl;
  uint8 Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg;
  float32 Read_SOC_CANSOC_SOC_CANSOC;
  uint8 Read_SOC_CorFlg_SOC_CorFlg;
  float32 Read_SOC_InrSOC_SOC_InrSOC;
  boolean Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg;
  boolean Read_SOH_SOHCorFlg_SOH_SOHCorFlg;
  float32 Read_SOH_SOHStFac_SOH_SOHStFac;
  uint32 Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh;
  uint16 Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut;
  uint16 Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut;
  uint16 Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut;
  float32 Read_SOP_ActPwr_SOP_ActPwr;
  boolean Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg;
  float32 Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax;
  boolean Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg;
  float32 Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax;
  uint8 Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq;
  boolean Read_THM_CoolCyclValReq_THM_CoolCyclValReq;
  boolean Read_THM_FANLvlReq_THM_FANLvlReq;
  boolean Read_THM_InWtTempDiff_THM_InWtTempDiff;
  sint8 Read_THM_InWtTempTgt_THM_InWtTempTgt;
  float32 Read_THM_PTCPwrReq_THM_PTCPwrReq;
  uint8 Read_THM_PmpPWMReq_THM_PmpPWMReq;
  uint8 Read_THM_PmpSt_THM_PmpSt;
  boolean Read_THM_TempBalReq_THM_TempBalReq;
  uint8 Read_THM_TempCtrlReq_THM_TempCtrlReq;

  arr_eBalReq_t Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_OSH_Rte_Read_BAL_CellBalReq_BAL_CellBalReq(Read_BAL_CellBalReq_BAL_CellBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt(&Read_BAL_CellBalSwt_BAL_CellBalSwt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh(&Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow(&Read_DIAG_12VVoltLow_DIAG_12VVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(&Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(&Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt(&Read_DIAG_CANCntFlt_DIAG_CANCntFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(&Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(&Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(&Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh(&Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow(&Read_DIAG_CellVoltLow_DIAG_CellVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(&Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(&Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(&Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(&Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(&Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(&Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt(&Read_DIAG_CrshFlt_DIAG_CrshFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(&Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt(&Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(&Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(&Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(&Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt(&Read_DIAG_EEPFlt_DIAG_EEPFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(&Read_DIAG_Fltlvl_DIAG_Fltlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt(&Read_DIAG_HVILFlt_DIAG_HVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq(&Read_DIAG_HVOffReq_DIAG_HVOffReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt(&Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(&Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(&Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(&Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow(&Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(&Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek(&Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(&Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt(&Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(&Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(&Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(&Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt(&Read_DIAG_MSDFlt_DIAG_MSDFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(&Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld(&Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(&Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh(&Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow(&Read_DIAG_PakVoltLow_DIAG_PakVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(&Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(&Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(&Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld(&Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(&Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(&Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(&Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(&Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(&Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh(&Read_DIAG_SOCHigh_DIAG_SOCHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_SOCLow_DIAG_SOCLow(&Read_DIAG_SOCLow_DIAG_SOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh(&Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow(&Read_DIAG_SOCTooLow_DIAG_SOCTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(&Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh(&Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(&Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempHigh_DIAG_TempHigh(&Read_DIAG_TempHigh_DIAG_TempHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail(&Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt(&Read_DIAG_TempSensFlt_DIAG_TempSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh(&Read_DIAG_TempTooHigh_DIAG_TempTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(&Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt(&Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_HVSt_HVM_HVSt(&Read_HVM_HVSt_HVM_HVSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(&Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq(&Read_HVM_NegRlyReq_HVM_NegRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_NegRlySt_HVM_NegRlySt(&Read_HVM_NegRlySt_HVM_NegRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(&Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq(&Read_HVM_PosRlyReq_HVM_PosRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PosRlySt_HVM_PosRlySt(&Read_HVM_PosRlySt_HVM_PosRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(&Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(&Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(&Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt(&Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&Read_SAFT_FltLvl_SAFT_FltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(&Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOC_CANSOC_SOC_CANSOC(&Read_SOC_CANSOC_SOC_CANSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOC_CorFlg_SOC_CorFlg(&Read_SOC_CorFlg_SOC_CorFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOC_InrSOC_SOC_InrSOC(&Read_SOC_InrSOC_SOC_InrSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg(&Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg(&Read_SOH_SOHCorFlg_SOH_SOHCorFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&Read_SOH_SOHStFac_SOH_SOHStFac);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh(&Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(&Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(&Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(&Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_ActPwr_SOP_ActPwr(&Read_SOP_ActPwr_SOP_ActPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(&Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(&Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(&Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(&Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq(&Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq(&Read_THM_CoolCyclValReq_THM_CoolCyclValReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_FANLvlReq_THM_FANLvlReq(&Read_THM_FANLvlReq_THM_FANLvlReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(&Read_THM_InWtTempDiff_THM_InWtTempDiff);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt(&Read_THM_InWtTempTgt_THM_InWtTempTgt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq(&Read_THM_PTCPwrReq_THM_PTCPwrReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq(&Read_THM_PmpPWMReq_THM_PmpPWMReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_PmpSt_THM_PmpSt(&Read_THM_PmpSt_THM_PmpSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_TempBalReq_THM_TempBalReq(&Read_THM_TempBalReq_THM_TempBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_OSH_Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq(&Read_THM_TempCtrlReq_THM_TempCtrlReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  (void)memset(&Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq, 0, sizeof(Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq));
  fct_status = TSC_OSH_Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(Rte_InitValue_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(Rte_InitValue_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(Rte_InitValue_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(Rte_InitValue_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(Rte_InitValue_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(Rte_InitValue_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(Rte_InitValue_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(Rte_InitValue_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(Rte_InitValue_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(Rte_InitValue_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(Rte_InitValue_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(Rte_InitValue_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(Rte_InitValue_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(Rte_InitValue_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(Rte_InitValue_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(Rte_InitValue_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(Rte_InitValue_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(Rte_InitValue_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(Rte_InitValue_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(Rte_InitValue_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(Rte_InitValue_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(Rte_InitValue_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(Rte_InitValue_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(Rte_InitValue_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(Rte_InitValue_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(Rte_InitValue_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(Rte_InitValue_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(Rte_InitValue_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(Rte_InitValue_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(Rte_InitValue_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(Rte_InitValue_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(Rte_InitValue_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(Rte_InitValue_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(Rte_InitValue_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(Rte_InitValue_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(Rte_InitValue_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(Rte_InitValue_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(Rte_InitValue_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(Rte_InitValue_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(Rte_InitValue_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(Rte_InitValue_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(Rte_InitValue_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(Rte_InitValue_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(Rte_InitValue_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(Rte_InitValue_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(Rte_InitValue_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(Rte_InitValue_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(Rte_InitValue_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(Rte_InitValue_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(Rte_InitValue_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(Rte_InitValue_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(Rte_InitValue_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(Rte_InitValue_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(Rte_InitValue_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(Rte_InitValue_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(Rte_InitValue_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(Rte_InitValue_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(Rte_InitValue_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(Rte_InitValue_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(Rte_InitValue_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(Rte_InitValue_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(Rte_InitValue_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(Rte_InitValue_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(Rte_InitValue_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(Rte_InitValue_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(Rte_InitValue_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(Rte_InitValue_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt(Rte_InitValue_OSH_HVM_HVSt_OSH_HVM_HVSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(Rte_InitValue_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(Rte_InitValue_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(Rte_InitValue_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(Rte_InitValue_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(Rte_InitValue_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(Rte_InitValue_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(Rte_InitValue_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(Rte_InitValue_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(Rte_InitValue_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(Rte_InitValue_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(Rte_InitValue_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(Rte_InitValue_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC(Rte_InitValue_OSH_SOC_CANSOC_OSH_SOC_CANSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(Rte_InitValue_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC(Rte_InitValue_OSH_SOC_InrSOC_OSH_SOC_InrSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(Rte_InitValue_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(Rte_InitValue_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(Rte_InitValue_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(Rte_InitValue_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(Rte_InitValue_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(Rte_InitValue_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(Rte_InitValue_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr(Rte_InitValue_OSH_SOP_ActPwr_OSH_SOP_ActPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(Rte_InitValue_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(Rte_InitValue_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(Rte_InitValue_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(Rte_InitValue_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(Rte_InitValue_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(Rte_InitValue_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(Rte_InitValue_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(Rte_InitValue_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(Rte_InitValue_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(Rte_InitValue_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(Rte_InitValue_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt(Rte_InitValue_OSH_THM_PmpSt_OSH_THM_PmpSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq(Rte_InitValue_OSH_THM_TempBalReq_OSH_THM_TempBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_OSH_Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(Rte_InitValue_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define OSH_STOP_SEC_CODE
#include "OSH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void OSH_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = eBalReq_t_NoReq;
  uint8 Test_uint8_V_2 = eOffOn_t_Off;
  uint8 Test_uint8_V_3 = ePwrLmt_t_NoLmt;
  uint8 Test_uint8_V_4 = eFltLvl5_t_NoFlt;
  uint8 Test_uint8_V_5 = eReqPwrDwn_t_NoReq;
  uint8 Test_uint8_V_6 = eFltLvl2_t_NoFlt;
  uint8 Test_uint8_V_7 = eHVSt_t_Idle;
  uint8 Test_uint8_V_8 = eRlyDiag_t_Ok;
  uint8 Test_uint8_V_9 = eRlySt_t_Open;
  uint8 Test_uint8_V_10 = eFltLvl3_t_NoFlt;
  uint8 Test_uint8_V_11 = ePmpSt_t_Default;
  uint8 Test_uint8_V_12 = eTempCtrlReq_t_NoReq;
  uint8 Test_uint8_V_13 = eBalReq_t_Lvl1;
  uint8 Test_uint8_V_14 = eOffOn_t_On;
  uint8 Test_uint8_V_15 = ePwrLmt_t_Lvl1;
  uint8 Test_uint8_V_16 = eFltLvl5_t_Lvl1;
  uint8 Test_uint8_V_17 = eReqPwrDwn_t_ReqNrm;
  uint8 Test_uint8_V_18 = eFltLvl2_t_Lvl1;
  uint8 Test_uint8_V_19 = eHVSt_t_Init;
  uint8 Test_uint8_V_20 = eRlyDiag_t_Weld;
  uint8 Test_uint8_V_21 = eRlySt_t_Cls;
  uint8 Test_uint8_V_22 = eFltLvl3_t_Lvl1;
  uint8 Test_uint8_V_23 = ePmpSt_t_pct_10;
  uint8 Test_uint8_V_24 = eTempCtrlReq_t_LowSpd;
  uint8 Test_uint8_V_25 = eBalReq_t_Lvl2;
  uint8 Test_uint8_V_26 = ePwrLmt_t_Lvl2;
  uint8 Test_uint8_V_27 = eFltLvl5_t_Lvl2;
  uint8 Test_uint8_V_28 = ReqPwrDwn_t_ReqImmed;
  uint8 Test_uint8_V_29 = eFltLvl2_t_Lvl2;
  uint8 Test_uint8_V_30 = eHVSt_t_Stndby;
  uint8 Test_uint8_V_31 = eRlyDiag_t_CantCls;
  uint8 Test_uint8_V_32 = eFltLvl3_t_Lvl2;
  uint8 Test_uint8_V_33 = ePmpSt_t_pct_20;
  uint8 Test_uint8_V_34 = eTempCtrlReq_t_HighSpd;
  uint8 Test_uint8_V_35 = eBalReq_t_Lvl3;
  uint8 Test_uint8_V_36 = ePwrLmt_t_Lvl3;
  uint8 Test_uint8_V_37 = eFltLvl5_t_Lvl3;
  uint8 Test_uint8_V_38 = eHVSt_t_PreChrg;
  uint8 Test_uint8_V_39 = eFltLvl3_t_Lvl3;
  uint8 Test_uint8_V_40 = ePmpSt_t_pct_30;
  uint8 Test_uint8_V_41 = eBalReq_t_Lvl4;
  uint8 Test_uint8_V_42 = ePwrLmt_t_Lvl4;
  uint8 Test_uint8_V_43 = eFltLvl5_t_Lvl4;
  uint8 Test_uint8_V_44 = eHVSt_t_Nrm;
  uint8 Test_uint8_V_45 = ePmpSt_t_pct_40;
  uint8 Test_uint8_V_46 = eBalReq_t_Lvl5;
  uint8 Test_uint8_V_47 = eFltLvl5_t_Lvl5;
  uint8 Test_uint8_V_48 = eHVSt_t_ShutReq;
  uint8 Test_uint8_V_49 = ePmpSt_t_pct_50;
  uint8 Test_uint8_V_50 = eBalReq_t_Lvl6;
  uint8 Test_uint8_V_51 = eHVSt_t_PreChrgFail;
  uint8 Test_uint8_V_52 = ePmpSt_t_pct_60;
  uint8 Test_uint8_V_53 = eBalReq_t_Lvl7;
  uint8 Test_uint8_V_54 = eHVSt_t_ShutDwn;
  uint8 Test_uint8_V_55 = ePmpSt_t_pct_70;
  uint8 Test_uint8_V_56 = eBalReq_t_Lvl8;
  uint8 Test_uint8_V_57 = eHVSt_t_AftRun;
  uint8 Test_uint8_V_58 = ePmpSt_t_pct_80;
  uint8 Test_uint8_V_59 = eBalReq_t_Lvl9;
  uint8 Test_uint8_V_60 = eHVSt_t_Err;
  uint8 Test_uint8_V_61 = ePmpSt_t_pct_90;
  uint8 Test_uint8_V_62 = eBalReq_t_Lvl10;
  uint8 Test_uint8_V_63 = ePmpSt_t_pct_100;
}

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_TestCode:
     Reason:     This justification is used within the generated test code by the Rte Analyzer.
     Risk:       No functional risk.
     Prevention: Not required.

*/
