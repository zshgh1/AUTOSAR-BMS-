/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  ISH.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *     SW-C Type:  ISH
 *  Generated at:  Fri Mar 13 09:53:12 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  C-Code implementation template for SW-C <ISH>
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_5.1_777, MD_MSR_5.1_779 */
/* PRQA S 0857 EOF */ /* MD_MSR_1.1_857 */
/* PRQA S 0614 EOF */ /* MD_Rte_TestCode */

/* PRQA S 3109 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3112 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3197 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3198 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3199 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3201 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3203 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3205 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3206 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3218 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3229 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2002 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3334 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3417 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3426 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3453 EOF */ /* MD_Rte_TestCode */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_ISH.h" /* PRQA S 0857 */ /* MD_MSR_1.1_857 */
#include "TSC_ISH.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void ISH_TestDefines(void);


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *
 * Used AUTOSAR Data Types
 *
 **********************************************************************************************************************
 *
 * Primitive Types:
 * ================
 * boolean: Boolean (standard type)
 * float32: Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * sint16: Integer in interval [-32768...32767] (standard type)
 * sint8: Integer in interval [-128...127] (standard type)
 * uint16: Integer in interval [0...65535] (standard type)
 * uint32: Integer in interval [0...4294967295] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   eOffOn_t_Off (0U)
 *   eBatPwrEn_t_Default (0U)
 *   eIniRdySt_t_Default (0U)
 *   eOffOn_t_On (1U)
 *   eBatPwrEn_t_PwrDwn (1U)
 *   eIniRdySt_t_Fail (1U)
 *   eBatPwrEn_t_PwrUp (2U)
 *   eIniRdySt_t_Ok (2U)
 *
 * Array Types:
 * ============
 * arr_bCellBalSwt: Array with 96 element(s) of type boolean
 * arr_f32CellTemp: Array with 8 element(s) of type float32
 * arr_s16fCellTemp: Array with 8 element(s) of type sint16
 * arr_u16CellVolt: Array with 96 element(s) of type uint16
 *
 *********************************************************************************************************************/


#define ISH_START_SEC_CODE
#include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: ISH_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: ISH_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, ISH_CODE) ISH_Init(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: ISH_Init
 *********************************************************************************************************************/

  ISH_TestDefines();


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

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
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: ISH_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, ISH_CODE) ISH_Main(void) /* PRQA S 0850 */ /* MD_MSR_19.8 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: ISH_Main
 *********************************************************************************************************************/

  Std_ReturnType fct_status;
  boolean fct_error = 0;

  uint8 Read_BSW_12VBattVolt_BSW_12VBattVolt;
  uint16 Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt;
  uint8 Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd;
  uint8 Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg;
  uint8 Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd;
  sint16 Read_BSW_BusCurr_BSW_BusCurr;
  uint16 Read_BSW_BusVolt_BSW_BusVolt;
  arr_bCellBalSwt Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt;
  arr_s16fCellTemp Read_BSW_CellTemp_BSW_CellTemp;
  arr_u16CellVolt Read_BSW_CellVolt_BSW_CellVolt;
  boolean Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg;
  boolean Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk;
  uint16 Read_BSW_CrosVolt_BSW_CrosVolt;
  boolean Read_BSW_CrshFlg_BSW_CrshFlg;
  sint16 Read_BSW_CurrHallBig_Element;
  sint16 Read_BSW_CurrHallSmll_Element;
  boolean Read_BSW_EEPErrFlg_BSW_EEPErrFlg;
  uint8 Read_BSW_FanActLvl_BSW_FanActLvl;
  uint8 Read_BSW_HVILSt_Element;
  boolean Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg;
  uint16 Read_BSW_HVOffTmSum_BSW_HVOffTmSum;
  uint16 Read_BSW_HallPwrVolt_BSW_HallPwrVolt;
  uint8 Read_BSW_IgnVolt_BSW_IgnVolt;
  sint16 Read_BSW_InWtTemp_BSW_InWtTemp;
  uint16 Read_BSW_InsulnResist_Element;
  uint16 Read_BSW_NegRlyCurr_BSW_NegRlyCurr;
  uint16 Read_BSW_NvMCANSOC_BSW_NvMCANSOC;
  uint8 Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg;
  uint16 Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC;
  uint32 Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh;
  sint8 Read_BSW_OutCarTemp_BSW_OutCarTemp;
  sint16 Read_BSW_OutWtTemp_BSW_OutWtTemp;
  sint8 Read_BSW_PCBNegTemp_BSW_PCBNegTemp;
  sint8 Read_BSW_PCBPosTemp_BSW_PCBPosTemp;
  uint16 Read_BSW_PDUVolt_BSW_PDUVolt;
  boolean Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg;
  uint16 Read_BSW_PakVolt_BSW_PakVolt;
  uint8 Read_BSW_PmpPWMDC_BSW_PmpPWMDC;
  uint16 Read_BSW_PosRlyCurr_BSW_PosRlyCurr;
  boolean Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg;
  boolean Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg;
  uint8 Read_BSW_VehSpd_BSW_VehSpd;
  boolean Read_BSW_WtchDogRst_BSW_WtchDogRst;

  arr_bCellBalSwt Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt;
  arr_f32CellTemp Write_ISH_CellTemp_ISH_CellTemp;
  arr_u16CellVolt Write_ISH_CellVolt_ISH_CellVolt;

  /*************************************************
  * Direct Function Accesses
  *************************************************/

  fct_status = TSC_ISH_Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt(&Read_BSW_12VBattVolt_BSW_12VBattVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(&Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd(&Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(&Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(&Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_BusCurr_BSW_BusCurr(&Read_BSW_BusCurr_BSW_BusCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_BusVolt_BSW_BusVolt(&Read_BSW_BusVolt_BSW_BusVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt(Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CellTemp_BSW_CellTemp(Read_BSW_CellTemp_BSW_CellTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CellVolt_BSW_CellVolt(Read_BSW_CellVolt_BSW_CellVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(&Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(&Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CrosVolt_BSW_CrosVolt(&Read_BSW_CrosVolt_BSW_CrosVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CrshFlg_BSW_CrshFlg(&Read_BSW_CrshFlg_BSW_CrshFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CurrHallBig_Element(&Read_BSW_CurrHallBig_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_CurrHallSmll_Element(&Read_BSW_CurrHallSmll_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg(&Read_BSW_EEPErrFlg_BSW_EEPErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_FanActLvl_BSW_FanActLvl(&Read_BSW_FanActLvl_BSW_FanActLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_HVILSt_Element(&Read_BSW_HVILSt_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(&Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum(&Read_BSW_HVOffTmSum_BSW_HVOffTmSum);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt(&Read_BSW_HallPwrVolt_BSW_HallPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_IgnVolt_BSW_IgnVolt(&Read_BSW_IgnVolt_BSW_IgnVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_InWtTemp_BSW_InWtTemp(&Read_BSW_InWtTemp_BSW_InWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_InsulnResist_Element(&Read_BSW_InsulnResist_Element);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr(&Read_BSW_NegRlyCurr_BSW_NegRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC(&Read_BSW_NvMCANSOC_BSW_NvMCANSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(&Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC(&Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh(&Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp(&Read_BSW_OutCarTemp_BSW_OutCarTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp(&Read_BSW_OutWtTemp_BSW_OutWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp(&Read_BSW_PCBNegTemp_BSW_PCBNegTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp(&Read_BSW_PCBPosTemp_BSW_PCBPosTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PDUVolt_BSW_PDUVolt(&Read_BSW_PDUVolt_BSW_PDUVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(&Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PakVolt_BSW_PakVolt(&Read_BSW_PakVolt_BSW_PakVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC(&Read_BSW_PmpPWMDC_BSW_PmpPWMDC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr(&Read_BSW_PosRlyCurr_BSW_PosRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(&Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg(&Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_VehSpd_BSW_VehSpd(&Read_BSW_VehSpd_BSW_VehSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Read_BSW_WtchDogRst_BSW_WtchDogRst(&Read_BSW_WtchDogRst_BSW_WtchDogRst);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
    case RTE_E_UNCONNECTED:
      fct_error = 1;
      break;
    case RTE_E_NEVER_RECEIVED:
      fct_error = 1;
      break;
    case RTE_E_INVALID:
      fct_error = 1;
      break;
    case RTE_E_MAX_AGE_EXCEEDED:
      fct_error = 1;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt(Rte_InitValue_ISH_12VBattVolt_ISH_12VBattVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(Rte_InitValue_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd(Rte_InitValue_ISH_AirCmprActSpd_ISH_AirCmprActSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(Rte_InitValue_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(Rte_InitValue_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_BusCurr_ISH_BusCurr(Rte_InitValue_ISH_BusCurr_ISH_BusCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_BusVolt_ISH_BusVolt(Rte_InitValue_ISH_BusVolt_ISH_BusVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt, 0, sizeof(Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt));
  fct_status = TSC_ISH_Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt(Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_ISH_CellTemp_ISH_CellTemp, 0, sizeof(Write_ISH_CellTemp_ISH_CellTemp));
  fct_status = TSC_ISH_Rte_Write_ISH_CellTemp_ISH_CellTemp(Write_ISH_CellTemp_ISH_CellTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg(Rte_InitValue_ISH_CellTempAvg_ISH_CellTempAvg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellTempMax_ISH_CellTempMax(Rte_InitValue_ISH_CellTempMax_ISH_CellTempMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellTempMin_ISH_CellTempMin(Rte_InitValue_ISH_CellTempMin_ISH_CellTempMin);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  (void)memset(&Write_ISH_CellVolt_ISH_CellVolt, 0, sizeof(Write_ISH_CellVolt_ISH_CellVolt));
  fct_status = TSC_ISH_Rte_Write_ISH_CellVolt_ISH_CellVolt(Write_ISH_CellVolt_ISH_CellVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg(Rte_InitValue_ISH_CellVoltAvg_ISH_CellVoltAvg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax(Rte_InitValue_ISH_CellVoltMax_ISH_CellVoltMax);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(Rte_InitValue_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin(Rte_InitValue_ISH_CellVoltMin_ISH_CellVoltMin);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum(Rte_InitValue_ISH_CellVoltSum_ISH_CellVoltSum);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(Rte_InitValue_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CrosVolt_ISH_CrosVolt(Rte_InitValue_ISH_CrosVolt_ISH_CrosVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CrshFlg_ISH_CrshFlg(Rte_InitValue_ISH_CrshFlg_ISH_CrshFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig(Rte_InitValue_ISH_CurrHallBig_ISH_CurrHallBig);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll(Rte_InitValue_ISH_CurrHallSmll_ISH_CurrHallSmll);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg(Rte_InitValue_ISH_EEPErrFlg_ISH_EEPErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_FanActLvl_ISH_FanActLvl(Rte_InitValue_ISH_FanActLvl_ISH_FanActLvl);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_HVILSt_ISH_HVILSt(Rte_InitValue_ISH_HVILSt_ISH_HVILSt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(Rte_InitValue_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum(Rte_InitValue_ISH_HVOffTmSum_ISH_HVOffTmSum);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt(Rte_InitValue_ISH_HallPwrVolt_ISH_HallPwrVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_IgnVolt_ISH_IgnVolt(Rte_InitValue_ISH_IgnVolt_ISH_IgnVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_InWtTemp_ISH_InWtTemp(Rte_InitValue_ISH_InWtTemp_ISH_InWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_InsulnResist_ISH_InsulnResist(Rte_InitValue_ISH_InsulnResist_ISH_InsulnResist);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr(Rte_InitValue_ISH_NegRlyCurr_ISH_NegRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC(Rte_InitValue_ISH_NvMCANSOC_ISH_NvMCANSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(Rte_InitValue_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC(Rte_InitValue_ISH_NvMInsdSOC_ISH_NvMInsdSOC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh(Rte_InitValue_ISH_NvMSOHmAh_ISH_NvMSOHmAh);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp(Rte_InitValue_ISH_OutCarTemp_ISH_OutCarTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp(Rte_InitValue_ISH_OutWtTemp_ISH_OutWtTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp(Rte_InitValue_ISH_PCBNegTemp_ISH_PCBNegTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp(Rte_InitValue_ISH_PCBPosTemp_ISH_PCBPosTemp);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PDUVolt_ISH_PDUVolt(Rte_InitValue_ISH_PDUVolt_ISH_PDUVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(Rte_InitValue_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PakVolt_ISH_PakVolt(Rte_InitValue_ISH_PakVolt_ISH_PakVolt);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC(Rte_InitValue_ISH_PmpPWMDC_ISH_PmpPWMDC);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr(Rte_InitValue_ISH_PosRlyCurr_ISH_PosRlyCurr);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(Rte_InitValue_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg(Rte_InitValue_ISH_TempSensErrFlg_ISH_TempSensErrFlg);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_VehSpd_ISH_VehSpd(Rte_InitValue_ISH_VehSpd_ISH_VehSpd);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }

  fct_status = TSC_ISH_Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst(Rte_InitValue_ISH_WtchDogRst_ISH_WtchDogRst);
  switch (fct_status)
  {
    case RTE_E_OK:
      fct_error = 0;
      break;
  }


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define ISH_STOP_SEC_CODE
#include "ISH_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void ISH_TestDefines(void)
{
  /* Enumeration Data Types */

  uint8 Test_uint8_V_1 = eOffOn_t_Off;
  uint8 Test_uint8_V_2 = eBatPwrEn_t_Default;
  uint8 Test_uint8_V_3 = eIniRdySt_t_Default;
  uint8 Test_uint8_V_4 = eOffOn_t_On;
  uint8 Test_uint8_V_5 = eBatPwrEn_t_PwrDwn;
  uint8 Test_uint8_V_6 = eIniRdySt_t_Fail;
  uint8 Test_uint8_V_7 = eBatPwrEn_t_PwrUp;
  uint8 Test_uint8_V_8 = eIniRdySt_t_Ok;
}

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_TestCode:
     Reason:     This justification is used within the generated test code by the Rte Analyzer.
     Risk:       No functional risk.
     Prevention: Not required.

*/
