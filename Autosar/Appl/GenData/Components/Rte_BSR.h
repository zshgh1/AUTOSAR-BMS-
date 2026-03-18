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
 *          File:  Rte_BSR.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:07 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <BSR>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_BSR_H
# define _RTE_BSR_H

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

# include "Rte_BSR_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusCurr_BSW_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusVolt_BSW_BusVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CrosVolt_BSW_CrosVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CrshFlg_BSW_CrshFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallBig_Element; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallSmll_Element; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_FanActLvl_BSW_FanActLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_HVILSt_Element; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_IgnVolt_BSW_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InWtTemp_BSW_InWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InsulnResist_Element; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PDUVolt_BSW_PDUVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PakVolt_BSW_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_VehSpd_BSW_VehSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRst; /* PRQA S 0850 */ /* MD_MSR_19.8 */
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
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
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
extern VAR(sint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_BSW_12VBattVolt_BSW_12VBattVolt (0U)
#  define Rte_InitValue_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt (0U)
#  define Rte_InitValue_BSW_AirCmprActSpd_BSW_AirCmprActSpd (0U)
#  define Rte_InitValue_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg (0U)
#  define Rte_InitValue_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd (0U)
#  define Rte_InitValue_BSW_BusCurr_BSW_BusCurr (0)
#  define Rte_InitValue_BSW_BusVolt_BSW_BusVolt (0U)
#  define Rte_InitValue_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk (FALSE)
#  define Rte_InitValue_BSW_CrosVolt_BSW_CrosVolt (0U)
#  define Rte_InitValue_BSW_CurrHallBig_Element (0)
#  define Rte_InitValue_BSW_CurrHallSmll_Element (0)
#  define Rte_InitValue_BSW_EEPErrFlg_BSW_EEPErrFlg (FALSE)
#  define Rte_InitValue_BSW_FanActLvl_BSW_FanActLvl (0U)
#  define Rte_InitValue_BSW_HVILSt_Element (0U)
#  define Rte_InitValue_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg (FALSE)
#  define Rte_InitValue_BSW_HVOffTmSum_BSW_HVOffTmSum (0U)
#  define Rte_InitValue_BSW_HallPwrVolt_BSW_HallPwrVolt (0U)
#  define Rte_InitValue_BSW_IgnVolt_BSW_IgnVolt (0U)
#  define Rte_InitValue_BSW_InWtTemp_BSW_InWtTemp (0)
#  define Rte_InitValue_BSW_InsulnResist_Element (0U)
#  define Rte_InitValue_BSW_NegRlyCurr_BSW_NegRlyCurr (0U)
#  define Rte_InitValue_BSW_NvMCANSOC_BSW_NvMCANSOC (0U)
#  define Rte_InitValue_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg (0U)
#  define Rte_InitValue_BSW_NvMInsdSOC_BSW_NvMInsdSOC (0U)
#  define Rte_InitValue_BSW_NvMSOHmAh_BSW_NvMSOHmAh (0U)
#  define Rte_InitValue_BSW_OutCarTemp_BSW_OutCarTemp (0)
#  define Rte_InitValue_BSW_OutWtTemp_BSW_OutWtTemp (0)
#  define Rte_InitValue_BSW_PCBNegTemp_BSW_PCBNegTemp (0)
#  define Rte_InitValue_BSW_PCBPosTemp_BSW_PCBPosTemp (0)
#  define Rte_InitValue_BSW_PDUVolt_BSW_PDUVolt (0U)
#  define Rte_InitValue_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_BSW_PakVolt_BSW_PakVolt (0U)
#  define Rte_InitValue_BSW_PmpPWMDC_BSW_PmpPWMDC (0U)
#  define Rte_InitValue_BSW_PosRlyCurr_BSW_PosRlyCurr (0U)
#  define Rte_InitValue_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg (FALSE)
#  define Rte_InitValue_BSW_TempSensErrFlg_BSW_TempSensErrFlg (FALSE)
#  define Rte_InitValue_BSW_VehSpd_BSW_VehSpd (0U)
#  define Rte_InitValue_BSW_WtchDogRst_BSW_WtchDogRst (FALSE)
#  define Rte_InitValue_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt (0U)
#  define Rte_InitValue_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh (FALSE)
#  define Rte_InitValue_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow (FALSE)
#  define Rte_InitValue_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow (FALSE)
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
#  define Rte_InitValue_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl (0U)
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
#  define Rte_InitValue_OSH_THM_TempBalReq_OSH_THM_TempBalReq (FALSE)
# endif


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2VAR(arr_eBalReq_t, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2CONST(boolean, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2CONST(arr_bCellBalSwt, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp(P2CONST(sint16, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp(P2CONST(arr_s16fCellTemp, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt(P2CONST(uint16, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq
#  define Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt Rte_Read_BSR_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt
#  define Rte_Read_BSR_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(data) (*(data) = Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh Rte_Read_BSR_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh
#  define Rte_Read_BSR_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(data) (*(data) = Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow Rte_Read_BSR_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow
#  define Rte_Read_BSR_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(data) (*(data) = Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow Rte_Read_BSR_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow
#  define Rte_Read_BSR_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(data) (*(data) = Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt Rte_Read_BSR_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt
#  define Rte_Read_BSR_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt Rte_Read_BSR_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt
#  define Rte_Read_BSR_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt Rte_Read_BSR_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt
#  define Rte_Read_BSR_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh Rte_Read_BSR_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh
#  define Rte_Read_BSR_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh Rte_Read_BSR_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh
#  define Rte_Read_BSR_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh Rte_Read_BSR_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh
#  define Rte_Read_BSR_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow Rte_Read_BSR_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow
#  define Rte_Read_BSR_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt Rte_Read_BSR_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt
#  define Rte_Read_BSR_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh Rte_Read_BSR_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh
#  define Rte_Read_BSR_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow Rte_Read_BSR_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow
#  define Rte_Read_BSR_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(data) (*(data) = Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh Rte_Read_BSR_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh
#  define Rte_Read_BSR_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(data) (*(data) = Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl Rte_Read_BSR_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl
#  define Rte_Read_BSR_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(data) (*(data) = Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr Rte_Read_BSR_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr
#  define Rte_Read_BSR_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(data) (*(data) = Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt Rte_Read_BSR_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt
#  define Rte_Read_BSR_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc Rte_Read_BSR_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc
#  define Rte_Read_BSR_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(data) (*(data) = Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt Rte_Read_BSR_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt
#  define Rte_Read_BSR_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(data) (*(data) = Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh Rte_Read_BSR_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh
#  define Rte_Read_BSR_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(data) (*(data) = Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl Rte_Read_BSR_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl
#  define Rte_Read_BSR_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(data) (*(data) = Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr Rte_Read_BSR_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr
#  define Rte_Read_BSR_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(data) (*(data) = Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt Rte_Read_BSR_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt
#  define Rte_Read_BSR_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(data) (*(data) = Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl Rte_Read_BSR_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl
#  define Rte_Read_BSR_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(data) (*(data) = Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt Rte_Read_BSR_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt
#  define Rte_Read_BSR_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(data) (*(data) = Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq Rte_Read_BSR_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq
#  define Rte_Read_BSR_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(data) (*(data) = Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt Rte_Read_BSR_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt
#  define Rte_Read_BSR_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt Rte_Read_BSR_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt
#  define Rte_Read_BSR_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt Rte_Read_BSR_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt
#  define Rte_Read_BSR_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt Rte_Read_BSR_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt
#  define Rte_Read_BSR_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow Rte_Read_BSR_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow
#  define Rte_Read_BSR_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(data) (*(data) = Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt Rte_Read_BSR_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt
#  define Rte_Read_BSR_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek Rte_Read_BSR_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek
#  define Rte_Read_BSR_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(data) (*(data) = Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt Rte_Read_BSR_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt
#  define Rte_Read_BSR_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(data) (*(data) = Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt Rte_Read_BSR_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt
#  define Rte_Read_BSR_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(data) (*(data) = Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1
#  define Rte_Read_BSR_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(data) (*(data) = Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2
#  define Rte_Read_BSR_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(data) (*(data) = Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3
#  define Rte_Read_BSR_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(data) (*(data) = Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt Rte_Read_BSR_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt
#  define Rte_Read_BSR_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(data) (*(data) = Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls Rte_Read_BSR_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls
#  define Rte_Read_BSR_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(data) (*(data) = Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld Rte_Read_BSR_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld
#  define Rte_Read_BSR_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(data) (*(data) = Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt Rte_Read_BSR_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt
#  define Rte_Read_BSR_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(data) (*(data) = Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh Rte_Read_BSR_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh
#  define Rte_Read_BSR_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(data) (*(data) = Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow Rte_Read_BSR_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow
#  define Rte_Read_BSR_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(data) (*(data) = Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh Rte_Read_BSR_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh
#  define Rte_Read_BSR_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow Rte_Read_BSR_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow
#  define Rte_Read_BSR_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(data) (*(data) = Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls Rte_Read_BSR_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls
#  define Rte_Read_BSR_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(data) (*(data) = Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld Rte_Read_BSR_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld
#  define Rte_Read_BSR_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(data) (*(data) = Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls Rte_Read_BSR_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls
#  define Rte_Read_BSR_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(data) (*(data) = Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1
#  define Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(data) (*(data) = Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2
#  define Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(data) (*(data) = Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3
#  define Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(data) (*(data) = Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt Rte_Read_BSR_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt
#  define Rte_Read_BSR_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(data) (*(data) = Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh Rte_Read_BSR_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh
#  define Rte_Read_BSR_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(data) (*(data) = Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow Rte_Read_BSR_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow
#  define Rte_Read_BSR_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(data) (*(data) = Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh Rte_Read_BSR_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh
#  define Rte_Read_BSR_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow Rte_Read_BSR_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow
#  define Rte_Read_BSR_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(data) (*(data) = Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt Rte_Read_BSR_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt
#  define Rte_Read_BSR_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(data) (*(data) = Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh Rte_Read_BSR_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh
#  define Rte_Read_BSR_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(data) (*(data) = Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh Rte_Read_BSR_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh
#  define Rte_Read_BSR_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh Rte_Read_BSR_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh
#  define Rte_Read_BSR_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(data) (*(data) = Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail Rte_Read_BSR_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail
#  define Rte_Read_BSR_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(data) (*(data) = Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt Rte_Read_BSR_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt
#  define Rte_Read_BSR_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(data) (*(data) = Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh Rte_Read_BSR_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh
#  define Rte_Read_BSR_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(data) (*(data) = Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc Rte_Read_BSR_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc
#  define Rte_Read_BSR_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(data) (*(data) = Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt Rte_Read_BSR_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt
#  define Rte_Read_BSR_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(data) (*(data) = Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt Rte_Read_BSR_OSH_HVM_HVSt_OSH_HVM_HVSt
#  define Rte_Read_BSR_OSH_HVM_HVSt_OSH_HVM_HVSt(data) (*(data) = Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag Rte_Read_BSR_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag
#  define Rte_Read_BSR_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(data) (*(data) = Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq Rte_Read_BSR_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq
#  define Rte_Read_BSR_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(data) (*(data) = Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt Rte_Read_BSR_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt
#  define Rte_Read_BSR_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(data) (*(data) = Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag Rte_Read_BSR_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag
#  define Rte_Read_BSR_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(data) (*(data) = Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq Rte_Read_BSR_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq
#  define Rte_Read_BSR_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(data) (*(data) = Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt Rte_Read_BSR_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt
#  define Rte_Read_BSR_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(data) (*(data) = Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl Rte_Read_BSR_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl
#  define Rte_Read_BSR_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(data) (*(data) = Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag Rte_Read_BSR_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag
#  define Rte_Read_BSR_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(data) (*(data) = Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq Rte_Read_BSR_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq
#  define Rte_Read_BSR_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(data) (*(data) = Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt Rte_Read_BSR_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt
#  define Rte_Read_BSR_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(data) (*(data) = Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl Rte_Read_BSR_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl
#  define Rte_Read_BSR_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(data) (*(data) = Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg Rte_Read_BSR_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg
#  define Rte_Read_BSR_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(data) (*(data) = Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC Rte_Read_BSR_OSH_SOC_CANSOC_OSH_SOC_CANSOC
#  define Rte_Read_BSR_OSH_SOC_CANSOC_OSH_SOC_CANSOC(data) (*(data) = Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl Rte_Read_BSR_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl
#  define Rte_Read_BSR_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(data) (*(data) = Rte_OSH_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC Rte_Read_BSR_OSH_SOC_InrSOC_OSH_SOC_InrSOC
#  define Rte_Read_BSR_OSH_SOC_InrSOC_OSH_SOC_InrSOC(data) (*(data) = Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg Rte_Read_BSR_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg
#  define Rte_Read_BSR_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(data) (*(data) = Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg Rte_Read_BSR_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg
#  define Rte_Read_BSR_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(data) (*(data) = Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac Rte_Read_BSR_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac
#  define Rte_Read_BSR_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(data) (*(data) = Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh Rte_Read_BSR_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh
#  define Rte_Read_BSR_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(data) (*(data) = Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut
#  define Rte_Read_BSR_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(data) (*(data) = Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut
#  define Rte_Read_BSR_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(data) (*(data) = Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut
#  define Rte_Read_BSR_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(data) (*(data) = Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr Rte_Read_BSR_OSH_SOP_ActPwr_OSH_SOP_ActPwr
#  define Rte_Read_BSR_OSH_SOP_ActPwr_OSH_SOP_ActPwr(data) (*(data) = Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg Rte_Read_BSR_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg
#  define Rte_Read_BSR_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(data) (*(data) = Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax Rte_Read_BSR_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax
#  define Rte_Read_BSR_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(data) (*(data) = Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg Rte_Read_BSR_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg
#  define Rte_Read_BSR_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(data) (*(data) = Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax Rte_Read_BSR_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax
#  define Rte_Read_BSR_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(data) (*(data) = Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq Rte_Read_BSR_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq
#  define Rte_Read_BSR_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(data) (*(data) = Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq Rte_Read_BSR_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq
#  define Rte_Read_BSR_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(data) (*(data) = Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq Rte_Read_BSR_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq
#  define Rte_Read_BSR_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(data) (*(data) = Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff Rte_Read_BSR_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff
#  define Rte_Read_BSR_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(data) (*(data) = Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt Rte_Read_BSR_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt
#  define Rte_Read_BSR_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(data) (*(data) = Rte_OSH_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq Rte_Read_BSR_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq
#  define Rte_Read_BSR_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(data) (*(data) = Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq Rte_Read_BSR_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq
#  define Rte_Read_BSR_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(data) (*(data) = Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt Rte_Read_BSR_OSH_THM_PmpSt_OSH_THM_PmpSt
#  define Rte_Read_BSR_OSH_THM_PmpSt_OSH_THM_PmpSt(data) (*(data) = Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq Rte_Read_BSR_OSH_THM_TempBalReq_OSH_THM_TempBalReq
#  define Rte_Read_BSR_OSH_THM_TempBalReq_OSH_THM_TempBalReq(data) (*(data) = Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq Rte_Read_BSR_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq
#  define Rte_Read_BSR_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(data) (*(data) = Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt Rte_Write_BSR_BSW_12VBattVolt_BSW_12VBattVolt
#  define Rte_Write_BSR_BSW_12VBattVolt_BSW_12VBattVolt(data) (Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt Rte_Write_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt
#  define Rte_Write_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(data) (Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd Rte_Write_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd
#  define Rte_Write_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd(data) (Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg Rte_Write_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg
#  define Rte_Write_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(data) (Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd Rte_Write_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd
#  define Rte_Write_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(data) (Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_BusCurr_BSW_BusCurr Rte_Write_BSR_BSW_BusCurr_BSW_BusCurr
#  define Rte_Write_BSR_BSW_BusCurr_BSW_BusCurr(data) (Rte_BSR_BSW_BusCurr_BSW_BusCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_BusVolt_BSW_BusVolt Rte_Write_BSR_BSW_BusVolt_BSW_BusVolt
#  define Rte_Write_BSR_BSW_BusVolt_BSW_BusVolt(data) (Rte_BSR_BSW_BusVolt_BSW_BusVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt
#  define Rte_Write_BSW_CellTemp_BSW_CellTemp Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp
#  define Rte_Write_BSW_CellVolt_BSW_CellVolt Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt
#  define Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg Rte_Write_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg
#  define Rte_Write_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(data) (Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk Rte_Write_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk
#  define Rte_Write_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(data) (Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CrosVolt_BSW_CrosVolt Rte_Write_BSR_BSW_CrosVolt_BSW_CrosVolt
#  define Rte_Write_BSR_BSW_CrosVolt_BSW_CrosVolt(data) (Rte_BSR_BSW_CrosVolt_BSW_CrosVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CrshFlg_BSW_CrshFlg Rte_Write_BSR_BSW_CrshFlg_BSW_CrshFlg
#  define Rte_Write_BSR_BSW_CrshFlg_BSW_CrshFlg(data) (Rte_BSR_BSW_CrshFlg_BSW_CrshFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CurrHallBig_Element Rte_Write_BSR_BSW_CurrHallBig_Element
#  define Rte_Write_BSR_BSW_CurrHallBig_Element(data) (Rte_BSR_BSW_CurrHallBig_Element = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_CurrHallSmll_Element Rte_Write_BSR_BSW_CurrHallSmll_Element
#  define Rte_Write_BSR_BSW_CurrHallSmll_Element(data) (Rte_BSR_BSW_CurrHallSmll_Element = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg Rte_Write_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg
#  define Rte_Write_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg(data) (Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_FanActLvl_BSW_FanActLvl Rte_Write_BSR_BSW_FanActLvl_BSW_FanActLvl
#  define Rte_Write_BSR_BSW_FanActLvl_BSW_FanActLvl(data) (Rte_BSR_BSW_FanActLvl_BSW_FanActLvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_HVILSt_Element Rte_Write_BSR_BSW_HVILSt_Element
#  define Rte_Write_BSR_BSW_HVILSt_Element(data) (Rte_BSR_BSW_HVILSt_Element = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg Rte_Write_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg
#  define Rte_Write_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(data) (Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum Rte_Write_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum
#  define Rte_Write_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum(data) (Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt Rte_Write_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt
#  define Rte_Write_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt(data) (Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_IgnVolt_BSW_IgnVolt Rte_Write_BSR_BSW_IgnVolt_BSW_IgnVolt
#  define Rte_Write_BSR_BSW_IgnVolt_BSW_IgnVolt(data) (Rte_BSR_BSW_IgnVolt_BSW_IgnVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_InWtTemp_BSW_InWtTemp Rte_Write_BSR_BSW_InWtTemp_BSW_InWtTemp
#  define Rte_Write_BSR_BSW_InWtTemp_BSW_InWtTemp(data) (Rte_BSR_BSW_InWtTemp_BSW_InWtTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_InsulnResist_Element Rte_Write_BSR_BSW_InsulnResist_Element
#  define Rte_Write_BSR_BSW_InsulnResist_Element(data) (Rte_BSR_BSW_InsulnResist_Element = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr Rte_Write_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr
#  define Rte_Write_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr(data) (Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC Rte_Write_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC
#  define Rte_Write_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC(data) (Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg Rte_Write_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg
#  define Rte_Write_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(data) (Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC Rte_Write_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC
#  define Rte_Write_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC(data) (Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh Rte_Write_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh
#  define Rte_Write_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh(data) (Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp Rte_Write_BSR_BSW_OutCarTemp_BSW_OutCarTemp
#  define Rte_Write_BSR_BSW_OutCarTemp_BSW_OutCarTemp(data) (Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp Rte_Write_BSR_BSW_OutWtTemp_BSW_OutWtTemp
#  define Rte_Write_BSR_BSW_OutWtTemp_BSW_OutWtTemp(data) (Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp Rte_Write_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp
#  define Rte_Write_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp(data) (Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp Rte_Write_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp
#  define Rte_Write_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp(data) (Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PDUVolt_BSW_PDUVolt Rte_Write_BSR_BSW_PDUVolt_BSW_PDUVolt
#  define Rte_Write_BSR_BSW_PDUVolt_BSW_PDUVolt(data) (Rte_BSR_BSW_PDUVolt_BSW_PDUVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg Rte_Write_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg
#  define Rte_Write_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(data) (Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PakVolt_BSW_PakVolt Rte_Write_BSR_BSW_PakVolt_BSW_PakVolt
#  define Rte_Write_BSR_BSW_PakVolt_BSW_PakVolt(data) (Rte_BSR_BSW_PakVolt_BSW_PakVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC Rte_Write_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC
#  define Rte_Write_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC(data) (Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr Rte_Write_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr
#  define Rte_Write_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr(data) (Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg Rte_Write_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg
#  define Rte_Write_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(data) (Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg Rte_Write_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg
#  define Rte_Write_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg(data) (Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_VehSpd_BSW_VehSpd Rte_Write_BSR_BSW_VehSpd_BSW_VehSpd
#  define Rte_Write_BSR_BSW_VehSpd_BSW_VehSpd(data) (Rte_BSR_BSW_VehSpd_BSW_VehSpd = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst Rte_Write_BSR_BSW_WtchDogRst_BSW_WtchDogRst
#  define Rte_Write_BSR_BSW_WtchDogRst_BSW_WtchDogRst(data) (Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRst = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define BSR_START_SEC_CODE
# include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_BSR_A2B BSR_A2B
#  define RTE_RUNNABLE_BSR_B2A BSR_B2A
#  define RTE_RUNNABLE_BSR_Init BSR_Init
# endif

FUNC(void, BSR_CODE) BSR_A2B(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, BSR_CODE) BSR_B2A(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, BSR_CODE) BSR_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define BSR_STOP_SEC_CODE
# include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_BSR_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
