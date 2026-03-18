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
 *          File:  TSC_BAL.h
 *        Config:  D:/AutosarProject/Autosar/BMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Fri Mar 13 09:53:11 2026
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Header of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/


/** Sender receiver - explicit read services */
Std_ReturnType TSC_BAL_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellVolt_ISH_CellVolt(uint16 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellVoltAvg_ISH_CellVoltAvg(uint16 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_PCBNegTemp_ISH_PCBNegTemp(sint8 *data);
Std_ReturnType TSC_BAL_Rte_Read_ISH_PCBPosTemp_ISH_PCBPosTemp(sint8 *data);
Std_ReturnType TSC_BAL_Rte_Read_SOC_CANSOC_SOC_CANSOC(float32 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_BAL_Rte_Write_BAL_CellBalReq_BAL_CellBalReq(const uint8 *data);
Std_ReturnType TSC_BAL_Rte_Write_BAL_CellBalSwt_BAL_CellBalSwt(uint8 data);




