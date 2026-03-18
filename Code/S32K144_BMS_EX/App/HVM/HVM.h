/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: HVM.h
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

#ifndef RTW_HEADER_HVM_h_
#define RTW_HEADER_HVM_h_
#ifndef HVM_COMMON_INCLUDES_
#define HVM_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_HVM.h"
#endif                                 /* HVM_COMMON_INCLUDES_ */

#include "HVM_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  float32 HVM_f32BusVoltRlyNCls;       /* '<S3>/HVM_StateMachine' */
  uint32 HVM_u32PreChrgCnt;            /* '<S3>/HVM_StateMachine' */
  uint32 HVM_u32HVUpTmr;               /* '<S3>/HVM_StateMachine' */
  uint32 HVM_u32HVDwnTmr;              /* '<S3>/HVM_StateMachine' */
  uint32 HVM_u32HVUpTmr_o;             /* '<S3>/HVM_StateMachine' */
  uint32 temporalCounter_i1;           /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePosRlySt;                 /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePreChrgRlyReq;            /* '<S3>/HVM_StateMachine' */
  uint8 HVM_eNegRlyReq;                /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePreChrgRlySt;             /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePosRlyReq;                /* '<S3>/HVM_StateMachine' */
  uint8 HVM_eNegRlySt;                 /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePosRlyDiagFlag;           /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePreChrgRlyDiagFlag;       /* '<S3>/HVM_StateMachine' */
  uint8 HVM_eNegRlyDiagFlag;           /* '<S3>/HVM_StateMachine' */
  uint8 HVM_eHVSt;                     /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePreChrgFltLvl;            /* '<S3>/HVM_StateMachine' */
  uint8 HVM_u8RlyPWeldCnt;             /* '<S3>/HVM_StateMachine' */
  uint8 HVM_u8PreFailCnt;              /* '<S3>/HVM_StateMachine' */
  uint8 is_active_c3_HVM;              /* '<S3>/HVM_StateMachine' */
  uint8 is_MainFSM;                    /* '<S3>/HVM_StateMachine' */
  uint8 is_HVPwrUp;                    /* '<S3>/HVM_StateMachine' */
  uint8 is_HVPwrDwn;                   /* '<S3>/HVM_StateMachine' */
  uint8 is_RelayPStatusJudge;          /* '<S3>/HVM_StateMachine' */
  uint8 is_RelayNStatusJudge;          /* '<S3>/HVM_StateMachine' */
  uint8 HVM_eNegRlyJudgSt;             /* '<S3>/HVM_StateMachine' */
  uint8 HVM_ePosRlyJudgSt;             /* '<S3>/HVM_StateMachine' */
  boolean Relay_Mode;                  /* '<S3>/Relay' */
  boolean HVM_bBusVoltRemaFlg;         /* '<S3>/HVM_StateMachine' */
} ARID_DEF_HVM_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_HVM_T HVM_ARID_DEF;    /* '<S3>/HVM_StateMachine' */

/* Exported data declaration */
#define HVM_START_SEC_CAL
#include "HVM_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_HVM_f32BusVoltRemaThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 母线电压保留标志电压阈值 */
extern float32 K_HVM_f32IgnVoltInvldThres;/* Referenced by: '<S3>/Relay' */

/* 点火电压无效阈值 */
extern float32 K_HVM_f32IgnVoltVldThres;/* Referenced by: '<S3>/Relay' */

/* 点火电压有效阈值 */
extern float32 K_HVM_f32PakVoltVldThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 电池包电压有效阈值 */
extern float32 K_HVM_f32PreChrgBusVoltIncrThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充状态母线电压增值阈值 */
extern float32 K_HVM_f32PreChrgFnshPctThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充完成的比例阈值 */
extern float32 K_HVM_f32PwrDwnCurrThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 下电电流阈值 */
extern float32 K_HVM_f32RlyNWeldCrosVoltDiffThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器粘连交叉电压差值阈值 */
extern float32 K_HVM_f32RlyNegClsCurrThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器线圈闭合电流阈值 */
extern float32 K_HVM_f32RlyPCantClsBusVoltDiffThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正不能闭合母线电压差值阈值 */
extern float32 K_HVM_f32RlyPWeldBusVoltThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* Standby判断主正继电器粘连母线电压阈值 */
extern float32 K_HVM_f32RlyPWeldCrosDiffVoltThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* Standby判断主正继电器粘连交叉电压差阈值 */
extern float32 K_HVM_f32RlyPosClsCurrThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正继电器线圈闭合电流阈值 */
extern float32 K_HVM_f32RlyPreCantClsCrosVoltDiffThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充继电器不能闭合交叉电压差值阈值 */
extern float32 K_HVM_f32StndbyExitCrosDiffVoltThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 退出Standby交叉电压差阈值 */
extern uint32 K_HVM_u16FltOverTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* FaultDelay状态超时时间阈值 */
extern uint16 K_HVM_u16PreChrgFailExitTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充失败退出时间阈值 */
extern uint16 K_HVM_u16PreChrgFnshMaxTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充最大完成时间阈值 */
extern uint16 K_HVM_u16PreChrgFnshNrmTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充正常完成时间阈值 */
extern uint16 K_HVM_u16RlyNCantClsTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器不能闭合超时时间阈值 */
extern uint16 K_HVM_u16RlyNClsExitTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正闭合退出时间阈值 */
extern uint16 K_HVM_u16RlyPCantClsTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总正不能闭合时间阈值 */
extern uint16 K_HVM_u16RlyPWeldExitTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 主正继电器粘连判断状态退出时间阈值 */
extern uint16 K_HVM_u16RlyPreCantClsTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充继电器不能闭合超时时间阈值 */
extern uint16 K_HVM_u16RlyPreClsMaxTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 总负继电器闭合最大时间阈值 */
extern uint16 K_HVM_u16ShutDwnExitTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* ShutDown状态退出时间阈值 */
extern uint32 K_HVM_u32PwrDwnTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 高压下电时间阈值 */
extern uint32 K_HVM_u32PwrUpTmThres;/* Referenced by: '<S3>/HVM_StateMachine' */

/* 高压上电时间阈值 */
extern uint32 K_HVM_u8PreChrgJudgTmThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充计时器判断阈值 */
extern uint8 K_HVM_u8PwrDwnSpdThres;/* Referenced by: '<S3>/HVM_StateMachine' */

/* 下电车速阈值 */
extern uint8 K_HVM_u8RlyPWeldCntThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 主正继电器粘连次数阈值 */
extern uint8 K_HVM_u8RlyPreFailCntThres;
                                    /* Referenced by: '<S3>/HVM_StateMachine' */

/* 预充失败次数阈值 */
#define HVM_STOP_SEC_CAL
#include "HVM_MemMap.h"

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'HVM'
 * '<S1>'   : 'HVM/HVM_Init'
 * '<S2>'   : 'HVM/HVM_Main_sys'
 * '<S3>'   : 'HVM/HVM_Main_sys/Subsystem'
 * '<S4>'   : 'HVM/HVM_Main_sys/Subsystem/HVM_StateMachine'
 */
#endif                                 /* RTW_HEADER_HVM_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
