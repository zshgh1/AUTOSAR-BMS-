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
 *          File:  Rte_SOH.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SOH>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SOH_H
# define _RTE_SOH_H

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

# include "Rte_SOH_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_NvMSOHmAh_ISH_NvMSOHmAh (0U)
#  define Rte_InitValue_SOH_SOHCorFlg_SOH_SOHCorFlg (FALSE)
#  define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
#  define Rte_InitValue_SOH_SOHTotlmAh_SOH_SOHTotlmAh (0U)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SOH_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_SOH_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NvMSOHmAh_ISH_NvMSOHmAh Rte_Read_SOH_ISH_NvMSOHmAh_ISH_NvMSOHmAh
#  define Rte_Read_SOH_ISH_NvMSOHmAh_ISH_NvMSOHmAh(data) (*(data) = Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_SOH_SOHCorFlg_SOH_SOHCorFlg Rte_Write_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg
#  define Rte_Write_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg(data) (Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOH_SOHStFac_SOH_SOHStFac Rte_Write_SOH_SOH_SOHStFac_SOH_SOHStFac
#  define Rte_Write_SOH_SOH_SOHStFac_SOH_SOHStFac(data) (Rte_SOH_SOH_SOHStFac_SOH_SOHStFac = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_SOH_SOHTotlmAh_SOH_SOHTotlmAh Rte_Write_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh
#  define Rte_Write_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh(data) (Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define SOH_START_SEC_CODE
# include "SOH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_SOH_Init SOH_Init
#  define RTE_RUNNABLE_SOH_Main SOH_Main
# endif

FUNC(void, SOH_CODE) SOH_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, SOH_CODE) SOH_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define SOH_STOP_SEC_CODE
# include "SOH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SOH_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
