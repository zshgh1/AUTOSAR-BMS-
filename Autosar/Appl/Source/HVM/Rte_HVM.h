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
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  HVM
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <HVM> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_HVM_H
# define _RTE_HVM_H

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

# include "Rte_HVM_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_HVM
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_HVM, RTE_CONST, RTE_CONST) Rte_Inst_HVM; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_HVM, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_DIAG_Fltlvl_DIAG_Fltlvl (0U)
# define Rte_InitValue_HVM_HVSt_HVM_HVSt (0U)
# define Rte_InitValue_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag (0U)
# define Rte_InitValue_HVM_NegRlyReq_HVM_NegRlyReq (0U)
# define Rte_InitValue_HVM_NegRlySt_HVM_NegRlySt (0U)
# define Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag (0U)
# define Rte_InitValue_HVM_PosRlyReq_HVM_PosRlyReq (0U)
# define Rte_InitValue_HVM_PosRlySt_HVM_PosRlySt (0U)
# define Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl (0U)
# define Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag (0U)
# define Rte_InitValue_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq (0U)
# define Rte_InitValue_HVM_PreChrgRlySt_HVM_PreChrgRlySt (0U)
# define Rte_InitValue_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg (0U)
# define Rte_InitValue_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd (0U)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
# define Rte_InitValue_ISH_CrosVolt_ISH_CrosVolt (0.0F)
# define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
# define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
# define Rte_InitValue_ISH_VehSpd_ISH_VehSpd (0U)
# define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_DIAG_Fltlvl_DIAG_Fltlvl(P2VAR(uint8, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(P2VAR(uint8, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(P2VAR(uint8, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_BusVolt_ISH_BusVolt(P2VAR(float32, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_CrosVolt_ISH_CrosVolt(P2VAR(float32, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_IgnVolt_ISH_IgnVolt(P2VAR(float32, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_NegRlyCurr_ISH_NegRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_PakVolt_ISH_PakVolt(P2VAR(float32, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_PosRlyCurr_ISH_PosRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_ISH_VehSpd_ISH_VehSpd(P2VAR(uint8, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_HVM_SAFT_FltLvl_SAFT_FltLvl(P2VAR(uint8, AUTOMATIC, RTE_HVM_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_HVSt_HVM_HVSt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_NegRlyReq_HVM_NegRlyReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_NegRlySt_HVM_NegRlySt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PosRlyReq_HVM_PosRlyReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PosRlySt_HVM_PosRlySt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl Rte_Read_HVM_DIAG_Fltlvl_DIAG_Fltlvl
# define Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg Rte_Read_HVM_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg
# define Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd Rte_Read_HVM_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_HVM_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_BusVolt_ISH_BusVolt Rte_Read_HVM_ISH_BusVolt_ISH_BusVolt
# define Rte_Read_ISH_CrosVolt_ISH_CrosVolt Rte_Read_HVM_ISH_CrosVolt_ISH_CrosVolt
# define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_HVM_ISH_IgnVolt_ISH_IgnVolt
# define Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Read_HVM_ISH_NegRlyCurr_ISH_NegRlyCurr
# define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_HVM_ISH_PakVolt_ISH_PakVolt
# define Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Read_HVM_ISH_PosRlyCurr_ISH_PosRlyCurr
# define Rte_Read_ISH_VehSpd_ISH_VehSpd Rte_Read_HVM_ISH_VehSpd_ISH_VehSpd
# define Rte_Read_SAFT_FltLvl_SAFT_FltLvl Rte_Read_HVM_SAFT_FltLvl_SAFT_FltLvl


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_HVM_HVSt_HVM_HVSt Rte_Write_HVM_HVM_HVSt_HVM_HVSt
# define Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag Rte_Write_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
# define Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq Rte_Write_HVM_HVM_NegRlyReq_HVM_NegRlyReq
# define Rte_Write_HVM_NegRlySt_HVM_NegRlySt Rte_Write_HVM_HVM_NegRlySt_HVM_NegRlySt
# define Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag Rte_Write_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
# define Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq Rte_Write_HVM_HVM_PosRlyReq_HVM_PosRlyReq
# define Rte_Write_HVM_PosRlySt_HVM_PosRlySt Rte_Write_HVM_HVM_PosRlySt_HVM_PosRlySt
# define Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl Rte_Write_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
# define Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag Rte_Write_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
# define Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq Rte_Write_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq
# define Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt Rte_Write_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt




# define HVM_START_SEC_CODE
# include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: HVM_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_HVM_Init HVM_Init
FUNC(void, HVM_CODE) HVM_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: HVM_Main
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
 *   Std_ReturnType Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CrosVolt_ISH_CrosVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_VehSpd_ISH_VehSpd(uint8 *data)
 *   Std_ReturnType Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_HVM_HVSt_HVM_HVSt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_NegRlySt_HVM_NegRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PosRlySt_HVM_PosRlySt(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 data)
 *   Std_ReturnType Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_HVM_Main HVM_Main
FUNC(void, HVM_CODE) HVM_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define HVM_STOP_SEC_CODE
# include "HVM_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_HVM_H */
