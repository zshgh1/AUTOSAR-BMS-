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
 *          File:  TSC_SAFT.h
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
Std_ReturnType TSC_SAFT_Rte_Read_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(boolean *data);
Std_ReturnType TSC_SAFT_Rte_Read_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(boolean *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(float32 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax(uint16 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin(uint16 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_CrshFlg_ISH_CrshFlg(boolean *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_InsulnResist_ISH_InsulnResist(uint16 *data);
Std_ReturnType TSC_SAFT_Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data);
Std_ReturnType TSC_SAFT_Rte_Read_SOC_InrSOC_SOC_InrSOC(float32 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_SAFT_Rte_Write_SAFT_FltLvl_SAFT_FltLvl(uint8 data);
Std_ReturnType TSC_SAFT_Rte_Write_SAFT_SOCCorFlg_SAFT_SOCCorFlg(uint8 data);




