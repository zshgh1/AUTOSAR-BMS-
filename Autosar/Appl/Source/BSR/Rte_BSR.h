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
 *          File:  Rte_BSR.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  BSR
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <BSR> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_BSR_H
# define _RTE_BSR_H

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

# include "Rte_BSR_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_BSR
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_BSR, RTE_CONST, RTE_CONST) Rte_Inst_BSR; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_BSR, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_BSW_12VBattVolt_BSW_12VBattVolt (0U)
# define Rte_InitValue_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt (0U)
# define Rte_InitValue_BSW_AirCmprActSpd_BSW_AirCmprActSpd (0U)
# define Rte_InitValue_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg (0U)
# define Rte_InitValue_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd (0U)
# define Rte_InitValue_BSW_BusCurr_BSW_BusCurr (0)
# define Rte_InitValue_BSW_BusVolt_BSW_BusVolt (0U)
# define Rte_InitValue_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg (FALSE)
# define Rte_InitValue_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk (FALSE)
# define Rte_InitValue_BSW_CrosVolt_BSW_CrosVolt (0U)
# define Rte_InitValue_BSW_CurrHallBig_Element (0)
# define Rte_InitValue_BSW_CurrHallSmll_Element (0)
# define Rte_InitValue_BSW_EEPErrFlg_BSW_EEPErrFlg (FALSE)
# define Rte_InitValue_BSW_FanActLvl_BSW_FanActLvl (0U)
# define Rte_InitValue_BSW_HVILSt_Element (0U)
# define Rte_InitValue_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg (FALSE)
# define Rte_InitValue_BSW_HVOffTmSum_BSW_HVOffTmSum (0U)
# define Rte_InitValue_BSW_HallPwrVolt_BSW_HallPwrVolt (0U)
# define Rte_InitValue_BSW_IgnVolt_BSW_IgnVolt (0U)
# define Rte_InitValue_BSW_InWtTemp_BSW_InWtTemp (0)
# define Rte_InitValue_BSW_InsulnResist_Element (0U)
# define Rte_InitValue_BSW_NegRlyCurr_BSW_NegRlyCurr (0U)
# define Rte_InitValue_BSW_NvMCANSOC_BSW_NvMCANSOC (0U)
# define Rte_InitValue_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg (0U)
# define Rte_InitValue_BSW_NvMInsdSOC_BSW_NvMInsdSOC (0U)
# define Rte_InitValue_BSW_NvMSOHmAh_BSW_NvMSOHmAh (0U)
# define Rte_InitValue_BSW_OutCarTemp_BSW_OutCarTemp (0)
# define Rte_InitValue_BSW_OutWtTemp_BSW_OutWtTemp (0)
# define Rte_InitValue_BSW_PCBNegTemp_BSW_PCBNegTemp (0)
# define Rte_InitValue_BSW_PCBPosTemp_BSW_PCBPosTemp (0)
# define Rte_InitValue_BSW_PDUVolt_BSW_PDUVolt (0U)
# define Rte_InitValue_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg (FALSE)
# define Rte_InitValue_BSW_PakVolt_BSW_PakVolt (0U)
# define Rte_InitValue_BSW_PmpPWMDC_BSW_PmpPWMDC (0U)
# define Rte_InitValue_BSW_PosRlyCurr_BSW_PosRlyCurr (0U)
# define Rte_InitValue_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg (FALSE)
# define Rte_InitValue_BSW_TempSensErrFlg_BSW_TempSensErrFlg (FALSE)
# define Rte_InitValue_BSW_VehSpd_BSW_VehSpd (0U)
# define Rte_InitValue_BSW_WtchDogRst_BSW_WtchDogRst (FALSE)
# define Rte_InitValue_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt (0U)
# define Rte_InitValue_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow (FALSE)
# define Rte_InitValue_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow (FALSE)
# define Rte_InitValue_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow (FALSE)
# define Rte_InitValue_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl (0U)
# define Rte_InitValue_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr (FALSE)
# define Rte_InitValue_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc (FALSE)
# define Rte_InitValue_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl (0U)
# define Rte_InitValue_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr (FALSE)
# define Rte_InitValue_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl (0U)
# define Rte_InitValue_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq (0U)
# define Rte_InitValue_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt (0U)
# define Rte_InitValue_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow (FALSE)
# define Rte_InitValue_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek (FALSE)
# define Rte_InitValue_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 (FALSE)
# define Rte_InitValue_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 (FALSE)
# define Rte_InitValue_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 (FALSE)
# define Rte_InitValue_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls (FALSE)
# define Rte_InitValue_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld (FALSE)
# define Rte_InitValue_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow (FALSE)
# define Rte_InitValue_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow (FALSE)
# define Rte_InitValue_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls (FALSE)
# define Rte_InitValue_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld (FALSE)
# define Rte_InitValue_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls (FALSE)
# define Rte_InitValue_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 (FALSE)
# define Rte_InitValue_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 (FALSE)
# define Rte_InitValue_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 (FALSE)
# define Rte_InitValue_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow (FALSE)
# define Rte_InitValue_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow (FALSE)
# define Rte_InitValue_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail (FALSE)
# define Rte_InitValue_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt (FALSE)
# define Rte_InitValue_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh (FALSE)
# define Rte_InitValue_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc (FALSE)
# define Rte_InitValue_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt (FALSE)
# define Rte_InitValue_OSH_HVM_HVSt_OSH_HVM_HVSt (0U)
# define Rte_InitValue_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag (0U)
# define Rte_InitValue_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq (0U)
# define Rte_InitValue_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt (0U)
# define Rte_InitValue_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag (0U)
# define Rte_InitValue_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq (0U)
# define Rte_InitValue_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt (0U)
# define Rte_InitValue_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl (0U)
# define Rte_InitValue_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag (0U)
# define Rte_InitValue_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq (0U)
# define Rte_InitValue_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt (0U)
# define Rte_InitValue_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl (0U)
# define Rte_InitValue_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg (0U)
# define Rte_InitValue_OSH_SOC_CANSOC_OSH_SOC_CANSOC (0U)
# define Rte_InitValue_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl (0U)
# define Rte_InitValue_OSH_SOC_InrSOC_OSH_SOC_InrSOC (0U)
# define Rte_InitValue_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg (FALSE)
# define Rte_InitValue_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg (FALSE)
# define Rte_InitValue_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac (0U)
# define Rte_InitValue_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh (0U)
# define Rte_InitValue_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut (0U)
# define Rte_InitValue_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut (0U)
# define Rte_InitValue_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut (0U)
# define Rte_InitValue_OSH_SOP_ActPwr_OSH_SOP_ActPwr (0)
# define Rte_InitValue_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg (FALSE)
# define Rte_InitValue_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax (0U)
# define Rte_InitValue_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg (FALSE)
# define Rte_InitValue_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax (0U)
# define Rte_InitValue_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq (0U)
# define Rte_InitValue_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq (FALSE)
# define Rte_InitValue_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq (FALSE)
# define Rte_InitValue_OSH_THM_TempBalReq_OSH_THM_TempBalReq (FALSE)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(P2VAR(arr_eBalReq_t, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_HVSt_OSH_HVM_HVSt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOC_CANSOC_OSH_SOC_CANSOC(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOC_InrSOC_OSH_SOC_InrSOC(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(P2VAR(uint32, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_ActPwr_OSH_SOP_ActPwr(P2VAR(sint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(P2VAR(uint16, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(P2VAR(sint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_PmpSt_OSH_THM_PmpSt(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_TempBalReq_OSH_THM_TempBalReq(P2VAR(boolean, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_BSR_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(P2VAR(uint8, AUTOMATIC, RTE_BSR_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_12VBattVolt_BSW_12VBattVolt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_BusCurr_BSW_BusCurr(sint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_BusVolt_BSW_BusVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2CONST(boolean, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2CONST(arr_bCellBalSwt, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp(P2CONST(sint16, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp(P2CONST(arr_s16fCellTemp, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt(P2CONST(uint16, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_BSR_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CrosVolt_BSW_CrosVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CrshFlg_BSW_CrshFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CurrHallBig_Element(sint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_CurrHallSmll_Element(sint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_FanActLvl_BSW_FanActLvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_HVILSt_Element(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_IgnVolt_BSW_IgnVolt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_InWtTemp_BSW_InWtTemp(sint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_InsulnResist_Element(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_OutCarTemp_BSW_OutCarTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_OutWtTemp_BSW_OutWtTemp(sint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PDUVolt_BSW_PDUVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PakVolt_BSW_PakVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_VehSpd_BSW_VehSpd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_BSR_BSW_WtchDogRst_BSW_WtchDogRst(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq Rte_Read_BSR_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq
# define Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt Rte_Read_BSR_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt
# define Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh Rte_Read_BSR_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh
# define Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow Rte_Read_BSR_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow
# define Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow Rte_Read_BSR_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow
# define Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt Rte_Read_BSR_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt
# define Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt Rte_Read_BSR_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt
# define Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt Rte_Read_BSR_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt
# define Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh Rte_Read_BSR_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh
# define Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh Rte_Read_BSR_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh
# define Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh Rte_Read_BSR_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh
# define Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow Rte_Read_BSR_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow
# define Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt Rte_Read_BSR_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt
# define Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh Rte_Read_BSR_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh
# define Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow Rte_Read_BSR_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow
# define Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh Rte_Read_BSR_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh
# define Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl Rte_Read_BSR_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl
# define Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr Rte_Read_BSR_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr
# define Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt Rte_Read_BSR_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt
# define Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc Rte_Read_BSR_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc
# define Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt Rte_Read_BSR_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt
# define Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh Rte_Read_BSR_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh
# define Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl Rte_Read_BSR_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl
# define Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr Rte_Read_BSR_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr
# define Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt Rte_Read_BSR_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt
# define Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl Rte_Read_BSR_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl
# define Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt Rte_Read_BSR_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt
# define Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq Rte_Read_BSR_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq
# define Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt Rte_Read_BSR_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt
# define Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt Rte_Read_BSR_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt
# define Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt Rte_Read_BSR_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt
# define Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt Rte_Read_BSR_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt
# define Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow Rte_Read_BSR_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow
# define Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt Rte_Read_BSR_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt
# define Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek Rte_Read_BSR_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek
# define Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt Rte_Read_BSR_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt
# define Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt Rte_Read_BSR_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt
# define Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1
# define Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2
# define Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3 Rte_Read_BSR_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3
# define Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt Rte_Read_BSR_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt
# define Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls Rte_Read_BSR_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls
# define Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld Rte_Read_BSR_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld
# define Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt Rte_Read_BSR_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt
# define Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh Rte_Read_BSR_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh
# define Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow Rte_Read_BSR_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow
# define Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh Rte_Read_BSR_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh
# define Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow Rte_Read_BSR_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow
# define Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls Rte_Read_BSR_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls
# define Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld Rte_Read_BSR_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld
# define Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls Rte_Read_BSR_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls
# define Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1
# define Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2
# define Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3 Rte_Read_BSR_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3
# define Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt Rte_Read_BSR_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt
# define Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh Rte_Read_BSR_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh
# define Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow Rte_Read_BSR_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow
# define Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh Rte_Read_BSR_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh
# define Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow Rte_Read_BSR_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow
# define Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt Rte_Read_BSR_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt
# define Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh Rte_Read_BSR_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh
# define Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh Rte_Read_BSR_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh
# define Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh Rte_Read_BSR_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh
# define Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail Rte_Read_BSR_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail
# define Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt Rte_Read_BSR_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt
# define Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh Rte_Read_BSR_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh
# define Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc Rte_Read_BSR_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc
# define Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt Rte_Read_BSR_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt
# define Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt Rte_Read_BSR_OSH_HVM_HVSt_OSH_HVM_HVSt
# define Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag Rte_Read_BSR_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag
# define Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq Rte_Read_BSR_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq
# define Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt Rte_Read_BSR_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt
# define Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag Rte_Read_BSR_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag
# define Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq Rte_Read_BSR_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq
# define Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt Rte_Read_BSR_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt
# define Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl Rte_Read_BSR_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl
# define Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag Rte_Read_BSR_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag
# define Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq Rte_Read_BSR_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq
# define Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt Rte_Read_BSR_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt
# define Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl Rte_Read_BSR_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl
# define Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg Rte_Read_BSR_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg
# define Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC Rte_Read_BSR_OSH_SOC_CANSOC_OSH_SOC_CANSOC
# define Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl Rte_Read_BSR_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl
# define Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC Rte_Read_BSR_OSH_SOC_InrSOC_OSH_SOC_InrSOC
# define Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg Rte_Read_BSR_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg
# define Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg Rte_Read_BSR_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg
# define Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac Rte_Read_BSR_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac
# define Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh Rte_Read_BSR_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh
# define Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut
# define Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut
# define Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut Rte_Read_BSR_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut
# define Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr Rte_Read_BSR_OSH_SOP_ActPwr_OSH_SOP_ActPwr
# define Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg Rte_Read_BSR_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg
# define Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax Rte_Read_BSR_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax
# define Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg Rte_Read_BSR_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg
# define Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax Rte_Read_BSR_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax
# define Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq Rte_Read_BSR_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq
# define Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq Rte_Read_BSR_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq
# define Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq Rte_Read_BSR_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq
# define Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff Rte_Read_BSR_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff
# define Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt Rte_Read_BSR_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt
# define Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq Rte_Read_BSR_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq
# define Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq Rte_Read_BSR_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq
# define Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt Rte_Read_BSR_OSH_THM_PmpSt_OSH_THM_PmpSt
# define Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq Rte_Read_BSR_OSH_THM_TempBalReq_OSH_THM_TempBalReq
# define Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq Rte_Read_BSR_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt Rte_Write_BSR_BSW_12VBattVolt_BSW_12VBattVolt
# define Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt Rte_Write_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt
# define Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd Rte_Write_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd
# define Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg Rte_Write_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg
# define Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd Rte_Write_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd
# define Rte_Write_BSW_BusCurr_BSW_BusCurr Rte_Write_BSR_BSW_BusCurr_BSW_BusCurr
# define Rte_Write_BSW_BusVolt_BSW_BusVolt Rte_Write_BSR_BSW_BusVolt_BSW_BusVolt
# define Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt Rte_Write_BSR_BSW_CellBalSwtSt_BSW_CellBalSwtSt
# define Rte_Write_BSW_CellTemp_BSW_CellTemp Rte_Write_BSR_BSW_CellTemp_BSW_CellTemp
# define Rte_Write_BSW_CellVolt_BSW_CellVolt Rte_Write_BSR_BSW_CellVolt_BSW_CellVolt
# define Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg Rte_Write_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg
# define Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk Rte_Write_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk
# define Rte_Write_BSW_CrosVolt_BSW_CrosVolt Rte_Write_BSR_BSW_CrosVolt_BSW_CrosVolt
# define Rte_Write_BSW_CrshFlg_BSW_CrshFlg Rte_Write_BSR_BSW_CrshFlg_BSW_CrshFlg
# define Rte_Write_BSW_CurrHallBig_Element Rte_Write_BSR_BSW_CurrHallBig_Element
# define Rte_Write_BSW_CurrHallSmll_Element Rte_Write_BSR_BSW_CurrHallSmll_Element
# define Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg Rte_Write_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg
# define Rte_Write_BSW_FanActLvl_BSW_FanActLvl Rte_Write_BSR_BSW_FanActLvl_BSW_FanActLvl
# define Rte_Write_BSW_HVILSt_Element Rte_Write_BSR_BSW_HVILSt_Element
# define Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg Rte_Write_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg
# define Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum Rte_Write_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum
# define Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt Rte_Write_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt
# define Rte_Write_BSW_IgnVolt_BSW_IgnVolt Rte_Write_BSR_BSW_IgnVolt_BSW_IgnVolt
# define Rte_Write_BSW_InWtTemp_BSW_InWtTemp Rte_Write_BSR_BSW_InWtTemp_BSW_InWtTemp
# define Rte_Write_BSW_InsulnResist_Element Rte_Write_BSR_BSW_InsulnResist_Element
# define Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr Rte_Write_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr
# define Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC Rte_Write_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC
# define Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg Rte_Write_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg
# define Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC Rte_Write_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC
# define Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh Rte_Write_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh
# define Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp Rte_Write_BSR_BSW_OutCarTemp_BSW_OutCarTemp
# define Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp Rte_Write_BSR_BSW_OutWtTemp_BSW_OutWtTemp
# define Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp Rte_Write_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp
# define Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp Rte_Write_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp
# define Rte_Write_BSW_PDUVolt_BSW_PDUVolt Rte_Write_BSR_BSW_PDUVolt_BSW_PDUVolt
# define Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg Rte_Write_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg
# define Rte_Write_BSW_PakVolt_BSW_PakVolt Rte_Write_BSR_BSW_PakVolt_BSW_PakVolt
# define Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC Rte_Write_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC
# define Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr Rte_Write_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr
# define Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg Rte_Write_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg
# define Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg Rte_Write_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg
# define Rte_Write_BSW_VehSpd_BSW_VehSpd Rte_Write_BSR_BSW_VehSpd_BSW_VehSpd
# define Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst Rte_Write_BSR_BSW_WtchDogRst_BSW_WtchDogRst




# define BSR_START_SEC_CODE
# include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_A2B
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
 *   Std_ReturnType Rte_Read_OSH_BAL_CellBalReq_OSH_BAL_CellBalReq(uint8 *data)
 *     Argument data: uint8* is of type arr_eBalReq_t
 *   Std_ReturnType Rte_Read_OSH_BAL_CellBalSwt_OSH_BAL_CellBalSwt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltHigh_OSH_DIAG_12VVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltLow_OSH_DIAG_12VVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_12VVoltTooLow_OSH_DIAG_12VVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANChkSumFlt_OSH_DIAG_CANChkSumFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANCntFlt_OSH_DIAG_CANCntFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CANTmOutFlt_OSH_DIAG_CANTmOutFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltDiffHigh_OSH_DIAG_CellVoltDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltDiffTooHigh_OSH_DIAG_CellVoltDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltHigh_OSH_DIAG_CellVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltLow_OSH_DIAG_CellVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltMeasFlt_OSH_DIAG_CellVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltTooHigh_OSH_DIAG_CellVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CellVoltTooLow_OSH_DIAG_CellVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgCurrHigh_OSH_DIAG_ChrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgLimPwrlvl_OSH_DIAG_ChrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ChrgOverPwr_OSH_DIAG_ChrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CrshFlt_OSH_DIAG_CrshFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CurrMeasInacc_OSH_DIAG_CurrMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_CurrSensFlt_OSH_DIAG_CurrSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgCurrHigh_OSH_DIAG_DchrgCurrHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgLimPwrlvl_OSH_DIAG_DchrgLimPwrlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_DchrgOverPwr_OSH_DIAG_DchrgOverPwr(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_EEPFlt_OSH_DIAG_EEPFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_Fltlvl_OSH_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_HVILFlt_OSH_DIAG_HVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_HVOffReq_OSH_DIAG_HVOffReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUBattFlt_OSH_DIAG_ICUBattFlt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUHVILFlt_OSH_DIAG_ICUHVILFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUInsulnFlt_OSH_DIAG_ICUInsulnFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUMSDBrekFlt_OSH_DIAG_ICUMSDBrekFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUSOCLow_OSH_DIAG_ICUSOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ICUTempOverFlt_OSH_DIAG_ICUTempOverFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_IgnLineBrek_OSH_DIAG_IgnLineBrek(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_IgnVoltFlt_OSH_DIAG_IgnVoltFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InWtTempFlt_OSH_DIAG_InWtTempFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl1_OSH_DIAG_InsulnFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl2_OSH_DIAG_InsulnFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_InsulnFltLvl3_OSH_DIAG_InsulnFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_MSDFlt_OSH_DIAG_MSDFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_NegRlyCantCls_OSH_DIAG_NegRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_NegRlyWeld_OSH_DIAG_NegRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PackVoltMeasFlt_OSH_DIAG_PackVoltMeasFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltHigh_OSH_DIAG_PakVoltHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltLow_OSH_DIAG_PakVoltLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltTooHigh_OSH_DIAG_PakVoltTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PakVoltTooLow_OSH_DIAG_PakVoltTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PosRlyCantCls_OSH_DIAG_PosRlyCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PosRlyWeld_OSH_DIAG_PosRlyWeld(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgCantCls_OSH_DIAG_PreChrgCantCls(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl1_OSH_DIAG_PreChrgFltLvl1(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl2_OSH_DIAG_PreChrgFltLvl2(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_PreChrgFltLvl3_OSH_DIAG_PreChrgFltLvl3(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_RlyPwrFlt_OSH_DIAG_RlyPwrFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCHigh_OSH_DIAG_SOCHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCLow_OSH_DIAG_SOCLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCTooHigh_OSH_DIAG_SOCTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_SOCTooLow_OSH_DIAG_SOCTooLow(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_ShrtCktFlt_OSH_DIAG_ShrtCktFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempDiffHigh_OSH_DIAG_TempDiffHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempDiffTooHigh_OSH_DIAG_TempDiffTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempHigh_OSH_DIAG_TempHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempSensAllFail_OSH_DIAG_TempSensAllFail(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempSensFlt_OSH_DIAG_TempSensFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_TempTooHigh_OSH_DIAG_TempTooHigh(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_VoltMeasInacc_OSH_DIAG_VoltMeasInacc(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_DIAG_WtchDogFlt_OSH_DIAG_WtchDogFlt(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_HVSt_OSH_HVM_HVSt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlyDiagFlag_OSH_HVM_NegRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlyReq_OSH_HVM_NegRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_NegRlySt_OSH_HVM_NegRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlyDiagFlag_OSH_HVM_PosRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlyReq_OSH_HVM_PosRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PosRlySt_OSH_HVM_PosRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgFltLvl_OSH_HVM_PreChrgFltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlyDiagFlag_OSH_HVM_PreChrgRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlyReq_OSH_HVM_PreChrgRlyReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_HVM_PreChrgRlySt_OSH_HVM_PreChrgRlySt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SAFT_FltLvl_OSH_SAFT_FltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SAFT_SOCCorFlg_OSH_SAFT_SOCCorFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_CANSOC_OSH_SOC_CANSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_CorFlg_OSH_DIAG_Fltlvl(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_InrSOC_OSH_SOC_InrSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOC_SOCOvrFlg_OSH_SOC_SOCOvrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHCorFlg_OSH_SOH_SOHCorFlg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHStFac_OSH_SOH_SOHStFac(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOH_SOHTotlmAh_OSH_SOH_SOHTotlmAh(uint32 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr10Mnut_OSH_SOP_AbsCurrSqr10Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr2Mnut_OSH_SOP_AbsCurrSqr2Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_AbsCurrSqr5Mnut_OSH_SOP_AbsCurrSqr5Mnut(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ActPwr_OSH_SOP_ActPwr(sint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ChrgPwrLimflg_OSH_SOP_ChrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_ChrgPwrMax_OSH_SOP_ChrgPwrMax(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_DchrgPwrLimflg_OSH_SOP_DchrgPwrLimflg(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_SOP_DchrgPwrMax_OSH_SOP_DchrgPwrMax(uint16 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_AirCmprSpdReq_OSH_THM_AirCmprSpdReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_CoolCyclValReq_OSH_THM_CoolCyclValReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_FANLvlReq_OSH_THM_FANLvlReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_InWtTempDiff_OSH_THM_InWtTempDiff(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_InWtTempTgt_OSH_THM_InWtTempTgt(sint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PTCPwrReq_OSH_THM_PTCPwrReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PmpPWMReq_OSH_THM_PmpPWMReq(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_PmpSt_OSH_THM_PmpSt(uint8 *data)
 *   Std_ReturnType Rte_Read_OSH_THM_TempBalReq_OSH_THM_TempBalReq(boolean *data)
 *   Std_ReturnType Rte_Read_OSH_THM_TempCtrlReq_OSH_THM_TempCtrlReq(uint8 *data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_BSR_A2B BSR_A2B
FUNC(void, BSR_CODE) BSR_A2B(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_B2A
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 **********************************************************************************************************************
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_BSW_12VBattVolt_BSW_12VBattVolt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_BusCurr_BSW_BusCurr(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_BusVolt_BSW_BusVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_CellBalSwtSt_BSW_CellBalSwtSt(const boolean *data)
 *     Argument data: boolean* is of type arr_bCellBalSwt
 *   Std_ReturnType Rte_Write_BSW_CellTemp_BSW_CellTemp(const sint16 *data)
 *     Argument data: sint16* is of type arr_s16fCellTemp
 *   Std_ReturnType Rte_Write_BSW_CellVolt_BSW_CellVolt(const uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Write_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CrosVolt_BSW_CrosVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_CrshFlg_BSW_CrshFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_CurrHallBig_Element(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_CurrHallSmll_Element(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_FanActLvl_BSW_FanActLvl(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVILSt_Element(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_IgnVolt_BSW_IgnVolt(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_InWtTemp_BSW_InWtTemp(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_InsulnResist_Element(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 data)
 *   Std_ReturnType Rte_Write_BSW_OutCarTemp_BSW_OutCarTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_OutWtTemp_BSW_OutWtTemp(sint16 data)
 *   Std_ReturnType Rte_Write_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 data)
 *   Std_ReturnType Rte_Write_BSW_PDUVolt_BSW_PDUVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_PakVolt_BSW_PakVolt(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_BSW_VehSpd_BSW_VehSpd(uint8 data)
 *   Std_ReturnType Rte_Write_BSW_WtchDogRst_BSW_WtchDogRst(boolean data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_BSR_B2A BSR_B2A
FUNC(void, BSR_CODE) BSR_B2A(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: BSR_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_BSR_Init BSR_Init
FUNC(void, BSR_CODE) BSR_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define BSR_STOP_SEC_CODE
# include "BSR_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_BSR_H */
