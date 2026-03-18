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
 *          File:  Rte_DIAG_Type.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application types header file for SW-C <DIAG>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_DIAG_TYPE_H
# define _RTE_DIAG_TYPE_H

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

# include "Rte_Type.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * Range, Invalidation, Enumeration and Bit Field Definitions
 *********************************************************************************************************************/

#  ifndef eOffOn_t_Off
#   define eOffOn_t_Off (0U)
#  endif

#  ifndef ePwrLmt_t_NoLmt
#   define ePwrLmt_t_NoLmt (0U)
#  endif

#  ifndef eFltLvl5_t_NoFlt
#   define eFltLvl5_t_NoFlt (0U)
#  endif

#  ifndef eReqPwrDwn_t_NoReq
#   define eReqPwrDwn_t_NoReq (0U)
#  endif

#  ifndef eFltLvl2_t_NoFlt
#   define eFltLvl2_t_NoFlt (0U)
#  endif

#  ifndef eHVSt_t_Idle
#   define eHVSt_t_Idle (0U)
#  endif

#  ifndef eRlyDiag_t_Ok
#   define eRlyDiag_t_Ok (0U)
#  endif

#  ifndef eFltLvl3_t_NoFlt
#   define eFltLvl3_t_NoFlt (0U)
#  endif

#  ifndef eOffOn_t_On
#   define eOffOn_t_On (1U)
#  endif

#  ifndef ePwrLmt_t_Lvl1
#   define ePwrLmt_t_Lvl1 (1U)
#  endif

#  ifndef eFltLvl5_t_Lvl1
#   define eFltLvl5_t_Lvl1 (1U)
#  endif

#  ifndef eReqPwrDwn_t_ReqNrm
#   define eReqPwrDwn_t_ReqNrm (1U)
#  endif

#  ifndef eFltLvl2_t_Lvl1
#   define eFltLvl2_t_Lvl1 (1U)
#  endif

#  ifndef eHVSt_t_Init
#   define eHVSt_t_Init (1U)
#  endif

#  ifndef eRlyDiag_t_Weld
#   define eRlyDiag_t_Weld (1U)
#  endif

#  ifndef eFltLvl3_t_Lvl1
#   define eFltLvl3_t_Lvl1 (1U)
#  endif

#  ifndef ePwrLmt_t_Lvl2
#   define ePwrLmt_t_Lvl2 (2U)
#  endif

#  ifndef eFltLvl5_t_Lvl2
#   define eFltLvl5_t_Lvl2 (2U)
#  endif

#  ifndef eReqPwrDwn_t_ReqImmed
#   define eReqPwrDwn_t_ReqImmed (2U)
#  endif

#  ifndef eFltLvl2_t_Lvl2
#   define eFltLvl2_t_Lvl2 (2U)
#  endif

#  ifndef eHVSt_t_Stndby
#   define eHVSt_t_Stndby (2U)
#  endif

#  ifndef eRlyDiag_t_CantCls
#   define eRlyDiag_t_CantCls (2U)
#  endif

#  ifndef eFltLvl3_t_Lvl2
#   define eFltLvl3_t_Lvl2 (2U)
#  endif

#  ifndef ePwrLmt_t_Lvl3
#   define ePwrLmt_t_Lvl3 (3U)
#  endif

#  ifndef eFltLvl5_t_Lvl3
#   define eFltLvl5_t_Lvl3 (3U)
#  endif

#  ifndef eHVSt_t_PreChrg
#   define eHVSt_t_PreChrg (3U)
#  endif

#  ifndef eFltLvl3_t_Lvl3
#   define eFltLvl3_t_Lvl3 (3U)
#  endif

#  ifndef ePwrLmt_t_Lvl4
#   define ePwrLmt_t_Lvl4 (4U)
#  endif

#  ifndef eFltLvl5_t_Lvl4
#   define eFltLvl5_t_Lvl4 (4U)
#  endif

#  ifndef eHVSt_t_Nrm
#   define eHVSt_t_Nrm (4U)
#  endif

#  ifndef eFltLvl5_t_Lvl5
#   define eFltLvl5_t_Lvl5 (5U)
#  endif

#  ifndef eHVSt_t_ShutReq
#   define eHVSt_t_ShutReq (5U)
#  endif

#  ifndef eHVSt_t_PreChrgFail
#   define eHVSt_t_PreChrgFail (6U)
#  endif

#  ifndef eHVSt_t_ShutDwn
#   define eHVSt_t_ShutDwn (7U)
#  endif

#  ifndef eHVSt_t_AftRun
#   define eHVSt_t_AftRun (8U)
#  endif

#  ifndef eHVSt_t_Err
#   define eHVSt_t_Err (9U)
#  endif

# endif /* RTE_CORE */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_DIAG_TYPE_H */
