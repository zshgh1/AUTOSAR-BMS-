/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  HVM.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  HVM
 *  Generated at:  Fri Mar 13 10:15:53 2026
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

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_HVM.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */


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


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define HVM_STOP_SEC_CODE
#include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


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
