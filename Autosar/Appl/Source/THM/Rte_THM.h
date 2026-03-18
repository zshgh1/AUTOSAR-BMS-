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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  THM
 *  Generated at:  Fri Mar 13 10:15:53 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <THM> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_THM_H
# define _RTE_THM_H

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

# include "Rte_THM_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_THM
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_THM, RTE_CONST, RTE_CONST) Rte_Inst_THM; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_THM, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_InWtTemp_ISH_InWtTemp (0.0F)
# define Rte_InitValue_ISH_PmpPWMDC_ISH_PmpPWMDC (0U)
# define Rte_InitValue_THM_AirCmprSpdReq_THM_AirCmprSpdReq (0U)
# define Rte_InitValue_THM_CoolCyclValReq_THM_CoolCyclValReq (FALSE)
# define Rte_InitValue_THM_FANLvlReq_THM_FANLvlReq (FALSE)
# define Rte_InitValue_THM_InWtTempDiff_THM_InWtTempDiff (FALSE)
# define Rte_InitValue_THM_InWtTempTgt_THM_InWtTempTgt (0)
# define Rte_InitValue_THM_PTCPwrReq_THM_PTCPwrReq (0.0F)
# define Rte_InitValue_THM_PmpPWMReq_THM_PmpPWMReq (0U)
# define Rte_InitValue_THM_PmpSt_THM_PmpSt (0U)
# define Rte_InitValue_THM_TempBalReq_THM_TempBalReq (FALSE)
# define Rte_InitValue_THM_TempCtrlReq_THM_TempCtrlReq (0U)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_12VBattVolt_ISH_12VBattVolt(P2VAR(float32, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_InWtTemp_ISH_InWtTemp(P2VAR(float32, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_THM_ISH_PmpPWMDC_ISH_PmpPWMDC(P2VAR(uint8, AUTOMATIC, RTE_THM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_FANLvlReq_THM_FANLvlReq(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_InWtTempDiff_THM_InWtTempDiff(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_InWtTempTgt_THM_InWtTempTgt(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_PTCPwrReq_THM_PTCPwrReq(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_PmpPWMReq_THM_PmpPWMReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_PmpSt_THM_PmpSt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_TempBalReq_THM_TempBalReq(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_THM_THM_TempCtrlReq_THM_TempCtrlReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt Rte_Read_THM_ISH_12VBattVolt_ISH_12VBattVolt
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_THM_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_THM_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_THM_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_InWtTemp_ISH_InWtTemp Rte_Read_THM_ISH_InWtTemp_ISH_InWtTemp
# define Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC Rte_Read_THM_ISH_PmpPWMDC_ISH_PmpPWMDC


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq Rte_Write_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq
# define Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq Rte_Write_THM_THM_CoolCyclValReq_THM_CoolCyclValReq
# define Rte_Write_THM_FANLvlReq_THM_FANLvlReq Rte_Write_THM_THM_FANLvlReq_THM_FANLvlReq
# define Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff Rte_Write_THM_THM_InWtTempDiff_THM_InWtTempDiff
# define Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt Rte_Write_THM_THM_InWtTempTgt_THM_InWtTempTgt
# define Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq Rte_Write_THM_THM_PTCPwrReq_THM_PTCPwrReq
# define Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq Rte_Write_THM_THM_PmpPWMReq_THM_PmpPWMReq
# define Rte_Write_THM_PmpSt_THM_PmpSt Rte_Write_THM_THM_PmpSt_THM_PmpSt
# define Rte_Write_THM_TempBalReq_THM_TempBalReq Rte_Write_THM_THM_TempBalReq_THM_TempBalReq
# define Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq Rte_Write_THM_THM_TempCtrlReq_THM_TempCtrlReq




# define THM_START_SEC_CODE
# include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: THM_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_THM_Init THM_Init
FUNC(void, THM_CODE) THM_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: THM_Main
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
 *   Std_ReturnType Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_InWtTemp_ISH_InWtTemp(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 data)
 *   Std_ReturnType Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_FANLvlReq_THM_FANLvlReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff(boolean data)
 *   Std_ReturnType Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt(sint8 data)
 *   Std_ReturnType Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq(float32 data)
 *   Std_ReturnType Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq(uint8 data)
 *   Std_ReturnType Rte_Write_THM_PmpSt_THM_PmpSt(uint8 data)
 *   Std_ReturnType Rte_Write_THM_TempBalReq_THM_TempBalReq(boolean data)
 *   Std_ReturnType Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq(uint8 data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_THM_Main THM_Main
FUNC(void, THM_CODE) THM_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define THM_STOP_SEC_CODE
# include "THM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_THM_H */
