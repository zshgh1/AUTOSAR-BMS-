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
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <ISH>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_ISH_H
# define _RTE_ISH_H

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

# include "Rte_ISH_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * extern declaration of RTE buffers for optimized macro implementation
 *********************************************************************************************************************/
#  define RTE_START_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusCurr_ISH_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_BusVolt_ISH_BusVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMax_ISH_CellTempMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellTempMin_ISH_CellTempMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CrosVolt_ISH_CrosVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_CrshFlg_ISH_CrshFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_HVILSt_ISH_HVILSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_IgnVolt_ISH_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_InWtTemp_ISH_InWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_InsulnResist_ISH_InsulnResist; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(float32, RTE_VAR_NOINIT) Rte_ISH_ISH_PakVolt_ISH_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_ISH_ISH_VehSpd_ISH_VehSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusCurr_BSW_BusCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_BusVolt_BSW_BusVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CrosVolt_BSW_CrosVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_CrshFlg_BSW_CrshFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallBig_BSW_CurrHallBig; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_CurrHallSmll_BSW_CurrHallSmll; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_FanActLvl_BSW_FanActLvl; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_HVILSt_BSW_HVILSt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_IgnVolt_BSW_IgnVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InWtTemp_BSW_InWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_InsulnResist_BSW_InsulnResist; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint32, RTE_VAR_NOINIT) Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint16, RTE_VAR_NOINIT) Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(sint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PDUVolt_BSW_PDUVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PakVolt_BSW_PakVolt; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint16, RTE_VAR_NOINIT) Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(uint8, RTE_VAR_NOINIT) Rte_BSR_BSW_VehSpd_BSW_VehSpd; /* PRQA S 0850 */ /* MD_MSR_19.8 */
extern VAR(boolean, RTE_VAR_NOINIT) Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRs; /* PRQA S 0850 */ /* MD_MSR_19.8 */

#  define RTE_STOP_SEC_VAR_NOINIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */

# ifndef RTE_CORE

#  define RTE_START_SEC_CODE
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/* RTE Helper-Functions */
FUNC(void, RTE_CODE) Rte_MemCpy(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num);
FUNC(void, RTE_CODE) Rte_MemCpy32(P2VAR(void, AUTOMATIC, RTE_APPL_VAR) destination, P2CONST(void, AUTOMATIC, RTE_APPL_DATA) source, uint32_least num);

#  define RTE_STOP_SEC_CODE
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_BSW_12VBattVolt_BSW_12VBattVolt (0U)
#  define Rte_InitValue_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt (0U)
#  define Rte_InitValue_BSW_AirCmprActSpd_BSW_AirCmprActSpd (0U)
#  define Rte_InitValue_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg (0U)
#  define Rte_InitValue_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd (0U)
#  define Rte_InitValue_BSW_BusCurr_BSW_BusCurr (0)
#  define Rte_InitValue_BSW_BusVolt_BSW_BusVolt (0U)
#  define Rte_InitValue_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk (FALSE)
#  define Rte_InitValue_BSW_CrosVolt_BSW_CrosVolt (0U)
#  define Rte_InitValue_BSW_CrshFlg_BSW_CrshFlg (FALSE)
#  define Rte_InitValue_BSW_CurrHallBig_BSW_CurrHallBig (0)
#  define Rte_InitValue_BSW_CurrHallSmll_BSW_CurrHallSmll (0)
#  define Rte_InitValue_BSW_EEPErrFlg_BSW_EEPErrFlg (FALSE)
#  define Rte_InitValue_BSW_FanActLvl_BSW_FanActLvl (0U)
#  define Rte_InitValue_BSW_HVILSt_BSW_HVILSt (0U)
#  define Rte_InitValue_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg (FALSE)
#  define Rte_InitValue_BSW_HVOffTmSum_BSW_HVOffTmSum (0U)
#  define Rte_InitValue_BSW_HallPwrVolt_BSW_HallPwrVolt (0U)
#  define Rte_InitValue_BSW_IgnVolt_BSW_IgnVolt (0U)
#  define Rte_InitValue_BSW_InWtTemp_BSW_InWtTemp (0)
#  define Rte_InitValue_BSW_InsulnResist_BSW_InsulnResist (0U)
#  define Rte_InitValue_BSW_NegRlyCurr_BSW_NegRlyCurr (0U)
#  define Rte_InitValue_BSW_NvMCANSOC_BSW_NvMCANSOC (0U)
#  define Rte_InitValue_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg (0U)
#  define Rte_InitValue_BSW_NvMInsdSOC_BSW_NvMInsdSOC (0U)
#  define Rte_InitValue_BSW_NvMSOHmAh_BSW_NvMSOHmAh (0U)
#  define Rte_InitValue_BSW_OutCarTemp_BSW_OutCarTemp (0)
#  define Rte_InitValue_BSW_OutWtTemp_BSW_OutWtTemp (0)
#  define Rte_InitValue_BSW_PCBNegTemp_BSW_PCBNegTemp (0)
#  define Rte_InitValue_BSW_PCBPosTemp_BSW_PCBPosTemp (0)
#  define Rte_InitValue_BSW_PDUVolt_BSW_PDUVolt (0U)
#  define Rte_InitValue_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_BSW_PakVolt_BSW_PakVolt (0U)
#  define Rte_InitValue_BSW_PmpPWMDC_BSW_PmpPWMDC (0U)
#  define Rte_InitValue_BSW_PosRlyCurr_BSW_PosRlyCurr (0U)
#  define Rte_InitValue_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg (FALSE)
#  define Rte_InitValue_BSW_TempSensErrFlg_BSW_TempSensErrFlg (FALSE)
#  define Rte_InitValue_BSW_VehSpd_BSW_VehSpd (0U)
#  define Rte_InitValue_BSW_WtchDogRst_BSW_WtchDogRs (FALSE)
#  define Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt (0.0F)
#  define Rte_InitValue_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt (0.0F)
#  define Rte_InitValue_ISH_AirCmprActSpd_ISH_AirCmprActSpd (0U)
#  define Rte_InitValue_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg (0U)
#  define Rte_InitValue_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd (0U)
#  define Rte_InitValue_ISH_BusCurr_ISH_BusCurr (0.0F)
#  define Rte_InitValue_ISH_BusVolt_ISH_BusVolt (0.0F)
#  define Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg (0.0F)
#  define Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax (0.0F)
#  define Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin (0.0F)
#  define Rte_InitValue_ISH_CellVoltAvg_ISH_CellVoltAvg (0U)
#  define Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax (0U)
#  define Rte_InitValue_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin (0U)
#  define Rte_InitValue_ISH_CellVoltSum_ISH_CellVoltSum (0.0F)
#  define Rte_InitValue_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk (FALSE)
#  define Rte_InitValue_ISH_CrosVolt_ISH_CrosVolt (0.0F)
#  define Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg (FALSE)
#  define Rte_InitValue_ISH_CurrHallBig_ISH_CurrHallBig (0.0F)
#  define Rte_InitValue_ISH_CurrHallSmll_ISH_CurrHallSmll (0.0F)
#  define Rte_InitValue_ISH_EEPErrFlg_ISH_EEPErrFlg (FALSE)
#  define Rte_InitValue_ISH_FanActLvl_ISH_FanActLvl (0U)
#  define Rte_InitValue_ISH_HVILSt_ISH_HVILSt (0U)
#  define Rte_InitValue_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg (FALSE)
#  define Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum (0U)
#  define Rte_InitValue_ISH_HallPwrVolt_ISH_HallPwrVolt (0U)
#  define Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt (0.0F)
#  define Rte_InitValue_ISH_InWtTemp_ISH_InWtTemp (0.0F)
#  define Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist (0U)
#  define Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr (0U)
#  define Rte_InitValue_ISH_NvMCANSOC_ISH_NvMCANSOC (0.0F)
#  define Rte_InitValue_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg (0U)
#  define Rte_InitValue_ISH_NvMInsdSOC_ISH_NvMInsdSOC (0.0F)
#  define Rte_InitValue_ISH_NvMSOHmAh_ISH_NvMSOHmAh (0U)
#  define Rte_InitValue_ISH_OutCarTemp_ISH_OutCarTemp (0)
#  define Rte_InitValue_ISH_OutWtTemp_ISH_OutWtTemp (0.0F)
#  define Rte_InitValue_ISH_PCBNegTemp_ISH_PCBNegTemp (0)
#  define Rte_InitValue_ISH_PCBPosTemp_ISH_PCBPosTemp (0)
#  define Rte_InitValue_ISH_PDUVolt_ISH_PDUVolt (0.0F)
#  define Rte_InitValue_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg (FALSE)
#  define Rte_InitValue_ISH_PakVolt_ISH_PakVolt (0.0F)
#  define Rte_InitValue_ISH_PmpPWMDC_ISH_PmpPWMDC (0U)
#  define Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr (0U)
#  define Rte_InitValue_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg (FALSE)
#  define Rte_InitValue_ISH_TempSensErrFlg_ISH_TempSensErrFlg (FALSE)
#  define Rte_InitValue_ISH_VehSpd_ISH_VehSpd (0U)
#  define Rte_InitValue_ISH_WtchDogRst_ISH_WtchDogRst (FALSE)
# endif


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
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
# ifdef RTE_PTR2ARRAYBASETYPE_PASSING
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt(P2CONST(uint16, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# else
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt(P2CONST(arr_u16CellVolt, AUTOMATIC, RTE_ISH_APPL_DATA) data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
# endif

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt Rte_Read_ISH_BSW_12VBattVolt_BSW_12VBattVolt
#  define Rte_Read_ISH_BSW_12VBattVolt_BSW_12VBattVolt(data) (*(data) = Rte_BSR_BSW_12VBattVolt_BSW_12VBattVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt Rte_Read_ISH_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt
#  define Rte_Read_ISH_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(data) (*(data) = Rte_BSR_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd Rte_Read_ISH_BSW_AirCmprActSpd_BSW_AirCmprActSpd
#  define Rte_Read_ISH_BSW_AirCmprActSpd_BSW_AirCmprActSpd(data) (*(data) = Rte_BSR_BSW_AirCmprActSpd_BSW_AirCmprActSpd, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg Rte_Read_ISH_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg
#  define Rte_Read_ISH_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(data) (*(data) = Rte_BSR_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd Rte_Read_ISH_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd
#  define Rte_Read_ISH_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(data) (*(data) = Rte_BSR_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_BusCurr_BSW_BusCurr Rte_Read_ISH_BSW_BusCurr_BSW_BusCurr
#  define Rte_Read_ISH_BSW_BusCurr_BSW_BusCurr(data) (*(data) = Rte_BSR_BSW_BusCurr_BSW_BusCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_BusVolt_BSW_BusVolt Rte_Read_ISH_BSW_BusVolt_BSW_BusVolt
#  define Rte_Read_ISH_BSW_BusVolt_BSW_BusVolt(data) (*(data) = Rte_BSR_BSW_BusVolt_BSW_BusVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt Rte_Read_ISH_BSW_CellBalSwtSt_BSW_CellBalSwtSt
#  define Rte_Read_BSW_CellTemp_BSW_CellTemp Rte_Read_ISH_BSW_CellTemp_BSW_CellTemp
#  define Rte_Read_BSW_CellVolt_BSW_CellVolt Rte_Read_ISH_BSW_CellVolt_BSW_CellVolt
#  define Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg Rte_Read_ISH_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg
#  define Rte_Read_ISH_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(data) (*(data) = Rte_BSR_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk Rte_Read_ISH_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk
#  define Rte_Read_ISH_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(data) (*(data) = Rte_BSR_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CrosVolt_BSW_CrosVolt Rte_Read_ISH_BSW_CrosVolt_BSW_CrosVolt
#  define Rte_Read_ISH_BSW_CrosVolt_BSW_CrosVolt(data) (*(data) = Rte_BSR_BSW_CrosVolt_BSW_CrosVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CrshFlg_BSW_CrshFlg Rte_Read_ISH_BSW_CrshFlg_BSW_CrshFlg
#  define Rte_Read_ISH_BSW_CrshFlg_BSW_CrshFlg(data) (*(data) = Rte_BSR_BSW_CrshFlg_BSW_CrshFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CurrHallBig_BSW_CurrHallBig Rte_Read_ISH_BSW_CurrHallBig_BSW_CurrHallBig
#  define Rte_Read_ISH_BSW_CurrHallBig_BSW_CurrHallBig(data) (*(data) = Rte_BSR_BSW_CurrHallBig_BSW_CurrHallBig, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_CurrHallSmll_BSW_CurrHallSmll Rte_Read_ISH_BSW_CurrHallSmll_BSW_CurrHallSmll
#  define Rte_Read_ISH_BSW_CurrHallSmll_BSW_CurrHallSmll(data) (*(data) = Rte_BSR_BSW_CurrHallSmll_BSW_CurrHallSmll, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg Rte_Read_ISH_BSW_EEPErrFlg_BSW_EEPErrFlg
#  define Rte_Read_ISH_BSW_EEPErrFlg_BSW_EEPErrFlg(data) (*(data) = Rte_BSR_BSW_EEPErrFlg_BSW_EEPErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_FanActLvl_BSW_FanActLvl Rte_Read_ISH_BSW_FanActLvl_BSW_FanActLvl
#  define Rte_Read_ISH_BSW_FanActLvl_BSW_FanActLvl(data) (*(data) = Rte_BSR_BSW_FanActLvl_BSW_FanActLvl, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_HVILSt_BSW_HVILSt Rte_Read_ISH_BSW_HVILSt_BSW_HVILSt
#  define Rte_Read_ISH_BSW_HVILSt_BSW_HVILSt(data) (*(data) = Rte_BSR_BSW_HVILSt_BSW_HVILSt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg Rte_Read_ISH_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg
#  define Rte_Read_ISH_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(data) (*(data) = Rte_BSR_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum Rte_Read_ISH_BSW_HVOffTmSum_BSW_HVOffTmSum
#  define Rte_Read_ISH_BSW_HVOffTmSum_BSW_HVOffTmSum(data) (*(data) = Rte_BSR_BSW_HVOffTmSum_BSW_HVOffTmSum, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt Rte_Read_ISH_BSW_HallPwrVolt_BSW_HallPwrVolt
#  define Rte_Read_ISH_BSW_HallPwrVolt_BSW_HallPwrVolt(data) (*(data) = Rte_BSR_BSW_HallPwrVolt_BSW_HallPwrVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_IgnVolt_BSW_IgnVolt Rte_Read_ISH_BSW_IgnVolt_BSW_IgnVolt
#  define Rte_Read_ISH_BSW_IgnVolt_BSW_IgnVolt(data) (*(data) = Rte_BSR_BSW_IgnVolt_BSW_IgnVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_InWtTemp_BSW_InWtTemp Rte_Read_ISH_BSW_InWtTemp_BSW_InWtTemp
#  define Rte_Read_ISH_BSW_InWtTemp_BSW_InWtTemp(data) (*(data) = Rte_BSR_BSW_InWtTemp_BSW_InWtTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_InsulnResist_BSW_InsulnResist Rte_Read_ISH_BSW_InsulnResist_BSW_InsulnResist
#  define Rte_Read_ISH_BSW_InsulnResist_BSW_InsulnResist(data) (*(data) = Rte_BSR_BSW_InsulnResist_BSW_InsulnResist, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr Rte_Read_ISH_BSW_NegRlyCurr_BSW_NegRlyCurr
#  define Rte_Read_ISH_BSW_NegRlyCurr_BSW_NegRlyCurr(data) (*(data) = Rte_BSR_BSW_NegRlyCurr_BSW_NegRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC Rte_Read_ISH_BSW_NvMCANSOC_BSW_NvMCANSOC
#  define Rte_Read_ISH_BSW_NvMCANSOC_BSW_NvMCANSOC(data) (*(data) = Rte_BSR_BSW_NvMCANSOC_BSW_NvMCANSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg Rte_Read_ISH_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg
#  define Rte_Read_ISH_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(data) (*(data) = Rte_BSR_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC Rte_Read_ISH_BSW_NvMInsdSOC_BSW_NvMInsdSOC
#  define Rte_Read_ISH_BSW_NvMInsdSOC_BSW_NvMInsdSOC(data) (*(data) = Rte_BSR_BSW_NvMInsdSOC_BSW_NvMInsdSOC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh Rte_Read_ISH_BSW_NvMSOHmAh_BSW_NvMSOHmAh
#  define Rte_Read_ISH_BSW_NvMSOHmAh_BSW_NvMSOHmAh(data) (*(data) = Rte_BSR_BSW_NvMSOHmAh_BSW_NvMSOHmAh, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp Rte_Read_ISH_BSW_OutCarTemp_BSW_OutCarTemp
#  define Rte_Read_ISH_BSW_OutCarTemp_BSW_OutCarTemp(data) (*(data) = Rte_BSR_BSW_OutCarTemp_BSW_OutCarTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp Rte_Read_ISH_BSW_OutWtTemp_BSW_OutWtTemp
#  define Rte_Read_ISH_BSW_OutWtTemp_BSW_OutWtTemp(data) (*(data) = Rte_BSR_BSW_OutWtTemp_BSW_OutWtTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp Rte_Read_ISH_BSW_PCBNegTemp_BSW_PCBNegTemp
#  define Rte_Read_ISH_BSW_PCBNegTemp_BSW_PCBNegTemp(data) (*(data) = Rte_BSR_BSW_PCBNegTemp_BSW_PCBNegTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp Rte_Read_ISH_BSW_PCBPosTemp_BSW_PCBPosTemp
#  define Rte_Read_ISH_BSW_PCBPosTemp_BSW_PCBPosTemp(data) (*(data) = Rte_BSR_BSW_PCBPosTemp_BSW_PCBPosTemp, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PDUVolt_BSW_PDUVolt Rte_Read_ISH_BSW_PDUVolt_BSW_PDUVolt
#  define Rte_Read_ISH_BSW_PDUVolt_BSW_PDUVolt(data) (*(data) = Rte_BSR_BSW_PDUVolt_BSW_PDUVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg Rte_Read_ISH_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg
#  define Rte_Read_ISH_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(data) (*(data) = Rte_BSR_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PakVolt_BSW_PakVolt Rte_Read_ISH_BSW_PakVolt_BSW_PakVolt
#  define Rte_Read_ISH_BSW_PakVolt_BSW_PakVolt(data) (*(data) = Rte_BSR_BSW_PakVolt_BSW_PakVolt, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC Rte_Read_ISH_BSW_PmpPWMDC_BSW_PmpPWMDC
#  define Rte_Read_ISH_BSW_PmpPWMDC_BSW_PmpPWMDC(data) (*(data) = Rte_BSR_BSW_PmpPWMDC_BSW_PmpPWMDC, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr Rte_Read_ISH_BSW_PosRlyCurr_BSW_PosRlyCurr
#  define Rte_Read_ISH_BSW_PosRlyCurr_BSW_PosRlyCurr(data) (*(data) = Rte_BSR_BSW_PosRlyCurr_BSW_PosRlyCurr, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg Rte_Read_ISH_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg
#  define Rte_Read_ISH_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(data) (*(data) = Rte_BSR_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg Rte_Read_ISH_BSW_TempSensErrFlg_BSW_TempSensErrFlg
#  define Rte_Read_ISH_BSW_TempSensErrFlg_BSW_TempSensErrFlg(data) (*(data) = Rte_BSR_BSW_TempSensErrFlg_BSW_TempSensErrFlg, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_VehSpd_BSW_VehSpd Rte_Read_ISH_BSW_VehSpd_BSW_VehSpd
#  define Rte_Read_ISH_BSW_VehSpd_BSW_VehSpd(data) (*(data) = Rte_BSR_BSW_VehSpd_BSW_VehSpd, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_BSW_WtchDogRst_BSW_WtchDogRs Rte_Read_ISH_BSW_WtchDogRst_BSW_WtchDogRs
#  define Rte_Read_ISH_BSW_WtchDogRst_BSW_WtchDogRs(data) (*(data) = Rte_BSR_BSW_WtchDogRst_BSW_WtchDogRs, ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt Rte_Write_ISH_ISH_12VBattVolt_ISH_12VBattVolt
#  define Rte_Write_ISH_ISH_12VBattVolt_ISH_12VBattVolt(data) (Rte_ISH_ISH_12VBattVolt_ISH_12VBattVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt Rte_Write_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt
#  define Rte_Write_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(data) (Rte_ISH_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd Rte_Write_ISH_ISH_AirCmprActSpd_ISH_AirCmprActSpd
#  define Rte_Write_ISH_ISH_AirCmprActSpd_ISH_AirCmprActSpd(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg Rte_Write_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg
#  define Rte_Write_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(data) (Rte_ISH_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd Rte_Write_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd
#  define Rte_Write_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(data) (Rte_ISH_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_BusCurr_ISH_BusCurr Rte_Write_ISH_ISH_BusCurr_ISH_BusCurr
#  define Rte_Write_ISH_ISH_BusCurr_ISH_BusCurr(data) (Rte_ISH_ISH_BusCurr_ISH_BusCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_BusVolt_ISH_BusVolt Rte_Write_ISH_ISH_BusVolt_ISH_BusVolt
#  define Rte_Write_ISH_ISH_BusVolt_ISH_BusVolt(data) (Rte_ISH_ISH_BusVolt_ISH_BusVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt Rte_Write_ISH_ISH_CellBalSwtSt_ISH_CellBalSwtSt
#  define Rte_Write_ISH_ISH_CellBalSwtSt_ISH_CellBalSwtSt(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellTemp_ISH_CellTemp Rte_Write_ISH_ISH_CellTemp_ISH_CellTemp
#  define Rte_Write_ISH_ISH_CellTemp_ISH_CellTemp(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg Rte_Write_ISH_ISH_CellTempAvg_ISH_CellTempAvg
#  define Rte_Write_ISH_ISH_CellTempAvg_ISH_CellTempAvg(data) (Rte_ISH_ISH_CellTempAvg_ISH_CellTempAvg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellTempMax_ISH_CellTempMax Rte_Write_ISH_ISH_CellTempMax_ISH_CellTempMax
#  define Rte_Write_ISH_ISH_CellTempMax_ISH_CellTempMax(data) (Rte_ISH_ISH_CellTempMax_ISH_CellTempMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellTempMin_ISH_CellTempMin Rte_Write_ISH_ISH_CellTempMin_ISH_CellTempMin
#  define Rte_Write_ISH_ISH_CellTempMin_ISH_CellTempMin(data) (Rte_ISH_ISH_CellTempMin_ISH_CellTempMin = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellVolt_ISH_CellVolt Rte_Write_ISH_ISH_CellVolt_ISH_CellVolt
#  define Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg Rte_Write_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg
#  define Rte_Write_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg(data) (Rte_ISH_ISH_CellVoltAvg_ISH_CellVoltAvg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax Rte_Write_ISH_ISH_CellVoltMax_ISH_CellVoltMax
#  define Rte_Write_ISH_ISH_CellVoltMax_ISH_CellVoltMax(data) (Rte_ISH_ISH_CellVoltMax_ISH_CellVoltMax = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg Rte_Write_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg
#  define Rte_Write_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(data) (Rte_ISH_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin Rte_Write_ISH_ISH_CellVoltMin_ISH_CellVoltMin
#  define Rte_Write_ISH_ISH_CellVoltMin_ISH_CellVoltMin(data) (Rte_ISH_ISH_CellVoltMin_ISH_CellVoltMin = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum Rte_Write_ISH_ISH_CellVoltSum_ISH_CellVoltSum
#  define Rte_Write_ISH_ISH_CellVoltSum_ISH_CellVoltSum(data) (Rte_ISH_ISH_CellVoltSum_ISH_CellVoltSum = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk Rte_Write_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk
#  define Rte_Write_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(data) (Rte_ISH_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CrosVolt_ISH_CrosVolt Rte_Write_ISH_ISH_CrosVolt_ISH_CrosVolt
#  define Rte_Write_ISH_ISH_CrosVolt_ISH_CrosVolt(data) (Rte_ISH_ISH_CrosVolt_ISH_CrosVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CrshFlg_ISH_CrshFlg Rte_Write_ISH_ISH_CrshFlg_ISH_CrshFlg
#  define Rte_Write_ISH_ISH_CrshFlg_ISH_CrshFlg(data) (Rte_ISH_ISH_CrshFlg_ISH_CrshFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig Rte_Write_ISH_ISH_CurrHallBig_ISH_CurrHallBig
#  define Rte_Write_ISH_ISH_CurrHallBig_ISH_CurrHallBig(data) (Rte_ISH_ISH_CurrHallBig_ISH_CurrHallBig = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll Rte_Write_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll
#  define Rte_Write_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll(data) (Rte_ISH_ISH_CurrHallSmll_ISH_CurrHallSmll = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg Rte_Write_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg
#  define Rte_Write_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg(data) (Rte_ISH_ISH_EEPErrFlg_ISH_EEPErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_FanActLvl_ISH_FanActLvl Rte_Write_ISH_ISH_FanActLvl_ISH_FanActLvl
#  define Rte_Write_ISH_ISH_FanActLvl_ISH_FanActLvl(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_HVILSt_ISH_HVILSt Rte_Write_ISH_ISH_HVILSt_ISH_HVILSt
#  define Rte_Write_ISH_ISH_HVILSt_ISH_HVILSt(data) (Rte_ISH_ISH_HVILSt_ISH_HVILSt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg Rte_Write_ISH_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg
#  define Rte_Write_ISH_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum Rte_Write_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum
#  define Rte_Write_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum(data) (Rte_ISH_ISH_HVOffTmSum_ISH_HVOffTmSum = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt Rte_Write_ISH_ISH_HallPwrVolt_ISH_HallPwrVolt
#  define Rte_Write_ISH_ISH_HallPwrVolt_ISH_HallPwrVolt(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_IgnVolt_ISH_IgnVolt Rte_Write_ISH_ISH_IgnVolt_ISH_IgnVolt
#  define Rte_Write_ISH_ISH_IgnVolt_ISH_IgnVolt(data) (Rte_ISH_ISH_IgnVolt_ISH_IgnVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_InWtTemp_ISH_InWtTemp Rte_Write_ISH_ISH_InWtTemp_ISH_InWtTemp
#  define Rte_Write_ISH_ISH_InWtTemp_ISH_InWtTemp(data) (Rte_ISH_ISH_InWtTemp_ISH_InWtTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_InsulnResist_ISH_InsulnResist Rte_Write_ISH_ISH_InsulnResist_ISH_InsulnResist
#  define Rte_Write_ISH_ISH_InsulnResist_ISH_InsulnResist(data) (Rte_ISH_ISH_InsulnResist_ISH_InsulnResist = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr Rte_Write_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr
#  define Rte_Write_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr(data) (Rte_ISH_ISH_NegRlyCurr_ISH_NegRlyCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC Rte_Write_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC
#  define Rte_Write_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC(data) (Rte_ISH_ISH_NvMCANSOC_ISH_NvMCANSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg Rte_Write_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg
#  define Rte_Write_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(data) (Rte_ISH_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC Rte_Write_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC
#  define Rte_Write_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC(data) (Rte_ISH_ISH_NvMInsdSOC_ISH_NvMInsdSOC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh Rte_Write_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh
#  define Rte_Write_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh(data) (Rte_ISH_ISH_NvMSOHmAh_ISH_NvMSOHmAh = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp Rte_Write_ISH_ISH_OutCarTemp_ISH_OutCarTemp
#  define Rte_Write_ISH_ISH_OutCarTemp_ISH_OutCarTemp(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp Rte_Write_ISH_ISH_OutWtTemp_ISH_OutWtTemp
#  define Rte_Write_ISH_ISH_OutWtTemp_ISH_OutWtTemp(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp Rte_Write_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp
#  define Rte_Write_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp(data) (Rte_ISH_ISH_PCBNegTemp_ISH_PCBNegTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp Rte_Write_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp
#  define Rte_Write_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp(data) (Rte_ISH_ISH_PCBPosTemp_ISH_PCBPosTemp = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PDUVolt_ISH_PDUVolt Rte_Write_ISH_ISH_PDUVolt_ISH_PDUVolt
#  define Rte_Write_ISH_ISH_PDUVolt_ISH_PDUVolt(data) (RTE_E_OK) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg Rte_Write_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg
#  define Rte_Write_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(data) (Rte_ISH_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PakVolt_ISH_PakVolt Rte_Write_ISH_ISH_PakVolt_ISH_PakVolt
#  define Rte_Write_ISH_ISH_PakVolt_ISH_PakVolt(data) (Rte_ISH_ISH_PakVolt_ISH_PakVolt = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC Rte_Write_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC
#  define Rte_Write_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC(data) (Rte_ISH_ISH_PmpPWMDC_ISH_PmpPWMDC = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr Rte_Write_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr
#  define Rte_Write_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr(data) (Rte_ISH_ISH_PosRlyCurr_ISH_PosRlyCurr = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg Rte_Write_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg
#  define Rte_Write_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(data) (Rte_ISH_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg Rte_Write_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg
#  define Rte_Write_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg(data) (Rte_ISH_ISH_TempSensErrFlg_ISH_TempSensErrFlg = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_VehSpd_ISH_VehSpd Rte_Write_ISH_ISH_VehSpd_ISH_VehSpd
#  define Rte_Write_ISH_ISH_VehSpd_ISH_VehSpd(data) (Rte_ISH_ISH_VehSpd_ISH_VehSpd = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst Rte_Write_ISH_ISH_WtchDogRst_ISH_WtchDogRst
#  define Rte_Write_ISH_ISH_WtchDogRst_ISH_WtchDogRst(data) (Rte_ISH_ISH_WtchDogRst_ISH_WtchDogRst = (data), ((Std_ReturnType)RTE_E_OK)) /* PRQA S 3453 */ /* MD_MSR_19.7 */


# endif /* !defined(RTE_CORE) */


# define ISH_START_SEC_CODE
# include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_ISH_Init ISH_Init
#  define RTE_RUNNABLE_ISH_Main ISH_Main
# endif

FUNC(void, ISH_CODE) ISH_Init(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */
FUNC(void, ISH_CODE) ISH_Main(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define ISH_STOP_SEC_CODE
# include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_ISH_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
