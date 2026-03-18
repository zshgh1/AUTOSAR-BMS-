/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SAFT.h
 *
 * Code generated for Simulink model 'SAFT'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:21:16 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SAFT_h_
#define RTW_HEADER_SAFT_h_
#ifndef SAFT_COMMON_INCLUDES_
#define SAFT_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_SAFT.h"
#endif                                 /* SAFT_COMMON_INCLUDES_ */

#include "SAFT_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<S4>/Chart' */
typedef struct {
  uint16 temporalCounter_i1;           /* '<S4>/Chart' */
  uint8 is_active_c5_SAFT;             /* '<S4>/Chart' */
  uint8 is_c5_SAFT;                    /* '<S4>/Chart' */
} ARID_DEF_Chart_SAFT_T;

/* PublicStructure Variables for Internal Data, for system '<S17>/Chart' */
typedef struct {
  uint8 size;                          /* '<S17>/Chart' */
  uint8 i;                             /* '<S17>/Chart' */
} ARID_DEF_Chart_SAFT_g_T;

/* PublicStructure Variables for Internal Data, for system '<S17>/Chart2' */
typedef struct {
  uint8 size;                          /* '<S17>/Chart2' */
  uint8 i;                             /* '<S17>/Chart2' */
} ARID_DEF_Chart2_SAFT_T;

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  ARID_DEF_Chart2_SAFT_T ARID_DEF_Chart3;/* '<S17>/Chart3' */
  ARID_DEF_Chart2_SAFT_T ARID_DEF_Chart2;/* '<S17>/Chart2' */
  ARID_DEF_Chart_SAFT_g_T ARID_DEF_Chart1;/* '<S17>/Chart1' */
  ARID_DEF_Chart_SAFT_g_T ARID_DEF_Chart;/* '<S17>/Chart' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart6;/* '<S4>/Chart6' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart5;/* '<S4>/Chart5' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart4;/* '<S4>/Chart4' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart3_m;/* '<S4>/Chart3' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart2_c;/* '<S4>/Chart2' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart1_k;/* '<S4>/Chart1' */
  ARID_DEF_Chart_SAFT_T ARID_DEF_Chart_c;/* '<S4>/Chart' */
  float32 arr[20];                     /* '<S17>/Chart1' */
  float32 arr_m[20];                   /* '<S17>/Chart' */
  float32 ISH_PakVolt_Sum200ms;        /* '<S5>/PakVoltSum' */
  float32 Divide2;                     /* '<S17>/Divide2' */
  float32 Divide;                      /* '<S17>/Divide' */
  float32 uDLookupTable;               /* '<S17>/2-D Lookup Table' */
  float32 uDLookupTable1;              /* '<S17>/2-D Lookup Table1' */
  float32 SAFT_f32BusCurrSum200ms;     /* '<S5>/BusCurrSum' */
  uint32 CellVoltMin_Sum200ms;         /* '<S5>/CellVoltMinSum' */
  uint32 CellVoltMax_Sum200ms;         /* '<S5>/CellVoltMaxSum' */
  uint16 arr_e[20];                    /* '<S17>/Chart3' */
  uint16 arr_d[20];                    /* '<S17>/Chart2' */
  uint16 Divide4;                      /* '<S17>/Divide4' */
  uint16 Divide6;                      /* '<S17>/Divide6' */
  uint8 Tick;                          /* '<S5>/PakVoltSum' */
  uint8 Tick_l;                        /* '<S5>/CellVoltMinSum' */
  uint8 Tick_m;                        /* '<S5>/CellVoltMaxSum' */
  uint8 Tick_o;                        /* '<S5>/BusCurrSum' */
  uint8 is_active_c10_SAFT;            /* '<S2>/100msDly' */
  uint8 is_c10_SAFT;                   /* '<S2>/100msDly' */
  uint8 temporalCounter_i1;            /* '<S2>/100msDly' */
  boolean Delay_DSTATE;                /* '<S4>/Delay' */
} ARID_DEF_SAFT_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S17>/2-D Lookup Table'
   *   '<S17>/2-D Lookup Table1'
   */
  uint32 pooled4[2];
} ConstP_SAFT_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_SAFT_T SAFT_ARID_DEF;

/* Constant parameters (default storage) */
extern const ConstP_SAFT_T SAFT_ConstP;

/* Exported data declaration */
#define SAFT_START_SEC_CAL
#include "SAFT_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_SAFT_f32CellFltPckVoltThres;/* Referenced by: '<S4>/Constant16' */

/* 单体电压过高包电压的判断阈值 */
extern float32 K_SAFT_f32CellTempAvgThres;/* Referenced by: '<S4>/Constant10' */

/* 平均模组温度阈值 */
extern float32 K_SAFT_f32CellTempMaxThres;/* Referenced by: '<S4>/Constant9' */

/* 最高模组温度阈值 */
extern float32 K_SAFT_f32CorBusCurrThres;/* Referenced by: '<S6>/Constant2' */

/* 开启动态修正SOC的母线电流阈值 */
extern float32 K_SAFT_f32DynDwnPck15Thres;/* Referenced by: '<S24>/Constant1' */

/* 低压动态下修15包电压阈值 */
extern float32 K_SAFT_f32DynDwnPck5Thres;/* Referenced by: '<S25>/Constant1' */

/* 低压动态下修5包电压阈值 */
extern float32 K_SAFT_f32DynUpPck85Thres;/* Referenced by: '<S26>/Constant1' */

/* 高压动态上修85包电压阈值 */
extern float32 K_SAFT_f32DynUpPck95Thres;/* Referenced by: '<S27>/Constant1' */

/* 高压动态上修95包电压阈值 */
extern float32 K_SAFT_f32PakVoltErrRepl;/* Referenced by:
                                         * '<S5>/Constant1'
                                         * '<S17>/Constant5'
                                         */

/* 电池包电压采样异常时替换值 */
extern float32 K_SAFT_f32PakVoltVldMin;/* Referenced by:
                                        * '<S5>/Constant'
                                        * '<S24>/Constant5'
                                        * '<S25>/Constant5'
                                        */

/* 电池包电压最低有效电压 */
extern float32 K_SAFT_f32PckFltPckVoltThres;/* Referenced by: '<S4>/Constant13' */

/* 包电压过高包电压的判断阈值 */
extern float32 K_SAFT_f32ShrtCktCurrThres;/* Referenced by: '<S4>/Constant5' */

/* 短路电流阈值 */
extern float32 K_SAFT_f32ShrtCktVoltThres;/* Referenced by: '<S4>/Constant6' */

/* 短路电压阈值 */
extern uint16 K_SAFT_u16BatCellNum;    /* Referenced by:
                                        * '<S24>/Constant2'
                                        * '<S25>/Constant2'
                                        * '<S26>/Constant2'
                                        * '<S27>/Constant2'
                                        */

/* 电池单体数量 */
extern uint16 K_SAFT_u16CellFltCellVoltMaxThres;/* Referenced by: '<S4>/Constant14' */

/* 单体电压过高最高单体电压的判断阈值 */
extern uint16 K_SAFT_u16CellFltCnt;    /* Referenced by: '<S4>/Constant15' */

/* 单体电压过高Debounce值 */
extern uint16 K_SAFT_u16CellTempCnt;   /* Referenced by: '<S4>/Constant8' */

/* 模组温度Debounce值 */
extern uint16 K_SAFT_u16CellVoltErrRepl;/* Referenced by:
                                         * '<S5>/Constant3'
                                         * '<S5>/Constant5'
                                         * '<S17>/Constant11'
                                         * '<S17>/Constant8'
                                         */

/* 单体电压采样异常时替换值 */
extern uint16 K_SAFT_u16CellVoltVldMin;/* Referenced by:
                                        * '<S5>/Constant2'
                                        * '<S5>/Constant4'
                                        * '<S24>/Constant6'
                                        * '<S25>/Constant6'
                                        */

/* 单体电压最低有效电压 */
extern uint16 K_SAFT_u16CrshCnt;       /* Referenced by: '<S4>/Constant4' */

/* 碰撞Debounce值 */
extern uint16 K_SAFT_u16DynDwnCell15Thres;/* Referenced by: '<S24>/Constant3' */

/* 低压动态下修15单体电压阈值 */
extern uint16 K_SAFT_u16DynDwnCell5Thres;/* Referenced by: '<S25>/Constant3' */

/* 低压动态下修5单体电压阈值 */
extern uint16 K_SAFT_u16DynUpCell85Thres;/* Referenced by: '<S26>/Constant3' */

/* 高压动态上修85单体电压阈值 */
extern uint16 K_SAFT_u16DynUpCell95Thres;/* Referenced by: '<S27>/Constant3' */

/* 高压动态上修95单体电压阈值 */
extern uint16 K_SAFT_u16InsulnFltCnt;  /* Referenced by: '<S4>/Constant2' */

/* 绝缘故障ebounce值 */
extern uint16 K_SAFT_u16InsulnResistCnt;/* Referenced by: '<S4>/Constant1' */

/* 绝缘电阻Debounce值 */
extern uint16 K_SAFT_u16InsulnResistThres;/* Referenced by: '<S4>/Constant' */

/* 绝缘电阻阈值 */
extern uint16 K_SAFT_u16PckFltCellVoltMaxThres;/* Referenced by: '<S4>/Constant11' */

/* 包电压过高最高单体电压的判断阈值 */
extern uint16 K_SAFT_u16PckFltCnt;     /* Referenced by: '<S4>/Constant12' */

/* 包电压过高Debounce值 */
extern uint16 K_SAFT_u16ShrtCktCnt;    /* Referenced by: '<S4>/Constant7' */

/* 短路Debounce值 */
extern uint16 K_SAFT_u16StatDwnCell20Thres;/* Referenced by:
                                            * '<S24>/Constant7'
                                            * '<S25>/Constant7'
                                            */

/* 静态下修20单体电压阈值 */
extern float32 T_SAFT_f32BatResistChrg[33];
                                   /* Referenced by: '<S17>/2-D Lookup Table' */

/* SAFT充电内阻二维表 */
extern float32 T_SAFT_f32BatResistDchrg[33];
                                  /* Referenced by: '<S17>/2-D Lookup Table1' */

/* SAFT放电内阻二维表 */
extern float32 X_SAFT_f32BatResistChrg[3];/* Referenced by:
                                           * '<S17>/2-D Lookup Table'
                                           * '<S17>/2-D Lookup Table1'
                                           */

/* SAFT充电内阻二维表X */
extern float32 Y_SAFT_f32BatResistChrg[11];/* Referenced by:
                                            * '<S17>/2-D Lookup Table'
                                            * '<S17>/2-D Lookup Table1'
                                            */

/* SAFT充电内阻二维表Y */
#define SAFT_STOP_SEC_CAL
#include "SAFT_MemMap.h"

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
 * '<Root>' : 'SAFT'
 * '<S1>'   : 'SAFT/SAFT_Init'
 * '<S2>'   : 'SAFT/SAFT_Main_sys'
 * '<S3>'   : 'SAFT/SAFT_Main_sys/100msDly'
 * '<S4>'   : 'SAFT/SAFT_Main_sys/Enabled Subsystem'
 * '<S5>'   : 'SAFT/SAFT_Main_sys/Subsystem'
 * '<S6>'   : 'SAFT/SAFT_Main_sys/Subsystem1'
 * '<S7>'   : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart'
 * '<S8>'   : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart1'
 * '<S9>'   : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart2'
 * '<S10>'  : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart3'
 * '<S11>'  : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart4'
 * '<S12>'  : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart5'
 * '<S13>'  : 'SAFT/SAFT_Main_sys/Enabled Subsystem/Chart6'
 * '<S14>'  : 'SAFT/SAFT_Main_sys/Subsystem/BusCurrSum'
 * '<S15>'  : 'SAFT/SAFT_Main_sys/Subsystem/CellVoltMaxSum'
 * '<S16>'  : 'SAFT/SAFT_Main_sys/Subsystem/CellVoltMinSum'
 * '<S17>'  : 'SAFT/SAFT_Main_sys/Subsystem/Enabled Subsystem'
 * '<S18>'  : 'SAFT/SAFT_Main_sys/Subsystem/PakVoltSum'
 * '<S19>'  : 'SAFT/SAFT_Main_sys/Subsystem/Enabled Subsystem/Chart'
 * '<S20>'  : 'SAFT/SAFT_Main_sys/Subsystem/Enabled Subsystem/Chart1'
 * '<S21>'  : 'SAFT/SAFT_Main_sys/Subsystem/Enabled Subsystem/Chart2'
 * '<S22>'  : 'SAFT/SAFT_Main_sys/Subsystem/Enabled Subsystem/Chart3'
 * '<S23>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1'
 * '<S24>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1/Subsystem'
 * '<S25>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1/Subsystem1'
 * '<S26>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1/Subsystem2'
 * '<S27>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1/Subsystem3'
 * '<S28>'  : 'SAFT/SAFT_Main_sys/Subsystem1/Enabled Subsystem1/Subsystem4'
 */
#endif                                 /* RTW_HEADER_SAFT_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
