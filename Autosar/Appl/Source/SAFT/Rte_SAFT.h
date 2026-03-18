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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  SAFT
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SAFT> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SAFT_H
# define _RTE_SAFT_H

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

# include "Rte_SAFT_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_SAFT
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_SAFT, RTE_CONST, RTE_CONST) Rte_Inst_SAFT; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_SAFT, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 (FALSE)
# define Rte_InitValue_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 (FALSE)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
# define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
# define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
# define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
# define Rte_InitValue_SAFT_SOCCorFlg_SAFT_SOCCorFlg (0U)
# define Rte_InitValue_SOC_InrSOC_SOC_InrSOC (0.0F)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(P2VAR(boolean, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(P2VAR(boolean, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CellTempAvg_ISH_CellTempAvg(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CellVoltMax_ISH_CellVoltMax(P2VAR(uint16, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CellVoltMin_ISH_CellVoltMin(P2VAR(uint16, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_CrshFlg_ISH_CrshFlg(P2VAR(boolean, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_InsulnResist_ISH_InsulnResist(P2VAR(uint16, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_ISH_PakVolt_ISH_PakVolt(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SAFT_SOC_InrSOC_SOC_InrSOC(P2VAR(float32, AUTOMATIC, RTE_SAFT_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SAFT_SAFT_FltLvl_SAFT_FltLvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 Rte_Read_SAFT_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2
# define Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 Rte_Read_SAFT_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SAFT_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SAFT_ISH_CellTempAvg_ISH_CellTempAvg
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SAFT_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SAFT_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_SAFT_ISH_CellVoltMax_ISH_CellVoltMax
# define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_SAFT_ISH_CellVoltMin_ISH_CellVoltMin
# define Rte_Read_ISH_CrshFlg_ISH_CrshFlg Rte_Read_SAFT_ISH_CrshFlg_ISH_CrshFlg
# define Rte_Read_ISH_InsulnResist_ISH_InsulnResist Rte_Read_SAFT_ISH_InsulnResist_ISH_InsulnResist
# define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SAFT_ISH_PakVolt_ISH_PakVolt
# define Rte_Read_SOC_InrSOC_SOC_InrSOC Rte_Read_SAFT_SOC_InrSOC_SOC_InrSOC


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_SAFT_FltLvl_SAFT_FltLvl Rte_Write_SAFT_SAFT_FltLvl_SAFT_FltLvl
# define Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg Rte_Write_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg




# define SAFT_START_SEC_CODE
# include "SAFT_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: SAFT_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SAFT_Init SAFT_Init
FUNC(void, SAFT_CODE) SAFT_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: SAFT_Main
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CrshFlg_ISH_CrshFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_InsulnResist_ISH_InsulnResist(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_SOC_InrSOC_SOC_InrSOC(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_SAFT_FltLvl_SAFT_FltLvl(uint8 data)
 *   Std_ReturnType Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SAFT_Main SAFT_Main
FUNC(void, SAFT_CODE) SAFT_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define SAFT_STOP_SEC_CODE
# include "SAFT_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SAFT_H */
