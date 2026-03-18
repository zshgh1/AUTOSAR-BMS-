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
 *          File:  TSC_SOC.h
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
Std_ReturnType TSC_SOC_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(uint16 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_NvMCANSOC_ISH_NvMCANSOC(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(uint8 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_NvMInsdSOC_ISH_NvMInsdSOC(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data);
Std_ReturnType TSC_SOC_Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 *data);
Std_ReturnType TSC_SOC_Rte_Read_SOH_SOHStFac_SOH_SOHStFac(float32 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_SOC_Rte_Write_SOC_CANSOC_SOC_CANSOC(float32 data);
Std_ReturnType TSC_SOC_Rte_Write_SOC_CorFlg_SOC_CorFlg(uint8 data);
Std_ReturnType TSC_SOC_Rte_Write_SOC_InrSOC_SOC_InrSOC(float32 data);
Std_ReturnType TSC_SOC_Rte_Write_SOC_SOCOvrFlg_SOC_SOCOvrFlg(boolean data);




