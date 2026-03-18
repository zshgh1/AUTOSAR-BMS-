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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  SOP
 *  Generated at:  Fri Mar 13 10:15:53 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SOP> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SOP_H
# define _RTE_SOP_H

# ifdef RTE_APPLICATION_HEADER_FILE
#  error Multiple application header files included.
# endif
# define RTE_APPLICATION_HEADER_FILE
# ifndef RTE_PTR2ARRAYBASETYPE_PASSING
#  define RTE_PTR2ARRAYBASETYPE_PASSING
# endif

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

/* include files */

# include "Rte_SOP_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_SOP
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_SOP, RTE_CONST, RTE_CONST) Rte_Inst_SOP; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_SOP, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl (0U)
# define Rte_InitValue_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl (0U)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk (FALSE)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
# define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
# define Rte_InitValue_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut (0U)
# define Rte_InitValue_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut (0U)
# define Rte_InitValue_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut (0U)
# define Rte_InitValue_SOP_ActPwr_SOP_ActPwr (0.0F)
# define Rte_InitValue_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg (FALSE)
# define Rte_InitValue_SOP_ChrgPwrMax_SOP_ChrgPwrMax (0.0F)
# define Rte_InitValue_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg (FALSE)
# define Rte_InitValue_SOP_DchrgPwrMax_SOP_DchrgPwrMax (0.0F)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(P2VAR(uint8, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(P2VAR(uint8, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_CellTempAvg_ISH_CellTempAvg(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(P2VAR(boolean, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_ISH_PakVolt_ISH_PakVolt(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_SOC_CANSOC_SOC_CANSOC(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOP_SOH_SOHStFac_SOH_SOHStFac(P2VAR(float32, AUTOMATIC, RTE_SOP_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_ActPwr_SOP_ActPwr(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl Rte_Read_SOP_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
# define Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl Rte_Read_SOP_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SOP_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SOP_ISH_CellTempAvg_ISH_CellTempAvg
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SOP_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SOP_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk Rte_Read_SOP_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk
# define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SOP_ISH_PakVolt_ISH_PakVolt
# define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_SOP_SOC_CANSOC_SOC_CANSOC
# define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_SOP_SOH_SOHStFac_SOH_SOHStFac


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut Rte_Write_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut
# define Rte_Write_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut Rte_Write_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut
# define Rte_Write_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut Rte_Write_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut
# define Rte_Write_SOP_ActPwr_SOP_ActPwr Rte_Write_SOP_SOP_ActPwr_SOP_ActPwr
# define Rte_Write_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg Rte_Write_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg
# define Rte_Write_SOP_ChrgPwrMax_SOP_ChrgPwrMax Rte_Write_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax
# define Rte_Write_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg Rte_Write_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg
# define Rte_Write_SOP_DchrgPwrMax_SOP_DchrgPwrMax Rte_Write_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax




# define SOP_START_SEC_CODE
# include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOP_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SOP_Init SOP_Init
FUNC(void, SOP_CODE) SOP_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOP_Main
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 100ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut(uint16 data)
 *   Std_ReturnType Rte_Write_SOP_ActPwr_SOP_ActPwr(float32 data)
 *   Std_ReturnType Rte_Write_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 data)
 *   Std_ReturnType Rte_Write_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg(boolean data)
 *   Std_ReturnType Rte_Write_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SOP_Main SOP_Main
FUNC(void, SOP_CODE) SOP_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define SOP_STOP_SEC_CODE
# include "SOP_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SOP_H */
