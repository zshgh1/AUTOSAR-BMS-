/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOP.h
 *
 * Code generated for Simulink model 'SOP'.
 *
 * Model version                  : 1.3
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:22:53 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SOP_h_
#define RTW_HEADER_SOP_h_
#ifndef SOP_COMMON_INCLUDES_
#define SOP_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_SOP.h"
#endif                                 /* SOP_COMMON_INCLUDES_ */

#include "SOP_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<S22>/Chart1' */
typedef struct {
  float32 SOP_f32BusCurSqrSizeSum;     /* '<S22>/Chart1' */
  uint8 i;                             /* '<S22>/Chart1' */
} ARID_DEF_Chart1_SOP_T;

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  ARID_DEF_Chart1_SOP_T ARID_DEF_Chart2;/* '<S22>/Chart2' */
  ARID_DEF_Chart1_SOP_T ARID_DEF_Chart1;/* '<S22>/Chart1' */
  float32 SOP_f32CCVVoltAvg;           /* '<S9>/CCVVoltAvg' */
  float32 SOP_f32BusCurSqrSizeAvg;     /* '<S22>/Chart2' */
  float32 SOP_f32BusCurSqrSizeAvg_f;   /* '<S22>/Chart1' */
  float32 SOP_f32BusCurSqrSizeAvg_fb;  /* '<S22>/Chart' */
  float32 SOP_f32BusCurSqr10sAvg;      /* '<S13>/Chart' */
  float32 Delay1_DSTATE;               /* '<S5>/Delay1' */
  float32 Delay_DSTATE;                /* '<S5>/Delay' */
  float32 SOP_f32CCVVoltSum;           /* '<S9>/CCVVoltAvg' */
  float32 SOP_f32BusCurSqrSizeSum;     /* '<S22>/Chart' */
  float32 SOP_f32BusCurSqr10sSum;      /* '<S13>/Chart' */
  uint8 i;                             /* '<S9>/CCVVoltAvg' */
  uint8 i_p;                           /* '<S22>/Chart' */
  uint8 i_b;                           /* '<S13>/Chart' */
  boolean SOP_b10sFlg;                 /* '<S13>/Chart' */
  boolean icLoad;                      /* '<S5>/Delay1' */
  boolean icLoad_j;                    /* '<S5>/Delay' */
} ARID_DEF_SOP_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S8>/1-D Lookup Table2'
   *   '<S8>/1-D Lookup Table3'
   */
  uint32 pooled3[2];

  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S8>/1-D Lookup Table'
   *   '<S8>/1-D Lookup Table1'
   */
  uint32 pooled4[2];
} ConstP_SOP_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_SOP_T SOP_ARID_DEF;

/* Constant parameters (default storage) */
extern const ConstP_SOP_T SOP_ConstP;

/* Exported data declaration */
#define SOP_START_SEC_CAL
#include "SOP_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_SOP_f32CCVPkg20Thres; /* Referenced by: '<S36>/Constant1' */

/* CCV电量20电池包电压阈值 */
extern float32 K_SOP_f32CCVPkg80Thres; /* Referenced by: '<S35>/Constant1' */

/* CCV电量80电池包电压阈值 */
extern float32 K_SOP_f32ChrgPwrLimFlgThres;/* Referenced by:
                                            * '<S5>/Constant13'
                                            * '<S5>/Constant7'
                                            */

/* 充电功率限制标志位阈值 */
extern float32 K_SOP_f32DchrgPwrLimFlgThres;/* Referenced by:
                                             * '<S5>/Constant11'
                                             * '<S5>/Constant4'
                                             */

/* 放电功率限制标志位阈值 */
extern float32 K_SOP_f32DiagPwrLimChrgDfl;/* Referenced by: '<S7>/Constant9' */

/* 诊断故障充电功率默认值 */
extern float32 K_SOP_f32DiagPwrLimChrgFltLvl1;/* Referenced by: '<S7>/Constant8' */

/* 诊断1级故障充电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimChrgFltLvl2;/* Referenced by: '<S7>/Constant7' */

/* 诊断2级故障充电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimChrgFltLvl3;/* Referenced by: '<S7>/Constant6' */

/* 诊断3级故障充电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimChrgFltLvl4;/* Referenced by: '<S7>/Constant5' */

/* 诊断4级故障充电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimDchrgDfl;/* Referenced by: '<S7>/Constant4' */

/* 诊断故障放电功率默认值 */
extern float32 K_SOP_f32DiagPwrLimDchrgFltLvl1;/* Referenced by: '<S7>/Constant3' */

/* 诊断1级故障放电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimDchrgFltLvl2;/* Referenced by: '<S7>/Constant2' */

/* 诊断2级故障放电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimDchrgFltLvl3;/* Referenced by: '<S7>/Constant1' */

/* 诊断3级故障放电功率限制值 */
extern float32 K_SOP_f32DiagPwrLimDchrgFltLvl4;/* Referenced by: '<S7>/Constant' */

/* 诊断4级故障放电功率限制值 */
extern float32 K_SOP_f32PakVoltErrRepl;/* Referenced by: '<S9>/CCVVoltAvg' */

/* 电池包电压采样异常时替换值 */
extern float32 K_SOP_f32PwrLimChrgStp; /* Referenced by:
                                        * '<S5>/Constant14'
                                        * '<S5>/Constant2'
                                        * '<S5>/Constant3'
                                        */

/* 充电功率限制步长 */
extern float32 K_SOP_f32PwrLimDchrgStp;/* Referenced by:
                                        * '<S5>/Constant'
                                        * '<S5>/Constant1'
                                        * '<S5>/Constant12'
                                        */

/* 放电功率限制步长 */
extern float32 K_SOP_f32VoltPwrLimChrgDfl;/* Referenced by: '<S35>/Constant3' */

/* 电压充电功率限制默认值 */
extern float32 K_SOP_f32VoltPwrLimDchrgDfl;/* Referenced by: '<S36>/Constant3' */

/* 电压放电功率限制默认值 */
extern float32 T_SOP_f32BatResistChrg[33];
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表 */
extern float32 T_SOP_f32BatResistDchrg[33];
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表 */
extern float32 T_SOP_f32CurSqr100sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S16>/1-D Lookup Table1' */

/* 100s电流平方充电功率限制一维表 */
extern float32 T_SOP_f32CurSqr100sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S15>/1-D Lookup Table1' */

/* 100s电流平方放电功率限制一维表 */
extern float32 T_SOP_f32CurSqr150sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S18>/1-D Lookup Table1' */

/* 150s电流平方充电功率限制一维表 */
extern float32 T_SOP_f32CurSqr150sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S17>/1-D Lookup Table1' */

/* 150s电流平方放电功率限制一维表 */
extern float32 T_SOP_f32CurSqr50sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S20>/1-D Lookup Table1' */

/* 50s电流平方充电功率限制一维表 */
extern float32 T_SOP_f32CurSqr50sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S19>/1-D Lookup Table1' */

/* 50s电流平方放电功率限制一维表 */
extern float32 T_SOP_f32SOCTempPwrLimChrg[121];
                                   /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表 */
extern float32 T_SOP_f32SOCTempPwrLimDchrg[121];
                                    /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表 */
extern float32 T_SOP_f32TempLimGain[2];
                                   /* Referenced by: '<S14>/1-D Lookup Table' */

/* 温度限制增益一维表 */
extern float32 T_SOP_f32VoltPwrLimChrg[4];
                                   /* Referenced by: '<S35>/1-D Lookup Table' */

/* 电压充电功率限制一维表 */
extern float32 T_SOP_f32VoltPwrLimDchrg[3];
                                   /* Referenced by: '<S36>/1-D Lookup Table' */

/* 电压放电功率限制一维表 */
extern float32 X_SOP_f32BatResistChrg[3];
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表X */
extern float32 X_SOP_f32BatResistDchrg[3];
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表X */
extern float32 X_SOP_f32CurSqr100sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S16>/1-D Lookup Table1' */

/* 100s电流平方充电功率限制一维表X */
extern float32 X_SOP_f32CurSqr100sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S15>/1-D Lookup Table1' */

/* 100s电流平方放电功率限制一维表X */
extern float32 X_SOP_f32CurSqr150sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S18>/1-D Lookup Table1' */

/* 150s电流平方充电功率限制一维表X */
extern float32 X_SOP_f32CurSqr150sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S17>/1-D Lookup Table1' */

/* 150s电流平方放电功率限制一维表X */
extern float32 X_SOP_f32CurSqr50sPwrLimChrgRaw[2];
                                  /* Referenced by: '<S20>/1-D Lookup Table1' */

/* 50s电流平方充电功率限制一维表X */
extern float32 X_SOP_f32CurSqr50sPwrLimDchrgRaw[2];
                                  /* Referenced by: '<S19>/1-D Lookup Table1' */

/* 50s电流平方放电功率限制一维表X */
extern float32 X_SOP_f32SOCTempPwrLimChrg[11];
                                   /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表X */
extern float32 X_SOP_f32SOCTempPwrLimDchrg[11];
                                    /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表X */
extern float32 X_SOP_f32TempLimGain[2];
                                   /* Referenced by: '<S14>/1-D Lookup Table' */

/* 温度限制增益一维表X */
extern float32 X_SOP_f32VoltPwrLimChrg[4];
                                   /* Referenced by: '<S35>/1-D Lookup Table' */

/* 电压充电功率限制一维表X */
extern float32 X_SOP_f32VoltPwrLimDchrg[3];
                                   /* Referenced by: '<S36>/1-D Lookup Table' */

/* 电压放电功率限制一维表X */
extern float32 Y_SOP_f32BatResistChrg[11];
                                   /* Referenced by: '<S8>/1-D Lookup Table2' */

/* SOP充电内阻二维表Y */
extern float32 Y_SOP_f32BatResistDchrg[11];
                                   /* Referenced by: '<S8>/1-D Lookup Table3' */

/* SOP放电内阻二维表Y */
extern float32 Y_SOP_f32SOCTempPwrLimChrg[11];
                                   /* Referenced by: '<S8>/1-D Lookup Table1' */

/* SOC和温度充电限制功率二维表Y */
extern float32 Y_SOP_f32SOCTempPwrLimDchrg[11];
                                    /* Referenced by: '<S8>/1-D Lookup Table' */

/* SOC和温度放电限制功率二维表Y */
#define SOP_STOP_SEC_CAL
#include "SOP_MemMap.h"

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
 * '<Root>' : 'SOP'
 * '<S1>'   : 'SOP/SOP_Init'
 * '<S2>'   : 'SOP/SOP_Main_sys'
 * '<S3>'   : 'SOP/SOP_Main_sys/Subsystem'
 * '<S4>'   : 'SOP/SOP_Main_sys/Subsystem1'
 * '<S5>'   : 'SOP/SOP_Main_sys/Subsystem2'
 * '<S6>'   : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt'
 * '<S7>'   : 'SOP/SOP_Main_sys/Subsystem1/Subsystem'
 * '<S8>'   : 'SOP/SOP_Main_sys/Subsystem1/TempPwrLmt'
 * '<S9>'   : 'SOP/SOP_Main_sys/Subsystem1/VoltPwrLim'
 * '<S10>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr100sPwrLim'
 * '<S11>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr150sPwrLim'
 * '<S12>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr50sPwrLim'
 * '<S13>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem'
 * '<S14>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem1'
 * '<S15>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr100sPwrLim/Subsystem2'
 * '<S16>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr100sPwrLim/Subsystem3'
 * '<S17>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr150sPwrLim/Subsystem2'
 * '<S18>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr150sPwrLim/Subsystem3'
 * '<S19>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr50sPwrLim/Subsystem2'
 * '<S20>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/CurSqr50sPwrLim/Subsystem3'
 * '<S21>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem/Chart'
 * '<S22>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem/Enabled Subsystem'
 * '<S23>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem/Enabled Subsystem/Chart'
 * '<S24>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem/Enabled Subsystem/Chart1'
 * '<S25>'  : 'SOP/SOP_Main_sys/Subsystem1/CurrPwrLmt/Subsystem/Enabled Subsystem/Chart2'
 * '<S26>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant'
 * '<S27>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant1'
 * '<S28>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant2'
 * '<S29>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant3'
 * '<S30>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant4'
 * '<S31>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant5'
 * '<S32>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant6'
 * '<S33>'  : 'SOP/SOP_Main_sys/Subsystem1/Subsystem/Compare To Constant7'
 * '<S34>'  : 'SOP/SOP_Main_sys/Subsystem1/VoltPwrLim/CCVVoltAvg'
 * '<S35>'  : 'SOP/SOP_Main_sys/Subsystem1/VoltPwrLim/VoltPwrLimChrg'
 * '<S36>'  : 'SOP/SOP_Main_sys/Subsystem1/VoltPwrLim/VoltPwrLimDchrg'
 */
#endif                                 /* RTW_HEADER_SOP_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
