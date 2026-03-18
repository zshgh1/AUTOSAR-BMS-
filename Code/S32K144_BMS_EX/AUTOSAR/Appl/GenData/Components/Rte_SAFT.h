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
 *          File:  Rte_SAFT.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SAFT>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SAFT_H
# define _RTE_SAFT_H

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

# include "Rte_SAFT_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CrshFlg_ISH_CrshFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_InsulnResist_ISH_InsulnResist; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_InrSOC_SOC_InrSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 (FALSE)
#  define Rte_InitValue_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 (FALSE)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
#  define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
#  define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
#  define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
#  define Rte_InitValue_SAFT_SOCCorFlg_SAFT_SOCCorFlg (0U)
#  define Rte_InitValue_SOC_InrSOC_SOC_InrSOC (0.0F)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 Rte_Read_SAFT_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2
#  define Rte_Read_SAFT_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(data) (*(data) = Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 Rte_Read_SAFT_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
#  define Rte_Read_SAFT_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(data) (*(data) = Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SAFT_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_SAFT_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SAFT_ISH_CellTempAvg_ISH_CellTempAvg
#  define Rte_Read_SAFT_ISH_CellTempAvg_ISH_CellTempAvg(data) (*(data) = Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SAFT_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_SAFT_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SAFT_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_SAFT_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_SAFT_ISH_CellVoltMax_ISH_CellVoltMax
#  define Rte_Read_SAFT_ISH_CellVoltMax_ISH_CellVoltMax(data) (*(data) = Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_SAFT_ISH_CellVoltMin_ISH_CellVoltMin
#  define Rte_Read_SAFT_ISH_CellVoltMin_ISH_CellVoltMin(data) (*(data) = Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CrshFlg_ISH_CrshFlg Rte_Read_SAFT_ISH_CrshFlg_ISH_CrshFlg
#  define Rte_Read_SAFT_ISH_CrshFlg_ISH_CrshFlg(data) (*(data) = Rte_ISH_ISH_CrshFlg_ISH_CrshFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_InsulnResist_ISH_InsulnResist Rte_Read_SAFT_ISH_InsulnResist_ISH_InsulnResist
#  define Rte_Read_SAFT_ISH_InsulnResist_ISH_InsulnResist(data) (*(data) = Rte_ISH_ISH_InsulnResist_ISH_InsulnResist, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SAFT_ISH_PakVolt_ISH_PakVolt
#  define Rte_Read_SAFT_ISH_PakVolt_ISH_PakVolt(data) (*(data) = Rte_ISH_ISH_PakVolt_ISH_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_InrSOC_SOC_InrSOC Rte_Read_SAFT_SOC_InrSOC_SOC_InrSOC
#  define Rte_Read_SAFT_SOC_InrSOC_SOC_InrSOC(data) (*(data) = Rte_SOC_SOC_InrSOC_SOC_InrSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_SAFT_FltLvl_SAFT_FltLvl Rte_Write_SAFT_SAFT_FltLvl_SAFT_FltLvl
#  define Rte_Write_SAFT_SAFT_FltLvl_SAFT_FltLvl(data) (Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg Rte_Write_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg
#  define Rte_Write_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg(data) (Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define SAFT_START_SEC_CODE
# include "SAFT_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_SAFT_Init SAFT_Init
#  define RTE_RUNNABLE_SAFT_Main SAFT_Main
# endif

FUNC(void, SAFT_CODE) SAFT_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, SAFT_CODE) SAFT_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define SAFT_STOP_SEC_CODE
# include "SAFT_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SAFT_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
