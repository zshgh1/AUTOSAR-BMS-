/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  SOP.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  SOP
 *  Generated at:  Fri Mar 13 10:15:53 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <SOP>
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_5.1_777, MD_MSR_5.1_779 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_SOP.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */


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
 * uint16: Integer in interval [0...65535] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   ePwrLmt_t_NoLmt (0U)
 *   ePwrLmt_t_Lvl1 (1U)
 *   ePwrLmt_t_Lvl2 (2U)
 *   ePwrLmt_t_Lvl3 (3U)
 *   ePwrLmt_t_Lvl4 (4U)
 *
 *********************************************************************************************************************/


#define SOP_START_SEC_CODE
#include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOP_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: SOP_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, SOP_CODE) SOP_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: SOP_Init
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOP_Main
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
 *   Std_ReturnType Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_ActPwr_SOP_ActPwr(float32 data)
 *   Std_ReturnType Rte_Write_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 data)
 *   Std_ReturnType Rte_Write_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: SOP_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, SOP_CODE) SOP_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: SOP_Main
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define SOP_STOP_SEC_CODE
#include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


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
