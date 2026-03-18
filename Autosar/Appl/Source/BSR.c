/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  BSR.c
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *     SW-C Type:  BSR
 *  Generated at:  Sat Nov 29 17:18:11 2025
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

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_BSR.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
#include "Can.h"

#define BSR_BAT_CELL_NUM 96U
#define BSR_BAT_TEMP_NUM 8U

extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg; 
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; 
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; 
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; 
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; 
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; 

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
 *   eReqPwrDwn_t_ReqImmed (2U)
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
 * arr_eCellBalReq: Array with 96 element(s) of type uint8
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
 *     Argument data: uint8* is of type arr_eCellBalReq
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
 *   Std_ReturnType Rte_Read_OSH_SOC_CorFlg_OSH_SOC_CorFlg(uint8 *data)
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
 *   Std_ReturnType Rte_Read_OSH_THM_InWtTempTgt_THM_InWtTempTgt(sint8 *data)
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
    uint8 tmpBal[BSR_BAT_CELL_NUM] = {0};
    uint8 i = 0;
    uint32 tmp = 0;

    Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(tmpBal);

    bms_Debug_2_msg.cell_bal_req_1_32 = 0U;
    bms_Debug_2_msg.cell_bal_req_33_64 = 0U;
    bms_Debug_3_msg.cell_bal_req_65_96 = 0U;
    for(i = 0; i < 32U; i++)
    {
        tmp = tmpBal[i];
        bms_Debug_2_msg.cell_bal_req_1_32 |= tmp<<i;
    }
    for(i = 0; i < 32U; i++)
    {
        tmp = tmpBal[i+32];
        bms_Debug_2_msg.cell_bal_req_33_64 |= tmp<<i;
    }
    for(i = 0; i < 32U; i++)
    {
        tmp = tmpBal[i+64];
        bms_Debug_3_msg.cell_bal_req_65_96 |= tmp<<i;
    }

    (void)Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(&bms_1_msg.cell_bal_swt);

    (void)Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(&bms_fault_msg._12_v_volt_high);
    (void)Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(&bms_fault_msg._12_v_volt_low);
    (void)Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(&bms_fault_msg._12_v_volt_too_low);
    (void)Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(&bms_fault_msg.can_chk_sum_flt);
    (void)Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(&bms_fault_msg.can_cnt_flt);
    (void)Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(&bms_fault_msg.can_tm_out_flt);
    (void)Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(&bms_fault_msg.cell_volt_diff_high);
    (void)Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(&bms_fault_msg.cell_volt_diff_too_high);
    (void)Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(&bms_fault_msg.cell_volt_high);
    (void)Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(&bms_fault_msg.cell_volt_low);
    (void)Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(&bms_fault_msg.cell_volt_meas_flt);
    (void)Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(&bms_fault_msg.cell_volt_too_high);
    (void)Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(&bms_fault_msg.cell_volt_too_low);
    (void)Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(&bms_fault_msg.chrg_curr_high);
    (void)Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(&bms_Debug_1_msg.chrg_lim_pwrlvl); 
    (void)Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(&bms_fault_msg.chrg_over_pwr);
    (void)Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(&bms_fault_msg.crsh_flt);
    (void)Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(&bms_fault_msg.curr_meas_inacc);
    (void)Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(&bms_fault_msg.curr_sens_flt);
    (void)Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(&bms_fault_msg.dchrg_curr_high);
    (void)Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(&bms_Debug_1_msg.dchrg_lim_pwrlvl); 
    (void)Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(&bms_fault_msg.dchrg_over_pwr);
    (void)Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(&bms_fault_msg.eep_flt);
    (void)Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(&bms_1_msg.bms_fltlvl);
    (void)Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(&bms_fault_msg.hvil_flt);
    (void)Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(&bms_1_msg.hv_off_req); 
    (void)Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(&bms_fault_msg.icu_batt_flt);
    (void)Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(&bms_fault_msg.icuhvil_flt);
    (void)Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(&bms_fault_msg.icu_insuln_flt);
    (void)Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(&bms_fault_msg.icumsd_brek_flt);
    (void)Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(&bms_fault_msg.icusoc_low);
    (void)Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(&bms_fault_msg.icu_temp_over_flt);
    (void)Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(&bms_fault_msg.ign_line_brek);
    (void)Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(&bms_fault_msg.ign_volt_flt);
    (void)Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(&bms_fault_msg.in_wt_temp_flt);
    (void)Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(&bms_fault_msg.insuln_flt_lvl1);
    (void)Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(&bms_fault_msg.insuln_flt_lvl2);
    (void)Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(&bms_fault_msg.insuln_flt_lvl3);
    (void)Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(&bms_fault_msg.msd_flt);
    (void)Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(&bms_fault_msg.neg_rly_cant_cls);
    (void)Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(&bms_fault_msg.neg_rly_weld);
    (void)Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(&bms_fault_msg.pack_volt_meas_flt);
    (void)Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(&bms_fault_msg.pak_volt_high);
    (void)Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(&bms_fault_msg.pak_volt_low);
    (void)Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(&bms_fault_msg.pak_volt_too_high);
    (void)Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(&bms_fault_msg.pak_volt_too_low);
    (void)Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(&bms_fault_msg.pos_rly_cant_cls);
    (void)Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(&bms_fault_msg.pos_rly_weld);
    (void)Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(&bms_fault_msg.pre_chrg_cant_cls);
    (void)Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(&bms_fault_msg.pre_chrg_flt_lvl1);
    (void)Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(&bms_fault_msg.pre_chrg_flt_lvl2);
    (void)Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(&bms_fault_msg.pre_chrg_flt_lvl3);
    (void)Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(&bms_fault_msg.rly_pwr_flt);
    (void)Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(&bms_fault_msg.soc_high);
    (void)Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(&bms_fault_msg.soc_low);
    (void)Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(&bms_fault_msg.soc_too_high);
    (void)Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(&bms_fault_msg.soc_too_low);
    (void)Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(&bms_fault_msg.shrt_ckt_flt);
    (void)Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(&bms_fault_msg.temp_diff_high);
    (void)Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(&bms_fault_msg.temp_diff_too_high);
    (void)Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(&bms_fault_msg.temp_high);
    (void)Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(&bms_fault_msg.temp_sens_all_fail);
    (void)Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(&bms_fault_msg.temp_sens_flt);
    (void)Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(&bms_fault_msg.temp_too_high);
    (void)Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(&bms_fault_msg.volt_meas_inacc);
    (void)Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(&bms_fault_msg.wtch_dog_flt);

    (void)Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt(&bms_1_msg.hv_st);
    (void)Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(&bms_Debug_1_msg.neg_rly_diag_flag);
    (void)Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(&bms_Debug_1_msg.neg_rly_req);
    (void)Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(&bms_1_msg.neg_rly_st);
    (void)Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(&bms_Debug_1_msg.pos_rly_diag_flag);
    (void)Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(&bms_Debug_1_msg.pos_rly_req);
    (void)Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(&bms_1_msg.pos_rly_st);
    (void)Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(&bms_Debug_1_msg.pre_chrg_flt_lvl);
    (void)Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(&bms_Debug_1_msg.pre_chrg_rly_diag_flag);
    (void)Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(&bms_Debug_1_msg.pre_chrg_rly_req);
    (void)Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(&bms_1_msg.pre_chrg_rly_st);
    bms_1_msg.bms_ini_rdy_flg = tester_bsw.bms_ini_rdy_flg;
    bms_1_msg.bat_volt = tester_bat_info_1.pak_volt;
    bms_1_msg.bat_curr = tester_bat_info_1.bus_curr;
    bms_1_msg.chrg_rly_st = 0U;
    (void)Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(&bms_Debug_1_msg.saft_flt_lvl);
    // (void)Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(&data);
    (void)Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC(&bms_2_msg.bmssoc);
    (void)Rte_Read_OSH_SOC_CorFlg_OSH_SOC_CorFlg(&bms_Debug_1_msg.soc_cor_flg);
    (void)Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC(&bms_Debug_1_msg.inr_soc);
    (void)Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(&bms_1_msg.soc_ovr_flg);
    (void)Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(&bms_1_msg.soh_cor_flg);
    (void)Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(&bms_2_msg.soh_st_fac);
    (void)Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(&bms_2_msg.soh_totlm_ah);
    // (void)Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(&data);
    // (void)Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(&data);
    // (void)Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(&data);
    (void)Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr(&bms_3_msg.act_pwr);
    (void)Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(&bms_3_msg.chrg_pwr_limflg);
    (void)Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(&bms_3_msg.chrg_pwr_max);
    (void)Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(&bms_3_msg.dchrg_pwr_limflg);
    (void)Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(&bms_3_msg.dchrg_pwr_max);
    (void)Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(&bms_4_msg.air_cmpr_spd_req);
    (void)Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(&bms_4_msg.cool_cycl_val_req);
    (void)Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(&bms_4_msg.fan_lvl_req);
    (void)Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(&bms_Debug_1_msg.in_wt_temp_diff);
    (void)Rte_Read_OSH_THM_InWtTempTgt_THM_InWtTempTgt(&bms_4_msg.in_wt_temp_tgt);
    (void)Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(&bms_4_msg.ptc_pwr_req);
    (void)Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(&bms_4_msg.pmp_pwm_req);
    (void)Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt(&bms_4_msg.pmp_st);
    (void)Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq(&bms_4_msg.temp_bal_req);
    (void)Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(&bms_4_msg.temp_ctrl_req);

    bms_5_msg.ac_chrg_curr_req = 0U;
    bms_5_msg.ac_chrg_en_req = 0U;
    bms_5_msg.ac_chrg_st = 0U;
    bms_5_msg.ac_chrg_stop_rson = 0U;
    bms_5_msg.ac_chrg_volt_req = 0U;

    bms_6_msg.cell_volt_avg = Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg;
    bms_6_msg.cell_volt_max = Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax;
    bms_6_msg.cell_volt_min = Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin;

    bms_7_msg.cell_temp_avg = Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg+40.0f;
    bms_7_msg.cell_temp_max = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax+40.0f;
    bms_7_msg.cell_temp_min = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin+40.0f;

    bms_8_msg.bat_cell_num = BSR_BAT_CELL_NUM;
    bms_8_msg.temp_cell_num = BSR_BAT_TEMP_NUM;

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
 *   Std_ReturnType Rte_Write_BSW_CurrHallBig_BSW_CurrHallBig(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_CurrHallSmll_BSW_CurrHallSmll(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_FanActLvl_BSW_FanActLvl(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVILSt_BSW_HVILSt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_IgnVolt_BSW_IgnVolt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_InWtTemp_BSW_InWtTemp(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_InsulnResist_BSW_InsulnResist(uint16 data)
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
 *   Std_ReturnType Rte_Write_BSW_WtchDogRst_BSW_WtchDogRs(boolean data)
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
    sint16 tmp[BSR_BAT_TEMP_NUM] = {0};
    boolean tmpBal[BSR_BAT_CELL_NUM] = {0};
    uint8 i = 0U;
 
    (void)Rte_Write_BSW_CellVolt_BSW_CellVolt(tester_cellVolt);

    tmp[0] = tester_cell_temp_group_1.bsu_cell_temp_1;
    tmp[1] = tester_cell_temp_group_1.bsu_cell_temp_2;
    tmp[2] = tester_cell_temp_group_1.bsu_cell_temp_3;
    tmp[3] = tester_cell_temp_group_1.bsu_cell_temp_4;
    tmp[4] = tester_cell_temp_group_2.bsu_cell_temp_5;
    tmp[5] = tester_cell_temp_group_2.bsu_cell_temp_6;
    tmp[6] = tester_cell_temp_group_2.bsu_cell_temp_7;
    tmp[7] = tester_cell_temp_group_2.bsu_cell_temp_8;
    (void)Rte_Write_BSW_CellTemp_BSW_CellTemp(tmp);

    for(i = 0U; i < 32U; i++)
    {
        tmpBal[i] = (uint8)(tester_bat_bal_1.cell_bal_swt_st_1_32>>i) & 0x01U;
    }
    for(i = 0U; i < 32U; i++)
    {
        tmpBal[i+32] = (uint8)(tester_bat_bal_1.cell_bal_swt_st_33_64>>i) & 0x01U;
    }
    for(i = 0U; i < 32U; i++)
    {
        tmpBal[i+64] = (uint8)(tester_bat_bal_2.cell_bal_swt_st_65_96>>i) & 0x01U;
    }
    (void)Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt(tmpBal);

    (void)Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt(tester_bsw.batt12_v_volt);
    (void)Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(tester_bat_info_4.rly12_v_pwr_volt);
    (void)Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd(tester_veh_info_1.air_cmpr_act_spd);
    (void)Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(tester_bsw.bms_ini_rdy_flg);
    (void)Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(tester_veh_info_1.bat_pwr_en_cmd);
    (void)Rte_Write_BSW_BusCurr_BSW_BusCurr(tester_bat_info_1.bus_curr);
    (void)Rte_Write_BSW_BusVolt_BSW_BusVolt(tester_bat_info_1.bus_volt);
    (void)Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(tester_bat_info_4.cell_volt_meas_err_flg);
    (void)Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(tester_veh_info_1.cld_ctrt_crnk);
    (void)Rte_Write_BSW_CrosVolt_BSW_CrosVolt(tester_bat_info_2.cros_volt);
    (void)Rte_Write_BSW_CrshFlg_BSW_CrshFlg(tester_veh_info_2.crsh_flg);
    (void)Rte_Write_BSW_CurrHallBig_BSW_CurrHallBig(tester_bat_info_3.curr_hall_big);
    (void)Rte_Write_BSW_CurrHallSmll_BSW_CurrHallSmll(tester_bat_info_3.curr_hall_smll);
    (void)Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(tester_nv_m_2.eep_err_flg);
    (void)Rte_Write_BSW_FanActLvl_BSW_FanActLvl(tester_veh_info_1.fan_act_lvl);
    (void)Rte_Write_BSW_HVILSt_BSW_HVILSt(tester_veh_info_2.hvil_st);
    (void)Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(tester_veh_info_1.hv_ld_shut_flg);
    (void)Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(tester_bsw.hv_off_tm_sum);
    (void)Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(tester_bat_info_4.hall_pwr_volt);
    (void)Rte_Write_BSW_IgnVolt_BSW_IgnVolt(tester_bsw.ign_volt);
    (void)Rte_Write_BSW_InWtTemp_BSW_InWtTemp(tester_bat_info_2.in_wt_temp);
    (void)Rte_Write_BSW_InsulnResist_BSW_InsulnResist(tester_bat_info_1.insuln_resist);
    (void)Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr(tester_bat_info_3.neg_rly_curr);
    (void)Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC(tester_nv_m_1.nv_mcansoc);
    (void)Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(tester_nv_m_1.nv_m_cor_soc_flg);
    (void)Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC(tester_nv_m_1.nv_m_insd_soc);
    (void)Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh(tester_nv_m_2.nv_mso_hm_ah);
    (void)Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp(tester_veh_info_1.out_car_temp);
    (void)Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp(tester_bat_info_2.out_wt_temp);
    (void)Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp(tester_bat_info_2.pcb_neg_temp);
    (void)Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp(tester_bat_info_2.pcb_pos_temp);
    (void)Rte_Write_BSW_PDUVolt_BSW_PDUVolt(tester_veh_info_1.pdu_volt);
    (void)Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(tester_bat_info_4.pack_volt_meas_err_flg);
    (void)Rte_Write_BSW_PakVolt_BSW_PakVolt(tester_bat_info_1.pak_volt);
    (void)Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC(tester_veh_info_1.pmp_pwmdc);
    (void)Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr(tester_bat_info_3.neg_rly_curr);
    (void)Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(tester_bat_info_4.temp_sens_all_err_flg);
    (void)Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg(tester_bat_info_4.temp_sens_err_flg);
    (void)Rte_Write_BSW_VehSpd_BSW_VehSpd(tester_veh_info_1.veh_spd);
    (void)Rte_Write_BSW_WtchDogRst_BSW_WtchDogRs(tester_bsw.wtch_dog_rst);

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


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
