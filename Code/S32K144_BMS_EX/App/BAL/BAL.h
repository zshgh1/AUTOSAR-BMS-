/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: BAL.h
 *
 * Code generated for Simulink model 'BAL'.
 *
 * Model version                  : 1.10
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:12:55 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_BAL_h_
#define RTW_HEADER_BAL_h_
#ifndef BAL_COMMON_INCLUDES_
#define BAL_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_BAL.h"
#endif                                 /* BAL_COMMON_INCLUDES_ */

#include "BAL_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  float32 UnitDelay_DSTATE;            /* '<S9>/UnitDelay' */
  uint32 BAL_u32CellVoltTgtMin10s;     /* '<S23>/Chart1' */
  uint32 BAL_u32CellVoltTgtMax10s;     /* '<S23>/Chart' */
  uint32 CellVoltTgtMin100ms;          /* '<S23>/Chart1' */
  uint32 CellVoltTgtMin1s;             /* '<S23>/Chart1' */
  uint32 CellVoltTgtMax100ms;          /* '<S23>/Chart' */
  uint32 CellVoltTgtMax1s;             /* '<S23>/Chart' */
  uint16 Timer;                        /* '<S23>/Chart' */
  uint8 BAL_CellBalReq_BAL_CellBalReq[96];
                                    /* '<Root>/BAL_CellBalReq_BAL_CellBalReq' */
  uint8 Switch1[96];                   /* '<S22>/Switch1' */
  uint8 Timer_a;                       /* '<S23>/Chart1' */
  boolean LogicalOperator;             /* '<S21>/LogicalOperator' */
  boolean GetCellReq_MODE;             /* '<S4>/GetCellReq' */
  boolean GetBALSwitch_MODE;           /* '<S4>/GetBALSwitch' */
} ARID_DEF_BAL_T;

/* Invariant block signals (default storage) */
typedef struct {
  const float32 Product;               /* '<S9>/Product' */
} ConstB_BAL_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Expression: repmat(eBalReq_t.NoReq, 1, 96))
   * Referenced by:
   *   '<S5>/Constant'
   *   '<S22>/BAL_eCellBalReq'
   */
  uint8 pooled3[96];
} ConstP_BAL_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_BAL_T BAL_ARID_DEF;    /* '<S9>/UnitDelay' */
extern const ConstB_BAL_T BAL_ConstB;  /* constant block i/o */

/* Constant parameters (default storage) */
extern const ConstP_BAL_T BAL_ConstP;

/* Exported data declaration */
#define BAL_START_SEC_CAL
#include "BAL_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_BAL_f32BusCurrCntThres;/* Referenced by: '<S9>/Constant1' */

/* 母线电流计时器开启阈值 */
extern float32 K_BAL_f32BusCurrOffBalThres;/* Referenced by: '<S5>/Constant2' */

/* 母线电流关闭均衡电流阈值 */
extern float32 K_BAL_f32BusCurrTmThres;/* Referenced by: '<S9>/Constant4' */

/* 母线电流开启均衡判断时间阈值 */
extern float32 K_BAL_f32CellTempMaxThres;/* Referenced by: '<S21>/Constant2' */

/* 开启均衡单体温度最大阈值 */
extern float32 K_BAL_f32CellTempMinThres;/* Referenced by: '<S21>/Constant3' */

/* 开启均衡单体温度最小阈值 */
extern float32 K_BAL_f32IgnVoltMinThres;/* Referenced by: '<S21>/Constant5' */

/* 开启均衡点火电压最小阈值 */
extern float32 K_BAL_f32SOCMaxThres;   /* Referenced by: '<S21>/Constant7' */

/* 开启均衡SOC最大阈值 */
extern float32 K_BAL_f32SOCMinThres;   /* Referenced by: '<S21>/Constant6' */

/* 开启均衡SOC最小阈值 */
extern sint16 K_BAL_i16BalOnVoltThres; /* Referenced by: '<S22>/Constant' */

/* 单体开启均衡的电压阈值 */
extern sint8 K_BAL_i8BalRnkTempLv1;    /* Referenced by: '<S6>/Constant20' */

/* 均衡等级1的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv10;   /* Referenced by:
                                        * '<S6>/Constant3'
                                        * '<S6>/Constant5'
                                        */

/* 均衡等级10的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv2;    /* Referenced by:
                                        * '<S6>/Constant12'
                                        * '<S6>/Constant21'
                                        */

/* 均衡等级2的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv3;    /* Referenced by:
                                        * '<S6>/Constant13'
                                        * '<S6>/Constant18'
                                        */

/* 均衡等级3的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv4;    /* Referenced by:
                                        * '<S6>/Constant16'
                                        * '<S6>/Constant19'
                                        */

/* 均衡等级4的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv5;    /* Referenced by:
                                        * '<S6>/Constant14'
                                        * '<S6>/Constant17'
                                        */

/* 均衡等级5的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv6;    /* Referenced by:
                                        * '<S6>/Constant10'
                                        * '<S6>/Constant15'
                                        */

/* 均衡等级6的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv7;    /* Referenced by:
                                        * '<S6>/Constant11'
                                        * '<S6>/Constant8'
                                        */

/* 均衡等级7的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv8;    /* Referenced by:
                                        * '<S6>/Constant6'
                                        * '<S6>/Constant9'
                                        */

/* 均衡等级8的温度阈值 */
extern sint8 K_BAL_i8BalRnkTempLv9;    /* Referenced by:
                                        * '<S6>/Constant4'
                                        * '<S6>/Constant7'
                                        */

/* 均衡等级9的温度阈值 */
extern sint8 K_BAL_i8PCBTempMaxThres;  /* Referenced by: '<S21>/Constant4' */

/* 开启均衡PCB最大的温度阈值 */
extern uint16 K_BAL_u16CellVoltDiffMaxThres;/* Referenced by: '<S21>/Constant8' */

/* 开启均衡单体电压差最大阈值 */
extern uint16 K_BAL_u16HVOffTmThres;   /* Referenced by: '<S4>/Constant1' */

/* 下强电开启均衡判断时间阈值 */
extern uint16 K_BAL_u16VoltTgtMaxThres;/* Referenced by: '<S5>/Constant3' */

/* 单体电压最大值与目标值差值关闭均衡电压阈值 */
extern uint16 K_BAL_u16VoltTgtMinThres;/* Referenced by: '<S5>/Constant6' */

/* 单体电压最小值与目标值差值关闭均衡电压阈值 */
#define BAL_STOP_SEC_CAL
#include "BAL_MemMap.h"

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
 * '<Root>' : 'BAL'
 * '<S1>'   : 'BAL/BAL_Init'
 * '<S2>'   : 'BAL/BAL_Main_sys'
 * '<S3>'   : 'BAL/BAL_Main_sys/Stage1'
 * '<S4>'   : 'BAL/BAL_Main_sys/Stage2'
 * '<S5>'   : 'BAL/BAL_Main_sys/Stage3'
 * '<S6>'   : 'BAL/BAL_Main_sys/Stage1/GetBalRank'
 * '<S7>'   : 'BAL/BAL_Main_sys/Stage1/GetGapToTgt'
 * '<S8>'   : 'BAL/BAL_Main_sys/Stage1/GetTargetCellVolt'
 * '<S9>'   : 'BAL/BAL_Main_sys/Stage1/GetcurrTime'
 * '<S10>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant'
 * '<S11>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant1'
 * '<S12>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant10'
 * '<S13>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant2'
 * '<S14>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant3'
 * '<S15>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant4'
 * '<S16>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant5'
 * '<S17>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant6'
 * '<S18>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant7'
 * '<S19>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant8'
 * '<S20>'  : 'BAL/BAL_Main_sys/Stage1/GetBalRank/EnumeratedConstant9'
 * '<S21>'  : 'BAL/BAL_Main_sys/Stage2/GetBALSwitch'
 * '<S22>'  : 'BAL/BAL_Main_sys/Stage2/GetCellReq'
 * '<S23>'  : 'BAL/BAL_Main_sys/Stage2/GetVoltDiffInte'
 * '<S24>'  : 'BAL/BAL_Main_sys/Stage2/GetCellReq/EnumeratedConstant10'
 * '<S25>'  : 'BAL/BAL_Main_sys/Stage2/GetVoltDiffInte/Chart'
 * '<S26>'  : 'BAL/BAL_Main_sys/Stage2/GetVoltDiffInte/Chart1'
 * '<S27>'  : 'BAL/BAL_Main_sys/Stage3/EnumeratedConstant'
 * '<S28>'  : 'BAL/BAL_Main_sys/Stage3/EnumeratedConstant1'
 */
#endif                                 /* RTW_HEADER_BAL_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
