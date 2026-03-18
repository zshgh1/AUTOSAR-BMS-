/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: THM.h
 *
 * Code generated for Simulink model 'THM'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:23:32 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_THM_h_
#define RTW_HEADER_THM_h_
#ifndef THM_COMMON_INCLUDES_
#define THM_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_THM.h"
#endif                                 /* THM_COMMON_INCLUDES_ */

#include "THM_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<S17>/Chart' */
typedef struct {
  float32 BusCurSqrSizeSum;            /* '<S17>/Chart' */
  uint8 i;                             /* '<S17>/Chart' */
} ARID_DEF_Chart_THM_T;

/* PublicStructure Variables for Internal Data, for system '<S24>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S24>/Debounce' */
  uint8 is_active_c12_THM;             /* '<S24>/Debounce' */
  uint8 is_c12_THM;                    /* '<S24>/Debounce' */
} ARID_DEF_Debounce_THM_T;

/* PublicStructure Variables for Internal Data, for system '<S28>/Debounce' */
typedef struct {
  uint16 temporalCounter_i1;           /* '<S28>/Debounce' */
  uint8 is_active_c5_THM;              /* '<S28>/Debounce' */
  uint8 is_c5_THM;                     /* '<S28>/Debounce' */
} ARID_DEF_Debounce_THM_p_T;

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  ARID_DEF_Debounce_THM_T ARID_DEF_Debounce;/* '<S57>/Debounce' */
  ARID_DEF_Debounce_THM_T ARID_DEF_Debounce_m;/* '<S56>/Debounce' */
  ARID_DEF_Debounce_THM_T ARID_DEF_Debounce_c;/* '<S55>/Debounce' */
  ARID_DEF_Debounce_THM_p_T ARID_DEF_Debounce_k;/* '<S30>/Debounce' */
  ARID_DEF_Debounce_THM_p_T ARID_DEF_Debounce_cx;/* '<S28>/Debounce' */
  ARID_DEF_Debounce_THM_T ARID_DEF_Debounce_b;/* '<S24>/Debounce' */
  ARID_DEF_Chart_THM_T ARID_DEF_Chart2;/* '<S17>/Chart2' */
  ARID_DEF_Chart_THM_T ARID_DEF_Chart1;/* '<S17>/Chart1' */
  ARID_DEF_Chart_THM_T ARID_DEF_Chart; /* '<S17>/Chart' */
  float64 THM_f32BusCurSqr10sAvg;      /* '<S6>/Chart' */
  float64 THM_f32BusCurSqrSizeAvg;     /* '<S17>/Chart2' */
  float64 THM_f32BusCurSqrSizeAvg_c;   /* '<S17>/Chart1' */
  float64 THM_f32BusCurSqrSizeAvg_j;   /* '<S17>/Chart' */
  float32 BusCurSqr10sSum;             /* '<S6>/Chart' */
  uint32 temporalCounter_i1;           /* '<S63>/Debounce' */
  uint32 temporalCounter_i1_a;         /* '<S58>/Debounce' */
  uint8 is_active_c10_THM;             /* '<S63>/Debounce' */
  uint8 is_c10_THM;                    /* '<S63>/Debounce' */
  uint8 is_active_c4_THM;              /* '<S58>/Debounce' */
  uint8 is_c4_THM;                     /* '<S58>/Debounce' */
  uint8 i;                             /* '<S6>/Chart' */
  boolean OutFlag;                     /* '<S63>/Debounce' */
  boolean OutFlag_a;                   /* '<S58>/Debounce' */
  boolean OutFlag_f;                   /* '<S57>/Debounce' */
  boolean OutFlag_m;                   /* '<S56>/Debounce' */
  boolean OutFlag_i;                   /* '<S55>/Debounce' */
  boolean OutFlag_h;                   /* '<S30>/Debounce' */
  boolean OutFlag_b;                   /* '<S28>/Debounce' */
  boolean OutportBufferForTHM_bInWtTempDi;/* '<S23>/Debounce' */
  boolean OutFlag_n;                   /* '<S24>/Debounce' */
  boolean Delay_DSTATE_d;              /* '<S26>/Delay' */
  boolean Delay_DSTATE_g;              /* '<S27>/Delay' */
  boolean Relay1_Mode;                 /* '<S53>/Relay1' */
  boolean Relay_Mode;                  /* '<S54>/Relay' */
  boolean Subsystem_MODE;              /* '<S7>/Subsystem' */
} ARID_DEF_THM_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_THM_T THM_ARID_DEF;

/* Exported data declaration */
#define THM_START_SEC_CAL
#include "THM_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_THM_f32CtrlReqHighLvlT1TempThres;/* Referenced by: '<S53>/Constant' */

/* 电池热管理请求高等级T1温度阈值 */
extern float32 K_THM_f32CtrlReqHighLvlT2TempThres;/* Referenced by: '<S53>/Constant1' */

/* 电池热管理请求高等级T2温度阈值 */
extern float32 K_THM_f32CtrlReqHighLvlT3TempThres;/* Referenced by: '<S53>/Constant2' */

/* 电池热管理请求高等级T3温度阈值 */
extern float32 K_THM_f32CtrlReqOffMaxTempThres;/* Referenced by: '<S53>/Relay1' */

/* 电池热管理请求关闭最高温度阈值 */
extern float32 K_THM_f32CtrlReqOnMaxTempThres;/* Referenced by: '<S53>/Relay1' */

/* 电池热管理请求开启最高温度阈值 */
extern float32 K_THM_f32InWtTempDiffThres;/* Referenced by: '<S23>/Constant' */

/* 进水口温偏差过大温差阈值 */
extern float32 K_THM_f32Pmp12VVoltHys; /* Referenced by:
                                        * '<S26>/Constant2'
                                        * '<S27>/Constant2'
                                        */

/* 水泵PWM占空比请求12V电压回滞值 */
extern float32 K_THM_f32Pmp12VVoltLowThres;/* Referenced by:
                                            * '<S26>/Constant'
                                            * '<S26>/Constant1'
                                            */

/* 水泵PWM占空比请求12V电压低电压阈值 */
extern float32 K_THM_f32Pmp12VVoltTooLowThres;/* Referenced by:
                                               * '<S27>/Constant'
                                               * '<S27>/Constant1'
                                               */

/* 水泵PWM占空比请求12V电压过低电压阈值 */
extern float32 K_THM_f32PmpPWMReqHighTempThres;/* Referenced by: '<S15>/Constant' */

/* 水泵PWM请求转速高等级温度阈值 */
extern float32 K_THM_f32PmpPWMReqLowTempThres;/* Referenced by: '<S16>/Constant' */

/* 水泵PWM请求转速低等级温度阈值 */
extern float32 K_THM_f32TempBalReqOffThres;/* Referenced by: '<S54>/Relay' */

/* 电池温差均匀需求关闭请求温差阈值 */
extern float32 K_THM_f32TempBalReqOnThres;/* Referenced by: '<S54>/Relay' */

/* 电池温差均匀需求开启请求温差阈值 */
extern uint16 K_THM_u16CnclOnTmThres;  /* Referenced by: '<S63>/Constant4' */

/* 电池温差均匀需求延迟取消阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT1DlyTmThres;/* Referenced by: '<S55>/Constant4' */

/* 电池热管理请求高等级T1延迟关闭阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT1OnTmThres;/* Referenced by: '<S55>/Constant3' */

/* 电池热管理请求高等级T1Debounce阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT2DlyTmThres;/* Referenced by: '<S56>/Constant4' */

/* 电池热管理请求高等级T2延迟关闭阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT2OnTmThres;/* Referenced by: '<S56>/Constant3' */

/* 电池热管理请求高等级T2Debounce阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT3DlyTmThres;/* Referenced by: '<S57>/Constant4' */

/* 电池热管理请求高等级T3延迟关闭阈值 */
extern uint16 K_THM_u16CtrlReqHighLvlT3OnTmThres;/* Referenced by:
                                                  * '<S57>/Constant3'
                                                  * '<S58>/Constant3'
                                                  */

/* 电池热管理请求高等级T3Debounce阈值 */
extern uint16 K_THM_u16InWtTempDiffDlyTmThres;/* Referenced by: '<S24>/Constant4' */

/* 进水口温偏差过大延迟关闭阈值 */
extern uint16 K_THM_u16InWtTempDiffOnTmThres;/* Referenced by: '<S24>/Constant3' */

/* 进水口温偏差过大最终Debounce阈值 */
extern uint8 K_THM_u16Pmp12VVoltLowLimThres;/* Referenced by: '<S8>/Constant1' */

/* 水泵PWM占空比请求12V电压低电压限值 */
extern uint16 K_THM_u16Pmp12VVoltTooLowTmThres;/* Referenced by: '<S30>/Constant3' */

/* 水泵PWM占空比请求12V电压过低电压Debounce阈值 */
extern uint16 K_THM_u16TempBalReqTmThres;/* Referenced by:
                                          * '<S28>/Constant3'
                                          * '<S63>/Constant3'
                                          */

/* 电池温差均匀需求Debounce阈值 */
extern float32 T_THM_f32CmprSpdReqHigh[3];
                                  /* Referenced by: '<S15>/1-D Lookup Table4' */

/* 进空调压缩机转速高等级表T */
extern float32 T_THM_f32InWtTempTgtReqHighCellMax[3];
                                   /* Referenced by: '<S15>/1-D Lookup Table' */

/* 进水口目标温度请求高等级单体最高温度表T */
extern float32 T_THM_f32InWtTempTgtReqHighCurSqr[3];/* Referenced by:
                                                     * '<S15>/Constant2'
                                                     * '<S16>/Constant3'
                                                     */

/* 进水口目标温度请求高等级电流的平方表T */
extern float32 T_THM_f32InWtTempTgtReqLowCellMax[3];
                                   /* Referenced by: '<S16>/1-D Lookup Table' */

/* 进水口目标温度请求低等级单体最低温度表T */
extern float32 T_THM_f32PmpPWMReqHighCellMax[2];
                                  /* Referenced by: '<S15>/1-D Lookup Table2' */

/* 水泵PWM请求转速高等级单体最高温度表T */
extern float32 T_THM_f32PmpPWMReqHighInWtTemp[3];
                                  /* Referenced by: '<S15>/1-D Lookup Table5' */

/* 水泵PWM请求转速高等级进水口温度表T */
extern float32 T_THM_f32PmpPWMReqLowCellMax[2];
                                  /* Referenced by: '<S16>/1-D Lookup Table2' */

/* 水泵PWM请求转速低等级单体最低温度表T */
extern float32 T_THM_f32PmpPWMReqLowInWtTemp[3];
                                  /* Referenced by: '<S16>/1-D Lookup Table5' */

/* 水泵PWM请求转速低等级进水口温度表T */
extern float32 T_THM_f32PmpPWMTempDiff[2];
                                   /* Referenced by: '<S12>/1-D Lookup Table' */

/* 水泵PWM请求温度差表T */
extern float32 X_THM_f32CmprSpdReqHigh[3];
                                  /* Referenced by: '<S15>/1-D Lookup Table4' */

/* 进空调压缩机转速高等级表X */
extern float32 X_THM_f32InWtTempTgtReqHighCellMax[3];
                                   /* Referenced by: '<S15>/1-D Lookup Table' */

/* 进水口目标温度请求高等级单体最高温度表X */
extern float32 X_THM_f32InWtTempTgtReqHighCurSqr[3];/* Referenced by:
                                                     * '<S15>/Constant3'
                                                     * '<S16>/Constant4'
                                                     */

/* 进水口目标温度请求高等级电流的平方表X */
extern float32 X_THM_f32InWtTempTgtReqLowCellMax[3];
                                   /* Referenced by: '<S16>/1-D Lookup Table' */

/* 进水口目标温度请求低等级单体最低温度表X */
extern float32 X_THM_f32PmpPWMReqHighCellMax[2];
                                  /* Referenced by: '<S15>/1-D Lookup Table2' */

/* 水泵PWM请求转速高等级单体最高温度表X */
extern float32 X_THM_f32PmpPWMReqHighInWtTemp[3];
                                  /* Referenced by: '<S15>/1-D Lookup Table5' */

/* 水泵PWM请求转速高等级进水口温度表X */
extern float32 X_THM_f32PmpPWMReqLowCellMax[2];
                                  /* Referenced by: '<S16>/1-D Lookup Table2' */

/* 水泵PWM请求转速低等级单体最低温度表X */
extern float32 X_THM_f32PmpPWMReqLowInWtTemp[3];
                                  /* Referenced by: '<S16>/1-D Lookup Table5' */

/* 水泵PWM请求转速低等级进水口温度表X */
extern float32 X_THM_f32PmpPWMTempDiff[2];
                                   /* Referenced by: '<S12>/1-D Lookup Table' */

/* 水泵PWM请求温度差表X */
#define THM_STOP_SEC_CAL
#include "THM_MemMap.h"

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S3>/Signal Copy2' : Eliminate redundant signal conversion block
 * Block '<S3>/Signal Copy5' : Eliminate redundant signal conversion block
 */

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
 * '<Root>' : 'THM'
 * '<S1>'   : 'THM/THM_Init'
 * '<S2>'   : 'THM/THM_Main_sys'
 * '<S3>'   : 'THM/THM_Main_sys/Output'
 * '<S4>'   : 'THM/THM_Main_sys/Subsystem3'
 * '<S5>'   : 'THM/THM_Main_sys/Subsystem3/ActExecute'
 * '<S6>'   : 'THM/THM_Main_sys/Subsystem3/BusCurSq'
 * '<S7>'   : 'THM/THM_Main_sys/Subsystem3/InWtTempDiff'
 * '<S8>'   : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq'
 * '<S9>'   : 'THM/THM_Main_sys/Subsystem3/PmpSt'
 * '<S10>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq'
 * '<S11>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem2'
 * '<S12>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem3'
 * '<S13>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem2/Compare To Constant'
 * '<S14>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem2/Compare To Constant1'
 * '<S15>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem2/Subsystem'
 * '<S16>'  : 'THM/THM_Main_sys/Subsystem3/ActExecute/Subsystem2/Subsystem1'
 * '<S17>'  : 'THM/THM_Main_sys/Subsystem3/BusCurSq/CacultAvg'
 * '<S18>'  : 'THM/THM_Main_sys/Subsystem3/BusCurSq/Chart'
 * '<S19>'  : 'THM/THM_Main_sys/Subsystem3/BusCurSq/CacultAvg/Chart'
 * '<S20>'  : 'THM/THM_Main_sys/Subsystem3/BusCurSq/CacultAvg/Chart1'
 * '<S21>'  : 'THM/THM_Main_sys/Subsystem3/BusCurSq/CacultAvg/Chart2'
 * '<S22>'  : 'THM/THM_Main_sys/Subsystem3/InWtTempDiff/Compare To Constant'
 * '<S23>'  : 'THM/THM_Main_sys/Subsystem3/InWtTempDiff/Subsystem'
 * '<S24>'  : 'THM/THM_Main_sys/Subsystem3/InWtTempDiff/Subsystem/Debounce'
 * '<S25>'  : 'THM/THM_Main_sys/Subsystem3/InWtTempDiff/Subsystem/Debounce/Debounce'
 * '<S26>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Pmp12VVoltLow'
 * '<S27>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Subsystem1'
 * '<S28>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Pmp12VVoltLow/Debounce'
 * '<S29>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Pmp12VVoltLow/Debounce/Debounce'
 * '<S30>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Subsystem1/Debounce'
 * '<S31>'  : 'THM/THM_Main_sys/Subsystem3/PmpPWMReq/Subsystem1/Debounce/Debounce'
 * '<S32>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant'
 * '<S33>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant1'
 * '<S34>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant2'
 * '<S35>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant3'
 * '<S36>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant4'
 * '<S37>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant5'
 * '<S38>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant6'
 * '<S39>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant7'
 * '<S40>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant8'
 * '<S41>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Compare To Constant9'
 * '<S42>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant'
 * '<S43>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant1'
 * '<S44>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant10'
 * '<S45>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant2'
 * '<S46>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant3'
 * '<S47>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant4'
 * '<S48>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant5'
 * '<S49>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant6'
 * '<S50>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant7'
 * '<S51>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant8'
 * '<S52>'  : 'THM/THM_Main_sys/Subsystem3/PmpSt/Enumerated Constant9'
 * '<S53>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem'
 * '<S54>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/TempBalReq'
 * '<S55>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce1'
 * '<S56>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce2'
 * '<S57>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce3'
 * '<S58>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce4'
 * '<S59>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce1/Debounce'
 * '<S60>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce2/Debounce'
 * '<S61>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce3/Debounce'
 * '<S62>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/Subsystem/Debounce4/Debounce'
 * '<S63>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/TempBalReq/Debounce'
 * '<S64>'  : 'THM/THM_Main_sys/Subsystem3/TempBalReq/TempBalReq/Debounce/Debounce'
 */
#endif                                 /* RTW_HEADER_THM_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
