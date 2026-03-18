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
 *          File:  Rte_BAL.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:48 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <BAL>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_BAL_H
# define _RTE_BAL_H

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

# include "Rte_BAL_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint8, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_BAL_CellBalSwt_BAL_CellBalSwt (0U)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CellVoltAvg_ISH_CellVoltAvg (0U)
#  define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
#  define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
#  define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
#  define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
#  define Rte_InitValue_ISH_PCBNegTemp_ISH_PCBNegTemp (0)
#  define Rte_InitValue_ISH_PCBPosTemp_ISH_PCBPosTemp (0)
#  define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
# endif


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt(P2VAR(arr_u16CellVolt, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq(P2CONST(uint8, AUTOMATIC, RTE_BAL_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq(P2CONST(arr_eCellBalReq, AUTOMATIC, RTE_BAL_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_BAL_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_BAL_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_BAL_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_BAL_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_BAL_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_BAL_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVolt_ISH_CellVolt Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt
#  define Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg Rte_Read_BAL_ISH_CellVoltAvg_ISH_CellVoltAvg
#  define Rte_Read_BAL_ISH_CellVoltAvg_ISH_CellVoltAvg(data) (*(data) = Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_BAL_ISH_CellVoltMax_ISH_CellVoltMax
#  define Rte_Read_BAL_ISH_CellVoltMax_ISH_CellVoltMax(data) (*(data) = Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_BAL_ISH_CellVoltMin_ISH_CellVoltMin
#  define Rte_Read_BAL_ISH_CellVoltMin_ISH_CellVoltMin(data) (*(data) = Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Read_BAL_ISH_HVOffTmSum_ISH_HVOffTmSum
#  define Rte_Read_BAL_ISH_HVOffTmSum_ISH_HVOffTmSum(data) (*(data) = Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_BAL_ISH_IgnVolt_ISH_IgnVolt
#  define Rte_Read_BAL_ISH_IgnVolt_ISH_IgnVolt(data) (*(data) = Rte_ISH_ISH_IgnVolt_ISH_IgnVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp Rte_Read_BAL_ISH_PCBNegTemp_ISH_PCBNegTemp
#  define Rte_Read_BAL_ISH_PCBNegTemp_ISH_PCBNegTemp(data) (*(data) = Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp Rte_Read_BAL_ISH_PCBPosTemp_ISH_PCBPosTemp
#  define Rte_Read_BAL_ISH_PCBPosTemp_ISH_PCBPosTemp(data) (*(data) = Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_BAL_SOC_CANSOC_SOC_CANSOC
#  define Rte_Read_BAL_SOC_CANSOC_SOC_CANSOC(data) (*(data) = Rte_SOC_SOC_CANSOC_SOC_CANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_BAL_CellBalReq_BAL_CellBalReq Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq
#  define Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt Rte_Write_BAL_BAL_CellBalSwt_BAL_CellBalSwt
#  define Rte_Write_BAL_BAL_CellBalSwt_BAL_CellBalSwt(data) (Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define BAL_START_SEC_CODE
# include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_BAL_Init BAL_Init
#  define RTE_RUNNABLE_BAL_Main BAL_Main
# endif

FUNC(void, BAL_CODE) BAL_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, BAL_CODE) BAL_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define BAL_STOP_SEC_CODE
# include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_BAL_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
