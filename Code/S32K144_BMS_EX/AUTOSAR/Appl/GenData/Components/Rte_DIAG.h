/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *
 *                This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                All other rights remain with Vector Informatik GmbH.
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  Rte_DIAG.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:48 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <DIAG>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_DIAG_H
# define _RTE_DIAG_H

# ifndef RTE_CORE
#  ifdef RTE_APPLICATION_HEADER_FILE
#   error Multiple application header files included.
#  endif
#  define RTE_APPLICATION_HEADER_FILE
#  ifndef RTE_PTR2ARRAYBASETYPE_PASSING
#   define RTE_PTR2ARRAYBASETYPE_PASSING
#  endif
# endif

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

/* include files */

# include "Rte_DIAG_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_HVSt_HVM_HVSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusVolt_ISH_BusVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CrshFlg_ISH_CrshFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_HVILSt_ISH_HVILSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_InsulnResist_ISH_InsulnResist; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_DIAG_12VVoltHigh_DIAG_12VVoltHigh (FALSE)
#  define Rte_InitValue_DIAG_12VVoltLow_DIAG_12VVoltLow (FALSE)
#  define Rte_InitValue_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow (FALSE)
#  define Rte_InitValue_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt (FALSE)
#  define Rte_InitValue_DIAG_CANCntFlt_DIAG_CANCntFlt (FALSE)
#  define Rte_InitValue_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt (FALSE)
#  define Rte_InitValue_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh (FALSE)
#  define Rte_InitValue_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh (FALSE)
#  define Rte_InitValue_DIAG_CellVoltHigh_DIAG_CellVoltHigh (FALSE)
#  define Rte_InitValue_DIAG_CellVoltLow_DIAG_CellVoltLow (FALSE)
#  define Rte_InitValue_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt (FALSE)
#  define Rte_InitValue_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh (FALSE)
#  define Rte_InitValue_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow (FALSE)
#  define Rte_InitValue_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh (FALSE)
#  define Rte_InitValue_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl (0U)
#  define Rte_InitValue_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr (FALSE)
#  define Rte_InitValue_DIAG_CrshFlt_DIAG_CrshFlt (FALSE)
#  define Rte_InitValue_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc (FALSE)
#  define Rte_InitValue_DIAG_CurrSensFlt_DIAG_CurrSensFlt (FALSE)
#  define Rte_InitValue_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh (FALSE)
#  define Rte_InitValue_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl (0U)
#  define Rte_InitValue_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr (FALSE)
#  define Rte_InitValue_DIAG_EEPFlt_DIAG_EEPFlt (FALSE)
#  define Rte_InitValue_DIAG_Fltlvl_DIAG_Fltlvl (0U)
#  define Rte_InitValue_DIAG_HVILFlt_DIAG_HVILFlt (FALSE)
#  define Rte_InitValue_DIAG_HVOffReq_DIAG_HVOffReq (0U)
#  define Rte_InitValue_DIAG_ICUBattFlt_DIAG_ICUBattFlt (0U)
#  define Rte_InitValue_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt (FALSE)
#  define Rte_InitValue_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt (FALSE)
#  define Rte_InitValue_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt (FALSE)
#  define Rte_InitValue_DIAG_ICUSOCLow_DIAG_ICUSOCLow (FALSE)
#  define Rte_InitValue_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt (FALSE)
#  define Rte_InitValue_DIAG_IgnLineBrek_DIAG_IgnLineBrek (FALSE)
#  define Rte_InitValue_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt (FALSE)
#  define Rte_InitValue_DIAG_InWtTempFlt_DIAG_InWtTempFlt (FALSE)
#  define Rte_InitValue_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 (FALSE)
#  define Rte_InitValue_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 (FALSE)
#  define Rte_InitValue_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 (FALSE)
#  define Rte_InitValue_DIAG_MSDFlt_DIAG_MSDFlt (FALSE)
#  define Rte_InitValue_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls (FALSE)
#  define Rte_InitValue_DIAG_NegRlyWeld_DIAG_NegRlyWeld (FALSE)
#  define Rte_InitValue_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt (FALSE)
#  define Rte_InitValue_DIAG_PakVoltHigh_DIAG_PakVoltHigh (FALSE)
#  define Rte_InitValue_DIAG_PakVoltLow_DIAG_PakVoltLow (FALSE)
#  define Rte_InitValue_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh (FALSE)
#  define Rte_InitValue_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow (FALSE)
#  define Rte_InitValue_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls (FALSE)
#  define Rte_InitValue_DIAG_PosRlyWeld_DIAG_PosRlyWeld (FALSE)
#  define Rte_InitValue_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls (FALSE)
#  define Rte_InitValue_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 (FALSE)
#  define Rte_InitValue_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 (FALSE)
#  define Rte_InitValue_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 (FALSE)
#  define Rte_InitValue_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt (FALSE)
#  define Rte_InitValue_DIAG_SOCHigh_DIAG_SOCHigh (FALSE)
#  define Rte_InitValue_DIAG_SOCLow_DIAG_SOCLow (FALSE)
#  define Rte_InitValue_DIAG_SOCTooHigh_DIAG_SOCTooHigh (FALSE)
#  define Rte_InitValue_DIAG_SOCTooLow_DIAG_SOCTooLow (FALSE)
#  define Rte_InitValue_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt (FALSE)
#  define Rte_InitValue_DIAG_TempDiffHigh_DIAG_TempDiffHigh (FALSE)
#  define Rte_InitValue_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh (FALSE)
#  define Rte_InitValue_DIAG_TempHigh_DIAG_TempHigh (FALSE)
#  define Rte_InitValue_DIAG_TempSensAllFail_DIAG_TempSensAllFail (FALSE)
#  define Rte_InitValue_DIAG_TempSensFlt_DIAG_TempSensFlt (FALSE)
#  define Rte_InitValue_DIAG_TempTooHigh_DIAG_TempTooHigh (FALSE)
#  define Rte_InitValue_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc (FALSE)
#  define Rte_InitValue_DIAG_WtchDogFlt_DIAG_WtchDogFlt (FALSE)
#  define Rte_InitValue_HVM_HVSt_HVM_HVSt (0U)
#  define Rte_InitValue_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl (0U)
#  define Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag (0U)
#  define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
#  define Rte_InitValue_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt (0.0F)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
#  define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
#  define Rte_InitValue_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
#  define Rte_InitValue_ISH_CellVoltSum_ISH_CellVoltSum (0.0F)
#  define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
#  define Rte_InitValue_ISH_CurrHallBig_ISH_CurrHallBig (0.0F)
#  define Rte_InitValue_ISH_CurrHallSmll_ISH_CurrHallSmll (0.0F)
#  define Rte_InitValue_ISH_EEPErrFlg_ISH_EEPErrFlg (FALSE)
#  define Rte_InitValue_ISH_HVILSt_ISH_HVILSt (0U)
#  define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
#  define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
#  define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
#  define Rte_InitValue_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
#  define Rte_InitValue_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg (FALSE)
#  define Rte_InitValue_ISH_TempSensErrFlg_ISH_TempSensErrFlg (FALSE)
#  define Rte_InitValue_ISH_WtchDogRst_ISH_WtchDogRst (FALSE)
#  define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
#  define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
#  define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
#  define Rte_InitValue_SOP_ChrgPwrMax_SOP_ChrgPwrMax (0.0F)
#  define Rte_InitValue_SOP_DchrgPwrMax_SOP_DchrgPwrMax (0.0F)
#  define Rte_InitValue_THM_InWtTempDiff_THM_InWtTempDiff (FALSE)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_HVM_HVSt_HVM_HVSt Rte_Read_DIAG_HVM_HVSt_HVM_HVSt
#  define Rte_Read_DIAG_HVM_HVSt_HVM_HVSt(data) (*(data) = Rte_HVM_HVM_HVSt_HVM_HVSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag Rte_Read_DIAG_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
#  define Rte_Read_DIAG_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag Rte_Read_DIAG_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
#  define Rte_Read_DIAG_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl Rte_Read_DIAG_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
#  define Rte_Read_DIAG_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(data) (*(data) = Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag Rte_Read_DIAG_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
#  define Rte_Read_DIAG_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt Rte_Read_DIAG_ISH_12VBattVolt_ISH_12VBattVolt
#  define Rte_Read_DIAG_ISH_12VBattVolt_ISH_12VBattVolt(data) (*(data) = Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt Rte_Read_DIAG_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt
#  define Rte_Read_DIAG_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(data) (*(data) = Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_DIAG_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_DIAG_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusVolt_ISH_BusVolt Rte_Read_DIAG_ISH_BusVolt_ISH_BusVolt
#  define Rte_Read_DIAG_ISH_BusVolt_ISH_BusVolt(data) (*(data) = Rte_ISH_ISH_BusVolt_ISH_BusVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_DIAG_ISH_CellTempAvg_ISH_CellTempAvg
#  define Rte_Read_DIAG_ISH_CellTempAvg_ISH_CellTempAvg(data) (*(data) = Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_DIAG_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_DIAG_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_DIAG_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_DIAG_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_DIAG_ISH_CellVoltMax_ISH_CellVoltMax
#  define Rte_Read_DIAG_ISH_CellVoltMax_ISH_CellVoltMax(data) (*(data) = Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg Rte_Read_DIAG_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg
#  define Rte_Read_DIAG_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(data) (*(data) = Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_DIAG_ISH_CellVoltMin_ISH_CellVoltMin
#  define Rte_Read_DIAG_ISH_CellVoltMin_ISH_CellVoltMin(data) (*(data) = Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum Rte_Read_DIAG_ISH_CellVoltSum_ISH_CellVoltSum
#  define Rte_Read_DIAG_ISH_CellVoltSum_ISH_CellVoltSum(data) (*(data) = Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CrshFlg_ISH_CrshFlg Rte_Read_DIAG_ISH_CrshFlg_ISH_CrshFlg
#  define Rte_Read_DIAG_ISH_CrshFlg_ISH_CrshFlg(data) (*(data) = Rte_ISH_ISH_CrshFlg_ISH_CrshFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig Rte_Read_DIAG_ISH_CurrHallBig_ISH_CurrHallBig
#  define Rte_Read_DIAG_ISH_CurrHallBig_ISH_CurrHallBig(data) (*(data) = Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll Rte_Read_DIAG_ISH_CurrHallSmll_ISH_CurrHallSmll
#  define Rte_Read_DIAG_ISH_CurrHallSmll_ISH_CurrHallSmll(data) (*(data) = Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg Rte_Read_DIAG_ISH_EEPErrFlg_ISH_EEPErrFlg
#  define Rte_Read_DIAG_ISH_EEPErrFlg_ISH_EEPErrFlg(data) (*(data) = Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_HVILSt_ISH_HVILSt Rte_Read_DIAG_ISH_HVILSt_ISH_HVILSt
#  define Rte_Read_DIAG_ISH_HVILSt_ISH_HVILSt(data) (*(data) = Rte_ISH_ISH_HVILSt_ISH_HVILSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_DIAG_ISH_IgnVolt_ISH_IgnVolt
#  define Rte_Read_DIAG_ISH_IgnVolt_ISH_IgnVolt(data) (*(data) = Rte_ISH_ISH_IgnVolt_ISH_IgnVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_InsulnResist_ISH_InsulnResist Rte_Read_DIAG_ISH_InsulnResist_ISH_InsulnResist
#  define Rte_Read_DIAG_ISH_InsulnResist_ISH_InsulnResist(data) (*(data) = Rte_ISH_ISH_InsulnResist_ISH_InsulnResist, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Read_DIAG_ISH_NegRlyCurr_ISH_NegRlyCurr
#  define Rte_Read_DIAG_ISH_NegRlyCurr_ISH_NegRlyCurr(data) (*(data) = Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg Rte_Read_DIAG_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg
#  define Rte_Read_DIAG_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(data) (*(data) = Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_DIAG_ISH_PakVolt_ISH_PakVolt
#  define Rte_Read_DIAG_ISH_PakVolt_ISH_PakVolt(data) (*(data) = Rte_ISH_ISH_PakVolt_ISH_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Read_DIAG_ISH_PosRlyCurr_ISH_PosRlyCurr
#  define Rte_Read_DIAG_ISH_PosRlyCurr_ISH_PosRlyCurr(data) (*(data) = Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg Rte_Read_DIAG_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg
#  define Rte_Read_DIAG_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(data) (*(data) = Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg Rte_Read_DIAG_ISH_TempSensErrFlg_ISH_TempSensErrFlg
#  define Rte_Read_DIAG_ISH_TempSensErrFlg_ISH_TempSensErrFlg(data) (*(data) = Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst Rte_Read_DIAG_ISH_WtchDogRst_ISH_WtchDogRst
#  define Rte_Read_DIAG_ISH_WtchDogRst_ISH_WtchDogRst(data) (*(data) = Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SAFT_FltLvl_SAFT_FltLvl Rte_Read_DIAG_SAFT_FltLvl_SAFT_FltLvl
#  define Rte_Read_DIAG_SAFT_FltLvl_SAFT_FltLvl(data) (*(data) = Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_DIAG_SOC_CANSOC_SOC_CANSOC
#  define Rte_Read_DIAG_SOC_CANSOC_SOC_CANSOC(data) (*(data) = Rte_SOC_SOC_CANSOC_SOC_CANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_DIAG_SOH_SOHStFac_SOH_SOHStFac
#  define Rte_Read_DIAG_SOH_SOHStFac_SOH_SOHStFac(data) (*(data) = Rte_SOH_SOH_SOHStFac_SOH_SOHStFac, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax Rte_Read_DIAG_SOP_ChrgPwrMax_SOP_ChrgPwrMax
#  define Rte_Read_DIAG_SOP_ChrgPwrMax_SOP_ChrgPwrMax(data) (*(data) = Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax Rte_Read_DIAG_SOP_DchrgPwrMax_SOP_DchrgPwrMax
#  define Rte_Read_DIAG_SOP_DchrgPwrMax_SOP_DchrgPwrMax(data) (*(data) = Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff Rte_Read_DIAG_THM_InWtTempDiff_THM_InWtTempDiff
#  define Rte_Read_DIAG_THM_InWtTempDiff_THM_InWtTempDiff(data) (*(data) = Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh Rte_Write_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh
#  define Rte_Write_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh(data) (Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow Rte_Write_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow
#  define Rte_Write_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow(data) (Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow Rte_Write_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow
#  define Rte_Write_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(data) (Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt Rte_Write_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt
#  define Rte_Write_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(data) (Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt Rte_Write_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt
#  define Rte_Write_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt(data) (Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt Rte_Write_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt
#  define Rte_Write_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(data) (Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh Rte_Write_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh
#  define Rte_Write_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(data) (Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh Rte_Write_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh
#  define Rte_Write_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(data) (Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh Rte_Write_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh
#  define Rte_Write_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh(data) (Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow Rte_Write_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow
#  define Rte_Write_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow(data) (Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt Rte_Write_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt
#  define Rte_Write_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(data) (Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh Rte_Write_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh
#  define Rte_Write_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(data) (Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow Rte_Write_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow
#  define Rte_Write_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(data) (Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh Rte_Write_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh
#  define Rte_Write_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(data) (Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl Rte_Write_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
#  define Rte_Write_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(data) (Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr Rte_Write_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr
#  define Rte_Write_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(data) (Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt Rte_Write_DIAG_DIAG_CrshFlt_DIAG_CrshFlt
#  define Rte_Write_DIAG_DIAG_CrshFlt_DIAG_CrshFlt(data) (Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc Rte_Write_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc
#  define Rte_Write_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(data) (Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt Rte_Write_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt
#  define Rte_Write_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt(data) (Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh Rte_Write_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh
#  define Rte_Write_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(data) (Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl Rte_Write_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
#  define Rte_Write_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(data) (Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr Rte_Write_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr
#  define Rte_Write_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(data) (Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt Rte_Write_DIAG_DIAG_EEPFlt_DIAG_EEPFlt
#  define Rte_Write_DIAG_DIAG_EEPFlt_DIAG_EEPFlt(data) (Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl Rte_Write_DIAG_DIAG_Fltlvl_DIAG_Fltlvl
#  define Rte_Write_DIAG_DIAG_Fltlvl_DIAG_Fltlvl(data) (Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt Rte_Write_DIAG_DIAG_HVILFlt_DIAG_HVILFlt
#  define Rte_Write_DIAG_DIAG_HVILFlt_DIAG_HVILFlt(data) (Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq Rte_Write_DIAG_DIAG_HVOffReq_DIAG_HVOffReq
#  define Rte_Write_DIAG_DIAG_HVOffReq_DIAG_HVOffReq(data) (Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt Rte_Write_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt
#  define Rte_Write_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt(data) (Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt Rte_Write_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt
#  define Rte_Write_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(data) (Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt Rte_Write_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt
#  define Rte_Write_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(data) (Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt Rte_Write_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt
#  define Rte_Write_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(data) (Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow Rte_Write_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow
#  define Rte_Write_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow(data) (Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt Rte_Write_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt
#  define Rte_Write_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(data) (Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek Rte_Write_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek
#  define Rte_Write_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek(data) (Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt Rte_Write_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt
#  define Rte_Write_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(data) (Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt Rte_Write_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt
#  define Rte_Write_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt(data) (Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 Rte_Write_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1
#  define Rte_Write_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(data) (Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 Rte_Write_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2
#  define Rte_Write_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(data) (Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 Rte_Write_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
#  define Rte_Write_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(data) (Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt Rte_Write_DIAG_DIAG_MSDFlt_DIAG_MSDFlt
#  define Rte_Write_DIAG_DIAG_MSDFlt_DIAG_MSDFlt(data) (Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls Rte_Write_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls
#  define Rte_Write_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(data) (Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld Rte_Write_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld
#  define Rte_Write_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld(data) (Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt Rte_Write_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt
#  define Rte_Write_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(data) (Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh Rte_Write_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh
#  define Rte_Write_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh(data) (Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow Rte_Write_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow
#  define Rte_Write_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow(data) (Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh Rte_Write_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh
#  define Rte_Write_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(data) (Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow Rte_Write_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow
#  define Rte_Write_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(data) (Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls Rte_Write_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls
#  define Rte_Write_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(data) (Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld Rte_Write_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld
#  define Rte_Write_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld(data) (Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls Rte_Write_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls
#  define Rte_Write_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(data) (Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 Rte_Write_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1
#  define Rte_Write_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(data) (Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 Rte_Write_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2
#  define Rte_Write_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(data) (Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 Rte_Write_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3
#  define Rte_Write_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(data) (Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt Rte_Write_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt
#  define Rte_Write_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(data) (Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh Rte_Write_DIAG_DIAG_SOCHigh_DIAG_SOCHigh
#  define Rte_Write_DIAG_DIAG_SOCHigh_DIAG_SOCHigh(data) (Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_SOCLow_DIAG_SOCLow Rte_Write_DIAG_DIAG_SOCLow_DIAG_SOCLow
#  define Rte_Write_DIAG_DIAG_SOCLow_DIAG_SOCLow(data) (Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh Rte_Write_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh
#  define Rte_Write_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh(data) (Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow Rte_Write_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow
#  define Rte_Write_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow(data) (Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt Rte_Write_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt
#  define Rte_Write_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(data) (Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh Rte_Write_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh
#  define Rte_Write_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh(data) (Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh Rte_Write_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh
#  define Rte_Write_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(data) (Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempHigh_DIAG_TempHigh Rte_Write_DIAG_DIAG_TempHigh_DIAG_TempHigh
#  define Rte_Write_DIAG_DIAG_TempHigh_DIAG_TempHigh(data) (Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail Rte_Write_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail
#  define Rte_Write_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail(data) (Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt Rte_Write_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt
#  define Rte_Write_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt(data) (Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh Rte_Write_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh
#  define Rte_Write_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh(data) (Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc Rte_Write_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc
#  define Rte_Write_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(data) (Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt Rte_Write_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt
#  define Rte_Write_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt(data) (Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define DIAG_START_SEC_CODE
# include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_DIAG_Init DIAG_Init
#  define RTE_RUNNABLE_DIAG_Main DIAG_Main
# endif

FUNC(void, DIAG_CODE) DIAG_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, DIAG_CODE) DIAG_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define DIAG_STOP_SEC_CODE
# include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_DIAG_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
