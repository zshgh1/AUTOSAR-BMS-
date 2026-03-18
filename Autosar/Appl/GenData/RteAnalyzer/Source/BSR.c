/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  BSR.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  BSR
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <BSR>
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

#include "Rte_BSR.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_BSR.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"

static void BSR_TestDefines(void);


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
 *   eBatPwrEn_t_Default (0U)
 *   eIniRdySt_t_Default (0U)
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
 *   eBatPwrEn_t_PwrDwn (1U)
 *   eIniRdySt_t_Fail (1U)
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
 *   eBatPwrEn_t_PwrUp (2U)
 *   eIniRdySt_t_Ok (2U)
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
 * arr_bCellBalSwt: Array with 96 element(s) of type boolean
 * arr_eBalReq_t: Array with 96 element(s) of type uint8
 * arr_s16fCellTemp: Array with 8 element(s) of type sint16
 * arr_u16CellVolt: Array with 96 element(s) of type uint16
 *
 *********************************************************************************************************************/


#define BSR_START_SEC_CODE
#include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_A2B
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
 *   Std_ReturnType Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(uint32 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr(sint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(sint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(uint8 *data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_A2B_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, BSR_CODE) BSR_A2B(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_A2B
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  arr_eBalReq_t Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq;
  uint8 Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt;
  boolean Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh;
  boolean Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow;
  boolean Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow;
  boolean Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt;
  boolean Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt;
  boolean Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt;
  boolean Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh;
  boolean Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh;
  boolean Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh;
  boolean Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow;
  boolean Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt;
  boolean Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh;
  boolean Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow;
  boolean Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh;
  uint8 Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl;
  boolean Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr;
  boolean Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt;
  boolean Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc;
  boolean Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt;
  boolean Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh;
  uint8 Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl;
  boolean Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr;
  boolean Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt;
  uint8 Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl;
  boolean Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt;
  uint8 Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq;
  uint8 Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt;
  boolean Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt;
  boolean Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt;
  boolean Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt;
  boolean Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow;
  boolean Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt;
  boolean Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek;
  boolean Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt;
  boolean Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt;
  boolean Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1;
  boolean Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2;
  boolean Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3;
  boolean Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt;
  boolean Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls;
  boolean Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld;
  boolean Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt;
  boolean Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh;
  boolean Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow;
  boolean Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh;
  boolean Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow;
  boolean Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls;
  boolean Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld;
  boolean Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls;
  boolean Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1;
  boolean Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2;
  boolean Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3;
  boolean Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt;
  boolean Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh;
  boolean Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow;
  boolean Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh;
  boolean Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow;
  boolean Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt;
  boolean Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh;
  boolean Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh;
  boolean Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh;
  boolean Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail;
  boolean Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt;
  boolean Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh;
  boolean Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc;
  boolean Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt;
  uint8 Read_OSH_HVM_HVSt_OSH_HVM_HVSt;
  uint8 Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag;
  uint8 Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq;
  uint8 Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt;
  uint8 Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag;
  uint8 Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq;
  uint8 Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt;
  uint8 Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl;
  uint8 Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag;
  uint8 Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq;
  uint8 Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt;
  uint8 Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl;
  uint8 Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg;
  uint16 Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC;
  uint8 Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl;
  uint16 Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC;
  boolean Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg;
  boolean Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg;
  uint16 Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac;
  uint32 Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh;
  uint16 Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut;
  uint16 Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut;
  uint16 Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut;
  sint16 Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr;
  boolean Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg;
  uint16 Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax;
  boolean Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg;
  uint16 Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax;
  uint8 Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq;
  boolean Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq;
  boolean Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq;
  boolean Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff;
  sint8 Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt;
  uint8 Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq;
  uint8 Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq;
  uint8 Read_OSH_THM_PmpSt_OSH_THM_PmpSt;
  boolean Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq;
  uint8 Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_BSR_Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(&Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(&Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(&Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(&Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(&Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(&Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(&Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(&Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(&Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(&Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(&Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(&Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(&Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(&Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(&Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(&Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(&Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(&Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(&Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(&Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(&Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(&Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(&Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(&Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(&Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(&Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(&Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(&Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(&Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(&Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(&Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(&Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(&Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(&Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(&Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(&Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(&Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(&Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(&Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(&Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(&Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(&Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(&Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(&Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(&Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(&Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(&Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(&Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(&Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(&Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(&Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(&Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(&Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(&Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(&Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(&Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(&Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(&Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(&Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(&Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(&Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(&Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(&Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(&Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(&Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(&Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc);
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

  fct_status = TSC_BSR_Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(&Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt(&Read_OSH_HVM_HVSt_OSH_HVM_HVSt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(&Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(&Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(&Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(&Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(&Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(&Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(&Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(&Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(&Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(&Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(&Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(&Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC(&Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(&Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC(&Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(&Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(&Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(&Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(&Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(&Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(&Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(&Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr(&Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(&Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(&Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(&Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg);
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

  fct_status = TSC_BSR_Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(&Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(&Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(&Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(&Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(&Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(&Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(&Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(&Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt(&Read_OSH_THM_PmpSt_OSH_THM_PmpSt);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq(&Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq);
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

  fct_status = TSC_BSR_Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(&Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq);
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

  BSR_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_B2A
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 **********************************************************************************************************************
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BusCurr_BSW_BusCurr(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_BusVolt_BSW_BusVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt(const boolean *data)
 *     Argument data: boolean* is of type arr_bCellBalSwt
 *   Std_ReturnType Rte_Write_BSW_CellTemp_BSW_CellTemp(const sint16 *data)
 *     Argument data: sint16* is of type arr_s16fCellTemp
 *   Std_ReturnType Rte_Write_BSW_CellVolt_BSW_CellVolt(const uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CrosVolt_BSW_CrosVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_CrshFlg_BSW_CrshFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CurrHallBig_Element(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_CurrHallSmll_Element(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_FanActLvl_BSW_FanActLvl(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVILSt_Element(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_IgnVolt_BSW_IgnVolt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_InWtTemp_BSW_InWtTemp(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_InsulnResist_Element(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 data)
 *   Std_ReturnType Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_PDUVolt_BSW_PDUVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_PakVolt_BSW_PakVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_VehSpd_BSW_VehSpd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst(boolean data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_B2A_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, BSR_CODE) BSR_B2A(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_B2A
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  arr_bCellBalSwt Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt;
  arr_s16fCellTemp Write_BSW_CellTemp_BSW_CellTemp;
  arr_u16CellVolt Write_BSW_CellVolt_BSW_CellVolt;
  boolean Write_BSW_CrshFlg_BSW_CrshFlg;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_BSR_Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt(Rte_InitValue_BSW_12VBattVolt_BSW_12VBattVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(Rte_InitValue_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd(Rte_InitValue_BSW_AirCmprActSpd_BSW_AirCmprActSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(Rte_InitValue_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(Rte_InitValue_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_BusCurr_BSW_BusCurr(Rte_InitValue_BSW_BusCurr_BSW_BusCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_BusVolt_BSW_BusVolt(Rte_InitValue_BSW_BusVolt_BSW_BusVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt, 0, sizeof(Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt));
  fct_status = TSC_BSR_Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt(Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_BSW_CellTemp_BSW_CellTemp, 0, sizeof(Write_BSW_CellTemp_BSW_CellTemp));
  fct_status = TSC_BSR_Rte_Write_BSW_CellTemp_BSW_CellTemp(Write_BSW_CellTemp_BSW_CellTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_BSW_CellVolt_BSW_CellVolt, 0, sizeof(Write_BSW_CellVolt_BSW_CellVolt));
  fct_status = TSC_BSR_Rte_Write_BSW_CellVolt_BSW_CellVolt(Write_BSW_CellVolt_BSW_CellVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(Rte_InitValue_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(Rte_InitValue_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_CrosVolt_BSW_CrosVolt(Rte_InitValue_BSW_CrosVolt_BSW_CrosVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_BSW_CrshFlg_BSW_CrshFlg, 0, sizeof(Write_BSW_CrshFlg_BSW_CrshFlg));
  fct_status = TSC_BSR_Rte_Write_BSW_CrshFlg_BSW_CrshFlg(Write_BSW_CrshFlg_BSW_CrshFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_CurrHallBig_Element(Rte_InitValue_BSW_CurrHallBig_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_CurrHallSmll_Element(Rte_InitValue_BSW_CurrHallSmll_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(Rte_InitValue_BSW_EEPErrFlg_BSW_EEPErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_FanActLvl_BSW_FanActLvl(Rte_InitValue_BSW_FanActLvl_BSW_FanActLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_HVILSt_Element(Rte_InitValue_BSW_HVILSt_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(Rte_InitValue_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(Rte_InitValue_BSW_HVOffTmSum_BSW_HVOffTmSum);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(Rte_InitValue_BSW_HallPwrVolt_BSW_HallPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_IgnVolt_BSW_IgnVolt(Rte_InitValue_BSW_IgnVolt_BSW_IgnVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_InWtTemp_BSW_InWtTemp(Rte_InitValue_BSW_InWtTemp_BSW_InWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_InsulnResist_Element(Rte_InitValue_BSW_InsulnResist_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr(Rte_InitValue_BSW_NegRlyCurr_BSW_NegRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC(Rte_InitValue_BSW_NvMCANSOC_BSW_NvMCANSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(Rte_InitValue_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC(Rte_InitValue_BSW_NvMInsdSOC_BSW_NvMInsdSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh(Rte_InitValue_BSW_NvMSOHmAh_BSW_NvMSOHmAh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp(Rte_InitValue_BSW_OutCarTemp_BSW_OutCarTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp(Rte_InitValue_BSW_OutWtTemp_BSW_OutWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp(Rte_InitValue_BSW_PCBNegTemp_BSW_PCBNegTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp(Rte_InitValue_BSW_PCBPosTemp_BSW_PCBPosTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PDUVolt_BSW_PDUVolt(Rte_InitValue_BSW_PDUVolt_BSW_PDUVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(Rte_InitValue_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PakVolt_BSW_PakVolt(Rte_InitValue_BSW_PakVolt_BSW_PakVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC(Rte_InitValue_BSW_PmpPWMDC_BSW_PmpPWMDC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr(Rte_InitValue_BSW_PosRlyCurr_BSW_PosRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(Rte_InitValue_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg(Rte_InitValue_BSW_TempSensErrFlg_BSW_TempSensErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_VehSpd_BSW_VehSpd(Rte_InitValue_BSW_VehSpd_BSW_VehSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BSR_Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst(Rte_InitValue_BSW_WtchDogRst_BSW_WtchDogRst);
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

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, BSR_CODE) BSR_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: BSR_Init
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define BSR_STOP_SEC_CODE
#include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void BSR_TestDefines(void)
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
  uint8 Test_uint8_V_13 = eBatPwrEn_t_Default;
  uint8 Test_uint8_V_14 = eIniRdySt_t_Default;
  uint8 Test_uint8_V_15 = eBalReq_t_Lvl1;
  uint8 Test_uint8_V_16 = eOffOn_t_On;
  uint8 Test_uint8_V_17 = ePwrLmt_t_Lvl1;
  uint8 Test_uint8_V_18 = eFltLvl5_t_Lvl1;
  uint8 Test_uint8_V_19 = eReqPwrDwn_t_ReqNrm;
  uint8 Test_uint8_V_20 = eFltLvl2_t_Lvl1;
  uint8 Test_uint8_V_21 = eHVSt_t_Init;
  uint8 Test_uint8_V_22 = eRlyDiag_t_Weld;
  uint8 Test_uint8_V_23 = eRlySt_t_Cls;
  uint8 Test_uint8_V_24 = eFltLvl3_t_Lvl1;
  uint8 Test_uint8_V_25 = ePmpSt_t_pct_10;
  uint8 Test_uint8_V_26 = eTempCtrlReq_t_LowSpd;
  uint8 Test_uint8_V_27 = eBatPwrEn_t_PwrDwn;
  uint8 Test_uint8_V_28 = eIniRdySt_t_Fail;
  uint8 Test_uint8_V_29 = eBalReq_t_Lvl2;
  uint8 Test_uint8_V_30 = ePwrLmt_t_Lvl2;
  uint8 Test_uint8_V_31 = eFltLvl5_t_Lvl2;
  uint8 Test_uint8_V_32 = ReqPwrDwn_t_ReqImmed;
  uint8 Test_uint8_V_33 = eFltLvl2_t_Lvl2;
  uint8 Test_uint8_V_34 = eHVSt_t_Stndby;
  uint8 Test_uint8_V_35 = eRlyDiag_t_CantCls;
  uint8 Test_uint8_V_36 = eFltLvl3_t_Lvl2;
  uint8 Test_uint8_V_37 = ePmpSt_t_pct_20;
  uint8 Test_uint8_V_38 = eTempCtrlReq_t_HighSpd;
  uint8 Test_uint8_V_39 = eBatPwrEn_t_PwrUp;
  uint8 Test_uint8_V_40 = eIniRdySt_t_Ok;
  uint8 Test_uint8_V_41 = eBalReq_t_Lvl3;
  uint8 Test_uint8_V_42 = ePwrLmt_t_Lvl3;
  uint8 Test_uint8_V_43 = eFltLvl5_t_Lvl3;
  uint8 Test_uint8_V_44 = eHVSt_t_PreChrg;
  uint8 Test_uint8_V_45 = eFltLvl3_t_Lvl3;
  uint8 Test_uint8_V_46 = ePmpSt_t_pct_30;
  uint8 Test_uint8_V_47 = eBalReq_t_Lvl4;
  uint8 Test_uint8_V_48 = ePwrLmt_t_Lvl4;
  uint8 Test_uint8_V_49 = eFltLvl5_t_Lvl4;
  uint8 Test_uint8_V_50 = eHVSt_t_Nrm;
  uint8 Test_uint8_V_51 = ePmpSt_t_pct_40;
  uint8 Test_uint8_V_52 = eBalReq_t_Lvl5;
  uint8 Test_uint8_V_53 = eFltLvl5_t_Lvl5;
  uint8 Test_uint8_V_54 = eHVSt_t_ShutReq;
  uint8 Test_uint8_V_55 = ePmpSt_t_pct_50;
  uint8 Test_uint8_V_56 = eBalReq_t_Lvl6;
  uint8 Test_uint8_V_57 = eHVSt_t_PreChrgFail;
  uint8 Test_uint8_V_58 = ePmpSt_t_pct_60;
  uint8 Test_uint8_V_59 = eBalReq_t_Lvl7;
  uint8 Test_uint8_V_60 = eHVSt_t_ShutDwn;
  uint8 Test_uint8_V_61 = ePmpSt_t_pct_70;
  uint8 Test_uint8_V_62 = eBalReq_t_Lvl8;
  uint8 Test_uint8_V_63 = eHVSt_t_AftRun;
  uint8 Test_uint8_V_64 = ePmpSt_t_pct_80;
  uint8 Test_uint8_V_65 = eBalReq_t_Lvl9;
  uint8 Test_uint8_V_66 = eHVSt_t_Err;
  uint8 Test_uint8_V_67 = ePmpSt_t_pct_90;
  uint8 Test_uint8_V_68 = eBalReq_t_Lvl10;
  uint8 Test_uint8_V_69 = ePmpSt_t_pct_100;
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
