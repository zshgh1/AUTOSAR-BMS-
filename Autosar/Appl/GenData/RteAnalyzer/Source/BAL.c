/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  BAL.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  BAL
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <BAL>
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

#include "Rte_BAL.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_BAL.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void BAL_TestDefines(void);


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
 * float32: Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * sint8: Integer in interval [-128...127] (standard type)
 * uint16: Integer in interval [0...65535] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   eBalReq_t_NoReq (0U)
 *   eOffOn_t_Off (0U)
 *   eBalReq_t_Lvl1 (1U)
 *   eOffOn_t_On (1U)
 *   eBalReq_t_Lvl2 (2U)
 *   eBalReq_t_Lvl3 (3U)
 *   eBalReq_t_Lvl4 (4U)
 *   eBalReq_t_Lvl5 (5U)
 *   eBalReq_t_Lvl6 (6U)
 *   eBalReq_t_Lvl7 (7U)
 *   eBalReq_t_Lvl8 (8U)
 *   eBalReq_t_Lvl9 (9U)
 *   eBalReq_t_Lvl10 (10U)
 *
 * Array Types:
 * ============
 * arr_eBalReq_t: Array with 96 element(s) of type uint8
 * arr_u16CellVolt: Array with 96 element(s) of type uint16
 *
 *********************************************************************************************************************/


#define BAL_START_SEC_CODE
#include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BAL_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: BAL_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, BAL_CODE) BAL_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: BAL_Init
 *********************************************************************************************************************/

  BAL_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BAL_Main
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
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVolt_ISH_CellVolt(uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_BAL_CellBalReq_BAL_CellBalReq(const uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt(uint8 data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: BAL_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, BAL_CODE) BAL_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: BAL_Main
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  float32 Read_ISH_BusCurr_ISH_BusCurr;
  float32 Read_ISH_CellTempMax_ISH_CellTempMax;
  float32 Read_ISH_CellTempMin_ISH_CellTempMin;
  arr_u16CellVolt Read_ISH_CellVolt_ISH_CellVolt;
  uint16 Read_ISH_CellVoltAvg_ISH_CellVoltAvg;
  uint16 Read_ISH_CellVoltMax_ISH_CellVoltMax;
  uint16 Read_ISH_CellVoltMin_ISH_CellVoltMin;
  uint16 Read_ISH_HVOffTmSum_ISH_HVOffTmSum;
  float32 Read_ISH_IgnVolt_ISH_IgnVolt;
  sint8 Read_ISH_PCBNegTemp_ISH_PCBNegTemp;
  sint8 Read_ISH_PCBPosTemp_ISH_PCBPosTemp;
  float32 Read_SOC_CANSOC_SOC_CANSOC;

  arr_eBalReq_t Write_BAL_CellBalReq_BAL_CellBalReq;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_BAL_Rte_Read_ISH_BusCurr_ISH_BusCurr(&Read_ISH_BusCurr_ISH_BusCurr);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(&Read_ISH_CellTempMax_ISH_CellTempMax);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(&Read_ISH_CellTempMin_ISH_CellTempMin);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellVolt_ISH_CellVolt(Read_ISH_CellVolt_ISH_CellVolt);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg(&Read_ISH_CellVoltAvg_ISH_CellVoltAvg);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(&Read_ISH_CellVoltMax_ISH_CellVoltMax);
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

  fct_status = TSC_BAL_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(&Read_ISH_CellVoltMin_ISH_CellVoltMin);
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

  fct_status = TSC_BAL_Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(&Read_ISH_HVOffTmSum_ISH_HVOffTmSum);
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

  fct_status = TSC_BAL_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&Read_ISH_IgnVolt_ISH_IgnVolt);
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

  fct_status = TSC_BAL_Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp(&Read_ISH_PCBNegTemp_ISH_PCBNegTemp);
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

  fct_status = TSC_BAL_Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp(&Read_ISH_PCBPosTemp_ISH_PCBPosTemp);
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

  fct_status = TSC_BAL_Rte_Read_SOC_CANSOC_SOC_CANSOC(&Read_SOC_CANSOC_SOC_CANSOC);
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

  (void)memset(&Write_BAL_CellBalReq_BAL_CellBalReq, 0, sizeof(Write_BAL_CellBalReq_BAL_CellBalReq));
  fct_status = TSC_BAL_Rte_Write_BAL_CellBalReq_BAL_CellBalReq(Write_BAL_CellBalReq_BAL_CellBalReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_BAL_Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt(Rte_InitValue_BAL_CellBalSwt_BAL_CellBalSwt);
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


#define BAL_STOP_SEC_CODE
#include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void BAL_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = eBalReq_t_NoReq;
  uint8 Test_uint8_V_2 = eOffOn_t_Off;
  uint8 Test_uint8_V_3 = eBalReq_t_Lvl1;
  uint8 Test_uint8_V_4 = eOffOn_t_On;
  uint8 Test_uint8_V_5 = eBalReq_t_Lvl2;
  uint8 Test_uint8_V_6 = eBalReq_t_Lvl3;
  uint8 Test_uint8_V_7 = eBalReq_t_Lvl4;
  uint8 Test_uint8_V_8 = eBalReq_t_Lvl5;
  uint8 Test_uint8_V_9 = eBalReq_t_Lvl6;
  uint8 Test_uint8_V_10 = eBalReq_t_Lvl7;
  uint8 Test_uint8_V_11 = eBalReq_t_Lvl8;
  uint8 Test_uint8_V_12 = eBalReq_t_Lvl9;
  uint8 Test_uint8_V_13 = eBalReq_t_Lvl10;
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
