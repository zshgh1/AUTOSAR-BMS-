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
 *          File:  TSC_ISH.c
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Implementation of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/
#include "Rte_ISH.h"
#include "TSC_ISH.h"















     /* Client Server Interfaces: */


     /* Service calls */


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */






Std_ReturnType TSC_ISH_Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt(uint8 *data)
{
  return Rte_Read_BSW_12VBattVolt_BSW_12VBattVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(uint16 *data)
{
  return Rte_Read_BSW_12VRlyPwrVolt_BSW_12VRlyPwrVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd(uint8 *data)
{
  return Rte_Read_BSW_AirCmprActSpd_BSW_AirCmprActSpd(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(uint8 *data)
{
  return Rte_Read_BSW_BMSIniRdyFlg_BSW_BMSIniRdyFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(uint8 *data)
{
  return Rte_Read_BSW_BatPwrEnCmd_BSW_BatPwrEnCmd(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_BusCurr_BSW_BusCurr(sint16 *data)
{
  return Rte_Read_BSW_BusCurr_BSW_BusCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_BusVolt_BSW_BusVolt(uint16 *data)
{
  return Rte_Read_BSW_BusVolt_BSW_BusVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt(boolean *data)
{
  return Rte_Read_BSW_CellBalSwtSt_BSW_CellBalSwtSt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CellTemp_BSW_CellTemp(sint16 *data)
{
  return Rte_Read_BSW_CellTemp_BSW_CellTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CellVolt_BSW_CellVolt(uint16 *data)
{
  return Rte_Read_BSW_CellVolt_BSW_CellVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(boolean *data)
{
  return Rte_Read_BSW_CellVoltMeasErrFlg_BSW_CellVoltMeasErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(boolean *data)
{
  return Rte_Read_BSW_CldCtrtCrnk_BSW_CldCtrtCrnk(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CrosVolt_BSW_CrosVolt(uint16 *data)
{
  return Rte_Read_BSW_CrosVolt_BSW_CrosVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CrshFlg_BSW_CrshFlg(boolean *data)
{
  return Rte_Read_BSW_CrshFlg_BSW_CrshFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CurrHallBig_Element(sint16 *data)
{
  return Rte_Read_BSW_CurrHallBig_Element(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_CurrHallSmll_Element(sint16 *data)
{
  return Rte_Read_BSW_CurrHallSmll_Element(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg(boolean *data)
{
  return Rte_Read_BSW_EEPErrFlg_BSW_EEPErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_FanActLvl_BSW_FanActLvl(uint8 *data)
{
  return Rte_Read_BSW_FanActLvl_BSW_FanActLvl(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_HVILSt_Element(uint8 *data)
{
  return Rte_Read_BSW_HVILSt_Element(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(boolean *data)
{
  return Rte_Read_BSW_HVLdSHutFlg_BSW_HVLdSHutFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum(uint16 *data)
{
  return Rte_Read_BSW_HVOffTmSum_BSW_HVOffTmSum(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt(uint16 *data)
{
  return Rte_Read_BSW_HallPwrVolt_BSW_HallPwrVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_IgnVolt_BSW_IgnVolt(uint8 *data)
{
  return Rte_Read_BSW_IgnVolt_BSW_IgnVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_InWtTemp_BSW_InWtTemp(sint16 *data)
{
  return Rte_Read_BSW_InWtTemp_BSW_InWtTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_InsulnResist_Element(uint16 *data)
{
  return Rte_Read_BSW_InsulnResist_Element(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr(uint16 *data)
{
  return Rte_Read_BSW_NegRlyCurr_BSW_NegRlyCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC(uint16 *data)
{
  return Rte_Read_BSW_NvMCANSOC_BSW_NvMCANSOC(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(uint8 *data)
{
  return Rte_Read_BSW_NvMCorSOCFlg_BSW_NvMCorSOCFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC(uint16 *data)
{
  return Rte_Read_BSW_NvMInsdSOC_BSW_NvMInsdSOC(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh(uint32 *data)
{
  return Rte_Read_BSW_NvMSOHmAh_BSW_NvMSOHmAh(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp(sint8 *data)
{
  return Rte_Read_BSW_OutCarTemp_BSW_OutCarTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp(sint16 *data)
{
  return Rte_Read_BSW_OutWtTemp_BSW_OutWtTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp(sint8 *data)
{
  return Rte_Read_BSW_PCBNegTemp_BSW_PCBNegTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp(sint8 *data)
{
  return Rte_Read_BSW_PCBPosTemp_BSW_PCBPosTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PDUVolt_BSW_PDUVolt(uint16 *data)
{
  return Rte_Read_BSW_PDUVolt_BSW_PDUVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(boolean *data)
{
  return Rte_Read_BSW_PackVoltMeasErrFlg_BSW_PackVoltMeasErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PakVolt_BSW_PakVolt(uint16 *data)
{
  return Rte_Read_BSW_PakVolt_BSW_PakVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC(uint8 *data)
{
  return Rte_Read_BSW_PmpPWMDC_BSW_PmpPWMDC(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr(uint16 *data)
{
  return Rte_Read_BSW_PosRlyCurr_BSW_PosRlyCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(boolean *data)
{
  return Rte_Read_BSW_TempSensAllErrFlg_BSW_TempSensAllErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg(boolean *data)
{
  return Rte_Read_BSW_TempSensErrFlg_BSW_TempSensErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_VehSpd_BSW_VehSpd(uint8 *data)
{
  return Rte_Read_BSW_VehSpd_BSW_VehSpd(data);
}

Std_ReturnType TSC_ISH_Rte_Read_BSW_WtchDogRst_BSW_WtchDogRst(boolean *data)
{
  return Rte_Read_BSW_WtchDogRst_BSW_WtchDogRst(data);
}




Std_ReturnType TSC_ISH_Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt(float32 data)
{
  return Rte_Write_ISH_12VBattVolt_ISH_12VBattVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(float32 data)
{
  return Rte_Write_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd(uint8 data)
{
  return Rte_Write_ISH_AirCmprActSpd_ISH_AirCmprActSpd(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 data)
{
  return Rte_Write_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 data)
{
  return Rte_Write_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_BusCurr_ISH_BusCurr(float32 data)
{
  return Rte_Write_ISH_BusCurr_ISH_BusCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_BusVolt_ISH_BusVolt(float32 data)
{
  return Rte_Write_ISH_BusVolt_ISH_BusVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt(const boolean *data)
{
  return Rte_Write_ISH_CellBalSwtSt_ISH_CellBalSwtSt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellTemp_ISH_CellTemp(const float32 *data)
{
  return Rte_Write_ISH_CellTemp_ISH_CellTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg(float32 data)
{
  return Rte_Write_ISH_CellTempAvg_ISH_CellTempAvg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellTempMax_ISH_CellTempMax(float32 data)
{
  return Rte_Write_ISH_CellTempMax_ISH_CellTempMax(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellTempMin_ISH_CellTempMin(float32 data)
{
  return Rte_Write_ISH_CellTempMin_ISH_CellTempMin(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVolt_ISH_CellVolt(const uint16 *data)
{
  return Rte_Write_ISH_CellVolt_ISH_CellVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 data)
{
  return Rte_Write_ISH_CellVoltAvg_ISH_CellVoltAvg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax(uint16 data)
{
  return Rte_Write_ISH_CellVoltMax_ISH_CellVoltMax(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(boolean data)
{
  return Rte_Write_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin(uint16 data)
{
  return Rte_Write_ISH_CellVoltMin_ISH_CellVoltMin(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum(float32 data)
{
  return Rte_Write_ISH_CellVoltSum_ISH_CellVoltSum(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(boolean data)
{
  return Rte_Write_ISH_CldCtrtCrnk_ISH_CldCtrtCrnk(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CrosVolt_ISH_CrosVolt(float32 data)
{
  return Rte_Write_ISH_CrosVolt_ISH_CrosVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CrshFlg_ISH_CrshFlg(boolean data)
{
  return Rte_Write_ISH_CrshFlg_ISH_CrshFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig(float32 data)
{
  return Rte_Write_ISH_CurrHallBig_ISH_CurrHallBig(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll(float32 data)
{
  return Rte_Write_ISH_CurrHallSmll_ISH_CurrHallSmll(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg(boolean data)
{
  return Rte_Write_ISH_EEPErrFlg_ISH_EEPErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_FanActLvl_ISH_FanActLvl(uint8 data)
{
  return Rte_Write_ISH_FanActLvl_ISH_FanActLvl(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_HVILSt_ISH_HVILSt(uint8 data)
{
  return Rte_Write_ISH_HVILSt_ISH_HVILSt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(boolean data)
{
  return Rte_Write_ISH_HVLdSHutFlg_ISH_HVLdSHutFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 data)
{
  return Rte_Write_ISH_HVOffTmSum_ISH_HVOffTmSum(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt(uint16 data)
{
  return Rte_Write_ISH_HallPwrVolt_ISH_HallPwrVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_IgnVolt_ISH_IgnVolt(float32 data)
{
  return Rte_Write_ISH_IgnVolt_ISH_IgnVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_InWtTemp_ISH_InWtTemp(float32 data)
{
  return Rte_Write_ISH_InWtTemp_ISH_InWtTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_InsulnResist_ISH_InsulnResist(uint16 data)
{
  return Rte_Write_ISH_InsulnResist_ISH_InsulnResist(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 data)
{
  return Rte_Write_ISH_NegRlyCurr_ISH_NegRlyCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC(float32 data)
{
  return Rte_Write_ISH_NvMCANSOC_ISH_NvMCANSOC(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(uint8 data)
{
  return Rte_Write_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC(float32 data)
{
  return Rte_Write_ISH_NvMInsdSOC_ISH_NvMInsdSOC(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh(uint32 data)
{
  return Rte_Write_ISH_NvMSOHmAh_ISH_NvMSOHmAh(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp(sint8 data)
{
  return Rte_Write_ISH_OutCarTemp_ISH_OutCarTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp(float32 data)
{
  return Rte_Write_ISH_OutWtTemp_ISH_OutWtTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 data)
{
  return Rte_Write_ISH_PCBNegTemp_ISH_PCBNegTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 data)
{
  return Rte_Write_ISH_PCBPosTemp_ISH_PCBPosTemp(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PDUVolt_ISH_PDUVolt(float32 data)
{
  return Rte_Write_ISH_PDUVolt_ISH_PDUVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(boolean data)
{
  return Rte_Write_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PakVolt_ISH_PakVolt(float32 data)
{
  return Rte_Write_ISH_PakVolt_ISH_PakVolt(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 data)
{
  return Rte_Write_ISH_PmpPWMDC_ISH_PmpPWMDC(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 data)
{
  return Rte_Write_ISH_PosRlyCurr_ISH_PosRlyCurr(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(boolean data)
{
  return Rte_Write_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg(boolean data)
{
  return Rte_Write_ISH_TempSensErrFlg_ISH_TempSensErrFlg(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_VehSpd_ISH_VehSpd(uint8 data)
{
  return Rte_Write_ISH_VehSpd_ISH_VehSpd(data);
}

Std_ReturnType TSC_ISH_Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst(boolean data)
{
  return Rte_Write_ISH_WtchDogRst_ISH_WtchDogRst(data);
}





     /* Client Server Interfaces: */


     /* Service calls */


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */







     /* ISH */
      /* ISH */



