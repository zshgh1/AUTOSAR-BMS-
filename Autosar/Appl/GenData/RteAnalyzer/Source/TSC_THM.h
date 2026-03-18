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
 *          File:  TSC_THM.h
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
Std_ReturnType TSC_THM_Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt(float32 *data);
Std_ReturnType TSC_THM_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_THM_Rte_Read_ISH_CellTempMax_ISH_CellTempMax(float32 *data);
Std_ReturnType TSC_THM_Rte_Read_ISH_CellTempMin_ISH_CellTempMin(float32 *data);
Std_ReturnType TSC_THM_Rte_Read_ISH_InWtTemp_ISH_InWtTemp(float32 *data);
Std_ReturnType TSC_THM_Rte_Read_ISH_PmpPWMDC_ISH_PmpPWMDC(uint8 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_THM_Rte_Write_THM_AirCmprSpdReq_THM_AirCmprSpdReq(uint8 data);
Std_ReturnType TSC_THM_Rte_Write_THM_CoolCyclValReq_THM_CoolCyclValReq(boolean data);
Std_ReturnType TSC_THM_Rte_Write_THM_FANLvlReq_THM_FANLvlReq(boolean data);
Std_ReturnType TSC_THM_Rte_Write_THM_InWtTempDiff_THM_InWtTempDiff(boolean data);
Std_ReturnType TSC_THM_Rte_Write_THM_InWtTempTgt_THM_InWtTempTgt(sint8 data);
Std_ReturnType TSC_THM_Rte_Write_THM_PTCPwrReq_THM_PTCPwrReq(float32 data);
Std_ReturnType TSC_THM_Rte_Write_THM_PmpPWMReq_THM_PmpPWMReq(uint8 data);
Std_ReturnType TSC_THM_Rte_Write_THM_PmpSt_THM_PmpSt(uint8 data);
Std_ReturnType TSC_THM_Rte_Write_THM_TempBalReq_THM_TempBalReq(boolean data);
Std_ReturnType TSC_THM_Rte_Write_THM_TempCtrlReq_THM_TempCtrlReq(uint8 data);




