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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  BAL
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <BAL> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_BAL_H
# define _RTE_BAL_H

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

# include "Rte_BAL_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_BAL
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_BAL, RTE_CONST, RTE_CONST) Rte_Inst_BAL; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_BAL, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_BAL_CellBalSwt_BAL_CellBalSwt (0U)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CellVoltAvg_ISH_CellVoltAvg (0U)
# define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
# define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
# define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
# define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
# define Rte_InitValue_ISH_PCBNegTemp_ISH_PCBNegTemp (0)
# define Rte_InitValue_ISH_PCBPosTemp_ISH_PCBPosTemp (0)
# define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt(P2VAR(arr_u16CellVolt, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVoltAvg_ISH_CellVoltAvg(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVoltMax_ISH_CellVoltMax(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_CellVoltMin_ISH_CellVoltMin(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_HVOffTmSum_ISH_HVOffTmSum(P2VAR(uint16, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_IgnVolt_ISH_IgnVolt(P2VAR(float32, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_PCBNegTemp_ISH_PCBNegTemp(P2VAR(sint8, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_ISH_PCBPosTemp_ISH_PCBPosTemp(P2VAR(sint8, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BAL_SOC_CANSOC_SOC_CANSOC(P2VAR(float32, AUTOMATIC, RTE_BAL_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq(P2CONST(uint8, AUTOMATIC, RTE_BAL_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq(P2CONST(arr_eBalReq_t, AUTOMATIC, RTE_BAL_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BAL_BAL_CellBalSwt_BAL_CellBalSwt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_BAL_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_BAL_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_BAL_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_CellVolt_ISH_CellVolt Rte_Read_BAL_ISH_CellVolt_ISH_CellVolt
# define Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg Rte_Read_BAL_ISH_CellVoltAvg_ISH_CellVoltAvg
# define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_BAL_ISH_CellVoltMax_ISH_CellVoltMax
# define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_BAL_ISH_CellVoltMin_ISH_CellVoltMin
# define Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Read_BAL_ISH_HVOffTmSum_ISH_HVOffTmSum
# define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_BAL_ISH_IgnVolt_ISH_IgnVolt
# define Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp Rte_Read_BAL_ISH_PCBNegTemp_ISH_PCBNegTemp
# define Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp Rte_Read_BAL_ISH_PCBPosTemp_ISH_PCBPosTemp
# define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_BAL_SOC_CANSOC_SOC_CANSOC


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_BAL_CellBalReq_BAL_CellBalReq Rte_Write_BAL_BAL_CellBalReq_BAL_CellBalReq
# define Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt Rte_Write_BAL_BAL_CellBalSwt_BAL_CellBalSwt




# define BAL_START_SEC_CODE
# include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: BAL_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_BAL_Init BAL_Init
FUNC(void, BAL_CODE) BAL_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BAL_Main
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
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVolt_ISH_CellVolt(uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_BAL_CellBalReq_BAL_CellBalReq(const uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt(uint8 data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_BAL_Main BAL_Main
FUNC(void, BAL_CODE) BAL_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define BAL_STOP_SEC_CODE
# include "BAL_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_BAL_H */
