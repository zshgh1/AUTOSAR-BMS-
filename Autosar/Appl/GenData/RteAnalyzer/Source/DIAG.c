/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  DIAG.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  DIAG
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <DIAG>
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

#include "Rte_DIAG.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_DIAG.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void DIAG_TestDefines(void);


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
 * uint16: Integer in interval [0...65535] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   eOffOn_t_Off (0U)
 *   ePwrLmt_t_NoLmt (0U)
 *   eFltLvl5_t_NoFlt (0U)
 *   eReqPwrDwn_t_NoReq (0U)
 *   eFltLvl2_t_NoFlt (0U)
 *   eHVSt_t_Idle (0U)
 *   eRlyDiag_t_Ok (0U)
 *   eFltLvl3_t_NoFlt (0U)
 *   eOffOn_t_On (1U)
 *   ePwrLmt_t_Lvl1 (1U)
 *   eFltLvl5_t_Lvl1 (1U)
 *   eReqPwrDwn_t_ReqNrm (1U)
 *   eFltLvl2_t_Lvl1 (1U)
 *   eHVSt_t_Init (1U)
 *   eRlyDiag_t_Weld (1U)
 *   eFltLvl3_t_Lvl1 (1U)
 *   ePwrLmt_t_Lvl2 (2U)
 *   eFltLvl5_t_Lvl2 (2U)
 *   ReqPwrDwn_t_ReqImmed (2U)
 *   eFltLvl2_t_Lvl2 (2U)
 *   eHVSt_t_Stndby (2U)
 *   eRlyDiag_t_CantCls (2U)
 *   eFltLvl3_t_Lvl2 (2U)
 *   ePwrLmt_t_Lvl3 (3U)
 *   eFltLvl5_t_Lvl3 (3U)
 *   eHVSt_t_PreChrg (3U)
 *   eFltLvl3_t_Lvl3 (3U)
 *   ePwrLmt_t_Lvl4 (4U)
 *   eFltLvl5_t_Lvl4 (4U)
 *   eHVSt_t_Nrm (4U)
 *   eFltLvl5_t_Lvl5 (5U)
 *   eHVSt_t_ShutReq (5U)
 *   eHVSt_t_PreChrgFail (6U)
 *   eHVSt_t_ShutDwn (7U)
 *   eHVSt_t_AftRun (8U)
 *   eHVSt_t_Err (9U)
 *
 *********************************************************************************************************************/


#define DIAG_START_SEC_CODE
#include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: DIAG_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: DIAG_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, DIAG_CODE) DIAG_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: DIAG_Init
 *********************************************************************************************************************/

  DIAG_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: DIAG_Main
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
 *   Std_ReturnType Rte_Read_HVM_HVSt_HVM_HVSt(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CrshFlg_ISH_CrshFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_HVILSt_ISH_HVILSt(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_InsulnResist_ISH_InsulnResist(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst(boolean *data)
 *   Std_ReturnType Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(boolean *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCLow_DIAG_SOCLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempHigh_DIAG_TempHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: DIAG_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, DIAG_CODE) DIAG_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: DIAG_Main
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  uint8 Read_HVM_HVSt_HVM_HVSt;
  uint8 Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag;
  uint8 Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag;
  uint8 Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl;
  uint8 Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag;
  float32 Read_ISH_12VBattVolt_ISH_12VBattVolt;
  float32 Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt;
  float32 Read_ISH_BusCurr_ISH_BusCurr;
  float32 Read_ISH_BusVolt_ISH_BusVolt;
  float32 Read_ISH_CellTempAvg_ISH_CellTempAvg;
  float32 Read_ISH_CellTempMax_ISH_CellTempMax;
  float32 Read_ISH_CellTempMin_ISH_CellTempMin;
  uint16 Read_ISH_CellVoltMax_ISH_CellVoltMax;
  boolean Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg;
  uint16 Read_ISH_CellVoltMin_ISH_CellVoltMin;
  float32 Read_ISH_CellVoltSum_ISH_CellVoltSum;
  boolean Read_ISH_CrshFlg_ISH_CrshFlg;
  float32 Read_ISH_CurrHallBig_ISH_CurrHallBig;
  float32 Read_ISH_CurrHallSmll_ISH_CurrHallSmll;
  boolean Read_ISH_EEPErrFlg_ISH_EEPErrFlg;
  uint8 Read_ISH_HVILSt_ISH_HVILSt;
  float32 Read_ISH_IgnVolt_ISH_IgnVolt;
  uint16 Read_ISH_InsulnResist_ISH_InsulnResist;
  uint16 Read_ISH_NegRlyCurr_ISH_NegRlyCurr;
  boolean Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg;
  float32 Read_ISH_PakVolt_ISH_PakVolt;
  uint16 Read_ISH_PosRlyCurr_ISH_PosRlyCurr;
  boolean Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg;
  boolean Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg;
  boolean Read_ISH_WtchDogRst_ISH_WtchDogRst;
  uint8 Read_SAFT_FltLvl_SAFT_FltLvl;
  float32 Read_SOC_CANSOC_SOC_CANSOC;
  float32 Read_SOH_SOHStFac_SOH_SOHStFac;
  float32 Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax;
  float32 Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax;
  boolean Read_THM_InWtTempDiff_THM_InWtTempDiff;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_DIAG_Rte_Read_HVM_HVSt_HVM_HVSt(&Read_HVM_HVSt_HVM_HVSt);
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

  fct_status = TSC_DIAG_Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(&Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag);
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

  fct_status = TSC_DIAG_Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(&Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag);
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

  fct_status = TSC_DIAG_Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(&Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl);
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

  fct_status = TSC_DIAG_Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(&Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(&Read_ISH_12VBattVolt_ISH_12VBattVolt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(&Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_BusCurr_ISH_BusCurr(&Read_ISH_BusCurr_ISH_BusCurr);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_BusVolt_ISH_BusVolt(&Read_ISH_BusVolt_ISH_BusVolt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(&Read_ISH_CellTempAvg_ISH_CellTempAvg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&Read_ISH_CellTempMax_ISH_CellTempMax);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(&Read_ISH_CellTempMin_ISH_CellTempMin);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(&Read_ISH_CellVoltMax_ISH_CellVoltMax);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(&Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(&Read_ISH_CellVoltMin_ISH_CellVoltMin);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum(&Read_ISH_CellVoltSum_ISH_CellVoltSum);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CrshFlg_ISH_CrshFlg(&Read_ISH_CrshFlg_ISH_CrshFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig(&Read_ISH_CurrHallBig_ISH_CurrHallBig);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll(&Read_ISH_CurrHallSmll_ISH_CurrHallSmll);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg(&Read_ISH_EEPErrFlg_ISH_EEPErrFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_HVILSt_ISH_HVILSt(&Read_ISH_HVILSt_ISH_HVILSt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&Read_ISH_IgnVolt_ISH_IgnVolt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_InsulnResist_ISH_InsulnResist(&Read_ISH_InsulnResist_ISH_InsulnResist);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(&Read_ISH_NegRlyCurr_ISH_NegRlyCurr);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(&Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_PakVolt_ISH_PakVolt(&Read_ISH_PakVolt_ISH_PakVolt);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(&Read_ISH_PosRlyCurr_ISH_PosRlyCurr);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(&Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg(&Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg);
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

  fct_status = TSC_DIAG_Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst(&Read_ISH_WtchDogRst_ISH_WtchDogRst);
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

  fct_status = TSC_DIAG_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&Read_SAFT_FltLvl_SAFT_FltLvl);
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

  fct_status = TSC_DIAG_Rte_Read_SOC_CANSOC_SOC_CANSOC(&Read_SOC_CANSOC_SOC_CANSOC);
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

  fct_status = TSC_DIAG_Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&Read_SOH_SOHStFac_SOH_SOHStFac);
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

  fct_status = TSC_DIAG_Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(&Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax);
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

  fct_status = TSC_DIAG_Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(&Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax);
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

  fct_status = TSC_DIAG_Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(&Read_THM_InWtTempDiff_THM_InWtTempDiff);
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

  fct_status = TSC_DIAG_Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(Rte_InitValue_DIAG_12VVoltHigh_DIAG_12VVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(Rte_InitValue_DIAG_12VVoltLow_DIAG_12VVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(Rte_InitValue_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(Rte_InitValue_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(Rte_InitValue_DIAG_CANCntFlt_DIAG_CANCntFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(Rte_InitValue_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(Rte_InitValue_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(Rte_InitValue_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(Rte_InitValue_DIAG_CellVoltHigh_DIAG_CellVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(Rte_InitValue_DIAG_CellVoltLow_DIAG_CellVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(Rte_InitValue_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(Rte_InitValue_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(Rte_InitValue_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(Rte_InitValue_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(Rte_InitValue_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(Rte_InitValue_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(Rte_InitValue_DIAG_CrshFlt_DIAG_CrshFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(Rte_InitValue_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(Rte_InitValue_DIAG_CurrSensFlt_DIAG_CurrSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(Rte_InitValue_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(Rte_InitValue_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(Rte_InitValue_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(Rte_InitValue_DIAG_EEPFlt_DIAG_EEPFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(Rte_InitValue_DIAG_Fltlvl_DIAG_Fltlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(Rte_InitValue_DIAG_HVILFlt_DIAG_HVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(Rte_InitValue_DIAG_HVOffReq_DIAG_HVOffReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(Rte_InitValue_DIAG_ICUBattFlt_DIAG_ICUBattFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(Rte_InitValue_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(Rte_InitValue_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(Rte_InitValue_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(Rte_InitValue_DIAG_ICUSOCLow_DIAG_ICUSOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(Rte_InitValue_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(Rte_InitValue_DIAG_IgnLineBrek_DIAG_IgnLineBrek);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(Rte_InitValue_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(Rte_InitValue_DIAG_InWtTempFlt_DIAG_InWtTempFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(Rte_InitValue_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(Rte_InitValue_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(Rte_InitValue_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(Rte_InitValue_DIAG_MSDFlt_DIAG_MSDFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(Rte_InitValue_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(Rte_InitValue_DIAG_NegRlyWeld_DIAG_NegRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(Rte_InitValue_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(Rte_InitValue_DIAG_PakVoltHigh_DIAG_PakVoltHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(Rte_InitValue_DIAG_PakVoltLow_DIAG_PakVoltLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(Rte_InitValue_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(Rte_InitValue_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(Rte_InitValue_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(Rte_InitValue_DIAG_PosRlyWeld_DIAG_PosRlyWeld);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(Rte_InitValue_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(Rte_InitValue_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(Rte_InitValue_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(Rte_InitValue_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(Rte_InitValue_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(Rte_InitValue_DIAG_SOCHigh_DIAG_SOCHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_SOCLow_DIAG_SOCLow(Rte_InitValue_DIAG_SOCLow_DIAG_SOCLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(Rte_InitValue_DIAG_SOCTooHigh_DIAG_SOCTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(Rte_InitValue_DIAG_SOCTooLow_DIAG_SOCTooLow);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(Rte_InitValue_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(Rte_InitValue_DIAG_TempDiffHigh_DIAG_TempDiffHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(Rte_InitValue_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempHigh_DIAG_TempHigh(Rte_InitValue_DIAG_TempHigh_DIAG_TempHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail(Rte_InitValue_DIAG_TempSensAllFail_DIAG_TempSensAllFail);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(Rte_InitValue_DIAG_TempSensFlt_DIAG_TempSensFlt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(Rte_InitValue_DIAG_TempTooHigh_DIAG_TempTooHigh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(Rte_InitValue_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_DIAG_Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(Rte_InitValue_DIAG_WtchDogFlt_DIAG_WtchDogFlt);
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


#define DIAG_STOP_SEC_CODE
#include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void DIAG_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = eOffOn_t_Off;
  uint8 Test_uint8_V_2 = ePwrLmt_t_NoLmt;
  uint8 Test_uint8_V_3 = eFltLvl5_t_NoFlt;
  uint8 Test_uint8_V_4 = eReqPwrDwn_t_NoReq;
  uint8 Test_uint8_V_5 = eFltLvl2_t_NoFlt;
  uint8 Test_uint8_V_6 = eHVSt_t_Idle;
  uint8 Test_uint8_V_7 = eRlyDiag_t_Ok;
  uint8 Test_uint8_V_8 = eFltLvl3_t_NoFlt;
  uint8 Test_uint8_V_9 = eOffOn_t_On;
  uint8 Test_uint8_V_10 = ePwrLmt_t_Lvl1;
  uint8 Test_uint8_V_11 = eFltLvl5_t_Lvl1;
  uint8 Test_uint8_V_12 = eReqPwrDwn_t_ReqNrm;
  uint8 Test_uint8_V_13 = eFltLvl2_t_Lvl1;
  uint8 Test_uint8_V_14 = eHVSt_t_Init;
  uint8 Test_uint8_V_15 = eRlyDiag_t_Weld;
  uint8 Test_uint8_V_16 = eFltLvl3_t_Lvl1;
  uint8 Test_uint8_V_17 = ePwrLmt_t_Lvl2;
  uint8 Test_uint8_V_18 = eFltLvl5_t_Lvl2;
  uint8 Test_uint8_V_19 = ReqPwrDwn_t_ReqImmed;
  uint8 Test_uint8_V_20 = eFltLvl2_t_Lvl2;
  uint8 Test_uint8_V_21 = eHVSt_t_Stndby;
  uint8 Test_uint8_V_22 = eRlyDiag_t_CantCls;
  uint8 Test_uint8_V_23 = eFltLvl3_t_Lvl2;
  uint8 Test_uint8_V_24 = ePwrLmt_t_Lvl3;
  uint8 Test_uint8_V_25 = eFltLvl5_t_Lvl3;
  uint8 Test_uint8_V_26 = eHVSt_t_PreChrg;
  uint8 Test_uint8_V_27 = eFltLvl3_t_Lvl3;
  uint8 Test_uint8_V_28 = ePwrLmt_t_Lvl4;
  uint8 Test_uint8_V_29 = eFltLvl5_t_Lvl4;
  uint8 Test_uint8_V_30 = eHVSt_t_Nrm;
  uint8 Test_uint8_V_31 = eFltLvl5_t_Lvl5;
  uint8 Test_uint8_V_32 = eHVSt_t_ShutReq;
  uint8 Test_uint8_V_33 = eHVSt_t_PreChrgFail;
  uint8 Test_uint8_V_34 = eHVSt_t_ShutDwn;
  uint8 Test_uint8_V_35 = eHVSt_t_AftRun;
  uint8 Test_uint8_V_36 = eHVSt_t_Err;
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
