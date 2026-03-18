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
 *          File:  TSC_HVM.h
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
Std_ReturnType TSC_HVM_Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(uint8 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(uint8 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(uint8 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_BusCurr_ISH_BusCurr(float32 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_BusVolt_ISH_BusVolt(float32 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_CrosVolt_ISH_CrosVolt(float32 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_IgnVolt_ISH_IgnVolt(float32 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(uint16 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_PakVolt_ISH_PakVolt(float32 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(uint16 *data);
Std_ReturnType TSC_HVM_Rte_Read_ISH_VehSpd_ISH_VehSpd(uint8 *data);
Std_ReturnType TSC_HVM_Rte_Read_SAFT_FltLvl_SAFT_FltLvl(uint8 *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_HVM_Rte_Write_HVM_HVSt_HVM_HVSt(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_NegRlySt_HVM_NegRlySt(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PosRlySt_HVM_PosRlySt(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq(uint8 data);
Std_ReturnType TSC_HVM_Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt(uint8 data);




