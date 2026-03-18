/**
*   @file    Os_cfg.h
*   @version 1.0.1
*
*   @brief   AUTOSAR OS - Brief file description (one line).
*   @details Detailed file description (can be multiple lines).
*
*   @addtogroup [OS]
*   @{
*/
/*==================================================================================================
*   Project              : AUTOSAR 4.2 MCAL
*   Platform             : ARM
*   Peripheral           : generic
*   Dependencies         : 
*
*   Autosar Version      : 4.2.2
*   Autosar Revision     : ASR_REL_4_2_REV_0002
*   Autosar Conf.Variant :
*   SW Version           : 1.0.1
*   Build Version        : S32K14x_MCAL_1_0_1_RTM_ASR_REL_4_2_REV_0002_20180713
*
*   (c) Copyright 2006-2016 Freescale Semiconductor, Inc. 
*       Copyright 2017-2018 NXP
*   All Rights Reserved.
==================================================================================================*/

/*==================================================================================================
==================================================================================================*/

#ifndef OS_CFG_H
#define OS_CFG_H

#ifdef __cplusplus
extern "C"
{
#endif

#define OsTask_App_Init 0
#define Rte_Al_TE_OsTask_App_10ms_0_10ms 0
#define Rte_Al_TE_OsTask_App_100ms_0_100ms 1

void Os_Task_OsTask_App_Init();
void Os_Task_OsTask_App_10ms();
void Os_Task_OsTask_App_100ms();

#ifdef __cplusplus
}
#endif

#endif /*OS_CFG_H*/

/** @} */
