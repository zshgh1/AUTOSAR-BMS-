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
 *          File:  Rte_SOP.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SOP>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SOP_H
# define _RTE_SOP_H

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

# include "Rte_SOP_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ActPwr_SOP_ActPwr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl (0U)
#  define Rte_InitValue_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl (0U)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk (FALSE)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
#  define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
#  define Rte_InitValue_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut (0U)
#  define Rte_InitValue_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut (0U)
#  define Rte_InitValue_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut (0U)
#  define Rte_InitValue_SOP_ActPwr_SOP_ActPwr (0.0F)
#  define Rte_InitValue_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg (FALSE)
#  define Rte_InitValue_SOP_ChrgPwrMax_SOP_ChrgPwrMax (0.0F)
#  define Rte_InitValue_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg (FALSE)
#  define Rte_InitValue_SOP_DchrgPwrMax_SOP_DchrgPwrMax (0.0F)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl Rte_Read_SOP_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
#  define Rte_Read_SOP_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(data) (*(data) = Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl Rte_Read_SOP_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
#  define Rte_Read_SOP_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(data) (*(data) = Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SOP_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_SOP_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SOP_ISH_CellTempAvg_ISH_CellTempAvg
#  define Rte_Read_SOP_ISH_CellTempAvg_ISH_CellTempAvg(data) (*(data) = Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SOP_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Read_SOP_ISH_CellTempMax_ISH_CellTempMax(data) (*(data) = Rte_ISH_ISH_CellTempMax_ISH_CellTempMax, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SOP_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Read_SOP_ISH_CellTempMin_ISH_CellTempMin(data) (*(data) = Rte_ISH_ISH_CellTempMin_ISH_CellTempMin, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk Rte_Read_SOP_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk
#  define Rte_Read_SOP_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(data) (*(data) = Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SOP_ISH_PakVolt_ISH_PakVolt
#  define Rte_Read_SOP_ISH_PakVolt_ISH_PakVolt(data) (*(data) = Rte_ISH_ISH_PakVolt_ISH_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_SOP_SOC_CANSOC_SOC_CANSOC
#  define Rte_Read_SOP_SOC_CANSOC_SOC_CANSOC(data) (*(data) = Rte_SOC_SOC_CANSOC_SOC_CANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_SOP_SOH_SOHStFac_SOH_SOHStFac
#  define Rte_Read_SOP_SOH_SOHStFac_SOH_SOHStFac(data) (*(data) = Rte_SOH_SOH_SOHStFac_SOH_SOHStFac, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut Rte_Write_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut
#  define Rte_Write_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(data) (Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut Rte_Write_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut
#  define Rte_Write_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(data) (Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut Rte_Write_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut
#  define Rte_Write_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(data) (Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_ActPwr_SOP_ActPwr Rte_Write_SOP_SOP_ActPwr_SOP_ActPwr
#  define Rte_Write_SOP_SOP_ActPwr_SOP_ActPwr(data) (Rte_SOP_SOP_ActPwr_SOP_ActPwr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg Rte_Write_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg
#  define Rte_Write_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(data) (Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_ChrgPwrMax_SOP_ChrgPwrMax Rte_Write_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax
#  define Rte_Write_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax(data) (Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg Rte_Write_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg
#  define Rte_Write_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(data) (Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOP_DchrgPwrMax_SOP_DchrgPwrMax Rte_Write_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax
#  define Rte_Write_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax(data) (Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define SOP_START_SEC_CODE
# include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_SOP_Init SOP_Init
#  define RTE_RUNNABLE_SOP_Main SOP_Main
# endif

FUNC(void, SOP_CODE) SOP_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, SOP_CODE) SOP_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define SOP_STOP_SEC_CODE
# include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SOP_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
