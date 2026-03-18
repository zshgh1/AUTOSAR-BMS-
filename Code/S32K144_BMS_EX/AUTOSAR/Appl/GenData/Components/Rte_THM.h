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
 *          File:  Rte_THM.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <THM>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_THM_H
# define _RTE_THM_H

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

# include "Rte_THM_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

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
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_InWtTemp_ISH_InWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_InWtTemp_ISH_InWtTemp (0.0F)
#  define Rte_InitValue_ISH_PmpPWMDC_ISH_PmpPWMDC (0U)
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


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt Rte_Read_THM_ISH_12VBattVolt_ISH_12VBattVolt
#  define Rte_Read_THM_ISH_12VBattVolt_ISH_12VBattVolt(data) (*(data) = Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_THM_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_THM_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_THM_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_THM_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_THM_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_THM_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_InWtTemp_ISH_InWtTemp Rte_Read_THM_ISH_InWtTemp_ISH_InWtTemp
#  define Rte_Read_THM_ISH_InWtTemp_ISH_InWtTemp(data) (*(data) = Rte_ISH_ISH_InWtTemp_ISH_InWtTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC Rte_Read_THM_ISH_PmpPWMDC_ISH_PmpPWMDC
#  define Rte_Read_THM_ISH_PmpPWMDC_ISH_PmpPWMDC(data) (*(data) = Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq Rte_Write_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq
#  define Rte_Write_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq(data) (Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq Rte_Write_THM_THM_CoolCyclValReq_THM_CoolCyclValReq
#  define Rte_Write_THM_THM_CoolCyclValReq_THM_CoolCyclValReq(data) (Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_FANLvlReq_THM_FANLvlReq Rte_Write_THM_THM_FANLvlReq_THM_FANLvlReq
#  define Rte_Write_THM_THM_FANLvlReq_THM_FANLvlReq(data) (Rte_THM_THM_FANLvlReq_THM_FANLvlReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff Rte_Write_THM_THM_InWtTempDiff_THM_InWtTempDiff
#  define Rte_Write_THM_THM_InWtTempDiff_THM_InWtTempDiff(data) (Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt Rte_Write_THM_THM_InWtTempTgt_THM_InWtTempTgt
#  define Rte_Write_THM_THM_InWtTempTgt_THM_InWtTempTgt(data) (Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq Rte_Write_THM_THM_PTCPwrReq_THM_PTCPwrReq
#  define Rte_Write_THM_THM_PTCPwrReq_THM_PTCPwrReq(data) (Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq Rte_Write_THM_THM_PmpPWMReq_THM_PmpPWMReq
#  define Rte_Write_THM_THM_PmpPWMReq_THM_PmpPWMReq(data) (Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_PmpSt_THM_PmpSt Rte_Write_THM_THM_PmpSt_THM_PmpSt
#  define Rte_Write_THM_THM_PmpSt_THM_PmpSt(data) (Rte_THM_THM_PmpSt_THM_PmpSt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_TempBalReq_THM_TempBalReq Rte_Write_THM_THM_TempBalReq_THM_TempBalReq
#  define Rte_Write_THM_THM_TempBalReq_THM_TempBalReq(data) (Rte_THM_THM_TempBalReq_THM_TempBalReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq Rte_Write_THM_THM_TempCtrlReq_THM_TempCtrlReq
#  define Rte_Write_THM_THM_TempCtrlReq_THM_TempCtrlReq(data) (Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define THM_START_SEC_CODE
# include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_THM_Init THM_Init
#  define RTE_RUNNABLE_THM_Main THM_Main
# endif

FUNC(void, THM_CODE) THM_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, THM_CODE) THM_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define THM_STOP_SEC_CODE
# include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_THM_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
