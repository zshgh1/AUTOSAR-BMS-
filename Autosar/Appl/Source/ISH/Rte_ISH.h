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
 *          File:  Rte_ISH.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  ISH
 *  Generated at:  Fri Mar 13 10:15:52 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <ISH> (Contract Phase)
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_ISH_H
# define _RTE_ISH_H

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

# include "Rte_ISH_Type.h"
# include "Rte_DataHandleType.h"


/**********************************************************************************************************************
 * Component Data Structures and Port Data Structures
 *********************************************************************************************************************/

struct Rte_CDS_ISH
{
  /* dummy entry */
  uint8 _dummy;
};

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern CONSTP2CONST(struct Rte_CDS_ISH, RTE_CONST, RTE_CONST) Rte_Inst_ISH; /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

typedef P2CONST(struct Rte_CDS_ISH, TYPEDEF, RTE_CONST) Rte_Instance;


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
# define Rte_InitValue_BSW_CrshFlg_BSW_CrshFlg (FALSE)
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
# define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
# define Rte_InitValue_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt (0.0F)
# define Rte_InitValue_ISH_AirCmprActSpd_ISH_AirCmprActSpd (0U)
# define Rte_InitValue_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg (0U)
# define Rte_InitValue_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd (0U)
# define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
# define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
# define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
# define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
# define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
# define Rte_InitValue_ISH_CellVoltAvg_ISH_CellVoltAvg (0U)
# define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
# define Rte_InitValue_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg (FALSE)
# define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
# define Rte_InitValue_ISH_CellVoltSum_ISH_CellVoltSum (0.0F)
# define Rte_InitValue_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk (FALSE)
# define Rte_InitValue_ISH_CrosVolt_ISH_CrosVolt (0.0F)
# define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
# define Rte_InitValue_ISH_CurrHallBig_ISH_CurrHallBig (0.0F)
# define Rte_InitValue_ISH_CurrHallSmll_ISH_CurrHallSmll (0.0F)
# define Rte_InitValue_ISH_EEPErrFlg_ISH_EEPErrFlg (FALSE)
# define Rte_InitValue_ISH_FanActLvl_ISH_FanActLvl (0U)
# define Rte_InitValue_ISH_HVILSt_ISH_HVILSt (0U)
# define Rte_InitValue_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg (FALSE)
# define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
# define Rte_InitValue_ISH_HallPwrVolt_ISH_HallPwrVolt (0U)
# define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
# define Rte_InitValue_ISH_InWtTemp_ISH_InWtTemp (0.0F)
# define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
# define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
# define Rte_InitValue_ISH_NvMCANSOC_ISH_NvMCANSOC (0.0F)
# define Rte_InitValue_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg (0U)
# define Rte_InitValue_ISH_NvMInsdSOC_ISH_NvMInsdSOC (0.0F)
# define Rte_InitValue_ISH_NvMSOHmAh_ISH_NvMSOHmAh (0U)
# define Rte_InitValue_ISH_OutCarTemp_ISH_OutCarTemp (0)
# define Rte_InitValue_ISH_OutWtTemp_ISH_OutWtTemp (0.0F)
# define Rte_InitValue_ISH_PCBNegTemp_ISH_PCBNegTemp (0)
# define Rte_InitValue_ISH_PCBPosTemp_ISH_PCBPosTemp (0)
# define Rte_InitValue_ISH_PDUVolt_ISH_PDUVolt (0.0F)
# define Rte_InitValue_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg (FALSE)
# define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
# define Rte_InitValue_ISH_PmpPWMDC_ISH_PmpPWMDC (0U)
# define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
# define Rte_InitValue_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg (FALSE)
# define Rte_InitValue_ISH_TempSensErrFlg_ISH_TempSensErrFlg (FALSE)
# define Rte_InitValue_ISH_VehSpd_ISH_VehSpd (0U)
# define Rte_InitValue_ISH_WtchDogRst_ISH_WtchDogRst (FALSE)


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_12VBattVolt_BSW_12VBattVolt(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_AirCmprActSpd_BSW_AirCmprActSpd(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_BusCurr_BSW_BusCurr(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_BusVolt_BSW_BusVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellBalSwtSt_BSW_CellBalSwtSt(P2VAR(arr_bCellBalSwt, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellTemp_BSW_CellTemp(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellTemp_BSW_CellTemp(P2VAR(arr_s16fCellTemp, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellVolt_BSW_CellVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellVolt_BSW_CellVolt(P2VAR(arr_u16CellVolt, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CrosVolt_BSW_CrosVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CrshFlg_BSW_CrshFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CurrHallBig_Element(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_CurrHallSmll_Element(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_EEPErrFlg_BSW_EEPErrFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_FanActLvl_BSW_FanActLvl(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_HVILSt_Element(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_HVOffTmSum_BSW_HVOffTmSum(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_HallPwrVolt_BSW_HallPwrVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_IgnVolt_BSW_IgnVolt(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_InWtTemp_BSW_InWtTemp(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_InsulnResist_Element(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_NegRlyCurr_BSW_NegRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_NvMCANSOC_BSW_NvMCANSOC(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_NvMInsdSOC_BSW_NvMInsdSOC(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_NvMSOHmAh_BSW_NvMSOHmAh(P2VAR(uint32, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_OutCarTemp_BSW_OutCarTemp(P2VAR(sint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_OutWtTemp_BSW_OutWtTemp(P2VAR(sint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PCBNegTemp_BSW_PCBNegTemp(P2VAR(sint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PCBPosTemp_BSW_PCBPosTemp(P2VAR(sint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PDUVolt_BSW_PDUVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PakVolt_BSW_PakVolt(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PmpPWMDC_BSW_PmpPWMDC(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_PosRlyCurr_BSW_PosRlyCurr(P2VAR(uint16, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_TempSensErrFlg_BSW_TempSensErrFlg(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_VehSpd_BSW_VehSpd(P2VAR(uint8, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_ISH_BSW_WtchDogRst_BSW_WtchDogRst(P2VAR(boolean, AUTOMATIC, RTE_ISH_APPL_VAR) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_12VBattVolt_ISH_12VBattVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_AirCmprActSpd_ISH_AirCmprActSpd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_BusCurr_ISH_BusCurr(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_BusVolt_ISH_BusVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellBalSwtSt_ISH_CellBalSwtSt(P2CONST(boolean, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellBalSwtSt_ISH_CellBalSwtSt(P2CONST(arr_bCellBalSwt, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellTemp_ISH_CellTemp(P2CONST(float32, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellTemp_ISH_CellTemp(P2CONST(arr_f32CellTemp, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellTempAvg_ISH_CellTempAvg(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellTempMax_ISH_CellTempMax(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellTempMin_ISH_CellTempMin(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt(P2CONST(uint16, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVoltMax_ISH_CellVoltMax(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVoltMin_ISH_CellVoltMin(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVoltSum_ISH_CellVoltSum(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CrosVolt_ISH_CrosVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CrshFlg_ISH_CrshFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CurrHallBig_ISH_CurrHallBig(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_FanActLvl_ISH_FanActLvl(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_HVILSt_ISH_HVILSt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_HallPwrVolt_ISH_HallPwrVolt(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_IgnVolt_ISH_IgnVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_InWtTemp_ISH_InWtTemp(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_InsulnResist_ISH_InsulnResist(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh(uint32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_OutCarTemp_ISH_OutCarTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_OutWtTemp_ISH_OutWtTemp(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PDUVolt_ISH_PDUVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PakVolt_ISH_PakVolt(float32 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_VehSpd_ISH_VehSpd(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_WtchDogRst_ISH_WtchDogRst(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */



/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt Rte_Read_ISH_BSW_12VBattVolt_BSW_12VBattVolt
# define Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt Rte_Read_ISH_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt
# define Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd Rte_Read_ISH_BSW_AirCmprActSpd_BSW_AirCmprActSpd
# define Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg Rte_Read_ISH_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg
# define Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd Rte_Read_ISH_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd
# define Rte_Read_BSW_BusCurr_BSW_BusCurr Rte_Read_ISH_BSW_BusCurr_BSW_BusCurr
# define Rte_Read_BSW_BusVolt_BSW_BusVolt Rte_Read_ISH_BSW_BusVolt_BSW_BusVolt
# define Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt Rte_Read_ISH_BSW_CellBalSwtSt_BSW_CellBalSwtSt
# define Rte_Read_BSW_CellTemp_BSW_CellTemp Rte_Read_ISH_BSW_CellTemp_BSW_CellTemp
# define Rte_Read_BSW_CellVolt_BSW_CellVolt Rte_Read_ISH_BSW_CellVolt_BSW_CellVolt
# define Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg Rte_Read_ISH_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg
# define Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk Rte_Read_ISH_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk
# define Rte_Read_BSW_CrosVolt_BSW_CrosVolt Rte_Read_ISH_BSW_CrosVolt_BSW_CrosVolt
# define Rte_Read_BSW_CrshFlg_BSW_CrshFlg Rte_Read_ISH_BSW_CrshFlg_BSW_CrshFlg
# define Rte_Read_BSW_CurrHallBig_Element Rte_Read_ISH_BSW_CurrHallBig_Element
# define Rte_Read_BSW_CurrHallSmll_Element Rte_Read_ISH_BSW_CurrHallSmll_Element
# define Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg Rte_Read_ISH_BSW_EEPErrFlg_BSW_EEPErrFlg
# define Rte_Read_BSW_FanActLvl_BSW_FanActLvl Rte_Read_ISH_BSW_FanActLvl_BSW_FanActLvl
# define Rte_Read_BSW_HVILSt_Element Rte_Read_ISH_BSW_HVILSt_Element
# define Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg Rte_Read_ISH_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg
# define Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum Rte_Read_ISH_BSW_HVOffTmSum_BSW_HVOffTmSum
# define Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt Rte_Read_ISH_BSW_HallPwrVolt_BSW_HallPwrVolt
# define Rte_Read_BSW_IgnVolt_BSW_IgnVolt Rte_Read_ISH_BSW_IgnVolt_BSW_IgnVolt
# define Rte_Read_BSW_InWtTemp_BSW_InWtTemp Rte_Read_ISH_BSW_InWtTemp_BSW_InWtTemp
# define Rte_Read_BSW_InsulnResist_Element Rte_Read_ISH_BSW_InsulnResist_Element
# define Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr Rte_Read_ISH_BSW_NegRlyCurr_BSW_NegRlyCurr
# define Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC Rte_Read_ISH_BSW_NvMCANSOC_BSW_NvMCANSOC
# define Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg Rte_Read_ISH_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg
# define Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC Rte_Read_ISH_BSW_NvMInsdSOC_BSW_NvMInsdSOC
# define Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh Rte_Read_ISH_BSW_NvMSOHmAh_BSW_NvMSOHmAh
# define Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp Rte_Read_ISH_BSW_OutCarTemp_BSW_OutCarTemp
# define Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp Rte_Read_ISH_BSW_OutWtTemp_BSW_OutWtTemp
# define Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp Rte_Read_ISH_BSW_PCBNegTemp_BSW_PCBNegTemp
# define Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp Rte_Read_ISH_BSW_PCBPosTemp_BSW_PCBPosTemp
# define Rte_Read_BSW_PDUVolt_BSW_PDUVolt Rte_Read_ISH_BSW_PDUVolt_BSW_PDUVolt
# define Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg Rte_Read_ISH_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg
# define Rte_Read_BSW_PakVolt_BSW_PakVolt Rte_Read_ISH_BSW_PakVolt_BSW_PakVolt
# define Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC Rte_Read_ISH_BSW_PmpPWMDC_BSW_PmpPWMDC
# define Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr Rte_Read_ISH_BSW_PosRlyCurr_BSW_PosRlyCurr
# define Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg Rte_Read_ISH_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg
# define Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg Rte_Read_ISH_BSW_TempSensErrFlg_BSW_TempSensErrFlg
# define Rte_Read_BSW_VehSpd_BSW_VehSpd Rte_Read_ISH_BSW_VehSpd_BSW_VehSpd
# define Rte_Read_BSW_WtchDogRst_BSW_WtchDogRst Rte_Read_ISH_BSW_WtchDogRst_BSW_WtchDogRst


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
# define Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt Rte_Write_ISH_ISH_12VBattVolt_ISH_12VBattVolt
# define Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt Rte_Write_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt
# define Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd Rte_Write_ISH_ISH_AirCmprActSpd_ISH_AirCmprActSpd
# define Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg Rte_Write_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg
# define Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd Rte_Write_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd
# define Rte_Write_ISH_BusCurr_ISH_BusCurr Rte_Write_ISH_ISH_BusCurr_ISH_BusCurr
# define Rte_Write_ISH_BusVolt_ISH_BusVolt Rte_Write_ISH_ISH_BusVolt_ISH_BusVolt
# define Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt Rte_Write_ISH_ISH_CellBalSwtSt_ISH_CellBalSwtSt
# define Rte_Write_ISH_CellTemp_ISH_CellTemp Rte_Write_ISH_ISH_CellTemp_ISH_CellTemp
# define Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg Rte_Write_ISH_ISH_CellTempAvg_ISH_CellTempAvg
# define Rte_Write_ISH_CellTempMax_ISH_CellTempMax Rte_Write_ISH_ISH_CellTempMax_ISH_CellTempMax
# define Rte_Write_ISH_CellTempMin_ISH_CellTempMin Rte_Write_ISH_ISH_CellTempMin_ISH_CellTempMin
# define Rte_Write_ISH_CellVolt_ISH_CellVolt Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt
# define Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg Rte_Write_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg
# define Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax Rte_Write_ISH_ISH_CellVoltMax_ISH_CellVoltMax
# define Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg Rte_Write_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg
# define Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin Rte_Write_ISH_ISH_CellVoltMin_ISH_CellVoltMin
# define Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum Rte_Write_ISH_ISH_CellVoltSum_ISH_CellVoltSum
# define Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk Rte_Write_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk
# define Rte_Write_ISH_CrosVolt_ISH_CrosVolt Rte_Write_ISH_ISH_CrosVolt_ISH_CrosVolt
# define Rte_Write_ISH_CrshFlg_ISH_CrshFlg Rte_Write_ISH_ISH_CrshFlg_ISH_CrshFlg
# define Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig Rte_Write_ISH_ISH_CurrHallBig_ISH_CurrHallBig
# define Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll Rte_Write_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll
# define Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg Rte_Write_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg
# define Rte_Write_ISH_FanActLvl_ISH_FanActLvl Rte_Write_ISH_ISH_FanActLvl_ISH_FanActLvl
# define Rte_Write_ISH_HVILSt_ISH_HVILSt Rte_Write_ISH_ISH_HVILSt_ISH_HVILSt
# define Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg Rte_Write_ISH_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg
# define Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Write_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum
# define Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt Rte_Write_ISH_ISH_HallPwrVolt_ISH_HallPwrVolt
# define Rte_Write_ISH_IgnVolt_ISH_IgnVolt Rte_Write_ISH_ISH_IgnVolt_ISH_IgnVolt
# define Rte_Write_ISH_InWtTemp_ISH_InWtTemp Rte_Write_ISH_ISH_InWtTemp_ISH_InWtTemp
# define Rte_Write_ISH_InsulnResist_ISH_InsulnResist Rte_Write_ISH_ISH_InsulnResist_ISH_InsulnResist
# define Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Write_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr
# define Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC Rte_Write_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC
# define Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg Rte_Write_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg
# define Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC Rte_Write_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC
# define Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh Rte_Write_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh
# define Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp Rte_Write_ISH_ISH_OutCarTemp_ISH_OutCarTemp
# define Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp Rte_Write_ISH_ISH_OutWtTemp_ISH_OutWtTemp
# define Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp Rte_Write_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp
# define Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp Rte_Write_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp
# define Rte_Write_ISH_PDUVolt_ISH_PDUVolt Rte_Write_ISH_ISH_PDUVolt_ISH_PDUVolt
# define Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg Rte_Write_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg
# define Rte_Write_ISH_PakVolt_ISH_PakVolt Rte_Write_ISH_ISH_PakVolt_ISH_PakVolt
# define Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC Rte_Write_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC
# define Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Write_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr
# define Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg Rte_Write_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg
# define Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg Rte_Write_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg
# define Rte_Write_ISH_VehSpd_ISH_VehSpd Rte_Write_ISH_ISH_VehSpd_ISH_VehSpd
# define Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst Rte_Write_ISH_ISH_WtchDogRst_ISH_WtchDogRst




# define ISH_START_SEC_CODE
# include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *
 * Runnable Entity Name: ISH_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_ISH_Init ISH_Init
FUNC(void, ISH_CODE) ISH_Init(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: ISH_Main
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
 *   Std_ReturnType Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_BusCurr_BSW_BusCurr(sint16 *data)
 *   Std_ReturnType Rte_Read_BSW_BusVolt_BSW_BusVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt(boolean *data)
 *     Argument data: boolean* is of type arr_bCellBalSwt
 *   Std_ReturnType Rte_Read_BSW_CellTemp_BSW_CellTemp(sint16 *data)
 *     Argument data: sint16* is of type arr_s16fCellTemp
 *   Std_ReturnType Rte_Read_BSW_CellVolt_BSW_CellVolt(uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_CrosVolt_BSW_CrosVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_CrshFlg_BSW_CrshFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_CurrHallBig_Element(sint16 *data)
 *   Std_ReturnType Rte_Read_BSW_CurrHallSmll_Element(sint16 *data)
 *   Std_ReturnType Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_FanActLvl_BSW_FanActLvl(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_HVILSt_Element(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_IgnVolt_BSW_IgnVolt(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_InWtTemp_BSW_InWtTemp(sint16 *data)
 *   Std_ReturnType Rte_Read_BSW_InsulnResist_Element(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 *data)
 *   Std_ReturnType Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp(sint16 *data)
 *   Std_ReturnType Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 *data)
 *   Std_ReturnType Rte_Read_BSW_PDUVolt_BSW_PDUVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_PakVolt_BSW_PakVolt(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 *data)
 *   Std_ReturnType Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean *data)
 *   Std_ReturnType Rte_Read_BSW_VehSpd_BSW_VehSpd(uint8 *data)
 *   Std_ReturnType Rte_Read_BSW_WtchDogRst_BSW_WtchDogRst(boolean *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_BusCurr_ISH_BusCurr(float32 data)
 *   Std_ReturnType Rte_Write_ISH_BusVolt_ISH_BusVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt(const boolean *data)
 *     Argument data: boolean* is of type arr_bCellBalSwt
 *   Std_ReturnType Rte_Write_ISH_CellTemp_ISH_CellTemp(const float32 *data)
 *     Argument data: float32* is of type arr_f32CellTemp
 *   Std_ReturnType Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CellTempMax_ISH_CellTempMax(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CellTempMin_ISH_CellTempMin(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CellVolt_ISH_CellVolt(const uint16 *data)
 *     Argument data: uint16* is of type arr_u16CellVolt
 *   Std_ReturnType Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(boolean data)
 *   Std_ReturnType Rte_Write_ISH_CrosVolt_ISH_CrosVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CrshFlg_ISH_CrshFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig(float32 data)
 *   Std_ReturnType Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 data)
 *   Std_ReturnType Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_FanActLvl_ISH_FanActLvl(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_HVILSt_ISH_HVILSt(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_IgnVolt_ISH_IgnVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_InWtTemp_ISH_InWtTemp(float32 data)
 *   Std_ReturnType Rte_Write_ISH_InsulnResist_ISH_InsulnResist(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC(float32 data)
 *   Std_ReturnType Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC(float32 data)
 *   Std_ReturnType Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh(uint32 data)
 *   Std_ReturnType Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp(sint8 data)
 *   Std_ReturnType Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp(float32 data)
 *   Std_ReturnType Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 data)
 *   Std_ReturnType Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 data)
 *   Std_ReturnType Rte_Write_ISH_PDUVolt_ISH_PDUVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_PakVolt_ISH_PakVolt(float32 data)
 *   Std_ReturnType Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 data)
 *   Std_ReturnType Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean data)
 *   Std_ReturnType Rte_Write_ISH_VehSpd_ISH_VehSpd(uint8 data)
 *   Std_ReturnType Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst(boolean data)
 *
 *********************************************************************************************************************/

# define RTE_RUNNABLE_ISH_Main ISH_Main
FUNC(void, ISH_CODE) ISH_Main(void); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define ISH_STOP_SEC_CODE
# include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_ISH_H */
