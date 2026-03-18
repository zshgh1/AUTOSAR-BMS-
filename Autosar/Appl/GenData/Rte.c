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
 *          File:  Rte.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:09 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  RTE implementation file
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  INCLUDES
 *********************************************************************************************************************/

/* PRQA S 0777, 0779, 0781, 0857 EOF */ /* MD_MSR_5.1_777, MD_MSR_5.1_779, MD_Rte_0781, MD_MSR_1.1_857 */

#define RTE_CORE
#include "Os.h" /* PRQA S 0828, 0883 */ /* MD_MSR_1.1_828, MD_Rte_Os */
#include "Rte_Type.h"
#include "Rte_Main.h"

#include "Rte_BAL.h"
#include "Rte_BSR.h"
#include "Rte_CHRG.h"
#include "Rte_DIAG.h"
#include "Rte_HVM.h"
#include "Rte_ISH.h"
#include "Rte_OSH.h"
#include "Rte_SAFT.h"
#include "Rte_SOC.h"
#include "Rte_SOH.h"
#include "Rte_SOP.h"
#include "Rte_THM.h"

#include "Rte_Hook.h"

/* AUTOSAR 3.x compatibility */
#if !defined (RTE_LOCAL)
# define RTE_LOCAL static
#endif


/**********************************************************************************************************************
 * API for enable / disable interrupts global
 *********************************************************************************************************************/

#if defined(osDisableGlobalKM) && !defined(RTE_DISABLE_ENHANCED_INTERRUPT_LOCK_API)
# define Rte_DisableAllInterrupts() osDisableGlobalKM()   /* MICROSAR OS */
#else
# define Rte_DisableAllInterrupts() DisableAllInterrupts()   /* AUTOSAR OS */
#endif

#if defined(osEnableGlobalKM) && !defined(RTE_DISABLE_ENHANCED_INTERRUPT_LOCK_API)
# define Rte_EnableAllInterrupts() osEnableGlobalKM()   /* MICROSAR OS */
#else
# define Rte_EnableAllInterrupts() EnableAllInterrupts()   /* AUTOSAR OS */
#endif

/**********************************************************************************************************************
 * API for enable / disable interrupts up to the systemLevel
 *********************************************************************************************************************/

#if defined(osDisableLevelKM) && !defined(RTE_DISABLE_ENHANCED_INTERRUPT_LOCK_API)
# define Rte_DisableOSInterrupts() osDisableLevelKM()   /* MICROSAR OS */
#else
# define Rte_DisableOSInterrupts() SuspendOSInterrupts()   /* AUTOSAR OS */
#endif

#if defined(osEnableLevelKM) && !defined(RTE_DISABLE_ENHANCED_INTERRUPT_LOCK_API)
# define Rte_EnableOSInterrupts() osEnableLevelKM()   /* MICROSAR OS */
#else
# define Rte_EnableOSInterrupts() ResumeOSInterrupts()   /* AUTOSAR OS */
#endif


/**********************************************************************************************************************
 * Buffers for unqueued S/R
 *********************************************************************************************************************/

#define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

VAR(arr_eBalReq_t, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalReq_BAL_CellBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusCurr_BSW_BusCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusVolt_BSW_BusVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(arr_bCellBalSwt, RTE_VAR_NOINIT) Rte_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(arr_s16fCellTemp, RTE_VAR_NOINIT) Rte_BSR_BSW_CellTemp_BSW_CellTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(arr_u16CellVolt, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVolt_BSW_CellVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CrosVolt_BSW_CrosVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CrshFlg_BSW_CrshFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallBig_Element; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallSmll_Element; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_FanActLvl_BSW_FanActLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_HVILSt_Element; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_IgnVolt_BSW_IgnVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InWtTemp_BSW_InWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InsulnResist_Element; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint32, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PDUVolt_BSW_PDUVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PakVolt_BSW_PakVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_VehSpd_BSW_VehSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRst; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_HVSt_HVM_HVSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlySt_HVM_NegRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlySt_HVM_PosRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusVolt_ISH_BusVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(arr_u16CellVolt, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVolt_ISH_CellVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CrosVolt_ISH_CrosVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CrshFlg_ISH_CrshFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_HVILSt_ISH_HVILSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_InWtTemp_ISH_InWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_InsulnResist_ISH_InsulnResist; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_VehSpd_ISH_VehSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(arr_eBalReq_t, RTE_VAR_NOINIT) Rte_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint32, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_SOC_SOC_CorFlg_SOC_CorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_InrSOC_SOC_InrSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ActPwr_SOP_ActPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_FANLvlReq_THM_FANLvlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(sint8, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(float32, RTE_VAR_NOINIT) Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpSt_THM_PmpSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_TempBalReq_THM_TempBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */

#define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * Constants
 *********************************************************************************************************************/

#define RTE_START_SEC_CONST_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/* PRQA S 0850 L1 */ /* MD_MSR_19.8 */
CONST(arr_bCellBalSwt, RTE_CONST) Rte_C_arr_bCellBalSwt_0 = {
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, 
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, 
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, 
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, 
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, 
  FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE, FALSE
};
/* PRQA L:L1 */
/* PRQA S 0850 L1 */ /* MD_MSR_19.8 */
CONST(arr_eBalReq_t, RTE_CONST) Rte_C_arr_eBalReq_t_0 = {
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U
};
/* PRQA L:L1 */
/* PRQA S 0850 L1 */ /* MD_MSR_19.8 */
CONST(arr_f32CellTemp, RTE_CONST) Rte_C_arr_f32CellTemp_0 = {
  0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F
};
/* PRQA L:L1 */
/* PRQA S 0850 L1 */ /* MD_MSR_19.8 */
CONST(arr_s16fCellTemp, RTE_CONST) Rte_C_arr_s16fCellTemp_0 = {
  0, 0, 0, 0, 0, 0, 0, 0
};
/* PRQA L:L1 */
/* PRQA S 0850 L1 */ /* MD_MSR_19.8 */
CONST(arr_u16CellVolt, RTE_CONST) Rte_C_arr_u16CellVolt_0 = {
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 
  0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U
};
/* PRQA L:L1 */

#define RTE_STOP_SEC_CONST_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

#define RTE_START_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

FUNC(void, RTE_CODE) Rte_MemClr(P2VAR(void, AUTOMATIC, RTE_VAR_NOINIT) ptr, uint32_least num); /* PRQA S 0850, 3447, 3408 */ /* MD_MSR_19.8, MD_Rte_3447, MD_Rte_3408 */
FUNC(void, RTE_CODE) Rte_MemCpy(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num); /* PRQA S 0850, 1505, 3447, 3408 */ /* MD_MSR_19.8, MD_MSR_8.10, MD_Rte_3447, MD_Rte_3408 */
FUNC(void, RTE_CODE) Rte_MemCpy32(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num); /* PRQA S 0850, 1505, 3447, 3408 */ /* MD_MSR_19.8, MD_MSR_8.10, MD_Rte_3447, MD_Rte_3408 */

#define RTE_STOP_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * Minimum Start Interval Flags
 *********************************************************************************************************************/
typedef struct
{
  Rte_BitType Rte_MsiR_BAL_BAL_Init : 1;
  Rte_BitType Rte_MsiA_BAL_BAL_Init : 1;
} Rte_MsiFlagsType;

#define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

RTE_LOCAL VAR(Rte_MsiFlagsType, RTE_VAR_NOINIT) Rte_MsiFlags; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


#define Rte_MsiFlagsInit() (Rte_MemClr(&Rte_MsiFlags, sizeof(Rte_MsiFlagsType)))


/**********************************************************************************************************************
 * Timer handling
 *********************************************************************************************************************/

#if defined OS_US2TICKS_SystemTimer
# define RTE_USEC_SystemTimer OS_US2TICKS_SystemTimer
#else
# define RTE_USEC_SystemTimer(val) ((TickType)RTE_CONST_USEC_SystemTimer_##val) /* PRQA S 0342 */ /* MD_MSR_19.13_0342 */
#endif

#if defined OS_MS2TICKS_SystemTimer
# define RTE_MSEC_SystemTimer OS_MS2TICKS_SystemTimer
#else
# define RTE_MSEC_SystemTimer(val) ((TickType)RTE_CONST_MSEC_SystemTimer_##val) /* PRQA S 0342 */ /* MD_MSR_19.13_0342 */
#endif

#if defined OS_SEC2TICKS_SystemTimer
# define RTE_SEC_SystemTimer OS_SEC2TICKS_SystemTimer
#else
# define RTE_SEC_SystemTimer(val)  ((TickType)RTE_CONST_SEC_SystemTimer_##val) /* PRQA S 0342 */ /* MD_MSR_19.13_0342 */
#endif

#define RTE_CONST_MSEC_SystemTimer_0 (0UL)
#define RTE_CONST_MSEC_SystemTimer_10 (10UL)
#define RTE_CONST_MSEC_SystemTimer_100 (100UL)


/**********************************************************************************************************************
 * Internal definitions
 *********************************************************************************************************************/

#define RTE_TASK_TIMEOUT_EVENT_MASK   ((EventMaskType)0x01)
#define RTE_TASK_WAITPOINT_EVENT_MASK ((EventMaskType)0x02)

/**********************************************************************************************************************
 * RTE life cycle API
 *********************************************************************************************************************/

#define RTE_START_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

FUNC(void, RTE_CODE) Rte_MemCpy(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num) /* PRQA S 3408, 1505 */ /* MD_Rte_3408, MD_MSR_8.10 */
{
  P2CONST(uint8, AUTOMATIC, RTE_APPL_DATA) src = (P2CONST(uint8, AUTOMATIC, RTE_APPL_DATA)) source;
  P2VAR(uint8, AUTOMATIC, RTE_APPL_VAR) dst = (P2VAR(uint8, AUTOMATIC, RTE_APPL_VAR)) destination;
  uint32_least i;
  for (i = 0; i < num; i++)
  {
    dst[i] = src[i];
  }
}

FUNC(void, RTE_CODE) Rte_MemCpy32(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num)
{
  P2CONST(uint8, AUTOMATIC, RTE_APPL_DATA) src = (P2CONST(uint8, AUTOMATIC, RTE_APPL_DATA)) source;
  P2VAR(uint8, AUTOMATIC, RTE_APPL_VAR) dst = (P2VAR(uint8, AUTOMATIC, RTE_APPL_VAR)) destination;
  uint32_least i = 0;

  if (num >= 16)
  {
    for (i = 0; (i + 15) < num; i += 16)
    {
      dst[i] = src[i];
      dst[i+1] = src[i+1];
      dst[i+2] = src[i+2];
      dst[i+3] = src[i+3];
      dst[i+4] = src[i+4];
      dst[i+5] = src[i+5];
      dst[i+6] = src[i+6];
      dst[i+7] = src[i+7];
      dst[i+8] = src[i+8];
      dst[i+9] = src[i+9];
      dst[i+10] = src[i+10];
      dst[i+11] = src[i+11];
      dst[i+12] = src[i+12];
      dst[i+13] = src[i+13];
      dst[i+14] = src[i+14];
      dst[i+15] = src[i+15];
    }

  }
  while (i < num)
  {
    dst[i] = src[i];
    ++i;
  }
}

FUNC(void, RTE_CODE) Rte_MemClr(P2VAR(void, AUTOMATIC, RTE_VAR_NOINIT) ptr, uint32_least num)
{
  P2VAR(uint8, AUTOMATIC, RTE_VAR_NOINIT) dst = (P2VAR(uint8, AUTOMATIC, RTE_VAR_NOINIT))ptr;
  uint32_least i;
  for (i = 0; i < num; i++)
  {
    dst[i] = 0;
  }
}

FUNC(void, RTE_CODE) SchM_Init(void)
{
}

FUNC(Std_ReturnType, RTE_CODE) Rte_Start(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
  /* set default values for internal data */
  Rte_MemCpy32(Rte_BAL_BAL_CellBalReq_BAL_CellBalReq, Rte_C_arr_eBalReq_t_0, sizeof(arr_eBalReq_t));
  Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt = 0U;
  Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt = 0U;
  Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt = 0U;
  Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd = 0U;
  Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg = 0U;
  Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd = 0U;
  Rte_BSR_BSW_BusCurr_BSW_BusCurr = 0;
  Rte_BSR_BSW_BusVolt_BSW_BusVolt = 0U;
  Rte_MemCpy32(Rte_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt, Rte_C_arr_bCellBalSwt_0, sizeof(arr_bCellBalSwt));
  Rte_MemCpy32(Rte_BSR_BSW_CellTemp_BSW_CellTemp, Rte_C_arr_s16fCellTemp_0, sizeof(arr_s16fCellTemp));
  Rte_MemCpy32(Rte_BSR_BSW_CellVolt_BSW_CellVolt, Rte_C_arr_u16CellVolt_0, sizeof(arr_u16CellVolt));
  Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg = FALSE;
  Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk = FALSE;
  Rte_BSR_BSW_CrosVolt_BSW_CrosVolt = 0U;
  Rte_BSR_BSW_CrshFlg_BSW_CrshFlg = FALSE;
  Rte_BSR_BSW_CurrHallBig_Element = 0;
  Rte_BSR_BSW_CurrHallSmll_Element = 0;
  Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg = FALSE;
  Rte_BSR_BSW_FanActLvl_BSW_FanActLvl = 0U;
  Rte_BSR_BSW_HVILSt_Element = 0U;
  Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg = FALSE;
  Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum = 0U;
  Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt = 0U;
  Rte_BSR_BSW_IgnVolt_BSW_IgnVolt = 0U;
  Rte_BSR_BSW_InWtTemp_BSW_InWtTemp = 0;
  Rte_BSR_BSW_InsulnResist_Element = 0U;
  Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr = 0U;
  Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC = 0U;
  Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg = 0U;
  Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC = 0U;
  Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh = 0U;
  Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp = 0;
  Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp = 0;
  Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp = 0;
  Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp = 0;
  Rte_BSR_BSW_PDUVolt_BSW_PDUVolt = 0U;
  Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg = FALSE;
  Rte_BSR_BSW_PakVolt_BSW_PakVolt = 0U;
  Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC = 0U;
  Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr = 0U;
  Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg = FALSE;
  Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg = FALSE;
  Rte_BSR_BSW_VehSpd_BSW_VehSpd = 0U;
  Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRst = FALSE;
  Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh = FALSE;
  Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow = FALSE;
  Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow = FALSE;
  Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt = FALSE;
  Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt = FALSE;
  Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt = FALSE;
  Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh = FALSE;
  Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh = FALSE;
  Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh = FALSE;
  Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow = FALSE;
  Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt = FALSE;
  Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh = FALSE;
  Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow = FALSE;
  Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh = FALSE;
  Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl = 0U;
  Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr = FALSE;
  Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt = FALSE;
  Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc = FALSE;
  Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt = FALSE;
  Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh = FALSE;
  Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl = 0U;
  Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr = FALSE;
  Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt = FALSE;
  Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl = 0U;
  Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt = FALSE;
  Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq = 0U;
  Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt = 0U;
  Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt = FALSE;
  Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt = FALSE;
  Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt = FALSE;
  Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow = FALSE;
  Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt = FALSE;
  Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek = FALSE;
  Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt = FALSE;
  Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt = FALSE;
  Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 = FALSE;
  Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 = FALSE;
  Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 = FALSE;
  Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt = FALSE;
  Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls = FALSE;
  Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld = FALSE;
  Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt = FALSE;
  Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh = FALSE;
  Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow = FALSE;
  Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh = FALSE;
  Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow = FALSE;
  Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls = FALSE;
  Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld = FALSE;
  Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls = FALSE;
  Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 = FALSE;
  Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 = FALSE;
  Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 = FALSE;
  Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt = FALSE;
  Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh = FALSE;
  Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow = FALSE;
  Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh = FALSE;
  Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow = FALSE;
  Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt = FALSE;
  Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh = FALSE;
  Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh = FALSE;
  Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh = FALSE;
  Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail = FALSE;
  Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt = FALSE;
  Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh = FALSE;
  Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc = FALSE;
  Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt = FALSE;
  Rte_HVM_HVM_HVSt_HVM_HVSt = 0U;
  Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag = 0U;
  Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq = 0U;
  Rte_HVM_HVM_NegRlySt_HVM_NegRlySt = 0U;
  Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag = 0U;
  Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq = 0U;
  Rte_HVM_HVM_PosRlySt_HVM_PosRlySt = 0U;
  Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl = 0U;
  Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag = 0U;
  Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq = 0U;
  Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt = 0U;
  Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt = 0.0F;
  Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt = 0.0F;
  Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg = 0U;
  Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd = 0U;
  Rte_ISH_ISH_BusCurr_ISH_BusCurr = 0.0F;
  Rte_ISH_ISH_BusVolt_ISH_BusVolt = 0.0F;
  Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg = 0.0F;
  Rte_ISH_ISH_CellTempMax_ISH_CellTempMax = 0.0F;
  Rte_ISH_ISH_CellTempMin_ISH_CellTempMin = 0.0F;
  Rte_MemCpy32(Rte_ISH_ISH_CellVolt_ISH_CellVolt, Rte_C_arr_u16CellVolt_0, sizeof(arr_u16CellVolt));
  Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg = 0U;
  Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax = 0U;
  Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg = FALSE;
  Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin = 0U;
  Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum = 0.0F;
  Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk = FALSE;
  Rte_ISH_ISH_CrosVolt_ISH_CrosVolt = 0.0F;
  Rte_ISH_ISH_CrshFlg_ISH_CrshFlg = FALSE;
  Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig = 0.0F;
  Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll = 0.0F;
  Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg = FALSE;
  Rte_ISH_ISH_HVILSt_ISH_HVILSt = 0U;
  Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum = 0U;
  Rte_ISH_ISH_IgnVolt_ISH_IgnVolt = 0.0F;
  Rte_ISH_ISH_InWtTemp_ISH_InWtTemp = 0.0F;
  Rte_ISH_ISH_InsulnResist_ISH_InsulnResist = 0U;
  Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr = 0U;
  Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC = 0.0F;
  Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg = 0U;
  Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC = 0.0F;
  Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh = 0U;
  Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp = 0;
  Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp = 0;
  Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg = FALSE;
  Rte_ISH_ISH_PakVolt_ISH_PakVolt = 0.0F;
  Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC = 0U;
  Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr = 0U;
  Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg = FALSE;
  Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg = FALSE;
  Rte_ISH_ISH_VehSpd_ISH_VehSpd = 0U;
  Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst = FALSE;
  Rte_MemCpy32(Rte_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq, Rte_C_arr_eBalReq_t_0, sizeof(arr_eBalReq_t));
  Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt = 0U;
  Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh = FALSE;
  Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow = FALSE;
  Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow = FALSE;
  Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt = FALSE;
  Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt = FALSE;
  Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow = FALSE;
  Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh = FALSE;
  Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl = 0U;
  Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr = FALSE;
  Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt = FALSE;
  Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc = FALSE;
  Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt = FALSE;
  Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh = FALSE;
  Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl = 0U;
  Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr = FALSE;
  Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt = FALSE;
  Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl = 0U;
  Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt = FALSE;
  Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq = 0U;
  Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt = 0U;
  Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt = FALSE;
  Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt = FALSE;
  Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt = FALSE;
  Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow = FALSE;
  Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt = FALSE;
  Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek = FALSE;
  Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt = FALSE;
  Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt = FALSE;
  Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 = FALSE;
  Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 = FALSE;
  Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 = FALSE;
  Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt = FALSE;
  Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls = FALSE;
  Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld = FALSE;
  Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt = FALSE;
  Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh = FALSE;
  Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow = FALSE;
  Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow = FALSE;
  Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls = FALSE;
  Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld = FALSE;
  Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls = FALSE;
  Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 = FALSE;
  Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 = FALSE;
  Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 = FALSE;
  Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt = FALSE;
  Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh = FALSE;
  Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow = FALSE;
  Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow = FALSE;
  Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt = FALSE;
  Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh = FALSE;
  Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh = FALSE;
  Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail = FALSE;
  Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt = FALSE;
  Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh = FALSE;
  Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc = FALSE;
  Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt = FALSE;
  Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt = 0U;
  Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag = 0U;
  Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq = 0U;
  Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt = 0U;
  Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag = 0U;
  Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq = 0U;
  Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt = 0U;
  Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl = 0U;
  Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag = 0U;
  Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq = 0U;
  Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt = 0U;
  Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl = 0U;
  Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg = 0U;
  Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC = 0U;
  Rte_OSH_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl = 0U;
  Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC = 0U;
  Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg = FALSE;
  Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg = FALSE;
  Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac = 0U;
  Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh = 0U;
  Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut = 0U;
  Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut = 0U;
  Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut = 0U;
  Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr = 0;
  Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg = FALSE;
  Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax = 0U;
  Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg = FALSE;
  Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax = 0U;
  Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq = 0U;
  Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq = FALSE;
  Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq = FALSE;
  Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff = FALSE;
  Rte_OSH_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt = 0;
  Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq = 0U;
  Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq = 0U;
  Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt = 0U;
  Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq = FALSE;
  Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq = 0U;
  Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl = 0U;
  Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg = 0U;
  Rte_SOC_SOC_CANSOC_SOC_CANSOC = 0.0F;
  Rte_SOC_SOC_CorFlg_SOC_CorFlg = 0U;
  Rte_SOC_SOC_InrSOC_SOC_InrSOC = 0.0F;
  Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg = FALSE;
  Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg = FALSE;
  Rte_SOH_SOH_SOHStFac_SOH_SOHStFac = 0.0F;
  Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh = 0U;
  Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut = 0U;
  Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut = 0U;
  Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut = 0U;
  Rte_SOP_SOP_ActPwr_SOP_ActPwr = 0.0F;
  Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg = FALSE;
  Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax = 0.0F;
  Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg = FALSE;
  Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax = 0.0F;
  Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq = 0U;
  Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq = FALSE;
  Rte_THM_THM_FANLvlReq_THM_FANLvlReq = FALSE;
  Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff = FALSE;
  Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt = 0;
  Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq = 0.0F;
  Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq = 0U;
  Rte_THM_THM_PmpSt_THM_PmpSt = 0U;
  Rte_THM_THM_TempBalReq_THM_TempBalReq = FALSE;
  Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq = 0U;

  /* initialize flags for minimum start interval handling */
  Rte_MsiFlagsInit();
  Rte_MsiFlags.Rte_MsiA_BAL_BAL_Init = 1;

  /* activate the tasks */
  (void)ActivateTask(OsTask_App_Init); /* PRQA S 3417 */ /* MD_Rte_Os */

  /* activate the alarms used for TimingEvents */
  (void)SetRelAlarm(Rte_Al_TE_OsTask_App_10ms_0_10ms, RTE_MSEC_SystemTimer(0) + (TickType)1, RTE_MSEC_SystemTimer(10)); /* PRQA S 3417 */ /* MD_Rte_Os */
  (void)SetRelAlarm(Rte_Al_TE_OsTask_App_100ms_0_100ms, RTE_MSEC_SystemTimer(0) + (TickType)1, RTE_MSEC_SystemTimer(100)); /* PRQA S 3417 */ /* MD_Rte_Os */

  return RTE_E_OK;
} /* PRQA S 6050 */ /* MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Stop(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
  /* deactivate alarms */
  (void)CancelAlarm(Rte_Al_TE_OsTask_App_100ms_0_100ms); /* PRQA S 3417 */ /* MD_Rte_Os */
  (void)CancelAlarm(Rte_Al_TE_OsTask_App_10ms_0_10ms); /* PRQA S 3417 */ /* MD_Rte_Os */

  return RTE_E_OK;
}

FUNC(void, RTE_CODE) SchM_Deinit(void)
{
}

FUNC(void, RTE_CODE) Rte_InitMemory(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
}


/**********************************************************************************************************************
 * Internal/External Tx connections
 *********************************************************************************************************************/

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq(P2CONST(arr_eBalReq_t, AUTOMATIC, RTE_BAL_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_BAL_BAL_CellBalReq_BAL_CellBalReq, *(data), sizeof(arr_eBalReq_t));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2CONST(arr_bCellBalSwt, AUTOMATIC, RTE_BSR_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt, *(data), sizeof(arr_bCellBalSwt));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp(P2CONST(arr_s16fCellTemp, AUTOMATIC, RTE_BSR_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_BSR_BSW_CellTemp_BSW_CellTemp, *(data), sizeof(arr_s16fCellTemp));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_BSR_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_BSR_BSW_CellVolt_BSW_CellVolt, *(data), sizeof(arr_u16CellVolt));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_ISH_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_ISH_ISH_CellVolt_ISH_CellVolt, *(data), sizeof(arr_u16CellVolt));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */

FUNC(Std_ReturnType, RTE_CODE) Rte_Write_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2CONST(arr_eBalReq_t, AUTOMATIC, RTE_OSH_APPL_DATA) data) /* PRQA S 0850, 1505 */ /* MD_MSR_19.8, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(Rte_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq, *(data), sizeof(arr_eBalReq_t));

  return ret;
} /* PRQA S 6010, 6030, 6050 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL */


/**********************************************************************************************************************
 * Internal/External Rx connections
 *********************************************************************************************************************/

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt(P2VAR(arr_u16CellVolt, AUTOMATIC, RTE_BAL_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_ISH_ISH_CellVolt_ISH_CellVolt, sizeof(arr_u16CellVolt));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2VAR(arr_eBalReq_t, AUTOMATIC, RTE_BSR_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq, sizeof(arr_eBalReq_t));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2VAR(arr_bCellBalSwt, AUTOMATIC, RTE_ISH_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt, sizeof(arr_bCellBalSwt));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellTemp_BSW_CellTemp(P2VAR(arr_s16fCellTemp, AUTOMATIC, RTE_ISH_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_BSR_BSW_CellTemp_BSW_CellTemp, sizeof(arr_s16fCellTemp));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellVolt_BSW_CellVolt(P2VAR(arr_u16CellVolt, AUTOMATIC, RTE_ISH_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_BSR_BSW_CellVolt_BSW_CellVolt, sizeof(arr_u16CellVolt));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

FUNC(Std_ReturnType, RTE_CODE) Rte_Read_OSH_BAL_CellBalReq_BAL_CellBalReq(P2VAR(arr_eBalReq_t, AUTOMATIC, RTE_OSH_APPL_VAR) data) /* PRQA S 0850, 3673, 1505 */ /* MD_MSR_19.8, MD_Rte_Qac, MD_MSR_8.10 */
{
  Std_ReturnType ret = RTE_E_OK;

  Rte_MemCpy32(*(data), Rte_BAL_BAL_CellBalReq_BAL_CellBalReq, sizeof(arr_eBalReq_t));

  return ret;
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */


/**********************************************************************************************************************
 * Task bodies for RTE controlled tasks
 *********************************************************************************************************************/

/**********************************************************************************************************************
 * Task:     OsTask_App_100ms
 * Priority: 0
 * Schedule: FULL
 * Alarm:    Cycle Time 0.1 s Alarm Offset 0 s
 *********************************************************************************************************************/
TASK(OsTask_App_100ms) /* PRQA S 3408, 1503 */ /* MD_Rte_3408, MD_MSR_14.1 */
{

  /* call runnable */
  SOP_Main();

  /* call runnable */
  THM_Main();

  /* call runnable */
  BAL_Main();

  (void)TerminateTask(); /* PRQA S 3417 */ /* MD_Rte_Os */
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

/**********************************************************************************************************************
 * Task:     OsTask_App_10ms
 * Priority: 0
 * Schedule: FULL
 * Alarm:    Cycle Time 0.01 s Alarm Offset 0 s
 *********************************************************************************************************************/
TASK(OsTask_App_10ms) /* PRQA S 3408, 1503 */ /* MD_Rte_3408, MD_MSR_14.1 */
{

  /* call runnable */
  BSR_B2A();

  /* call runnable */
  ISH_Main();

  /* call runnable */
  SOC_Main();

  /* call runnable */
  SOH_Main();

  /* call runnable */
  SAFT_Main();

  /* call runnable */
  HVM_Main();

  /* call runnable */
  DIAG_Main();

  /* call runnable */
  CHRG_Main();

  /* call runnable */
  OSH_Main();

  /* call runnable */
  BSR_A2B();

  (void)TerminateTask(); /* PRQA S 3417 */ /* MD_Rte_Os */
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

/**********************************************************************************************************************
 * Task:     OsTask_App_Init
 * Priority: 0
 * Schedule: FULL
 *********************************************************************************************************************/
TASK(OsTask_App_Init) /* PRQA S 3408, 1503 */ /* MD_Rte_3408, MD_MSR_14.1 */
{

  /* call runnable */
  BSR_Init();

  /* call runnable */
  ISH_Init();

  /* call runnable */
  SOC_Init();

  /* call runnable */
  SOH_Init();

  /* call runnable */
  SOP_Init();

  /* call runnable */
  SAFT_Init();

  /* call runnable */
  HVM_Init();

  /* call runnable */
  DIAG_Init();

  /* call runnable */
  CHRG_Init();

  /* call runnable */
  THM_Init();

  /* call runnable */
  BAL_Init();

  /* call runnable */
  OSH_Init();

  (void)TerminateTask(); /* PRQA S 3417 */ /* MD_Rte_Os */
} /* PRQA S 6010, 6030, 6050, 6080 */ /* MD_MSR_STPTH, MD_MSR_STCYC, MD_MSR_STCAL, MD_MSR_STMIF */

#define RTE_STOP_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_0781:  MISRA rule: 5.6
     Reason:     The name is being used as a structure/union member as well as being a label, tag or ordinary identifier.
                 The compliance to this rule is under user's control.
     Risk:       Ambiguous identifiers can lead to compiler errors / warnings.
     Prevention: Verified during compile time. If the compiler reports an error or warning, the user has to rename the objects leading to the violation.

   MD_Rte_3408:  MISRA rule: 8.8
     Reason:     For the purpose of monitoring during calibration or debugging it is necessary to use non-static declarations.
                 This is covered in the MISRA C compliance section of the Rte specification.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_3447:  MISRA rule: 8.8
     Reason:     For the purpose of monitoring during calibration or debugging it is necessary to use non-static declarations.
                 This is covered in the MISRA C compliance section of the Rte specification.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_Os:
     Reason:     This justification is used as summary justification for all deviations caused by the MICROSAR OS
                 which is for testing of the RTE. Those deviations are no issues in the RTE code.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_Qac:
     Reason:     This justification is used as summary justification for all deviations caused by wrong analysis tool results.
                 The used analysis tool QAC 7.0 sometimes creates wrong messages. Those deviations are no issues in the RTE code.
     Risk:       No functional risk.
     Prevention: Not required.

*/
