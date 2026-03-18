/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: HVM.c
 *
 * Code generated for Simulink model 'HVM'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:19:50 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "HVM.h"
#include "rtwtypes.h"
#include "Rte_Type.h"
#include <math.h>

/* Named constants for Chart: '<S3>/HVM_StateMachine' */
#define HVM_IN_AfterRun                ((uint8)1U)
#define HVM_IN_FaultDelay              ((uint8)2U)
#define HVM_IN_Initial                 ((uint8)3U)
#define HVM_IN_Normal                  ((uint8)4U)
#define HVM_IN_PreChargeFailed         ((uint8)5U)
#define HVM_IN_PreCloseToErr           ((uint8)6U)
#define HVM_IN_Precharge               ((uint8)7U)
#define HVM_IN_RelayClose              ((uint8)1U)
#define HVM_IN_RelayNClose             ((uint8)8U)
#define HVM_IN_RelayNPOpen             ((uint8)9U)
#define HVM_IN_RelayOpen               ((uint8)2U)
#define HVM_IN_RelayPClose             ((uint8)10U)
#define HVM_IN_RelayPCloseJudge        ((uint8)11U)
#define HVM_IN_RelayPWeldJudge         ((uint8)12U)
#define HVM_IN_RelayPreClose           ((uint8)13U)
#define HVM_IN_ShutDown                ((uint8)14U)
#define HVM_IN_ShutRequest             ((uint8)15U)
#define HVM_IN_Standby                 ((uint8)16U)
#define HVM_IN_SystemError             ((uint8)17U)
#define HVM_IN_TimerStart              ((uint8)1U)
#define HVM_IN_TimerStop               ((uint8)2U)

/* Exported data definition */
#define HVM_START_SEC_CAL
#include "HVM_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_HVM_f32BusVoltRemaThres = 150.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 母线电压保留标志电压阈值 */
float32 K_HVM_f32IgnVoltInvldThres = 3.0F;/* Referenced by: '<S3>/Relay' */

/* 点火电压无效阈值 */
float32 K_HVM_f32IgnVoltVldThres = 6.0F;/* Referenced by: '<S3>/Relay' */

/* 点火电压有效阈值 */
float32 K_HVM_f32PakVoltVldThres = 250.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 电池包电压有效阈值 */
float32 K_HVM_f32PreChrgBusVoltIncrThres = 25.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充状态母线电压增值阈值 */
float32 K_HVM_f32PreChrgFnshPctThres = 0.9F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充完成的比例阈值 */
float32 K_HVM_f32PwrDwnCurrThres = 20.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 下电电流阈值 */
float32 K_HVM_f32RlyNWeldCrosVoltDiffThres = 30.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器粘连交叉电压差值阈值 */
float32 K_HVM_f32RlyNegClsCurrThres = 100.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器线圈闭合电流阈值 */
float32 K_HVM_f32RlyPCantClsBusVoltDiffThres = 30.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正不能闭合母线电压差值阈值 */
float32 K_HVM_f32RlyPWeldBusVoltThres = 50.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* Standby判断主正继电器粘连母线电压阈值 */
float32 K_HVM_f32RlyPWeldCrosDiffVoltThres = 10.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* Standby判断主正继电器粘连交叉电压差阈值 */
float32 K_HVM_f32RlyPosClsCurrThres = 100.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正继电器线圈闭合电流阈值 */
float32 K_HVM_f32RlyPreCantClsCrosVoltDiffThres = 30.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充继电器不能闭合交叉电压差值阈值 */
float32 K_HVM_f32StndbyExitCrosDiffVoltThres = 35.0F;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 退出Standby交叉电压差阈值 */
uint32 K_HVM_u16FltOverTmThres = 30U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* FaultDelay状态超时时间阈值 */
uint16 K_HVM_u16PreChrgFailExitTmThres = 50U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充失败退出时间阈值 */
uint16 K_HVM_u16PreChrgFnshMaxTmThres = 3000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充最大完成时间阈值 */
uint16 K_HVM_u16PreChrgFnshNrmTmThres = 300U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充正常完成时间阈值 */
uint16 K_HVM_u16RlyNCantClsTmThres = 2000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器不能闭合超时时间阈值 */
uint16 K_HVM_u16RlyNClsExitTmThres = 100U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正闭合退出时间阈值 */
uint16 K_HVM_u16RlyPCantClsTmThres = 2000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正不能闭合时间阈值 */
uint16 K_HVM_u16RlyPWeldExitTmThres = 100U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 主正继电器粘连判断状态退出时间阈值 */
uint16 K_HVM_u16RlyPreCantClsTmThres = 2000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充继电器不能闭合超时时间阈值 */
uint16 K_HVM_u16RlyPreClsMaxTmThres = 4000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器闭合最大时间阈值 */
uint16 K_HVM_u16ShutDwnExitTmThres = 50U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* ShutDown状态退出时间阈值 */
uint32 K_HVM_u32PwrDwnTmThres = 2000U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 高压下电时间阈值 */
uint32 K_HVM_u32PwrUpTmThres = 2500U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 高压上电时间阈值 */
uint32 K_HVM_u8PreChrgJudgTmThres = 20U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充计时器判断阈值 */
uint8 K_HVM_u8PwrDwnSpdThres = 20U; /* Referenced by: '<S3>/HVM_StateMachine' */

/* 下电车速阈值 */
uint8 K_HVM_u8RlyPWeldCntThres = 3U;/* Referenced by: '<S3>/HVM_StateMachine' */

/* 主正继电器粘连次数阈值 */
uint8 K_HVM_u8RlyPreFailCntThres = 3U;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充失败次数阈值 */
#define HVM_STOP_SEC_CAL
#include "HVM_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_HVM_T HVM_ARID_DEF;           /* '<S3>/HVM_StateMachine' */

/* Forward declaration for local functions */
static void HVM_MainFSM(const float32 *Relay);

/* Function for Chart: '<S3>/HVM_StateMachine' */
static void HVM_MainFSM(const float32 *Relay)
{
  sint32 tmp;
  float32 tmpRead_2;
  float32 tmpRead_3;
  float32 tmpRead_4;
  float32 tmpRead_6;
  uint32 qY;
  uint32 tmp_0;
  uint16 tmpRead_5;
  uint8 tmpRead_0;
  uint8 tmpRead;
  uint8 tmpRead_8;
  uint8 tmpRead_1;
  uint8 tmpRead_7;
  boolean guard1;

  /* Inport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl' */
  (void)Rte_Read_DIAG_Fltlvl_DIAG_Fltlvl(&tmpRead);

  /* Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd' */
  (void)Rte_Read_ISH_BatPwrEnCmd_ISH_BatPwrEnCmd(&tmpRead_0);

  /* Inport: '<Root>/ISH_BusCurr_ISH_BusCurr' */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&tmpRead_2);

  /* Inport: '<Root>/ISH_BusVolt_ISH_BusVolt' */
  (void)Rte_Read_ISH_BusVolt_ISH_BusVolt(&tmpRead_3);

  /* Inport: '<Root>/ISH_CrosVolt_ISH_CrosVolt' */
  (void)Rte_Read_ISH_CrosVolt_ISH_CrosVolt(&tmpRead_4);

  /* Inport: '<Root>/ISH_PakVolt_ISH_PakVolt' */
  (void)Rte_Read_ISH_PakVolt_ISH_PakVolt(&tmpRead_6);

  /* Inport: '<Root>/ISH_VehSpd_ISH_VehSpd' */
  (void)Rte_Read_ISH_VehSpd_ISH_VehSpd(&tmpRead_7);

  /* Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' */
  /* Inport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl' incorporates:
   *  Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd'
   */
  (void)Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&tmpRead_8);
  guard1 = false;
  switch (HVM_ARID_DEF.is_MainFSM) {
   case HVM_IN_AfterRun:
    /* Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd' incorporates:
     *  Inport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl'
     */
    if ((tmpRead_0 == eBatPwrEn_t_PwrDwn) && (tmpRead <= eFltLvl5_t_Lvl2) &&
        (*Relay == 1.0F)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Stndby;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Standby;
    }
    break;

   case HVM_IN_FaultDelay:
    /* Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' incorporates:
     *  Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd'
     */
    if ((tmpRead >= eFltLvl5_t_Lvl4) || (tmpRead_8 >= eFltLvl5_t_Lvl4) ||
        (HVM_ARID_DEF.HVM_ePosRlySt == eRlySt_t_Open) ||
        (HVM_ARID_DEF.HVM_eNegRlySt == eRlySt_t_Open)) {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    } else if ((tmpRead_0 == eBatPwrEn_t_PwrDwn) && (tmpRead_2 <
                K_HVM_f32PwrDwnCurrThres) && (tmpRead_7 < K_HVM_u8PwrDwnSpdThres))
    {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    } else if (HVM_ARID_DEF.temporalCounter_i1 >= (uint32)((float32)
                K_HVM_u16FltOverTmThres / 0.01F)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_ShutReq;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_ShutRequest;
    } else if (tmpRead < eFltLvl5_t_Lvl3) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Nrm;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Normal;
    }
    break;

   case HVM_IN_Initial:
    /* Inport: '<Root>/ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg' */
    (void)Rte_Read_ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg(&tmpRead_1);

    /* Inport: '<Root>/ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg' */
    switch (tmpRead_1) {
     case eIniRdySt_t_Ok:
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Stndby;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Standby;
      break;

     case eIniRdySt_t_Fail:
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
      break;
    }

    /* End of Inport: '<Root>/ISH_BMSIniRdyFlg_ISH_BMSIniRdyFlg' */
    break;

   case HVM_IN_Normal:
    /* Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' incorporates:
     *  Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd'
     */
    if ((tmpRead >= eFltLvl5_t_Lvl4) || (tmpRead_8 >= eFltLvl5_t_Lvl4) ||
        (HVM_ARID_DEF.HVM_ePosRlySt == eRlySt_t_Open) ||
        (HVM_ARID_DEF.HVM_eNegRlySt == eRlySt_t_Open)) {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    } else if (tmpRead == eFltLvl5_t_Lvl3) {
      HVM_ARID_DEF.is_MainFSM = HVM_IN_FaultDelay;
      HVM_ARID_DEF.temporalCounter_i1 = 0U;
    } else if ((tmpRead_0 == eBatPwrEn_t_PwrDwn) && (fabsf(tmpRead_2) <
                K_HVM_f32PwrDwnCurrThres) && (tmpRead_7 < K_HVM_u8PwrDwnSpdThres))
    {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    }
    break;

   case HVM_IN_PreChargeFailed:
    if (HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16PreChrgFailExitTmThres / 10U)
    {
      tmp = HVM_ARID_DEF.HVM_u8PreFailCnt + 1;
      if (HVM_ARID_DEF.HVM_u8PreFailCnt + 1 > 255) {
        tmp = 255;
      }

      HVM_ARID_DEF.HVM_u8PreFailCnt = (uint8)tmp;
      HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Open;
      if (HVM_ARID_DEF.HVM_u8PreFailCnt >= K_HVM_u8RlyPreFailCntThres) {
        HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
      } else {
        HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_ShutDwn;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_ShutDown;
        HVM_ARID_DEF.temporalCounter_i1 = 0U;
      }
    }
    break;

   case HVM_IN_PreCloseToErr:
    if (HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16RlyPreCantClsTmThres / 10U)
    {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_ePreChrgRlyDiagFlag = eRlyDiag_t_CantCls;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
    } else if (fabsf(tmpRead_6 - tmpRead_4) <
               K_HVM_f32RlyPreCantClsCrosVoltDiffThres) {
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPreClose;
    }
    break;

   case HVM_IN_Precharge:
    if (HVM_ARID_DEF.HVM_u32PreChrgCnt > K_HVM_u8PreChrgJudgTmThres / 10U) {
      qY = HVM_ARID_DEF.HVM_u32PreChrgCnt - /*MW:OvSatOk*/ 2U;
      if (HVM_ARID_DEF.HVM_u32PreChrgCnt - 2U > HVM_ARID_DEF.HVM_u32PreChrgCnt)
      {
        qY = 0U;
      }

      if (tmpRead_3 < tmpRead_6 * (float32)qY / (float32)
          (K_HVM_u16RlyPreClsMaxTmThres / 10)) {
        HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
        HVM_ARID_DEF.HVM_ePreChrgFltLvl = eFltLvl3_t_Lvl3;
        HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
        HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Open;
        HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Open;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
      } else {
        tmpRead_6 *= K_HVM_f32PreChrgFnshPctThres;
        qY = K_HVM_u16PreChrgFnshNrmTmThres / 10U;
        if ((tmpRead_3 > tmpRead_6) && (HVM_ARID_DEF.HVM_u32PreChrgCnt <= qY)) {
          HVM_ARID_DEF.HVM_ePreChrgFltLvl = eFltLvl3_t_NoFlt;
          HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Cls;
          HVM_ARID_DEF.HVM_ePosRlyJudgSt = eRlySt_t_Open;
          guard1 = true;
        } else {
          tmp_0 = K_HVM_u16PreChrgFnshMaxTmThres / 10U;
          if ((tmpRead_3 >= tmpRead_6) && (HVM_ARID_DEF.HVM_u32PreChrgCnt > qY) &&
              (HVM_ARID_DEF.HVM_u32PreChrgCnt <= tmp_0)) {
            HVM_ARID_DEF.HVM_ePreChrgFltLvl = eFltLvl3_t_Lvl1;
            HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Cls;
            HVM_ARID_DEF.HVM_ePosRlyJudgSt = eRlySt_t_Open;
            guard1 = true;
          } else if ((tmpRead_3 < tmpRead_6) && (HVM_ARID_DEF.HVM_u32PreChrgCnt >
                      tmp_0)) {
            HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_PreChrgFail;
            HVM_ARID_DEF.HVM_ePreChrgFltLvl = eFltLvl3_t_Lvl2;
            HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
            HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Open;
            HVM_ARID_DEF.is_MainFSM = HVM_IN_PreChargeFailed;
            HVM_ARID_DEF.temporalCounter_i1 = 0U;
          } else {
            qY = HVM_ARID_DEF.HVM_u32PreChrgCnt + /*MW:OvSatOk*/ 1U;
            if (HVM_ARID_DEF.HVM_u32PreChrgCnt + 1U <
                HVM_ARID_DEF.HVM_u32PreChrgCnt) {
              qY = MAX_uint32_T;
            }

            HVM_ARID_DEF.HVM_u32PreChrgCnt = qY;
          }
        }
      }
    } else {
      qY = HVM_ARID_DEF.HVM_u32PreChrgCnt + /*MW:OvSatOk*/ 1U;
      if (HVM_ARID_DEF.HVM_u32PreChrgCnt + 1U < HVM_ARID_DEF.HVM_u32PreChrgCnt)
      {
        qY = MAX_uint32_T;
      }

      HVM_ARID_DEF.HVM_u32PreChrgCnt = qY;
    }
    break;

   case HVM_IN_RelayNClose:
    if (HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16RlyNCantClsTmThres / 10U) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyDiagFlag = eRlyDiag_t_CantCls;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
    } else {
      /* Inport: '<Root>/ISH_NegRlyCurr_ISH_NegRlyCurr' */
      (void)Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(&tmpRead_5);
      if ((fabsf(tmpRead_3 - HVM_ARID_DEF.HVM_f32BusVoltRlyNCls) >
           K_HVM_f32PreChrgBusVoltIncrThres) && (tmpRead_5 >=
           K_HVM_f32RlyNegClsCurrThres)) {
        HVM_ARID_DEF.HVM_eNegRlyDiagFlag = eRlyDiag_t_Ok;
        HVM_ARID_DEF.HVM_eNegRlyJudgSt = eRlySt_t_Cls;
        HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_PreChrg;
        HVM_ARID_DEF.HVM_u32PreChrgCnt = 0U;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_Precharge;
      }
    }
    break;

   case HVM_IN_RelayNPOpen:
    if ((HVM_ARID_DEF.HVM_ePosRlySt == eRlySt_t_Open) ||
        (HVM_ARID_DEF.HVM_eNegRlySt == eRlySt_t_Open)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_ShutDwn;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_ShutDown;
      HVM_ARID_DEF.temporalCounter_i1 = 0U;
    }
    break;

   case HVM_IN_RelayPClose:
    if (HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16RlyNClsExitTmThres / 10U) {
      HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPCloseJudge;
      HVM_ARID_DEF.temporalCounter_i1 = 0U;
    }
    break;

   case HVM_IN_RelayPCloseJudge:
    tmpRead_3 = fabsf(tmpRead_6 - tmpRead_3);

    /* Inport: '<Root>/ISH_PosRlyCurr_ISH_PosRlyCurr' */
    (void)Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(&tmpRead_5);
    if (((HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16RlyPCantClsTmThres / 10U) &&
         (tmpRead_3 >= K_HVM_f32RlyPCantClsBusVoltDiffThres)) || (tmpRead_5 <
         K_HVM_f32RlyPosClsCurrThres)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.HVM_ePosRlyDiagFlag = eRlyDiag_t_CantCls;
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
    } else if (tmpRead_3 < K_HVM_f32RlyPCantClsBusVoltDiffThres) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Nrm;
      HVM_ARID_DEF.HVM_ePosRlyJudgSt = eRlySt_t_Cls;
      HVM_ARID_DEF.HVM_ePosRlyDiagFlag = eRlyDiag_t_Ok;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Normal;
    }
    break;

   case HVM_IN_RelayPWeldJudge:
    if (HVM_ARID_DEF.HVM_u8RlyPWeldCnt >= K_HVM_u8RlyPWeldCntThres) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.HVM_ePosRlyDiagFlag = eRlyDiag_t_Weld;
      HVM_ARID_DEF.HVM_ePosRlySt = eRlySt_t_Cls;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
    } else if (HVM_ARID_DEF.temporalCounter_i1 >= K_HVM_u16RlyPWeldExitTmThres /
               10U) {
      HVM_ARID_DEF.HVM_bBusVoltRemaFlg = false;
      HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Cls;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPreClose;
    }
    break;

   case HVM_IN_RelayPreClose:
    tmpRead_6 = fabsf(tmpRead_6 - tmpRead_4);
    if (tmpRead_6 >= K_HVM_f32RlyPreCantClsCrosVoltDiffThres) {
      HVM_ARID_DEF.is_MainFSM = HVM_IN_PreCloseToErr;
      HVM_ARID_DEF.temporalCounter_i1 = 0U;
    } else if (tmpRead_6 < K_HVM_f32RlyPreCantClsCrosVoltDiffThres) {
      HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Cls;
      HVM_ARID_DEF.HVM_ePreChrgRlyDiagFlag = eRlyDiag_t_Ok;
      if ((!HVM_ARID_DEF.HVM_bBusVoltRemaFlg) && (tmpRead_6 <=
           K_HVM_f32RlyNWeldCrosVoltDiffThres)) {
        HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
        HVM_ARID_DEF.HVM_eNegRlyDiagFlag = eRlyDiag_t_Weld;
        HVM_ARID_DEF.HVM_ePreChrgRlySt = eRlySt_t_Open;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
      } else if (HVM_ARID_DEF.HVM_bBusVoltRemaFlg || (tmpRead_6 >
                  K_HVM_f32RlyNWeldCrosVoltDiffThres)) {
        HVM_ARID_DEF.HVM_eNegRlyJudgSt = eRlySt_t_Open;
        HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Cls;
        HVM_ARID_DEF.HVM_f32BusVoltRlyNCls = tmpRead_3;
        HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNClose;
        HVM_ARID_DEF.temporalCounter_i1 = 0U;
      }
    }
    break;

   case HVM_IN_ShutDown:
    qY = K_HVM_u16ShutDwnExitTmThres / 10U;
    if ((*Relay == 0.0F) && (HVM_ARID_DEF.temporalCounter_i1 >= qY)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_AftRun;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_AfterRun;
    } else if ((tmpRead_0 == eBatPwrEn_t_PwrDwn) && (tmpRead <= eFltLvl5_t_Lvl2)
               && (*Relay == 1.0F) && (HVM_ARID_DEF.temporalCounter_i1 >= qY)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Stndby;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Standby;
    }
    break;

   case HVM_IN_ShutRequest:
    /* Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd' incorporates:
     *  Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl'
     */
    if ((tmpRead_0 == eBatPwrEn_t_PwrDwn) && (fabsf(tmpRead_2) <
         K_HVM_f32PwrDwnCurrThres) && (tmpRead_7 < K_HVM_u8PwrDwnSpdThres)) {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    } else if ((tmpRead > eFltLvl5_t_Lvl4) || (tmpRead_8 >= eFltLvl5_t_Lvl4) ||
               (HVM_ARID_DEF.HVM_ePosRlySt == eRlySt_t_Open) ||
               (HVM_ARID_DEF.HVM_eNegRlySt == eRlySt_t_Open)) {
      HVM_ARID_DEF.HVM_ePosRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.HVM_eNegRlyReq = eRlySt_t_Open;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayNPOpen;
    } else if (tmpRead < eFltLvl5_t_Lvl3) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Nrm;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_Normal;
    }
    break;

   case HVM_IN_Standby:
    /* Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl' */
    if ((tmpRead >= eFltLvl5_t_Lvl3) || (tmpRead_8 >= eFltLvl5_t_Lvl4)) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Err;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_SystemError;
    } else if (*Relay == 0.0F) {
      HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_AftRun;
      HVM_ARID_DEF.is_MainFSM = HVM_IN_AfterRun;
    } else {
      tmpRead_2 = fabsf(tmpRead_6 - tmpRead_4);

      /* Inport: '<Root>/ISH_BatPwrEnCmd_ISH_BatPwrEnCmd' */
      if (((tmpRead_6 > K_HVM_f32PakVoltVldThres) && (tmpRead <= eFltLvl5_t_Lvl2)
           && (tmpRead_0 == eBatPwrEn_t_PwrUp) && (HVM_ARID_DEF.HVM_u32HVUpTmr >=
            K_HVM_u32PwrUpTmThres) && (HVM_ARID_DEF.HVM_u32HVDwnTmr >=
            K_HVM_u32PwrDwnTmThres)) || (tmpRead_2 >
           K_HVM_f32StndbyExitCrosDiffVoltThres)) {
        if ((tmpRead_2 < K_HVM_f32RlyPWeldCrosDiffVoltThres) && (tmpRead_3 >
             K_HVM_f32RlyPWeldBusVoltThres)) {
          tmp = HVM_ARID_DEF.HVM_u8RlyPWeldCnt + 1;
          if (HVM_ARID_DEF.HVM_u8RlyPWeldCnt + 1 > 255) {
            tmp = 255;
          }

          HVM_ARID_DEF.HVM_u8RlyPWeldCnt = (uint8)tmp;
          HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPWeldJudge;
          HVM_ARID_DEF.temporalCounter_i1 = 0U;
        } else {
          HVM_ARID_DEF.HVM_bBusVoltRemaFlg = false;
          HVM_ARID_DEF.HVM_ePreChrgRlyReq = eRlySt_t_Cls;
          HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPreClose;
        }
      }
    }
    break;

   default:
    /* case IN_SystemError: */
    break;
  }

  if (guard1) {
    HVM_ARID_DEF.is_MainFSM = HVM_IN_RelayPClose;
    HVM_ARID_DEF.temporalCounter_i1 = 0U;
  }
}

/* Model step function for TID1 */
void HVM_Main(void)                    /* Explicit Task: HVM_Main */
{
  float32 Relay;
  uint32 qY;
  uint16 tmpRead;
  uint16 tmpRead_0;

  /* Inport: '<Root>/ISH_IgnVolt_ISH_IgnVolt' */
  (void)Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&Relay);

  /* RootInportFunctionCallGenerator generated from: '<Root>/HVM_Main' incorporates:
   *  SubSystem: '<Root>/HVM_Main_sys'
   */
  /* Relay: '<S3>/Relay' incorporates:
   *  Inport: '<Root>/ISH_IgnVolt_ISH_IgnVolt'
   */
  HVM_ARID_DEF.Relay_Mode = ((Relay >= 2.22044605E-16F) || ((Relay >
    2.22044605E-16F) && HVM_ARID_DEF.Relay_Mode));
  if (HVM_ARID_DEF.Relay_Mode) {
    /* Relay: '<S3>/Relay' */
    Relay = K_HVM_f32IgnVoltVldThres;
  } else {
    /* Relay: '<S3>/Relay' */
    Relay = K_HVM_f32IgnVoltInvldThres;
  }

  /* End of Relay: '<S3>/Relay' */

  /* Chart: '<S3>/HVM_StateMachine' incorporates:
   *  Inport: '<Root>/ISH_NegRlyCurr_ISH_NegRlyCurr'
   *  Inport: '<Root>/ISH_PosRlyCurr_ISH_PosRlyCurr'
   */
  if (HVM_ARID_DEF.temporalCounter_i1 < MAX_uint32_T) {
    HVM_ARID_DEF.temporalCounter_i1++;
  }

  if (HVM_ARID_DEF.is_active_c3_HVM == 0U) {
    HVM_ARID_DEF.is_active_c3_HVM = 1U;
    HVM_ARID_DEF.HVM_eHVSt = eHVSt_t_Init;
    HVM_ARID_DEF.is_MainFSM = HVM_IN_Initial;
    HVM_ARID_DEF.HVM_u32HVUpTmr_o = 0U;
    HVM_ARID_DEF.is_HVPwrUp = HVM_IN_TimerStop;
    HVM_ARID_DEF.HVM_u32HVDwnTmr = eRlySt_t_Open;
    HVM_ARID_DEF.is_HVPwrDwn = HVM_IN_TimerStop;
    HVM_ARID_DEF.HVM_ePosRlySt = eRlySt_t_Open;
    HVM_ARID_DEF.is_RelayPStatusJudge = HVM_IN_RelayOpen;
    HVM_ARID_DEF.HVM_eNegRlySt = eRlySt_t_Open;
    HVM_ARID_DEF.is_RelayNStatusJudge = HVM_IN_RelayOpen;
  } else {
    HVM_MainFSM(&Relay);
    if (HVM_ARID_DEF.is_HVPwrUp == HVM_IN_TimerStart) {
      if (HVM_ARID_DEF.HVM_eHVSt == eHVSt_t_PreChrg) {
        HVM_ARID_DEF.HVM_u32HVUpTmr_o = 0U;
        HVM_ARID_DEF.is_HVPwrUp = HVM_IN_TimerStop;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVUpTmr_o + /*MW:OvSatOk*/ 1U;
        if (HVM_ARID_DEF.HVM_u32HVUpTmr_o + 1U < HVM_ARID_DEF.HVM_u32HVUpTmr_o)
        {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVUpTmr_o = qY;
        if (HVM_ARID_DEF.HVM_u32HVUpTmr_o >= 100000000U) {
          HVM_ARID_DEF.HVM_u32HVUpTmr_o = 100000000U;
        } else {
          qY = HVM_ARID_DEF.HVM_u32HVUpTmr_o + /*MW:OvSatOk*/ 10U;
          if (HVM_ARID_DEF.HVM_u32HVUpTmr_o + 10U <
              HVM_ARID_DEF.HVM_u32HVUpTmr_o) {
            qY = MAX_uint32_T;
          }

          HVM_ARID_DEF.HVM_u32HVUpTmr_o = qY;
        }
      }

      /* case IN_TimerStop: */
    } else if (HVM_ARID_DEF.HVM_eHVSt != eHVSt_t_PreChrg) {
      qY = HVM_ARID_DEF.HVM_u32HVUpTmr_o + /*MW:OvSatOk*/ 1U;
      if (HVM_ARID_DEF.HVM_u32HVUpTmr_o + 1U < HVM_ARID_DEF.HVM_u32HVUpTmr_o) {
        qY = MAX_uint32_T;
      }

      HVM_ARID_DEF.HVM_u32HVUpTmr_o = qY;
      HVM_ARID_DEF.is_HVPwrUp = HVM_IN_TimerStart;
      if (HVM_ARID_DEF.HVM_u32HVUpTmr_o >= 100000000U) {
        HVM_ARID_DEF.HVM_u32HVUpTmr_o = 100000000U;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVUpTmr_o + /*MW:OvSatOk*/ 10U;
        if (HVM_ARID_DEF.HVM_u32HVUpTmr_o + 10U < HVM_ARID_DEF.HVM_u32HVUpTmr_o)
        {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVUpTmr_o = qY;
      }
    }

    if (HVM_ARID_DEF.is_HVPwrDwn == HVM_IN_TimerStart) {
      if ((HVM_ARID_DEF.HVM_eHVSt == eHVSt_t_Nrm) || (HVM_ARID_DEF.HVM_eHVSt ==
           eHVSt_t_ShutReq)) {
        HVM_ARID_DEF.HVM_u32HVDwnTmr = 0U;
        HVM_ARID_DEF.is_HVPwrDwn = HVM_IN_TimerStop;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 1U;
        if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 1U < HVM_ARID_DEF.HVM_u32HVDwnTmr) {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
        if (HVM_ARID_DEF.HVM_u32HVDwnTmr >= 100000000U) {
          HVM_ARID_DEF.HVM_u32HVDwnTmr = 100000000U;
        } else {
          qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 10U;
          if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 10U < HVM_ARID_DEF.HVM_u32HVDwnTmr)
          {
            qY = MAX_uint32_T;
          }

          HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
        }
      }

      /* case IN_TimerStop: */
    } else if ((HVM_ARID_DEF.HVM_eHVSt != eHVSt_t_Nrm) &&
               (HVM_ARID_DEF.HVM_eHVSt != eHVSt_t_ShutReq)) {
      qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 1U;
      if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 1U < HVM_ARID_DEF.HVM_u32HVDwnTmr) {
        qY = MAX_uint32_T;
      }

      HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
      HVM_ARID_DEF.is_HVPwrDwn = HVM_IN_TimerStart;
      if (HVM_ARID_DEF.HVM_u32HVDwnTmr >= 100000000U) {
        HVM_ARID_DEF.HVM_u32HVDwnTmr = 100000000U;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 10U;
        if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 10U < HVM_ARID_DEF.HVM_u32HVDwnTmr) {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
      }
    }

    (void)Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(&tmpRead_0);
    if (HVM_ARID_DEF.is_RelayPStatusJudge == HVM_IN_RelayClose) {
      if (((tmpRead_0 < K_HVM_f32RlyPosClsCurrThres) &&
           (HVM_ARID_DEF.HVM_ePosRlyJudgSt == eRlySt_t_Open)) ||
          (HVM_ARID_DEF.HVM_ePosRlyDiagFlag == eRlyDiag_t_CantCls)) {
        HVM_ARID_DEF.HVM_ePosRlySt = eRlySt_t_Open;
        HVM_ARID_DEF.is_RelayPStatusJudge = HVM_IN_RelayOpen;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 1U;
        if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 1U < HVM_ARID_DEF.HVM_u32HVDwnTmr) {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
      }

      /* case IN_RelayOpen: */
    } else if (((tmpRead_0 > K_HVM_f32RlyPosClsCurrThres) &&
                (HVM_ARID_DEF.HVM_ePosRlyJudgSt == eRlySt_t_Cls)) ||
               (HVM_ARID_DEF.HVM_ePosRlyDiagFlag == eRlyDiag_t_Weld)) {
      HVM_ARID_DEF.HVM_ePosRlySt = eRlySt_t_Cls;
      HVM_ARID_DEF.is_RelayPStatusJudge = HVM_IN_RelayClose;
    }

    (void)Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(&tmpRead);
    if (HVM_ARID_DEF.is_RelayNStatusJudge == HVM_IN_RelayClose) {
      if ((tmpRead < K_HVM_f32RlyPosClsCurrThres) &&
          ((HVM_ARID_DEF.HVM_eNegRlyJudgSt == eRlySt_t_Open) ||
           (HVM_ARID_DEF.HVM_eNegRlyDiagFlag == eRlyDiag_t_CantCls))) {
        HVM_ARID_DEF.HVM_eNegRlySt = eRlySt_t_Open;
        HVM_ARID_DEF.is_RelayNStatusJudge = HVM_IN_RelayOpen;
      } else {
        qY = HVM_ARID_DEF.HVM_u32HVDwnTmr + /*MW:OvSatOk*/ 1U;
        if (HVM_ARID_DEF.HVM_u32HVDwnTmr + 1U < HVM_ARID_DEF.HVM_u32HVDwnTmr) {
          qY = MAX_uint32_T;
        }

        HVM_ARID_DEF.HVM_u32HVDwnTmr = qY;
      }

      /* case IN_RelayOpen: */
    } else if ((tmpRead > K_HVM_f32RlyPosClsCurrThres) &&
               ((HVM_ARID_DEF.HVM_eNegRlyJudgSt == eRlySt_t_Cls) ||
                (HVM_ARID_DEF.HVM_eNegRlyDiagFlag == eRlyDiag_t_Weld))) {
      HVM_ARID_DEF.HVM_eNegRlySt = eRlySt_t_Cls;
      HVM_ARID_DEF.is_RelayNStatusJudge = HVM_IN_RelayClose;
    }
  }

  /* End of Chart: '<S3>/HVM_StateMachine' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/HVM_Main' */

  /* Outport: '<Root>/HVM_HVSt_HVM_HVSt' */
  (void)Rte_Write_HVM_HVSt_HVM_HVSt(HVM_ARID_DEF.HVM_eHVSt);

  /* Outport: '<Root>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag' */
  (void)Rte_Write_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
    (HVM_ARID_DEF.HVM_eNegRlyDiagFlag);

  /* Outport: '<Root>/HVM_NegRlyReq_HVM_NegRlyReq' */
  (void)Rte_Write_HVM_NegRlyReq_HVM_NegRlyReq(HVM_ARID_DEF.HVM_eNegRlyReq);

  /* Outport: '<Root>/HVM_NegRlySt_HVM_NegRlySt' */
  (void)Rte_Write_HVM_NegRlySt_HVM_NegRlySt(HVM_ARID_DEF.HVM_eNegRlySt);

  /* Outport: '<Root>/HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag' */
  (void)Rte_Write_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
    (HVM_ARID_DEF.HVM_ePosRlyDiagFlag);

  /* Outport: '<Root>/HVM_PosRlyReq_HVM_PosRlyReq' */
  (void)Rte_Write_HVM_PosRlyReq_HVM_PosRlyReq(HVM_ARID_DEF.HVM_ePosRlyReq);

  /* Outport: '<Root>/HVM_PosRlySt_HVM_PosRlySt' */
  (void)Rte_Write_HVM_PosRlySt_HVM_PosRlySt(HVM_ARID_DEF.HVM_ePosRlySt);

  /* Outport: '<Root>/HVM_PreChrgFltLvl_HVM_PreChrgFltLvl' */
  (void)Rte_Write_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
    (HVM_ARID_DEF.HVM_ePreChrgFltLvl);

  /* Outport: '<Root>/HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag' */
  (void)Rte_Write_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag
    (HVM_ARID_DEF.HVM_ePreChrgRlyDiagFlag);

  /* Outport: '<Root>/HVM_PreChrgRlyReq_HVM_PreChrgRlyReq' */
  (void)Rte_Write_HVM_PreChrgRlyReq_HVM_PreChrgRlyReq
    (HVM_ARID_DEF.HVM_ePreChrgRlyReq);

  /* Outport: '<Root>/HVM_PreChrgRlySt_HVM_PreChrgRlySt' */
  (void)Rte_Write_HVM_PreChrgRlySt_HVM_PreChrgRlySt
    (HVM_ARID_DEF.HVM_ePreChrgRlySt);
}

/* Model initialize function */
void HVM_Init(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
