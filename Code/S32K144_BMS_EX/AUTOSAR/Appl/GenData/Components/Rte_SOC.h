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
 *          File:  Rte_SOC.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SOC>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SOC_H
# define _RTE_SOC_H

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

# include "Rte_SOC_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SOC_SOC_CorFlg_SOC_CorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_InrSOC_SOC_InrSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
#  define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
#  define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
#  define Rte_InitValue_ISH_NvMCANSOC_ISH_NvMCANSOC (0.0F)
#  define Rte_InitValue_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg (0U)
#  define Rte_InitValue_ISH_NvMInsdSOC_ISH_NvMInsdSOC (0.0F)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_SAFT_SOCCorFlg_SAFT_SOCCorFlg (0U)
#  define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
#  define Rte_InitValue_SOC_CorFlg_SOC_CorFlg (0U)
#  define Rte_InitValue_SOC_InrSOC_SOC_InrSOC (0.0F)
#  define Rte_InitValue_SOC_SOCOvrFlg_SOC_SOCOvrFlg (FALSE)
#  define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SOC_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_SOC_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SOC_ISH_CellTempAvg_ISH_CellTempAvg
#  define Rte_Read_SOC_ISH_CellTempAvg_ISH_CellTempAvg(data) (*(data) = Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SOC_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_SOC_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SOC_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_SOC_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_SOC_ISH_CellVoltMax_ISH_CellVoltMax
#  define Rte_Read_SOC_ISH_CellVoltMax_ISH_CellVoltMax(data) (*(data) = Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_SOC_ISH_CellVoltMin_ISH_CellVoltMin
#  define Rte_Read_SOC_ISH_CellVoltMin_ISH_CellVoltMin(data) (*(data) = Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Read_SOC_ISH_HVOffTmSum_ISH_HVOffTmSum
#  define Rte_Read_SOC_ISH_HVOffTmSum_ISH_HVOffTmSum(data) (*(data) = Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NvMCANSOC_ISH_NvMCANSOC Rte_Read_SOC_ISH_NvMCANSOC_ISH_NvMCANSOC
#  define Rte_Read_SOC_ISH_NvMCANSOC_ISH_NvMCANSOC(data) (*(data) = Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg Rte_Read_SOC_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg
#  define Rte_Read_SOC_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(data) (*(data) = Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NvMInsdSOC_ISH_NvMInsdSOC Rte_Read_SOC_ISH_NvMInsdSOC_ISH_NvMInsdSOC
#  define Rte_Read_SOC_ISH_NvMInsdSOC_ISH_NvMInsdSOC(data) (*(data) = Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SOC_ISH_PakVolt_ISH_PakVolt
#  define Rte_Read_SOC_ISH_PakVolt_ISH_PakVolt(data) (*(data) = Rte_ISH_ISH_PakVolt_ISH_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg Rte_Read_SOC_SAFT_SOCCorFlg_SAFT_SOCCorFlg
#  define Rte_Read_SOC_SAFT_SOCCorFlg_SAFT_SOCCorFlg(data) (*(data) = Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_SOC_SOH_SOHStFac_SOH_SOHStFac
#  define Rte_Read_SOC_SOH_SOHStFac_SOH_SOHStFac(data) (*(data) = Rte_SOH_SOH_SOHStFac_SOH_SOHStFac, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_SOC_CANSOC_SOC_CANSOC Rte_Write_SOC_SOC_CANSOC_SOC_CANSOC
#  define Rte_Write_SOC_SOC_CANSOC_SOC_CANSOC(data) (Rte_SOC_SOC_CANSOC_SOC_CANSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOC_CorFlg_SOC_CorFlg Rte_Write_SOC_SOC_CorFlg_SOC_CorFlg
#  define Rte_Write_SOC_SOC_CorFlg_SOC_CorFlg(data) (Rte_SOC_SOC_CorFlg_SOC_CorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOC_InrSOC_SOC_InrSOC Rte_Write_SOC_SOC_InrSOC_SOC_InrSOC
#  define Rte_Write_SOC_SOC_InrSOC_SOC_InrSOC(data) (Rte_SOC_SOC_InrSOC_SOC_InrSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOC_SOCOvrFlg_SOC_SOCOvrFlg Rte_Write_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg
#  define Rte_Write_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg(data) (Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define SOC_START_SEC_CODE
# include "SOC_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_SOC_Init SOC_Init
#  define RTE_RUNNABLE_SOC_Main SOC_Main
# endif

FUNC(void, SOC_CODE) SOC_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, SOC_CODE) SOC_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define SOC_STOP_SEC_CODE
# include "SOC_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SOC_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
