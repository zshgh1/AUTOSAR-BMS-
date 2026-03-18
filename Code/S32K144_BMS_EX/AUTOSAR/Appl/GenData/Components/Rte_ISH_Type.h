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
 *          File:  Rte_ISH_Type.h
 *        Config:  E:/Repo/MBD/MBD_Project/MBD_Project_BMS/Autosar/ALongBMS.dpa
 *   ECU-Project:  EcuInstance
 *  Generated at:  Sat Nov 29 17:17:49 2025
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application types header file for SW-C <ISH>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_ISH_TYPE_H
# define _RTE_ISH_TYPE_H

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

#  ifndef eBatPwrEn_t_Default
#   define eBatPwrEn_t_Default (0U)
#  endif

#  ifndef eIniRdySt_t_Default
#   define eIniRdySt_t_Default (0U)
#  endif

#  ifndef eOffOn_t_On
#   define eOffOn_t_On (1U)
#  endif

#  ifndef eBatPwrEn_t_PwrDwn
#   define eBatPwrEn_t_PwrDwn (1U)
#  endif

#  ifndef eIniRdySt_t_Fail
#   define eIniRdySt_t_Fail (1U)
#  endif

#  ifndef eBatPwrEn_t_PwrUp
#   define eBatPwrEn_t_PwrUp (2U)
#  endif

#  ifndef eIniRdySt_t_Ok
#   define eIniRdySt_t_Ok (2U)
#  endif

# endif /* RTE_CORE */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_ISH_TYPE_H */
