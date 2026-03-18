/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  THM.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  THM
 *  Generated at:  Fri Mar 13 09:53:12 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <THM>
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

#include "Rte_THM.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_THM.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void THM_TestDefines(void);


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
 * sint8: Integer in interval [-128...127] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   ePmpSt_t_Default (0U)
 *   eTempCtrlReq_t_NoReq (0U)
 *   ePmpSt_t_pct_10 (1U)
 *   eTempCtrlReq_t_LowSpd (1U)
 *   ePmpSt_t_pct_20 (2U)
 *   eTempCtrlReq_t_HighSpd (2U)
 *   ePmpSt_t_pct_30 (3U)
 *   ePmpSt_t_pct_40 (4U)
 *   ePmpSt_t_pct_50 (5U)
 *   ePmpSt_t_pct_60 (6U)
 *   ePmpSt_t_pct_70 (7U)
 *   ePmpSt_t_pct_80 (8U)
 *   ePmpSt_t_pct_90 (9U)
 *   ePmpSt_t_pct_100 (10U)
 *
 *********************************************************************************************************************/


#define THM_START_SEC_CODE
#include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: THM_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: THM_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, THM_CODE) THM_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: THM_Init
 *********************************************************************************************************************/

  THM_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: THM_Main
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 100ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_InWtTemp_ISH_InWtTemp(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 data)
 *   Std_ReturnType Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_FANLvlReq_THM_FANLvlReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff(boolean data)
 *   Std_ReturnType Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt(sint8 data)
 *   Std_ReturnType Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq(float32 data)
 *   Std_ReturnType Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq(uint8 data)
 *   Std_ReturnType Rte_Write_THM_PmpSt_THM_PmpSt(uint8 data)
 *   Std_ReturnType Rte_Write_THM_TempBalReq_THM_TempBalReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq(uint8 data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: THM_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, THM_CODE) THM_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: THM_Main
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  float32 Read_ISH_12VBattVolt_ISH_12VBattVolt;
  float32 Read_ISH_BusCurr_ISH_BusCurr;
  float32 Read_ISH_CellTempMax_ISH_CellTempMax;
  float32 Read_ISH_CellTempMin_ISH_CellTempMin;
  float32 Read_ISH_InWtTemp_ISH_InWtTemp;
  uint8 Read_ISH_PmpPWMDC_ISH_PmpPWMDC;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_THM_Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(&Read_ISH_12VBattVolt_ISH_12VBattVolt);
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

  fct_status = TSC_THM_Rte_Read_ISH_BusCurr_ISH_BusCurr(&Read_ISH_BusCurr_ISH_BusCurr);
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

  fct_status = TSC_THM_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&Read_ISH_CellTempMax_ISH_CellTempMax);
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

  fct_status = TSC_THM_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(&Read_ISH_CellTempMin_ISH_CellTempMin);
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

  fct_status = TSC_THM_Rte_Read_ISH_InWtTemp_ISH_InWtTemp(&Read_ISH_InWtTemp_ISH_InWtTemp);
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

  fct_status = TSC_THM_Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC(&Read_ISH_PmpPWMDC_ISH_PmpPWMDC);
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

  fct_status = TSC_THM_Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq(Rte_InitValue_THM_AirCmprSpdReq_THM_AirCmprSpdReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq(Rte_InitValue_THM_CoolCyclValReq_THM_CoolCyclValReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_FANLvlReq_THM_FANLvlReq(Rte_InitValue_THM_FANLvlReq_THM_FANLvlReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff(Rte_InitValue_THM_InWtTempDiff_THM_InWtTempDiff);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt(Rte_InitValue_THM_InWtTempTgt_THM_InWtTempTgt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq(Rte_InitValue_THM_PTCPwrReq_THM_PTCPwrReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq(Rte_InitValue_THM_PmpPWMReq_THM_PmpPWMReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_PmpSt_THM_PmpSt(Rte_InitValue_THM_PmpSt_THM_PmpSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_TempBalReq_THM_TempBalReq(Rte_InitValue_THM_TempBalReq_THM_TempBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_THM_Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq(Rte_InitValue_THM_TempCtrlReq_THM_TempCtrlReq);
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


#define THM_STOP_SEC_CODE
#include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void THM_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = ePmpSt_t_Default;
  uint8 Test_uint8_V_2 = eTempCtrlReq_t_NoReq;
  uint8 Test_uint8_V_3 = ePmpSt_t_pct_10;
  uint8 Test_uint8_V_4 = eTempCtrlReq_t_LowSpd;
  uint8 Test_uint8_V_5 = ePmpSt_t_pct_20;
  uint8 Test_uint8_V_6 = eTempCtrlReq_t_HighSpd;
  uint8 Test_uint8_V_7 = ePmpSt_t_pct_30;
  uint8 Test_uint8_V_8 = ePmpSt_t_pct_40;
  uint8 Test_uint8_V_9 = ePmpSt_t_pct_50;
  uint8 Test_uint8_V_10 = ePmpSt_t_pct_60;
  uint8 Test_uint8_V_11 = ePmpSt_t_pct_70;
  uint8 Test_uint8_V_12 = ePmpSt_t_pct_80;
  uint8 Test_uint8_V_13 = ePmpSt_t_pct_90;
  uint8 Test_uint8_V_14 = ePmpSt_t_pct_100;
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
