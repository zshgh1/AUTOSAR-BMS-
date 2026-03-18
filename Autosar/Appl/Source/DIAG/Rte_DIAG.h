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
 *          File:  Rte_DIAG.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  DIAG
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <DIAG> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_DIAG_H
# define _RTE_DIAG_H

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

# include "Rte_DIAG_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_DIAG
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_DIAG, RTE_CONST, RTE_CONST) Rte_Inst_DIAG; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_DIAG, TYPEDEF, RTE_CONST) Rte_Instance;


/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

# define Rte_InitValue_DIAG_12VVoltHigh_DIAG_12VVoltHigh (FALSE)
# define Rte_InitValue_DIAG_12VVoltLow_DIAG_12VVoltLow (FALSE)
# define Rte_InitValue_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow (FALSE)
# define Rte_InitValue_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt (FALSE)
# define Rte_InitValue_DIAG_CANCntFlt_DIAG_CANCntFlt (FALSE)
# define Rte_InitValue_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt (FALSE)
# define Rte_InitValue_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh (FALSE)
# define Rte_InitValue_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh (FALSE)
# define Rte_InitValue_DIAG_CellVoltHigh_DIAG_CellVoltHigh (FALSE)
# define Rte_InitValue_DIAG_CellVoltLow_DIAG_CellVoltLow (FALSE)
# define Rte_InitValue_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt (FALSE)
# define Rte_InitValue_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh (FALSE)
# define Rte_InitValue_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow (FALSE)
# define Rte_InitValue_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh (FALSE)
# define Rte_InitValue_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl (0U)
# define Rte_InitValue_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr (FALSE)
# define Rte_InitValue_DIAG_CrshFlt_DIAG_CrshFlt (FALSE)
# define Rte_InitValue_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc (FALSE)
# define Rte_InitValue_DIAG_CurrSensFlt_DIAG_CurrSensFlt (FALSE)
# define Rte_InitValue_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh (FALSE)
# define Rte_InitValue_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl (0U)
# define Rte_InitValue_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr (FALSE)
# define Rte_InitValue_DIAG_EEPFlt_DIAG_EEPFlt (FALSE)
# define Rte_InitValue_DIAG_Fltlvl_DIAG_Fltlvl (0U)
# define Rte_InitValue_DIAG_HVILFlt_DIAG_HVILFlt (FALSE)
# define Rte_InitValue_DIAG_HVOffReq_DIAG_HVOffReq (0U)
# define Rte_InitValue_DIAG_ICUBattFlt_DIAG_ICUBattFlt (0U)
# define Rte_InitValue_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt (FALSE)
# define Rte_InitValue_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt (FALSE)
# define Rte_InitValue_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt (FALSE)
# define Rte_InitValue_DIAG_ICUSOCLow_DIAG_ICUSOCLow (FALSE)
# define Rte_InitValue_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt (FALSE)
# define Rte_InitValue_DIAG_IgnLineBrek_DIAG_IgnLineBrek (FALSE)
# define Rte_InitValue_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt (FALSE)
# define Rte_InitValue_DIAG_InWtTempFlt_DIAG_InWtTempFlt (FALSE)
# define Rte_InitValue_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 (FALSE)
# define Rte_InitValue_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 (FALSE)
# define Rte_InitValue_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 (FALSE)
# define Rte_InitValue_DIAG_MSDFlt_DIAG_MSDFlt (FALSE)
# define Rte_InitValue_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls (FALSE)
# define Rte_InitValue_DIAG_NegRlyWeld_DIAG_NegRlyWeld (FALSE)
# define Rte_InitValue_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt (FALSE)
# define Rte_InitValue_DIAG_PakVoltHigh_DIAG_PakVoltHigh (FALSE)
# define Rte_InitValue_DIAG_PakVoltLow_DIAG_PakVoltLow (FALSE)
# define Rte_InitValue_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh (FALSE)
# define Rte_InitValue_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow (FALSE)
# define Rte_InitValue_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls (FALSE)
# define Rte_InitValue_DIAG_PosRlyWeld_DIAG_PosRlyWeld (FALSE)
# define Rte_InitValue_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls (FALSE)
# define Rte_InitValue_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 (FALSE)
# define Rte_InitValue_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 (FALSE)
# define Rte_InitValue_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 (FALSE)
# define Rte_InitValue_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt (FALSE)
# define Rte_InitValue_DIAG_SOCHigh_DIAG_SOCHigh (FALSE)
# define Rte_InitValue_DIAG_SOCLow_DIAG_SOCLow (FALSE)
# define Rte_InitValue_DIAG_SOCTooHigh_DIAG_SOCTooHigh (FALSE)
# define Rte_InitValue_DIAG_SOCTooLow_DIAG_SOCTooLow (FALSE)
# define Rte_InitValue_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt (FALSE)
# define Rte_InitValue_DIAG_TempDiffHigh_DIAG_TempDiffHigh (FALSE)
# define Rte_InitValue_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh (FALSE)
# define Rte_InitValue_DIAG_TempHigh_DIAG_TempHigh (FALSE)
# define Rte_InitValue_DIAG_TempSensAllFail_DIAG_TempSensAllFail (FALSE)
# define Rte_InitValue_DIAG_TempSensFlt_DIAG_TempSensFlt (FALSE)
# define Rte_InitValue_DIAG_TempTooHigh_DIAG_TempTooHigh (FALSE)
# define Rte_InitValue_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc (FALSE)
# define Rte_InitValue_DIAG_WtchDogFlt_DIAG_WtchDogFlt (FALSE)
# define Rte_InitValue_HVM_HVSt_HVM_HVSt (0U)
# define Rte_InitValue_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag (0U)
# define Rte_InitValue_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag (0U)
# define Rte_InitValue_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl (0U)
# define Rte_InitValue_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag (0U)
# define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
# define Rte_InitValue_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt (0.0F)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
# define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
# define Rte_InitValue_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg (FALSE)
# define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
# define Rte_InitValue_ISH_CellVoltSum_ISH_CellVoltSum (0.0F)
# define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
# define Rte_InitValue_ISH_CurrHallBig_ISH_CurrHallBig (0.0F)
# define Rte_InitValue_ISH_CurrHallSmll_ISH_CurrHallSmll (0.0F)
# define Rte_InitValue_ISH_EEPErrFlg_ISH_EEPErrFlg (FALSE)
# define Rte_InitValue_ISH_HVILSt_ISH_HVILSt (0U)
# define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
# define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
# define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
# define Rte_InitValue_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg (FALSE)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
# define Rte_InitValue_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg (FALSE)
# define Rte_InitValue_ISH_TempSensErrFlg_ISH_TempSensErrFlg (FALSE)
# define Rte_InitValue_ISH_WtchDogRst_ISH_WtchDogRst (FALSE)
# define Rte_InitValue_SAFT_FltLvl_SAFT_FltLvl (0U)
# define Rte_InitValue_SOC_CANSOC_SOC_CANSOC (0.0F)
# define Rte_InitValue_SOH_SOHStFac_SOH_SOHStFac (0.0F)
# define Rte_InitValue_SOP_ChrgPwrMax_SOP_ChrgPwrMax (0.0F)
# define Rte_InitValue_SOP_DchrgPwrMax_SOP_DchrgPwrMax (0.0F)
# define Rte_InitValue_THM_InWtTempDiff_THM_InWtTempDiff (FALSE)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_HVM_HVSt_HVM_HVSt(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_12VBattVolt_ISH_12VBattVolt(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_BusCurr_ISH_BusCurr(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_BusVolt_ISH_BusVolt(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellTempAvg_ISH_CellTempAvg(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellTempMax_ISH_CellTempMax(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellTempMin_ISH_CellTempMin(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellVoltMax_ISH_CellVoltMax(P2VAR(uint16, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellVoltMin_ISH_CellVoltMin(P2VAR(uint16, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CellVoltSum_ISH_CellVoltSum(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CrshFlg_ISH_CrshFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CurrHallBig_ISH_CurrHallBig(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_CurrHallSmll_ISH_CurrHallSmll(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_EEPErrFlg_ISH_EEPErrFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_HVILSt_ISH_HVILSt(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_IgnVolt_ISH_IgnVolt(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_InsulnResist_ISH_InsulnResist(P2VAR(uint16, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_NegRlyCurr_ISH_NegRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_PakVolt_ISH_PakVolt(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_PosRlyCurr_ISH_PosRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_TempSensErrFlg_ISH_TempSensErrFlg(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_ISH_WtchDogRst_ISH_WtchDogRst(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_SAFT_FltLvl_SAFT_FltLvl(P2VAR(uint8, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_SOC_CANSOC_SOC_CANSOC(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_SOH_SOHStFac_SOH_SOHStFac(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_SOP_ChrgPwrMax_SOP_ChrgPwrMax(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_SOP_DchrgPwrMax_SOP_DchrgPwrMax(P2VAR(float32, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_DIAG_THM_InWtTempDiff_THM_InWtTempDiff(P2VAR(boolean, AUTOMATIC, RTE_DIAG_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CrshFlt_DIAG_CrshFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_EEPFlt_DIAG_EEPFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_Fltlvl_DIAG_Fltlvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_HVILFlt_DIAG_HVILFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_HVOffReq_DIAG_HVOffReq(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_MSDFlt_DIAG_MSDFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_SOCHigh_DIAG_SOCHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_SOCLow_DIAG_SOCLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempHigh_DIAG_TempHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_HVM_HVSt_HVM_HVSt Rte_Read_DIAG_HVM_HVSt_HVM_HVSt
# define Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag Rte_Read_DIAG_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
# define Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag Rte_Read_DIAG_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
# define Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl Rte_Read_DIAG_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
# define Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag Rte_Read_DIAG_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
# define Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt Rte_Read_DIAG_ISH_12VBattVolt_ISH_12VBattVolt
# define Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt Rte_Read_DIAG_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt
# define Rte_Read_ISH_BusCurr_ISH_BusCurr Rte_Read_DIAG_ISH_BusCurr_ISH_BusCurr
# define Rte_Read_ISH_BusVolt_ISH_BusVolt Rte_Read_DIAG_ISH_BusVolt_ISH_BusVolt
# define Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg Rte_Read_DIAG_ISH_CellTempAvg_ISH_CellTempAvg
# define Rte_Read_ISH_CellTempMax_ISH_CellTempMax Rte_Read_DIAG_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Read_ISH_CellTempMin_ISH_CellTempMin Rte_Read_DIAG_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax Rte_Read_DIAG_ISH_CellVoltMax_ISH_CellVoltMax
# define Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg Rte_Read_DIAG_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg
# define Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin Rte_Read_DIAG_ISH_CellVoltMin_ISH_CellVoltMin
# define Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum Rte_Read_DIAG_ISH_CellVoltSum_ISH_CellVoltSum
# define Rte_Read_ISH_CrshFlg_ISH_CrshFlg Rte_Read_DIAG_ISH_CrshFlg_ISH_CrshFlg
# define Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig Rte_Read_DIAG_ISH_CurrHallBig_ISH_CurrHallBig
# define Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll Rte_Read_DIAG_ISH_CurrHallSmll_ISH_CurrHallSmll
# define Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg Rte_Read_DIAG_ISH_EEPErrFlg_ISH_EEPErrFlg
# define Rte_Read_ISH_HVILSt_ISH_HVILSt Rte_Read_DIAG_ISH_HVILSt_ISH_HVILSt
# define Rte_Read_ISH_IgnVolt_ISH_IgnVolt Rte_Read_DIAG_ISH_IgnVolt_ISH_IgnVolt
# define Rte_Read_ISH_InsulnResist_ISH_InsulnResist Rte_Read_DIAG_ISH_InsulnResist_ISH_InsulnResist
# define Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Read_DIAG_ISH_NegRlyCurr_ISH_NegRlyCurr
# define Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg Rte_Read_DIAG_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg
# define Rte_Read_ISH_PakVolt_ISH_PakVolt Rte_Read_DIAG_ISH_PakVolt_ISH_PakVolt
# define Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Read_DIAG_ISH_PosRlyCurr_ISH_PosRlyCurr
# define Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg Rte_Read_DIAG_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg
# define Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg Rte_Read_DIAG_ISH_TempSensErrFlg_ISH_TempSensErrFlg
# define Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst Rte_Read_DIAG_ISH_WtchDogRst_ISH_WtchDogRst
# define Rte_Read_SAFT_FltLvl_SAFT_FltLvl Rte_Read_DIAG_SAFT_FltLvl_SAFT_FltLvl
# define Rte_Read_SOC_CANSOC_SOC_CANSOC Rte_Read_DIAG_SOC_CANSOC_SOC_CANSOC
# define Rte_Read_SOH_SOHStFac_SOH_SOHStFac Rte_Read_DIAG_SOH_SOHStFac_SOH_SOHStFac
# define Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax Rte_Read_DIAG_SOP_ChrgPwrMax_SOP_ChrgPwrMax
# define Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax Rte_Read_DIAG_SOP_DchrgPwrMax_SOP_DchrgPwrMax
# define Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff Rte_Read_DIAG_THM_InWtTempDiff_THM_InWtTempDiff


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh Rte_Write_DIAG_DIAG_12VVoltHigh_DIAG_12VVoltHigh
# define Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow Rte_Write_DIAG_DIAG_12VVoltLow_DIAG_12VVoltLow
# define Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow Rte_Write_DIAG_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow
# define Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt Rte_Write_DIAG_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt
# define Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt Rte_Write_DIAG_DIAG_CANCntFlt_DIAG_CANCntFlt
# define Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt Rte_Write_DIAG_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt
# define Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh Rte_Write_DIAG_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh
# define Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh Rte_Write_DIAG_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh
# define Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh Rte_Write_DIAG_DIAG_CellVoltHigh_DIAG_CellVoltHigh
# define Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow Rte_Write_DIAG_DIAG_CellVoltLow_DIAG_CellVoltLow
# define Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt Rte_Write_DIAG_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt
# define Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh Rte_Write_DIAG_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh
# define Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow Rte_Write_DIAG_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow
# define Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh Rte_Write_DIAG_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh
# define Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl Rte_Write_DIAG_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl
# define Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr Rte_Write_DIAG_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr
# define Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt Rte_Write_DIAG_DIAG_CrshFlt_DIAG_CrshFlt
# define Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc Rte_Write_DIAG_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc
# define Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt Rte_Write_DIAG_DIAG_CurrSensFlt_DIAG_CurrSensFlt
# define Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh Rte_Write_DIAG_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh
# define Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl Rte_Write_DIAG_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl
# define Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr Rte_Write_DIAG_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr
# define Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt Rte_Write_DIAG_DIAG_EEPFlt_DIAG_EEPFlt
# define Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl Rte_Write_DIAG_DIAG_Fltlvl_DIAG_Fltlvl
# define Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt Rte_Write_DIAG_DIAG_HVILFlt_DIAG_HVILFlt
# define Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq Rte_Write_DIAG_DIAG_HVOffReq_DIAG_HVOffReq
# define Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt Rte_Write_DIAG_DIAG_ICUBattFlt_DIAG_ICUBattFlt
# define Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt Rte_Write_DIAG_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt
# define Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt Rte_Write_DIAG_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt
# define Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt Rte_Write_DIAG_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt
# define Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow Rte_Write_DIAG_DIAG_ICUSOCLow_DIAG_ICUSOCLow
# define Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt Rte_Write_DIAG_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt
# define Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek Rte_Write_DIAG_DIAG_IgnLineBrek_DIAG_IgnLineBrek
# define Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt Rte_Write_DIAG_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt
# define Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt Rte_Write_DIAG_DIAG_InWtTempFlt_DIAG_InWtTempFlt
# define Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1 Rte_Write_DIAG_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1
# define Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2 Rte_Write_DIAG_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2
# define Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3 Rte_Write_DIAG_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3
# define Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt Rte_Write_DIAG_DIAG_MSDFlt_DIAG_MSDFlt
# define Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls Rte_Write_DIAG_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls
# define Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld Rte_Write_DIAG_DIAG_NegRlyWeld_DIAG_NegRlyWeld
# define Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt Rte_Write_DIAG_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt
# define Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh Rte_Write_DIAG_DIAG_PakVoltHigh_DIAG_PakVoltHigh
# define Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow Rte_Write_DIAG_DIAG_PakVoltLow_DIAG_PakVoltLow
# define Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh Rte_Write_DIAG_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh
# define Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow Rte_Write_DIAG_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow
# define Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls Rte_Write_DIAG_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls
# define Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld Rte_Write_DIAG_DIAG_PosRlyWeld_DIAG_PosRlyWeld
# define Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls Rte_Write_DIAG_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls
# define Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1 Rte_Write_DIAG_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1
# define Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2 Rte_Write_DIAG_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2
# define Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3 Rte_Write_DIAG_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3
# define Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt Rte_Write_DIAG_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt
# define Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh Rte_Write_DIAG_DIAG_SOCHigh_DIAG_SOCHigh
# define Rte_Write_DIAG_SOCLow_DIAG_SOCLow Rte_Write_DIAG_DIAG_SOCLow_DIAG_SOCLow
# define Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh Rte_Write_DIAG_DIAG_SOCTooHigh_DIAG_SOCTooHigh
# define Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow Rte_Write_DIAG_DIAG_SOCTooLow_DIAG_SOCTooLow
# define Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt Rte_Write_DIAG_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt
# define Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh Rte_Write_DIAG_DIAG_TempDiffHigh_DIAG_TempDiffHigh
# define Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh Rte_Write_DIAG_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh
# define Rte_Write_DIAG_TempHigh_DIAG_TempHigh Rte_Write_DIAG_DIAG_TempHigh_DIAG_TempHigh
# define Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail Rte_Write_DIAG_DIAG_TempSensAllFail_DIAG_TempSensAllFail
# define Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt Rte_Write_DIAG_DIAG_TempSensFlt_DIAG_TempSensFlt
# define Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh Rte_Write_DIAG_DIAG_TempTooHigh_DIAG_TempTooHigh
# define Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc Rte_Write_DIAG_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc
# define Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt Rte_Write_DIAG_DIAG_WtchDogFlt_DIAG_WtchDogFlt




# define DIAG_START_SEC_CODE
# include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: DIAG_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_DIAG_Init DIAG_Init
FUNC(void, DIAG_CODE) DIAG_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: DIAG_Main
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
 *   Std_ReturnType Rte_Read_HVM_HVSt_HVM_HVSt(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CrshFlg_ISH_CrshFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_HVILSt_ISH_HVILSt(uint8 *data)
 *   Std_ReturnType Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_InsulnResist_ISH_InsulnResist(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data)
 *   Std_ReturnType Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst(boolean *data)
 *   Std_ReturnType Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data)
 *   Std_ReturnType Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax(float32 *data)
 *   Std_ReturnType Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(boolean *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(uint8 data)
 *   Std_ReturnType Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCLow_DIAG_SOCLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempHigh_DIAG_TempHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(boolean data)
 *   Std_ReturnType Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(boolean data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_DIAG_Main DIAG_Main
FUNC(void, DIAG_CODE) DIAG_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define DIAG_STOP_SEC_CODE
# include "DIAG_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_DIAG_H */
