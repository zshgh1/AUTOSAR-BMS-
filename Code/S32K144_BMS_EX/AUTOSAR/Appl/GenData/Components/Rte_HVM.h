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
 *          File:  Rte_HVM.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <HVM>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_HVM_H
# define _RTE_HVM_H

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

# include "Rte_HVM_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_HVSt_HVM_HVSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlySt_HVM_NegRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlySt_HVM_PosRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusVolt_ISH_BusVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CrosVolt_ISH_CrosVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_VehSpd_ISH_VehSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_DIAG_Fltlvl_DIAG_Fltlvl (0U)
#  define Rte_InitValue_HVM_HVSt_HVM_HVSt (0U)
#  define Rte_InitValue_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_NegRlyReq_HVM_NegRlyReq (0U)
#  define Rte_InitValue_HVM_NegRlySt_HVM_NegRlySt (0U)
#  define Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PosRlyReq_HVM_PosRlyReq (0U)
#  define Rte_InitValue_HVM_PosRlySt_HVM_PosRlySt (0U)
#  define Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl (0U)
#  define Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag (0U)
#  define Rte_InitValue_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq (0U)
#  define Rte_InitValue_HVM_PreChrgRlySt_HVM_PreChrgRlySt (0U)
#  define Rte_InitValue_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg (0U)
#  define Rte_InitValue_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd (0U)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
#  define Rte_InitValue_ISH_CrosVolt_ISH_CrosVolt (0.0F)
#  define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
#  define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
#  define Rte_InitValue_ISH_VehSpd_ISH_VehSpd (0U)
#  define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
# endif


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl Rte_Read_HVM_DIAG_Fltlvl_DIAG_Fltlvl
#  define Rte_Read_HVM_DIAG_Fltlvl_DIAG_Fltlvl(data) (*(data) = Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg Rte_Read_HVM_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg
#  define Rte_Read_HVM_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(data) (*(data) = Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd Rte_Read_HVM_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd
#  define Rte_Read_HVM_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(data) (*(data) = Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_HVM_ISH_BusCurr_ISH_BusCurr
#  define Rte_Read_HVM_ISH_BusCurr_ISH_BusCurr(data) (*(data) = Rte_ISH_ISH_BusCurr_ISH_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_BusVolt_ISH_BusVolt Rte_Read_HVM_ISH_BusVolt_ISH_BusVolt
#  define Rte_Read_HVM_ISH_BusVolt_ISH_BusVolt(data) (*(data) = Rte_ISH_ISH_BusVolt_ISH_BusVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_CrosVolt_ISH_CrosVolt Rte_Read_HVM_ISH_CrosVolt_ISH_CrosVolt
#  define Rte_Read_HVM_ISH_CrosVolt_ISH_CrosVolt(data) (*(data) = Rte_ISH_ISH_CrosVolt_ISH_CrosVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_HVM_ISH_IgnVolt_ISH_IgnVolt
#  define Rte_Read_HVM_ISH_IgnVolt_ISH_IgnVolt(data) (*(data) = Rte_ISH_ISH_IgnVolt_ISH_IgnVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Read_HVM_ISH_NegRlyCurr_ISH_NegRlyCurr
#  define Rte_Read_HVM_ISH_NegRlyCurr_ISH_NegRlyCurr(data) (*(data) = Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_HVM_ISH_PakVolt_ISH_PakVolt
#  define Rte_Read_HVM_ISH_PakVolt_ISH_PakVolt(data) (*(data) = Rte_ISH_ISH_PakVolt_ISH_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Read_HVM_ISH_PosRlyCurr_ISH_PosRlyCurr
#  define Rte_Read_HVM_ISH_PosRlyCurr_ISH_PosRlyCurr(data) (*(data) = Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_ISH_VehSpd_ISH_VehSpd Rte_Read_HVM_ISH_VehSpd_ISH_VehSpd
#  define Rte_Read_HVM_ISH_VehSpd_ISH_VehSpd(data) (*(data) = Rte_ISH_ISH_VehSpd_ISH_VehSpd, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_SAFT_FltLvl_SAFT_FltLvl Rte_Read_HVM_SAFT_FltLvl_SAFT_FltLvl
#  define Rte_Read_HVM_SAFT_FltLvl_SAFT_FltLvl(data) (*(data) = Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_HVM_HVSt_HVM_HVSt Rte_Write_HVM_HVM_HVSt_HVM_HVSt
#  define Rte_Write_HVM_HVM_HVSt_HVM_HVSt(data) (Rte_HVM_HVM_HVSt_HVM_HVSt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag Rte_Write_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
#  define Rte_Write_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(data) (Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq Rte_Write_HVM_HVM_NegRlyReq_HVM_NegRlyReq
#  define Rte_Write_HVM_HVM_NegRlyReq_HVM_NegRlyReq(data) (Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_NegRlySt_HVM_NegRlySt Rte_Write_HVM_HVM_NegRlySt_HVM_NegRlySt
#  define Rte_Write_HVM_HVM_NegRlySt_HVM_NegRlySt(data) (Rte_HVM_HVM_NegRlySt_HVM_NegRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag Rte_Write_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
#  define Rte_Write_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(data) (Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq Rte_Write_HVM_HVM_PosRlyReq_HVM_PosRlyReq
#  define Rte_Write_HVM_HVM_PosRlyReq_HVM_PosRlyReq(data) (Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PosRlySt_HVM_PosRlySt Rte_Write_HVM_HVM_PosRlySt_HVM_PosRlySt
#  define Rte_Write_HVM_HVM_PosRlySt_HVM_PosRlySt(data) (Rte_HVM_HVM_PosRlySt_HVM_PosRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl Rte_Write_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
#  define Rte_Write_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(data) (Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag Rte_Write_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
#  define Rte_Write_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(data) (Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq Rte_Write_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq
#  define Rte_Write_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(data) (Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt Rte_Write_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt
#  define Rte_Write_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt(data) (Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define HVM_START_SEC_CODE
# include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_HVM_Init HVM_Init
#  define RTE_RUNNABLE_HVM_Main HVM_Main
# endif

FUNC(void, HVM_CODE) HVM_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, HVM_CODE) HVM_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define HVM_STOP_SEC_CODE
# include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_HVM_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
