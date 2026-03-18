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
 *          File:  Rte_OSH.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <OSH>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_OSH_H
# define _RTE_OSH_H

# ifndef RTE_CORE
#  ifdef RTE_APPLICATION_HEADER_FILE
//#   error Multiple application header files included.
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

# include "Rte_OSH_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CorFlg_OSH_SOC_CorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempTgt_THM_InWtTempTgt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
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
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlySt_HVM_NegRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlySt_HVM_PosRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SOC_SOC_CorFlg_SOC_CorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_InrSOC_SOC_InrSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ActPwr_SOP_ActPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_FANLvlReq_THM_FANLvlReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpSt_THM_PmpSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_TempBalReq_THM_TempBalReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_BAL_CellBalSwt_BAL_CellBalSwt (0U)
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
#  define Rte_InitValue_HVM_NegRlyReq_HVM_NegRlyReq (0U)
#  define Rte_InitValue_HVM_NegRlySt_HVM_NegRlySt (0U)
#  define Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PosRlyReq_HVM_PosRlyReq (0U)
#  define Rte_InitValue_HVM_PosRlySt_HVM_PosRlySt (0U)
#  define Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl (0U)
#  define Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq (0U)
#  define Rte_InitValue_HVM_PreChrgRlySt_HVM_PreChrgRlySt (0U)
#  define Rte_InitValue_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt (0U)
#  define Rte_InitValue_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl (0U)
#  define Rte_InitValue_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr (FALSE)
#  define Rte_InitValue_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc (FALSE)
#  define Rte_InitValue_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl (0U)
#  define Rte_InitValue_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr (FALSE)
#  define Rte_InitValue_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl (0U)
#  define Rte_InitValue_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq (0U)
#  define Rte_InitValue_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt (0U)
#  define Rte_InitValue_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek (FALSE)
#  define Rte_InitValue_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 (FALSE)
#  define Rte_InitValue_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 (FALSE)
#  define Rte_InitValue_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 (FALSE)
#  define Rte_InitValue_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls (FALSE)
#  define Rte_InitValue_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld (FALSE)
#  define Rte_InitValue_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls (FALSE)
#  define Rte_InitValue_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld (FALSE)
#  define Rte_InitValue_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls (FALSE)
#  define Rte_InitValue_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 (FALSE)
#  define Rte_InitValue_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 (FALSE)
#  define Rte_InitValue_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 (FALSE)
#  define Rte_InitValue_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt (FALSE)
#  define Rte_InitValue_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc (FALSE)
#  define Rte_InitValue_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt (FALSE)
#  define Rte_InitValue_OSH_HVM_HVSt_OSH_HVM_HVSt (0U)
#  define Rte_InitValue_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag (0U)
#  define Rte_InitValue_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq (0U)
#  define Rte_InitValue_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt (0U)
#  define Rte_InitValue_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag (0U)
#  define Rte_InitValue_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq (0U)
#  define Rte_InitValue_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt (0U)
#  define Rte_InitValue_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl (0U)
#  define Rte_InitValue_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag (0U)
#  define Rte_InitValue_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq (0U)
#  define Rte_InitValue_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt (0U)
#  define Rte_InitValue_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl (0U)
#  define Rte_InitValue_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg (0U)
#  define Rte_InitValue_OSH_SOC_CANSOC_OSH_SOC_CANSOC (0U)
#  define Rte_InitValue_OSH_SOC_CorFlg_OSH_SOC_CorFlg (0U)
#  define Rte_InitValue_OSH_SOC_InrSOC_OSH_SOC_InrSOC (0U)
#  define Rte_InitValue_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg (FALSE)
#  define Rte_InitValue_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg (FALSE)
#  define Rte_InitValue_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac (0U)
#  define Rte_InitValue_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh (0U)
#  define Rte_InitValue_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut (0U)
#  define Rte_InitValue_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut (0U)
#  define Rte_InitValue_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut (0U)
#  define Rte_InitValue_OSH_SOP_ActPwr_OSH_SOP_ActPwr (0)
#  define Rte_InitValue_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg (FALSE)
#  define Rte_InitValue_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax (0U)
#  define Rte_InitValue_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg (FALSE)
#  define Rte_InitValue_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax (0U)
#  define Rte_InitValue_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq (0U)
#  define Rte_InitValue_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq (FALSE)
#  define Rte_InitValue_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq (FALSE)
#  define Rte_InitValue_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff (FALSE)
#  define Rte_InitValue_OSH_THM_InWtTempTgt_THM_InWtTempTgt (0)
#  define Rte_InitValue_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq (0U)
#  define Rte_InitValue_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq (0U)
#  define Rte_InitValue_OSH_THM_PmpSt_OSH_THM_PmpSt (0U)
#  define Rte_InitValue_OSH_THM_TempBalReq_OSH_THM_TempBalReq (FALSE)
#  define Rte_InitValue_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq (0U)
#  define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
#  define Rte_InitValue_SAFT_SOCCorFlg_SAFT_SOCCorFlg (0U)
#  define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
#  define Rte_InitValue_SOC_CorFlg_SOC_CorFlg (0U)
#  define Rte_InitValue_SOC_InrSOC_SOC_InrSOC (0.0F)
#  define Rte_InitValue_SOC_SOCOvrFlg_SOC_SOCOvrFlg (FALSE)
#  define Rte_InitValue_SOH_SOHCorFlg_SOH_SOHCorFlg (FALSE)
#  define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
#  define Rte_InitValue_SOH_SOHTotlmAh_SOH_SOHTotlmAh (0U)
#  define Rte_InitValue_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut (0U)
#  define Rte_InitValue_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut (0U)
#  define Rte_InitValue_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut (0U)
#  define Rte_InitValue_SOP_ActPwr_SOP_ActPwr (0.0F)
#  define Rte_InitValue_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg (FALSE)
#  define Rte_InitValue_SOP_ChrgPwrMax_SOP_ChrgPwrMax (0.0F)
#  define Rte_InitValue_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg (FALSE)
#  define Rte_InitValue_SOP_DchrgPwrMax_SOP_DchrgPwrMax (0.0F)
#  define Rte_InitValue_THM_AirCmprSpdReq_THM_AirCmprSpdReq (0U)
#  define Rte_InitValue_THM_CoolCyclValReq_THM_CoolCyclValReq (FALSE)
#  define Rte_InitValue_THM_FANLvlReq_THM_FANLvlReq (FALSE)
#  define Rte_InitValue_THM_InWtTempDiff_THM_InWtTempDiff (FALSE)
#  define Rte_InitValue_THM_InWtTempTgt_THM_InWtTempTgt (0)
#  define Rte_InitValue_THM_PTCPwrReq_THM_PTCPwrReq (0.0F)
#  define Rte_InitValue_THM_PmpPWMReq_THM_PmpPWMReq (0U)
#  define Rte_InitValue_THM_PmpSt_THM_PmpSt (0U)
#  define Rte_InitValue_THM_TempBalReq_THM_TempBalReq (FALSE)
#  define Rte_InitValue_THM_TempCtrlReq_THM_TempCtrlReq (0U)
# endif


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_OSH_BAL_CellBalReq_BAL_CellBalReq(P2VAR(uint8, AUTOMATIC, RTE_OSH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_OSH_BAL_CellBalReq_BAL_CellBalReq(P2VAR(arr_eCellBalReq, AUTOMATIC, RTE_OSH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2CONST(uint8, AUTOMATIC, RTE_OSH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2CONST(arr_eCellBalReq, AUTOMATIC, RTE_OSH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_BAL_CellBalReq_BAL_CellBalReq Rte_Read_OSH_BAL_CellBalReq_BAL_CellBalReq
#  define Rte_Read_BAL_CellBalSwt_BAL_CellBalSwt Rte_Read_OSH_BAL_CellBalSwt_BAL_CellBalSwt
#  define Rte_Read_OSH_BAL_CellBalSwt_BAL_CellBalSwt(data) (*(data) = Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_12VVoltHigh_DIAG_12VVoltHigh Rte_Read_OSH_DIAG_12VVoltHigh_DIAG_12VVoltHigh
#  define Rte_Read_OSH_DIAG_12VVoltHigh_DIAG_12VVoltHigh(data) (*(data) = Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_12VVoltLow_DIAG_12VVoltLow Rte_Read_OSH_DIAG_12VVoltLow_DIAG_12VVoltLow
#  define Rte_Read_OSH_DIAG_12VVoltLow_DIAG_12VVoltLow(data) (*(data) = Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow Rte_Read_OSH_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow
#  define Rte_Read_OSH_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(data) (*(data) = Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt Rte_Read_OSH_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt
#  define Rte_Read_OSH_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(data) (*(data) = Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CANCntFlt_DIAG_CANCntFlt Rte_Read_OSH_DIAG_CANCntFlt_DIAG_CANCntFlt
#  define Rte_Read_OSH_DIAG_CANCntFlt_DIAG_CANCntFlt(data) (*(data) = Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt Rte_Read_OSH_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt
#  define Rte_Read_OSH_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(data) (*(data) = Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh Rte_Read_OSH_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh
#  define Rte_Read_OSH_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(data) (*(data) = Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh
#  define Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(data) (*(data) = Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltHigh_DIAG_CellVoltHigh Rte_Read_OSH_DIAG_CellVoltHigh_DIAG_CellVoltHigh
#  define Rte_Read_OSH_DIAG_CellVoltHigh_DIAG_CellVoltHigh(data) (*(data) = Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltLow_DIAG_CellVoltLow Rte_Read_OSH_DIAG_CellVoltLow_DIAG_CellVoltLow
#  define Rte_Read_OSH_DIAG_CellVoltLow_DIAG_CellVoltLow(data) (*(data) = Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt Rte_Read_OSH_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt
#  define Rte_Read_OSH_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(data) (*(data) = Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh Rte_Read_OSH_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh
#  define Rte_Read_OSH_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(data) (*(data) = Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow Rte_Read_OSH_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow
#  define Rte_Read_OSH_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(data) (*(data) = Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh Rte_Read_OSH_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh
#  define Rte_Read_OSH_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(data) (*(data) = Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl Rte_Read_OSH_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
#  define Rte_Read_OSH_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(data) (*(data) = Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr Rte_Read_OSH_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr
#  define Rte_Read_OSH_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(data) (*(data) = Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CrshFlt_DIAG_CrshFlt Rte_Read_OSH_DIAG_CrshFlt_DIAG_CrshFlt
#  define Rte_Read_OSH_DIAG_CrshFlt_DIAG_CrshFlt(data) (*(data) = Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc Rte_Read_OSH_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc
#  define Rte_Read_OSH_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(data) (*(data) = Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_CurrSensFlt_DIAG_CurrSensFlt Rte_Read_OSH_DIAG_CurrSensFlt_DIAG_CurrSensFlt
#  define Rte_Read_OSH_DIAG_CurrSensFlt_DIAG_CurrSensFlt(data) (*(data) = Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh Rte_Read_OSH_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh
#  define Rte_Read_OSH_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(data) (*(data) = Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl Rte_Read_OSH_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
#  define Rte_Read_OSH_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(data) (*(data) = Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr Rte_Read_OSH_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr
#  define Rte_Read_OSH_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(data) (*(data) = Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_EEPFlt_DIAG_EEPFlt Rte_Read_OSH_DIAG_EEPFlt_DIAG_EEPFlt
#  define Rte_Read_OSH_DIAG_EEPFlt_DIAG_EEPFlt(data) (*(data) = Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl Rte_Read_OSH_DIAG_Fltlvl_DIAG_Fltlvl
#  define Rte_Read_OSH_DIAG_Fltlvl_DIAG_Fltlvl(data) (*(data) = Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_HVILFlt_DIAG_HVILFlt Rte_Read_OSH_DIAG_HVILFlt_DIAG_HVILFlt
#  define Rte_Read_OSH_DIAG_HVILFlt_DIAG_HVILFlt(data) (*(data) = Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_HVOffReq_DIAG_HVOffReq Rte_Read_OSH_DIAG_HVOffReq_DIAG_HVOffReq
#  define Rte_Read_OSH_DIAG_HVOffReq_DIAG_HVOffReq(data) (*(data) = Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUBattFlt_DIAG_ICUBattFlt Rte_Read_OSH_DIAG_ICUBattFlt_DIAG_ICUBattFlt
#  define Rte_Read_OSH_DIAG_ICUBattFlt_DIAG_ICUBattFlt(data) (*(data) = Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt Rte_Read_OSH_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt
#  define Rte_Read_OSH_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(data) (*(data) = Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt Rte_Read_OSH_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt
#  define Rte_Read_OSH_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(data) (*(data) = Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt Rte_Read_OSH_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt
#  define Rte_Read_OSH_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(data) (*(data) = Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUSOCLow_DIAG_ICUSOCLow Rte_Read_OSH_DIAG_ICUSOCLow_DIAG_ICUSOCLow
#  define Rte_Read_OSH_DIAG_ICUSOCLow_DIAG_ICUSOCLow(data) (*(data) = Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt Rte_Read_OSH_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt
#  define Rte_Read_OSH_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(data) (*(data) = Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_IgnLineBrek_DIAG_IgnLineBrek Rte_Read_OSH_DIAG_IgnLineBrek_DIAG_IgnLineBrek
#  define Rte_Read_OSH_DIAG_IgnLineBrek_DIAG_IgnLineBrek(data) (*(data) = Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt Rte_Read_OSH_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt
#  define Rte_Read_OSH_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(data) (*(data) = Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_InWtTempFlt_DIAG_InWtTempFlt Rte_Read_OSH_DIAG_InWtTempFlt_DIAG_InWtTempFlt
#  define Rte_Read_OSH_DIAG_InWtTempFlt_DIAG_InWtTempFlt(data) (*(data) = Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 Rte_Read_OSH_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1
#  define Rte_Read_OSH_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(data) (*(data) = Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 Rte_Read_OSH_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2
#  define Rte_Read_OSH_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(data) (*(data) = Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 Rte_Read_OSH_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
#  define Rte_Read_OSH_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(data) (*(data) = Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_MSDFlt_DIAG_MSDFlt Rte_Read_OSH_DIAG_MSDFlt_DIAG_MSDFlt
#  define Rte_Read_OSH_DIAG_MSDFlt_DIAG_MSDFlt(data) (*(data) = Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls Rte_Read_OSH_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls
#  define Rte_Read_OSH_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(data) (*(data) = Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_NegRlyWeld_DIAG_NegRlyWeld Rte_Read_OSH_DIAG_NegRlyWeld_DIAG_NegRlyWeld
#  define Rte_Read_OSH_DIAG_NegRlyWeld_DIAG_NegRlyWeld(data) (*(data) = Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt Rte_Read_OSH_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt
#  define Rte_Read_OSH_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(data) (*(data) = Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PakVoltHigh_DIAG_PakVoltHigh Rte_Read_OSH_DIAG_PakVoltHigh_DIAG_PakVoltHigh
#  define Rte_Read_OSH_DIAG_PakVoltHigh_DIAG_PakVoltHigh(data) (*(data) = Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PakVoltLow_DIAG_PakVoltLow Rte_Read_OSH_DIAG_PakVoltLow_DIAG_PakVoltLow
#  define Rte_Read_OSH_DIAG_PakVoltLow_DIAG_PakVoltLow(data) (*(data) = Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh Rte_Read_OSH_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh
#  define Rte_Read_OSH_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(data) (*(data) = Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow Rte_Read_OSH_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow
#  define Rte_Read_OSH_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(data) (*(data) = Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls Rte_Read_OSH_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls
#  define Rte_Read_OSH_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(data) (*(data) = Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PosRlyWeld_DIAG_PosRlyWeld Rte_Read_OSH_DIAG_PosRlyWeld_DIAG_PosRlyWeld
#  define Rte_Read_OSH_DIAG_PosRlyWeld_DIAG_PosRlyWeld(data) (*(data) = Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls Rte_Read_OSH_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls
#  define Rte_Read_OSH_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(data) (*(data) = Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 Rte_Read_OSH_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(data) (*(data) = Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 Rte_Read_OSH_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(data) (*(data) = Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 Rte_Read_OSH_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(data) (*(data) = Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt Rte_Read_OSH_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt
#  define Rte_Read_OSH_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(data) (*(data) = Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_SOCHigh_DIAG_SOCHigh Rte_Read_OSH_DIAG_SOCHigh_DIAG_SOCHigh
#  define Rte_Read_OSH_DIAG_SOCHigh_DIAG_SOCHigh(data) (*(data) = Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_SOCLow_DIAG_SOCLow Rte_Read_OSH_DIAG_SOCLow_DIAG_SOCLow
#  define Rte_Read_OSH_DIAG_SOCLow_DIAG_SOCLow(data) (*(data) = Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_SOCTooHigh_DIAG_SOCTooHigh Rte_Read_OSH_DIAG_SOCTooHigh_DIAG_SOCTooHigh
#  define Rte_Read_OSH_DIAG_SOCTooHigh_DIAG_SOCTooHigh(data) (*(data) = Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_SOCTooLow_DIAG_SOCTooLow Rte_Read_OSH_DIAG_SOCTooLow_DIAG_SOCTooLow
#  define Rte_Read_OSH_DIAG_SOCTooLow_DIAG_SOCTooLow(data) (*(data) = Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt Rte_Read_OSH_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt
#  define Rte_Read_OSH_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(data) (*(data) = Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempDiffHigh_DIAG_TempDiffHigh Rte_Read_OSH_DIAG_TempDiffHigh_DIAG_TempDiffHigh
#  define Rte_Read_OSH_DIAG_TempDiffHigh_DIAG_TempDiffHigh(data) (*(data) = Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh Rte_Read_OSH_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh
#  define Rte_Read_OSH_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(data) (*(data) = Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempHigh_DIAG_TempHigh Rte_Read_OSH_DIAG_TempHigh_DIAG_TempHigh
#  define Rte_Read_OSH_DIAG_TempHigh_DIAG_TempHigh(data) (*(data) = Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempSensAllFail_DIAG_TempSensAllFail Rte_Read_OSH_DIAG_TempSensAllFail_DIAG_TempSensAllFail
#  define Rte_Read_OSH_DIAG_TempSensAllFail_DIAG_TempSensAllFail(data) (*(data) = Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempSensFlt_DIAG_TempSensFlt Rte_Read_OSH_DIAG_TempSensFlt_DIAG_TempSensFlt
#  define Rte_Read_OSH_DIAG_TempSensFlt_DIAG_TempSensFlt(data) (*(data) = Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_TempTooHigh_DIAG_TempTooHigh Rte_Read_OSH_DIAG_TempTooHigh_DIAG_TempTooHigh
#  define Rte_Read_OSH_DIAG_TempTooHigh_DIAG_TempTooHigh(data) (*(data) = Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc Rte_Read_OSH_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc
#  define Rte_Read_OSH_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(data) (*(data) = Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_WtchDogFlt_DIAG_WtchDogFlt Rte_Read_OSH_DIAG_WtchDogFlt_DIAG_WtchDogFlt
#  define Rte_Read_OSH_DIAG_WtchDogFlt_DIAG_WtchDogFlt(data) (*(data) = Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_HVSt_HVM_HVSt Rte_Read_OSH_HVM_HVSt_HVM_HVSt
#  define Rte_Read_OSH_HVM_HVSt_HVM_HVSt(data) (*(data) = Rte_HVM_HVM_HVSt_HVM_HVSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag Rte_Read_OSH_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
#  define Rte_Read_OSH_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_NegRlyReq_HVM_NegRlyReq Rte_Read_OSH_HVM_NegRlyReq_HVM_NegRlyReq
#  define Rte_Read_OSH_HVM_NegRlyReq_HVM_NegRlyReq(data) (*(data) = Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_NegRlySt_HVM_NegRlySt Rte_Read_OSH_HVM_NegRlySt_HVM_NegRlySt
#  define Rte_Read_OSH_HVM_NegRlySt_HVM_NegRlySt(data) (*(data) = Rte_HVM_HVM_NegRlySt_HVM_NegRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag Rte_Read_OSH_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
#  define Rte_Read_OSH_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PosRlyReq_HVM_PosRlyReq Rte_Read_OSH_HVM_PosRlyReq_HVM_PosRlyReq
#  define Rte_Read_OSH_HVM_PosRlyReq_HVM_PosRlyReq(data) (*(data) = Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PosRlySt_HVM_PosRlySt Rte_Read_OSH_HVM_PosRlySt_HVM_PosRlySt
#  define Rte_Read_OSH_HVM_PosRlySt_HVM_PosRlySt(data) (*(data) = Rte_HVM_HVM_PosRlySt_HVM_PosRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl Rte_Read_OSH_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
#  define Rte_Read_OSH_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(data) (*(data) = Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
#  define Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(data) (*(data) = Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq Rte_Read_OSH_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq
#  define Rte_Read_OSH_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(data) (*(data) = Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_HVM_PreChrgRlySt_HVM_PreChrgRlySt Rte_Read_OSH_HVM_PreChrgRlySt_HVM_PreChrgRlySt
#  define Rte_Read_OSH_HVM_PreChrgRlySt_HVM_PreChrgRlySt(data) (*(data) = Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SAFT_FltLvl_SAFT_FltLvl Rte_Read_OSH_SAFT_FltLvl_SAFT_FltLvl
#  define Rte_Read_OSH_SAFT_FltLvl_SAFT_FltLvl(data) (*(data) = Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg Rte_Read_OSH_SAFT_SOCCorFlg_SAFT_SOCCorFlg
#  define Rte_Read_OSH_SAFT_SOCCorFlg_SAFT_SOCCorFlg(data) (*(data) = Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_OSH_SOC_CANSOC_SOC_CANSOC
#  define Rte_Read_OSH_SOC_CANSOC_SOC_CANSOC(data) (*(data) = Rte_SOC_SOC_CANSOC_SOC_CANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_CorFlg_SOC_CorFlg Rte_Read_OSH_SOC_CorFlg_SOC_CorFlg
#  define Rte_Read_OSH_SOC_CorFlg_SOC_CorFlg(data) (*(data) = Rte_SOC_SOC_CorFlg_SOC_CorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_InrSOC_SOC_InrSOC Rte_Read_OSH_SOC_InrSOC_SOC_InrSOC
#  define Rte_Read_OSH_SOC_InrSOC_SOC_InrSOC(data) (*(data) = Rte_SOC_SOC_InrSOC_SOC_InrSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_SOCOvrFlg_SOC_SOCOvrFlg Rte_Read_OSH_SOC_SOCOvrFlg_SOC_SOCOvrFlg
#  define Rte_Read_OSH_SOC_SOCOvrFlg_SOC_SOCOvrFlg(data) (*(data) = Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHCorFlg_SOH_SOHCorFlg Rte_Read_OSH_SOH_SOHCorFlg_SOH_SOHCorFlg
#  define Rte_Read_OSH_SOH_SOHCorFlg_SOH_SOHCorFlg(data) (*(data) = Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_OSH_SOH_SOHStFac_SOH_SOHStFac
#  define Rte_Read_OSH_SOH_SOHStFac_SOH_SOHStFac(data) (*(data) = Rte_SOH_SOH_SOHStFac_SOH_SOHStFac, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHTotlmAh_SOH_SOHTotlmAh Rte_Read_OSH_SOH_SOHTotlmAh_SOH_SOHTotlmAh
#  define Rte_Read_OSH_SOH_SOHTotlmAh_SOH_SOHTotlmAh(data) (*(data) = Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut
#  define Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(data) (*(data) = Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut
#  define Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(data) (*(data) = Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut
#  define Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(data) (*(data) = Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_ActPwr_SOP_ActPwr Rte_Read_OSH_SOP_ActPwr_SOP_ActPwr
#  define Rte_Read_OSH_SOP_ActPwr_SOP_ActPwr(data) (*(data) = Rte_SOP_SOP_ActPwr_SOP_ActPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg Rte_Read_OSH_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg
#  define Rte_Read_OSH_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(data) (*(data) = Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax Rte_Read_OSH_SOP_ChrgPwrMax_SOP_ChrgPwrMax
#  define Rte_Read_OSH_SOP_ChrgPwrMax_SOP_ChrgPwrMax(data) (*(data) = Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg Rte_Read_OSH_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg
#  define Rte_Read_OSH_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(data) (*(data) = Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax Rte_Read_OSH_SOP_DchrgPwrMax_SOP_DchrgPwrMax
#  define Rte_Read_OSH_SOP_DchrgPwrMax_SOP_DchrgPwrMax(data) (*(data) = Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_AirCmprSpdReq_THM_AirCmprSpdReq Rte_Read_OSH_THM_AirCmprSpdReq_THM_AirCmprSpdReq
#  define Rte_Read_OSH_THM_AirCmprSpdReq_THM_AirCmprSpdReq(data) (*(data) = Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_CoolCyclValReq_THM_CoolCyclValReq Rte_Read_OSH_THM_CoolCyclValReq_THM_CoolCyclValReq
#  define Rte_Read_OSH_THM_CoolCyclValReq_THM_CoolCyclValReq(data) (*(data) = Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_FANLvlReq_THM_FANLvlReq Rte_Read_OSH_THM_FANLvlReq_THM_FANLvlReq
#  define Rte_Read_OSH_THM_FANLvlReq_THM_FANLvlReq(data) (*(data) = Rte_THM_THM_FANLvlReq_THM_FANLvlReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff Rte_Read_OSH_THM_InWtTempDiff_THM_InWtTempDiff
#  define Rte_Read_OSH_THM_InWtTempDiff_THM_InWtTempDiff(data) (*(data) = Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_InWtTempTgt_THM_InWtTempTgt Rte_Read_OSH_THM_InWtTempTgt_THM_InWtTempTgt
#  define Rte_Read_OSH_THM_InWtTempTgt_THM_InWtTempTgt(data) (*(data) = Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_PTCPwrReq_THM_PTCPwrReq Rte_Read_OSH_THM_PTCPwrReq_THM_PTCPwrReq
#  define Rte_Read_OSH_THM_PTCPwrReq_THM_PTCPwrReq(data) (*(data) = Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_PmpPWMReq_THM_PmpPWMReq Rte_Read_OSH_THM_PmpPWMReq_THM_PmpPWMReq
#  define Rte_Read_OSH_THM_PmpPWMReq_THM_PmpPWMReq(data) (*(data) = Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_PmpSt_THM_PmpSt Rte_Read_OSH_THM_PmpSt_THM_PmpSt
#  define Rte_Read_OSH_THM_PmpSt_THM_PmpSt(data) (*(data) = Rte_THM_THM_PmpSt_THM_PmpSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_TempBalReq_THM_TempBalReq Rte_Read_OSH_THM_TempBalReq_THM_TempBalReq
#  define Rte_Read_OSH_THM_TempBalReq_THM_TempBalReq(data) (*(data) = Rte_THM_THM_TempBalReq_THM_TempBalReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_THM_TempCtrlReq_THM_TempCtrlReq Rte_Read_OSH_THM_TempCtrlReq_THM_TempCtrlReq
#  define Rte_Read_OSH_THM_TempCtrlReq_THM_TempCtrlReq(data) (*(data) = Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq Rte_Write_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq
#  define Rte_Write_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt Rte_Write_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt
#  define Rte_Write_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(data) (Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh Rte_Write_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh
#  define Rte_Write_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(data) (Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow Rte_Write_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow
#  define Rte_Write_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(data) (Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow Rte_Write_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow
#  define Rte_Write_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(data) (Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt Rte_Write_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt
#  define Rte_Write_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(data) (Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt Rte_Write_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt
#  define Rte_Write_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(data) (Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt Rte_Write_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt
#  define Rte_Write_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(data) (Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh Rte_Write_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh
#  define Rte_Write_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(data) (Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh Rte_Write_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh
#  define Rte_Write_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(data) (Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh Rte_Write_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh
#  define Rte_Write_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(data) (Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow Rte_Write_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow
#  define Rte_Write_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(data) (Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt Rte_Write_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt
#  define Rte_Write_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(data) (Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh Rte_Write_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh
#  define Rte_Write_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(data) (Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow Rte_Write_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow
#  define Rte_Write_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(data) (Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh Rte_Write_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh
#  define Rte_Write_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(data) (Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl Rte_Write_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl
#  define Rte_Write_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(data) (Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr Rte_Write_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr
#  define Rte_Write_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(data) (Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt Rte_Write_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt
#  define Rte_Write_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(data) (Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc Rte_Write_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc
#  define Rte_Write_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(data) (Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt Rte_Write_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt
#  define Rte_Write_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(data) (Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh Rte_Write_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh
#  define Rte_Write_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(data) (Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl Rte_Write_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl
#  define Rte_Write_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(data) (Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr Rte_Write_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr
#  define Rte_Write_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(data) (Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt Rte_Write_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt
#  define Rte_Write_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(data) (Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl Rte_Write_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl
#  define Rte_Write_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(data) (Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt Rte_Write_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt
#  define Rte_Write_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(data) (Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq Rte_Write_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq
#  define Rte_Write_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(data) (Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt Rte_Write_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt
#  define Rte_Write_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(data) (Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt Rte_Write_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt
#  define Rte_Write_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(data) (Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt Rte_Write_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt
#  define Rte_Write_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(data) (Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt Rte_Write_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt
#  define Rte_Write_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(data) (Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow Rte_Write_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow
#  define Rte_Write_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(data) (Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt Rte_Write_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt
#  define Rte_Write_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(data) (Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek Rte_Write_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek
#  define Rte_Write_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(data) (Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt Rte_Write_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt
#  define Rte_Write_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(data) (Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt Rte_Write_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt
#  define Rte_Write_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(data) (Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 Rte_Write_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1
#  define Rte_Write_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(data) (Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 Rte_Write_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2
#  define Rte_Write_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(data) (Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 Rte_Write_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3
#  define Rte_Write_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(data) (Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt Rte_Write_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt
#  define Rte_Write_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(data) (Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls Rte_Write_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls
#  define Rte_Write_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(data) (Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld Rte_Write_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld
#  define Rte_Write_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(data) (Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt Rte_Write_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt
#  define Rte_Write_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(data) (Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh Rte_Write_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh
#  define Rte_Write_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(data) (Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow Rte_Write_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow
#  define Rte_Write_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(data) (Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh Rte_Write_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh
#  define Rte_Write_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(data) (Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow Rte_Write_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow
#  define Rte_Write_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(data) (Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls Rte_Write_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls
#  define Rte_Write_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(data) (Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld Rte_Write_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld
#  define Rte_Write_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(data) (Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls Rte_Write_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls
#  define Rte_Write_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(data) (Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1
#  define Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(data) (Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2
#  define Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(data) (Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3
#  define Rte_Write_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(data) (Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt Rte_Write_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt
#  define Rte_Write_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(data) (Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh Rte_Write_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh
#  define Rte_Write_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(data) (Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow Rte_Write_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow
#  define Rte_Write_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(data) (Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh Rte_Write_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh
#  define Rte_Write_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(data) (Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow Rte_Write_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow
#  define Rte_Write_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(data) (Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt Rte_Write_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt
#  define Rte_Write_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(data) (Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh Rte_Write_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh
#  define Rte_Write_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(data) (Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh Rte_Write_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh
#  define Rte_Write_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(data) (Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh Rte_Write_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh
#  define Rte_Write_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(data) (Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail Rte_Write_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail
#  define Rte_Write_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(data) (Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt Rte_Write_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt
#  define Rte_Write_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(data) (Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh Rte_Write_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh
#  define Rte_Write_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(data) (Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc Rte_Write_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc
#  define Rte_Write_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(data) (Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt Rte_Write_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt
#  define Rte_Write_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(data) (Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_HVSt_OSH_HVM_HVSt Rte_Write_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt
#  define Rte_Write_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt(data) (Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag Rte_Write_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag
#  define Rte_Write_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(data) (Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq Rte_Write_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq
#  define Rte_Write_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(data) (Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt Rte_Write_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt
#  define Rte_Write_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(data) (Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag Rte_Write_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag
#  define Rte_Write_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(data) (Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq Rte_Write_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq
#  define Rte_Write_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(data) (Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt Rte_Write_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt
#  define Rte_Write_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(data) (Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl Rte_Write_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl
#  define Rte_Write_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(data) (Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag Rte_Write_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag
#  define Rte_Write_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(data) (Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq Rte_Write_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq
#  define Rte_Write_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(data) (Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt Rte_Write_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt
#  define Rte_Write_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(data) (Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl Rte_Write_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl
#  define Rte_Write_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(data) (Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg Rte_Write_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg
#  define Rte_Write_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(data) (Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOC_CANSOC_OSH_SOC_CANSOC Rte_Write_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC
#  define Rte_Write_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC(data) (Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOC_CorFlg_OSH_SOC_CorFlg Rte_Write_OSH_OSH_SOC_CorFlg_OSH_SOC_CorFlg
#  define Rte_Write_OSH_OSH_SOC_CorFlg_OSH_SOC_CorFlg(data) (Rte_OSH_OSH_SOC_CorFlg_OSH_SOC_CorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOC_InrSOC_OSH_SOC_InrSOC Rte_Write_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC
#  define Rte_Write_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC(data) (Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg Rte_Write_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg
#  define Rte_Write_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(data) (Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg Rte_Write_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg
#  define Rte_Write_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(data) (Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac Rte_Write_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac
#  define Rte_Write_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(data) (Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh Rte_Write_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh
#  define Rte_Write_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(data) (Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut Rte_Write_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut
#  define Rte_Write_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(data) (Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut Rte_Write_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut
#  define Rte_Write_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(data) (Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut Rte_Write_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut
#  define Rte_Write_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(data) (Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_ActPwr_OSH_SOP_ActPwr Rte_Write_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr
#  define Rte_Write_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr(data) (Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg Rte_Write_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg
#  define Rte_Write_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(data) (Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax Rte_Write_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax
#  define Rte_Write_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(data) (Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg Rte_Write_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg
#  define Rte_Write_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(data) (Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax Rte_Write_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax
#  define Rte_Write_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(data) (Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq Rte_Write_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq
#  define Rte_Write_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(data) (Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq Rte_Write_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq
#  define Rte_Write_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(data) (Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq Rte_Write_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq
#  define Rte_Write_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(data) (Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff Rte_Write_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff
#  define Rte_Write_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(data) (Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_InWtTempTgt_THM_InWtTempTgt Rte_Write_OSH_OSH_THM_InWtTempTgt_THM_InWtTempTgt
#  define Rte_Write_OSH_OSH_THM_InWtTempTgt_THM_InWtTempTgt(data) (Rte_OSH_OSH_THM_InWtTempTgt_THM_InWtTempTgt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq Rte_Write_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq
#  define Rte_Write_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(data) (Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq Rte_Write_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq
#  define Rte_Write_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(data) (Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_PmpSt_OSH_THM_PmpSt Rte_Write_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt
#  define Rte_Write_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt(data) (Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_TempBalReq_OSH_THM_TempBalReq Rte_Write_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq
#  define Rte_Write_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq(data) (Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq Rte_Write_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq
#  define Rte_Write_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(data) (Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define OSH_START_SEC_CODE
# include "OSH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_OSH_Init OSH_Init
#  define RTE_RUNNABLE_OSH_Main OSH_Main
# endif

FUNC(void, OSH_CODE) OSH_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, OSH_CODE) OSH_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define OSH_STOP_SEC_CODE
# include "OSH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_OSH_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
