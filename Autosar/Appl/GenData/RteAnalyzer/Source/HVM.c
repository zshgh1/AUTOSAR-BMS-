/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  HVM.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  HVM
 *  Generated at:  Fri Mar 13 09:53:12 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <HVM>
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

#include "Rte_HVM.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_HVM.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void HVM_TestDefines(void);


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
 * uint16: Integer in interval [0...65535] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   eFltLvl5_t_NoFlt (0U)
 *   eHVSt_t_Idle (0U)
 *   eRlyDiag_t_Ok (0U)
 *   eRlySt_t_Open (0U)
 *   eFltLvl3_t_NoFlt (0U)
 *   eBatPwrEn_t_Default (0U)
 *   eIniRdySt_t_Default (0U)
 *   eFltLvl5_t_Lvl1 (1U)
 *   eHVSt_t_Init (1U)
 *   eRlyDiag_t_Weld (1U)
 *   eRlySt_t_Cls (1U)
 *   eFltLvl3_t_Lvl1 (1U)
 *   eBatPwrEn_t_PwrDwn (1U)
 *   eIniRdySt_t_Fail (1U)
 *   eFltLvl5_t_Lvl2 (2U)
 *   eHVSt_t_Stndby (2U)
 *   eRlyDiag_t_CantCls (2U)
 *   eFltLvl3_t_Lvl2 (2U)
 *   eBatPwrEn_t_PwrUp (2U)
 *   eIniRdySt_t_Ok (2U)
 *   eFltLvl5_t_Lvl3 (3U)
 *   eHVSt_t_PreChrg (3U)
 *   eFltLvl3_t_Lvl3 (3U)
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


#define HVM_START_SEC_CODE
#include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: HVM_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: HVM_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, HVM_CODE) HVM_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: HVM_Init
 *********************************************************************************************************************/

  HVM_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: HVM_Main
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
 *   Std_ReturnType Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CrosVolt_ISH_CrosVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_VehSpd_ISH_VehSpd(uint8 *data)
 *   Std_ReturnType Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_HVM_HVSt_HVM_HVSt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlySt_HVM_NegRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlySt_HVM_PosRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: HVM_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, HVM_CODE) HVM_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: HVM_Main
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  uint8 Read_DIAG_Fltlvl_DIAG_Fltlvl;
  uint8 Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg;
  uint8 Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd;
  float32 Read_ISH_BusCurr_ISH_BusCurr;
  float32 Read_ISH_BusVolt_ISH_BusVolt;
  float32 Read_ISH_CrosVolt_ISH_CrosVolt;
  float32 Read_ISH_IgnVolt_ISH_IgnVolt;
  uint16 Read_ISH_NegRlyCurr_ISH_NegRlyCurr;
  float32 Read_ISH_PakVolt_ISH_PakVolt;
  uint16 Read_ISH_PosRlyCurr_ISH_PosRlyCurr;
  uint8 Read_ISH_VehSpd_ISH_VehSpd;
  uint8 Read_SAFT_FltLvl_SAFT_FltLvl;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_HVM_Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(&Read_DIAG_Fltlvl_DIAG_Fltlvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(&Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(&Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_BusCurr_ISH_BusCurr(&Read_ISH_BusCurr_ISH_BusCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_BusVolt_ISH_BusVolt(&Read_ISH_BusVolt_ISH_BusVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_CrosVolt_ISH_CrosVolt(&Read_ISH_CrosVolt_ISH_CrosVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&Read_ISH_IgnVolt_ISH_IgnVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(&Read_ISH_NegRlyCurr_ISH_NegRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_PakVolt_ISH_PakVolt(&Read_ISH_PakVolt_ISH_PakVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(&Read_ISH_PosRlyCurr_ISH_PosRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_ISH_VehSpd_ISH_VehSpd(&Read_ISH_VehSpd_ISH_VehSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&Read_SAFT_FltLvl_SAFT_FltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_HVSt_HVM_HVSt(Rte_InitValue_HVM_HVSt_HVM_HVSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(Rte_InitValue_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq(Rte_InitValue_HVM_NegRlyReq_HVM_NegRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_NegRlySt_HVM_NegRlySt(Rte_InitValue_HVM_NegRlySt_HVM_NegRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq(Rte_InitValue_HVM_PosRlyReq_HVM_PosRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PosRlySt_HVM_PosRlySt(Rte_InitValue_HVM_PosRlySt_HVM_PosRlySt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(Rte_InitValue_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_HVM_Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt(Rte_InitValue_HVM_PreChrgRlySt_HVM_PreChrgRlySt);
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


#define HVM_STOP_SEC_CODE
#include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void HVM_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = eFltLvl5_t_NoFlt;
  uint8 Test_uint8_V_2 = eHVSt_t_Idle;
  uint8 Test_uint8_V_3 = eRlyDiag_t_Ok;
  uint8 Test_uint8_V_4 = eRlySt_t_Open;
  uint8 Test_uint8_V_5 = eFltLvl3_t_NoFlt;
  uint8 Test_uint8_V_6 = eBatPwrEn_t_Default;
  uint8 Test_uint8_V_7 = eIniRdySt_t_Default;
  uint8 Test_uint8_V_8 = eFltLvl5_t_Lvl1;
  uint8 Test_uint8_V_9 = eHVSt_t_Init;
  uint8 Test_uint8_V_10 = eRlyDiag_t_Weld;
  uint8 Test_uint8_V_11 = eRlySt_t_Cls;
  uint8 Test_uint8_V_12 = eFltLvl3_t_Lvl1;
  uint8 Test_uint8_V_13 = eBatPwrEn_t_PwrDwn;
  uint8 Test_uint8_V_14 = eIniRdySt_t_Fail;
  uint8 Test_uint8_V_15 = eFltLvl5_t_Lvl2;
  uint8 Test_uint8_V_16 = eHVSt_t_Stndby;
  uint8 Test_uint8_V_17 = eRlyDiag_t_CantCls;
  uint8 Test_uint8_V_18 = eFltLvl3_t_Lvl2;
  uint8 Test_uint8_V_19 = eBatPwrEn_t_PwrUp;
  uint8 Test_uint8_V_20 = eIniRdySt_t_Ok;
  uint8 Test_uint8_V_21 = eFltLvl5_t_Lvl3;
  uint8 Test_uint8_V_22 = eHVSt_t_PreChrg;
  uint8 Test_uint8_V_23 = eFltLvl3_t_Lvl3;
  uint8 Test_uint8_V_24 = eFltLvl5_t_Lvl4;
  uint8 Test_uint8_V_25 = eHVSt_t_Nrm;
  uint8 Test_uint8_V_26 = eFltLvl5_t_Lvl5;
  uint8 Test_uint8_V_27 = eHVSt_t_ShutReq;
  uint8 Test_uint8_V_28 = eHVSt_t_PreChrgFail;
  uint8 Test_uint8_V_29 = eHVSt_t_ShutDwn;
  uint8 Test_uint8_V_30 = eHVSt_t_AftRun;
  uint8 Test_uint8_V_31 = eHVSt_t_Err;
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
