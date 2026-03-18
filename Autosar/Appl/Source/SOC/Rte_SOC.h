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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  SOC
 *  Generated at:  Fri Mar 13 10:15:53 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <SOC> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_SOC_H
# define _RTE_SOC_H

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

# include "Rte_SOC_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_SOC
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_SOC, RTE_CONST, RTE_CONST) Rte_Inst_SOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_SOC, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
# define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
# define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
# define Rte_InitValue_ISH_NvMCANSOC_ISH_NvMCANSOC (0.0F)
# define Rte_InitValue_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg (0U)
# define Rte_InitValue_ISH_NvMInsdSOC_ISH_NvMInsdSOC (0.0F)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_SAFT_SOCCorFlg_SAFT_SOCCorFlg (0U)
# define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
# define Rte_InitValue_SOC_CorFlg_SOC_CorFlg (0U)
# define Rte_InitValue_SOC_InrSOC_SOC_InrSOC (0.0F)
# define Rte_InitValue_SOC_SOCOvrFlg_SOC_SOCOvrFlg (FALSE)
# define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_CellTempAvg_ISH_CellTempAvg(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_CellVoltMax_ISH_CellVoltMax(P2VAR(uint16, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_CellVoltMin_ISH_CellVoltMin(P2VAR(uint16, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_HVOffTmSum_ISH_HVOffTmSum(P2VAR(uint16, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_NvMCANSOC_ISH_NvMCANSOC(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(P2VAR(uint8, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_NvMInsdSOC_ISH_NvMInsdSOC(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_ISH_PakVolt_ISH_PakVolt(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_SAFT_SOCCorFlg_SAFT_SOCCorFlg(P2VAR(uint8, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_SOC_SOH_SOHStFac_SOH_SOHStFac(P2VAR(float32, AUTOMATIC, RTE_SOC_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOC_SOC_CANSOC_SOC_CANSOC(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOC_SOC_CorFlg_SOC_CorFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOC_SOC_InrSOC_SOC_InrSOC(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_SOC_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_SOC_ISH_CellTempAvg_ISH_CellTempAvg
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_SOC_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_SOC_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_SOC_ISH_CellVoltMax_ISH_CellVoltMax
# define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_SOC_ISH_CellVoltMin_ISH_CellVoltMin
# define Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Read_SOC_ISH_HVOffTmSum_ISH_HVOffTmSum
# define Rte_Read_ISH_NvMCANSOC_ISH_NvMCANSOC Rte_Read_SOC_ISH_NvMCANSOC_ISH_NvMCANSOC
# define Rte_Read_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg Rte_Read_SOC_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg
# define Rte_Read_ISH_NvMInsdSOC_ISH_NvMInsdSOC Rte_Read_SOC_ISH_NvMInsdSOC_ISH_NvMInsdSOC
# define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_SOC_ISH_PakVolt_ISH_PakVolt
# define Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg Rte_Read_SOC_SAFT_SOCCorFlg_SAFT_SOCCorFlg
# define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_SOC_SOH_SOHStFac_SOH_SOHStFac


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_SOC_CANSOC_SOC_CANSOC Rte_Write_SOC_SOC_CANSOC_SOC_CANSOC
# define Rte_Write_SOC_CorFlg_SOC_CorFlg Rte_Write_SOC_SOC_CorFlg_SOC_CorFlg
# define Rte_Write_SOC_InrSOC_SOC_InrSOC Rte_Write_SOC_SOC_InrSOC_SOC_InrSOC
# define Rte_Write_SOC_SOCOvrFlg_SOC_SOCOvrFlg Rte_Write_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg




# define SOC_START_SEC_CODE
# include "SOC_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOC_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SOC_Init SOC_Init
FUNC(void, SOC_CODE) SOC_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: SOC_Main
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
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_NvMCANSOC_ISH_NvMCANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_NvMInsdSOC_ISH_NvMInsdSOC(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_SOC_CANSOC_SOC_CANSOC(float32 data)
 *   Std_ReturnType Rte_Write_SOC_CorFlg_SOC_CorFlg(uint8 data)
 *   Std_ReturnType Rte_Write_SOC_InrSOC_SOC_InrSOC(float32 data)
 *   Std_ReturnType Rte_Write_SOC_SOCOvrFlg_SOC_SOCOvrFlg(boolean data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_SOC_Main SOC_Main
FUNC(void, SOC_CODE) SOC_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define SOC_STOP_SEC_CODE
# include "SOC_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_SOC_H */
