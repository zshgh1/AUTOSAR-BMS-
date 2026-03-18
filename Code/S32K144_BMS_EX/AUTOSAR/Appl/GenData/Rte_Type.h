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
 *          File:  Rte_Type.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Header file containing user defined AUTOSAR types and RTE structures
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_TYPE_H
# define _RTE_TYPE_H

# include "Rte.h"


/**********************************************************************************************************************
 * Data type definitions
 *********************************************************************************************************************/

# define Rte_TypeDef_arr_bCellBalSwt
typedef boolean arr_bCellBalSwt[96];

# define Rte_TypeDef_arr_eCellBalReq
typedef uint8 arr_eCellBalReq[96];

# define Rte_TypeDef_arr_f32CellTemp
typedef float32 arr_f32CellTemp[8];

# define Rte_TypeDef_arr_s16fCellTemp
typedef sint16 arr_s16fCellTemp[8];

# define Rte_TypeDef_arr_u16CellVolt
typedef uint16 arr_u16CellVolt[96];


# ifndef RTE_SUPPRESS_UNUSED_DATATYPES
/**********************************************************************************************************************
 * Unused Data type definitions
 *********************************************************************************************************************/

#  define Rte_TypeDef_dtRef_VOID
typedef void * dtRef_VOID;

#  define Rte_TypeDef_dtRef_const_VOID
typedef const void * dtRef_const_VOID;

#  define Rte_TypeDef_Dem_UdsStatusByteType
typedef uint8 Dem_UdsStatusByteType;

#  define Rte_TypeDef_NvM_RequestResultType
typedef uint8 NvM_RequestResultType;

#  define Rte_TypeDef_NvM_ServiceIdType
typedef uint8 NvM_ServiceIdType;

# endif


/**********************************************************************************************************************
 * Constant value definitions
 *********************************************************************************************************************/

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONST(arr_bCellBalSwt, RTE_CONST) Rte_C_arr_bCellBalSwt_0; /* PRQA S 0850 */ /* MD_MSR_19.8 */

extern CONST(arr_eCellBalReq, RTE_CONST) Rte_C_arr_eCellBalReq_0; /* PRQA S 0850 */ /* MD_MSR_19.8 */

extern CONST(arr_f32CellTemp, RTE_CONST) Rte_C_arr_f32CellTemp_0; /* PRQA S 0850 */ /* MD_MSR_19.8 */

extern CONST(arr_s16fCellTemp, RTE_CONST) Rte_C_arr_s16fCellTemp_0; /* PRQA S 0850 */ /* MD_MSR_19.8 */

extern CONST(arr_u16CellVolt, RTE_CONST) Rte_C_arr_u16CellVolt_0; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */
# include "Rte_DataHandleType.h"

/**********************************************************************************************************************
 *  LOCAL DATA TYPES AND STRUCTURES
 *********************************************************************************************************************/

typedef unsigned int Rte_BitType;
/**********************************************************************************************************************
 * type and extern declarations of RTE internal variables
 *********************************************************************************************************************/

/**********************************************************************************************************************
 * Rte Init State Variable
 *********************************************************************************************************************/

# define RTE_STATE_UNINIT    (0U)
# define RTE_STATE_SCHM_INIT (1U)
# define RTE_STATE_INIT      (2U)

# ifdef RTE_CORE

/**********************************************************************************************************************
 * Buffers for unqueued S/R
 *********************************************************************************************************************/

#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(arr_eCellBalReq, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalReq_BAL_CellBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BAL_BAL_CellBalSwt_BAL_CellBalSwt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusCurr_BSW_BusCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusVolt_BSW_BusVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(arr_bCellBalSwt, RTE_VAR_NOINIT) Rte_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(arr_s16fCellTemp, RTE_VAR_NOINIT) Rte_BSR_BSW_CellTemp_BSW_CellTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(arr_u16CellVolt, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVolt_BSW_CellVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CrosVolt_BSW_CrosVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CrshFlg_BSW_CrshFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallBig_BSW_CurrHallBig; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallSmll_BSW_CurrHallSmll; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_FanActLvl_BSW_FanActLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_HVILSt_BSW_HVILSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_IgnVolt_BSW_IgnVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InWtTemp_BSW_InWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InsulnResist_BSW_InsulnResist; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PDUVolt_BSW_PDUVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PakVolt_BSW_PakVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_VehSpd_BSW_VehSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRs; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CrshFlt_DIAG_CrshFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_EEPFlt_DIAG_EEPFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_Fltlvl_DIAG_Fltlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVILFlt_DIAG_HVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_HVOffReq_DIAG_HVOffReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_MSDFlt_DIAG_MSDFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCHigh_DIAG_SOCHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCLow_DIAG_SOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempHigh_DIAG_TempHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_HVSt_HVM_HVSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlyReq_HVM_NegRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_NegRlySt_HVM_NegRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlyReq_HVM_PosRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PosRlySt_HVM_PosRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_HVM_HVM_PreChrgRlySt_HVM_PreChrgRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusVolt_ISH_BusVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(arr_u16CellVolt, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVolt_ISH_CellVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CrosVolt_ISH_CrosVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CrshFlg_ISH_CrshFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_HVILSt_ISH_HVILSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_InWtTemp_ISH_InWtTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_InsulnResist_ISH_InsulnResist; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_VehSpd_ISH_VehSpd; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(arr_eCellBalReq, RTE_VAR_NOINIT) Rte_OSH_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_HVSt_OSH_HVM_HVSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CANSOC_OSH_SOC_CANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_CorFlg_OSH_SOC_CorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_InrSOC_OSH_SOC_InrSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_OSH_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ActPwr_OSH_SOP_ActPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_OSH_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_InWtTempTgt_THM_InWtTempTgt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_PmpSt_OSH_THM_PmpSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempBalReq_OSH_THM_TempBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_OSH_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_FltLvl_SAFT_FltLvl; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SAFT_SAFT_SOCCorFlg_SAFT_SOCCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_CANSOC_SOC_CANSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_SOC_SOC_CorFlg_SOC_CorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOC_SOC_InrSOC_SOC_InrSOC; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOC_SOC_SOCOvrFlg_SOC_SOCOvrFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHCorFlg_SOH_SOHCorFlg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHStFac_SOH_SOHStFac; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_SOH_SOH_SOHTotlmAh_SOH_SOHTotlmAh; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr10Mnut_SOP_AbsCurrSqr10Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr2Mnut_SOP_AbsCurrSqr2Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_SOP_SOP_AbsCurrSqr5Mnut_SOP_AbsCurrSqr5Mnut; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ActPwr_SOP_ActPwr; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrLimflg_SOP_ChrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_ChrgPwrMax_SOP_ChrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrLimflg_SOP_DchrgPwrLimflg; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_SOP_SOP_DchrgPwrMax_SOP_DchrgPwrMax; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_AirCmprSpdReq_THM_AirCmprSpdReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_CoolCyclValReq_THM_CoolCyclValReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_FANLvlReq_THM_FANLvlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempDiff_THM_InWtTempDiff; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_THM_THM_InWtTempTgt_THM_InWtTempTgt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_THM_THM_PTCPwrReq_THM_PTCPwrReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpPWMReq_THM_PmpPWMReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_PmpSt_THM_PmpSt; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_THM_THM_TempBalReq_THM_TempBalReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_THM_THM_TempCtrlReq_THM_TempCtrlReq; /* PRQA S 0850, 3408, 1504 */ /* MD_MSR_19.8, MD_Rte_3408, MD_MSR_8.10 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# endif /* defined(RTE_CORE) */

#endif /* _RTE_TYPE_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3408:  MISRA rule: 8.8
     Reason:     For the purpose of monitoring during calibration or debugging it is necessary to use non-static declarations.
                 This is covered in the MISRA C compliance section of the Rte specification.
     Risk:       No functional risk.
     Prevention: Not required.

*/
