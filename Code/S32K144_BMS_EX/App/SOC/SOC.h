/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOC.h
 *
 * Code generated for Simulink model 'SOC'.
 *
 * Model version                  : 1.14
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:21:54 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SOC_h_
#define RTW_HEADER_SOC_h_
#ifndef SOC_COMMON_INCLUDES_
#define SOC_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_SOC.h"
#endif                                 /* SOC_COMMON_INCLUDES_ */

#include "SOC_types.h"

/* PublicStructure Variables for Internal Data, for system '<S22>/Chart2' */
typedef struct {
  uint8 size;                          /* '<S22>/Chart2' */
} ARID_DEF_Chart2_SOC_T;

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  ARID_DEF_Chart2_SOC_T ARID_DEF_Chart3;/* '<S22>/Chart3' */
  ARID_DEF_Chart2_SOC_T ARID_DEF_Chart2;/* '<S22>/Chart2' */
  float64 Delay_DSTATE;                /* '<S62>/Delay' */
  float32 Switch1[2];                  /* '<S73>/Switch1' */
  float32 arr[20];                     /* '<S22>/Chart1' */
  float32 arrHis4s[20];                /* '<S22>/Chart' */
  float32 arrNow4s[20];                /* '<S22>/Chart' */
  float32 OutportBufferForSOC_CANSOC_writ;/* '<S67>/SAFTCheck' */
  float32 SOC_f32InrSOC;               /* '<S65>/Switch' */
  float32 ISH_PakVolt_Sum200ms;        /* '<S11>/PakVoltSum' */
  float32 f32BusCurrSum200ms;          /* '<S11>/BusCurrSum' */
  float32 Divide;                      /* '<S9>/Divide' */
  float32 Add;                         /* '<S9>/Add' */
  float32 Add1;                        /* '<S9>/Add1' */
  float32 Divide1;                     /* '<S9>/Divide1' */
  float32 uDLookupTable1;              /* '<S9>/2-D Lookup Table1' */
  float32 uDLookupTable2;              /* '<S9>/2-D Lookup Table2' */
  float32 Divide3;                     /* '<S9>/Divide3' */
  float32 Delay_DSTATE_e;              /* '<S8>/Delay' */
  float32 Delay1_DSTATE;               /* '<S8>/Delay1' */
  float32 Delay_DSTATE_f;              /* '<S25>/Delay' */
  uint32 CellVoltMin_Sum200ms;         /* '<S11>/CellVoltMinSum' */
  uint32 CellVoltMax_Sum200ms;         /* '<S11>/CellVoltMaxSum' */
  uint16 arr_g[20];                    /* '<S22>/Chart3' */
  uint16 arr_b[20];                    /* '<S22>/Chart2' */
  uint16 Divide5;                      /* '<S9>/Divide5' */
  uint16 Divide7;                      /* '<S9>/Divide7' */
  uint8 Switch;                        /* '<S70>/Switch' */
  uint8 OutportBufferForSOC_u8CorSOCTmp;/* '<S67>/SAFTCheck' */
  uint8 SOC_u8CorSOCTmpFlg;            /* '<S65>/Switch' */
  uint8 Switch_c;                      /* '<S49>/Switch' */
  uint8 Switch3;                       /* '<S40>/Switch3' */
  uint8 Switch_e;                      /* '<S40>/Switch' */
  uint8 Delay2_DSTATE;                 /* '<S8>/Delay2' */
  uint8 Delay3_DSTATE;                 /* '<S8>/Delay3' */
  uint8 size;                          /* '<S22>/Chart1' */
  uint8 size_f;                        /* '<S22>/Chart' */
  uint8 Tick;                          /* '<S11>/PakVoltSum' */
  uint8 Tick_o;                        /* '<S11>/CellVoltMinSum' */
  uint8 Tick_j;                        /* '<S11>/CellVoltMaxSum' */
  uint8 Tick_l;                        /* '<S11>/BusCurrSum' */
  boolean LogicalOperator1;            /* '<S44>/Logical Operator1' */
  boolean LogicalOperator1_k;          /* '<S45>/Logical Operator1' */
  boolean LogicalOperator1_d;          /* '<S46>/Logical Operator1' */
  boolean LogicalOperator1_a;          /* '<S41>/Logical Operator1' */
  boolean LogicalOperator1_av;         /* '<S42>/Logical Operator1' */
  boolean LogicalOperator1_n;          /* '<S43>/Logical Operator1' */
  boolean Flg;                         /* '<S24>/Chart2' */
  boolean Flg_g;                       /* '<S23>/VoltSgkFlg' */
} ARID_DEF_SOC_T;

/* Invariant block signals (default storage) */
typedef struct {
  const uint8 Constant;                /* '<S73>/Constant' */
} ConstB_SOC_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Computed Parameter: uDLookupTable_maxIndex
   * Referenced by: '<S9>/2-D Lookup Table'
   */
  uint32 uDLookupTable_maxIndex[2];

  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S9>/2-D Lookup Table1'
   *   '<S9>/2-D Lookup Table2'
   */
  uint32 pooled24[2];

  /* Computed Parameter: LookupTable_2D_maxIndex
   * Referenced by: '<S64>/LookupTable_2D'
   */
  uint32 LookupTable_2D_maxIndex[2];
} ConstP_SOC_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_SOC_T SOC_ARID_DEF;
extern const ConstB_SOC_T SOC_ConstB;  /* constant block i/o */

/* Constant parameters (default storage) */
extern const ConstP_SOC_T SOC_ConstP;

/* Exported data declaration */
#define SOC_START_SEC_CAL
#include "SOC_MemMap.h"

/* 电池包电压采样异常时替换值 */
extern uint16 K_SOC_u16CellVoltErrRepl;/* Referenced by:
                                         * '<S22>/Constant11'
                                         * '<S22>/Constant8'
                                         */

/* 单体电压采样异常时替换值 */
extern float32 K_SOC_f32BatResistVoltChrgCoeff;/* Referenced by:
                                                * '<S23>/Constant3'
                                                * '<S24>/Constant3'
                                                */

/* 电池包充电电压波动内阻电压系数 */
extern float32 K_SOC_f32BusCurrStatTmrThres;/* Referenced by: '<S25>/Constant2' */

/* 母线电流静态计时开启阈值 */
extern float32 K_SOC_f32CCVEnBusCurrThres;/* Referenced by:
                                           * '<S37>/Constant1'
                                           * '<S37>/Constant5'
                                           * '<S37>/Constant8'
                                           * '<S39>/Constant1'
                                           * '<S39>/Constant3'
                                           * '<S39>/Constant5'
                                           */

/* 开启CCV动态修正母线电流阈值 */
extern float32 K_SOC_f32DynChrgCurrWvNowThres;/* Referenced by:
                                               * '<S23>/Constant2'
                                               * '<S24>/Constant2'
                                               */

/* 动态修正充电状态当前母线电流波动阈值 */
extern float32 K_SOC_f32OCVCorEnSOCDiffThres;/* Referenced by: '<S63>/Constant' */

/* 开启OCV校正的SOC差值 */
extern float32 K_SOC_f32PakVoltErrRepl;/* Referenced by: '<S11>/Constant1' */

/* 电池包电压采样异常时替换值 */
extern float32 K_SOC_f32PakVoltVldMin; /* Referenced by:
                                        * '<S11>/Constant'
                                        * '<S41>/Constant3'
                                        * '<S42>/Constant3'
                                        * '<S43>/Constant3'
                                        * '<S52>/Constant1'
                                        * '<S53>/Constant1'
                                        * '<S54>/Constant4'
                                        * '<S55>/Constant4'
                                        * '<S56>/Constant4'
                                        */

/* 电池包电压最低有效电压 */
extern float32 K_SOC_f32StatCorTmR0Thres;/* Referenced by:
                                          * '<S54>/Constant2'
                                          * '<S57>/Constant2'
                                          */

/* CCV静态修正时间R0阈值 */
extern float32 K_SOC_f32StatCorTmR1Thres;/* Referenced by:
                                          * '<S50>/Constant2'
                                          * '<S53>/Constant2'
                                          * '<S55>/Constant2'
                                          * '<S59>/Constant2'
                                          */

/* CCV静态修正时间R1阈值 */
extern float32 K_SOC_f32StatCorTmR2Thres;/* Referenced by:
                                          * '<S51>/Constant2'
                                          * '<S52>/Constant2'
                                          * '<S56>/Constant2'
                                          * '<S58>/Constant2'
                                          */

/* CCV静态修正时间R2阈值 */
extern float32 K_SOC_f32StatCorTmThres;/* Referenced by: '<S16>/Constant' */

/* CCV静态修正时间阈值 */
extern float32 K_SOC_f32StatDwnPkg0Thres;/* Referenced by: '<S54>/Constant' */

/* 静态下修0电池包电压阈值 */
extern float32 K_SOC_f32StatDwnPkg10Thres;/* Referenced by:
                                           * '<S41>/Constant'
                                           * '<S55>/Constant'
                                           */

/* 静态下修10电池包电压阈值 */
extern float32 K_SOC_f32StatDwnPkg20Thres;/* Referenced by:
                                           * '<S42>/Constant'
                                           * '<S56>/Constant'
                                           */

/* 静态下修20电池包电压阈值 */
extern float32 K_SOC_f32StatDwnPkg30Thres;/* Referenced by: '<S43>/Constant' */

/* 静态下修30电池包电压阈值 */
extern float32 K_SOC_f32StatDwnPkg80Thres;/* Referenced by: '<S52>/Constant' */

/* 静态下修80电池包电压阈值 */
extern float32 K_SOC_f32StatDwnPkg90Thres;/* Referenced by: '<S53>/Constant' */

/* 静态下修90电池包电压阈值 */
extern float32 K_SOC_f32StatUpPkg100Thres;/* Referenced by: '<S57>/Constant' */

/* 静态上修100电池包电压阈值 */
extern float32 K_SOC_f32StatUpPkg10Thres;/* Referenced by: '<S50>/Constant' */

/* 静态上修10电池包电压阈值 */
extern float32 K_SOC_f32StatUpPkg20Thres;/* Referenced by: '<S51>/Constant' */

/* 静态上修20电池包电压阈值 */
extern float32 K_SOC_f32StatUpPkg80Thres;/* Referenced by:
                                          * '<S45>/Constant'
                                          * '<S45>/Constant1'
                                          * '<S46>/Constant'
                                          * '<S46>/Constant1'
                                          * '<S58>/Constant'
                                          */

/* 静态上修80电池包电压阈值 */
extern float32 K_SOC_f32StatUpPkg90Thres;/* Referenced by:
                                          * '<S44>/Constant'
                                          * '<S44>/Constant1'
                                          * '<S59>/Constant'
                                          */

/* 静态上修90电池包电压阈值 */
extern uint16 K_SOC_u16BatCellNum;     /* Referenced by:
                                        * '<S63>/Constant3'
                                        * '<S63>/Constant6'
                                        * '<S21>/Constant1'
                                        */


/* 单体电压采样异常时替换值 */
extern uint16 K_SOC_u16CellVoltVldMin; /* Referenced by:
                                        * '<S11>/Constant2'
                                        * '<S11>/Constant4'
                                        * '<S63>/Constant2'
                                        * '<S41>/Constant4'
                                        * '<S42>/Constant4'
                                        * '<S43>/Constant4'
                                        * '<S54>/Constant1'
                                        * '<S55>/Constant1'
                                        * '<S56>/Constant1'
                                        */

/* 单体电压最低有效电压 */
extern uint16 K_SOC_u16OCVCorOnHVOffTmThres;/* Referenced by: '<S63>/Constant1' */

/* 下强电开启修正的时间阈值 */
extern uint16 K_SOC_u16Pct80CellVoltThres;/* Referenced by: '<S64>/Constant' */

/* 百分之80分界单体电压阈值 */
extern uint16 K_SOC_u16StatDwnCell0Thres;/* Referenced by:
                                          * '<S54>/Constant5'
                                          * '<S54>/Constant6'
                                          */

/* 静态下修0单体电压阈值 */
extern uint16 K_SOC_u16StatDwnCell10Thres;/* Referenced by:
                                           * '<S41>/Constant1'
                                           * '<S55>/Constant5'
                                           * '<S55>/Constant6'
                                           */

/* 静态下修10单体电压阈值 */
extern uint16 K_SOC_u16StatDwnCell20Thres;/* Referenced by:
                                           * '<S42>/Constant1'
                                           * '<S56>/Constant5'
                                           * '<S56>/Constant6'
                                           */

/* 静态下修20单体电压阈值 */
extern uint16 K_SOC_u16StatDwnCell30Thres;/* Referenced by: '<S43>/Constant1' */

/* 静态下修30单体电压阈值 */
extern uint16 K_SOC_u16StatUpCell100Thres;/* Referenced by: '<S57>/Constant1' */

/* 静态上修100单体电压阈值 */
extern uint16 K_SOC_u16StatUpCell80Thres;/* Referenced by: '<S58>/Constant1' */

/* 静态上修80单体电压阈值 */
extern uint16 K_SOC_u16StatUpCell90Thres;/* Referenced by: '<S59>/Constant1' */

/* 静态上修90单体电压阈值 */
extern float32 T_SOC_f32BatResistChrg[33];
                                   /* Referenced by: '<S9>/2-D Lookup Table1' */

/* SAFT充电内阻二维表 */
extern float32 T_SOC_f32BatResistDchrg[33];
                                   /* Referenced by: '<S9>/2-D Lookup Table2' */

/* SAFT放电内阻二维表 */
extern float32 T_SOC_f32OCVCorSOC[136];
                                     /* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表T */
extern float32 T_SOC_f32TotlCap[16];/* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表T */
extern float32 X_SOC_f32BatResistChrg[3];/* Referenced by:
                                           * '<S9>/2-D Lookup Table1'
                                           * '<S9>/2-D Lookup Table2'
                                           */

/* SAFT充电内阻二维表X */
extern float32 X_SOC_f32OCVCorSOC[8];/* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表X */
extern float32 X_SOC_f32TotlCap[8]; /* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表X */
extern float32 Y_SAFT_f32BatResistChrg[11];/* Referenced by:
                                            * '<S9>/2-D Lookup Table1'
                                            * '<S9>/2-D Lookup Table2'
                                            */

/* SAFT充电内阻二维表Y */
extern float32 Y_SOC_f32OCVCorSOC[17];
                                     /* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表Y */
extern float32 Y_SOC_f32TotlCap[2]; /* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表Y */
#define SOC_STOP_SEC_CAL
#include "SOC_MemMap.h"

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
 * '<Root>' : 'SOC'
 * '<S1>'   : 'SOC/SOC_Init'
 * '<S2>'   : 'SOC/SOC_Main_sys'
 * '<S3>'   : 'SOC/SOC_Main_sys/AhInteg'
 * '<S4>'   : 'SOC/SOC_Main_sys/CCV'
 * '<S5>'   : 'SOC/SOC_Main_sys/OCVCorrection'
 * '<S6>'   : 'SOC/SOC_Main_sys/SOC_Outout'
 * '<S7>'   : 'SOC/SOC_Main_sys/SOC_Trans'
 * '<S8>'   : 'SOC/SOC_Main_sys/Subsystem3'
 * '<S9>'   : 'SOC/SOC_Main_sys/AhInteg/Enabled Subsystem'
 * '<S10>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem'
 * '<S11>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem1'
 * '<S12>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem1/BusCurrSum'
 * '<S13>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem1/CellVoltMaxSum'
 * '<S14>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem1/CellVoltMinSum'
 * '<S15>'  : 'SOC/SOC_Main_sys/AhInteg/Subsystem1/PakVoltSum'
 * '<S16>'  : 'SOC/SOC_Main_sys/CCV/Main'
 * '<S17>'  : 'SOC/SOC_Main_sys/CCV/output'
 * '<S18>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle'
 * '<S19>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection'
 * '<S20>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection'
 * '<S21>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle'
 * '<S22>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/GetData'
 * '<S23>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/ChrgShkFlg'
 * '<S24>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/DChrgShkFlg'
 * '<S25>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/Subsystem'
 * '<S26>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/ChrgShkFlg/CurShkFlgHis'
 * '<S27>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/ChrgShkFlg/CurShkFlgNow'
 * '<S28>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/ChrgShkFlg/VoltSgkFlg'
 * '<S29>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/DChrgShkFlg/Chart'
 * '<S30>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/DChrgShkFlg/Chart1'
 * '<S31>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/DataHandle/DChrgShkFlg/Chart2'
 * '<S32>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/GetData/Chart'
 * '<S33>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/GetData/Chart1'
 * '<S34>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/GetData/Chart2'
 * '<S35>'  : 'SOC/SOC_Main_sys/CCV/Main/DataPreHandle/GetData/Chart3'
 * '<S36>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicDwnCorrection'
 * '<S37>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicDwnEnabled'
 * '<S38>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicUpCorrection'
 * '<S39>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicUpEnabled'
 * '<S40>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/Subsystem'
 * '<S41>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicDwnCorrection/Subsystem'
 * '<S42>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicDwnCorrection/Subsystem1'
 * '<S43>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicDwnCorrection/Subsystem2'
 * '<S44>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicUpCorrection/Subsystem'
 * '<S45>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicUpCorrection/Subsystem1'
 * '<S46>'  : 'SOC/SOC_Main_sys/CCV/Main/DynamicCorrection/DynamicUpCorrection/Subsystem2'
 * '<S47>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundaryProtectCorrection'
 * '<S48>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection'
 * '<S49>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/StaticCorrOutput'
 * '<S50>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundaryProtectCorrection/SOCDwn10'
 * '<S51>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundaryProtectCorrection/SOCDwn20'
 * '<S52>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundaryProtectCorrection/SOCUp81'
 * '<S53>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundaryProtectCorrection/SOCUp91'
 * '<S54>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCDwn0'
 * '<S55>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCDwn11'
 * '<S56>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCDwn21'
 * '<S57>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCUp100'
 * '<S58>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCUp80'
 * '<S59>'  : 'SOC/SOC_Main_sys/CCV/Main/StaticCorrection/BoundarylookbackCorrection/SOCUp90'
 * '<S60>'  : 'SOC/SOC_Main_sys/OCVCorrection/OCV_Main'
 * '<S61>'  : 'SOC/SOC_Main_sys/OCVCorrection/OCV_Output'
 * '<S62>'  : 'SOC/SOC_Main_sys/OCVCorrection/Subsystem'
 * '<S63>'  : 'SOC/SOC_Main_sys/OCVCorrection/OCV_Main/GetEnOCVCor'
 * '<S64>'  : 'SOC/SOC_Main_sys/OCVCorrection/OCV_Main/OCVCorSOC'
 * '<S65>'  : 'SOC/SOC_Main_sys/OCVCorrection/OCV_Main/Output'
 * '<S66>'  : 'SOC/SOC_Main_sys/SOC_Outout/CompareToConstant'
 * '<S67>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian'
 * '<S68>'  : 'SOC/SOC_Main_sys/SOC_Trans/Output'
 * '<S69>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetCANSOC'
 * '<S70>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetCorSOCFlg'
 * '<S71>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetInrSOC'
 * '<S72>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetTransSOC'
 * '<S73>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/SAFTCheck'
 * '<S74>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetCANSOC/Subsystem'
 * '<S75>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetTransSOC/Subsystem'
 * '<S76>'  : 'SOC/SOC_Main_sys/SOC_Trans/Mian/GetTransSOC/Subsystem1'
 */
#endif                                 /* RTW_HEADER_SOC_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
