/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: DIAG.h
 *
 * Code generated for Simulink model 'DIAG'.
 *
 * Model version                  : 1.13
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:18:22 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_DIAG_h_
#define RTW_HEADER_DIAG_h_
#ifndef DIAG_COMMON_INCLUDES_
#define DIAG_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_DIAG.h"
#endif                                 /* DIAG_COMMON_INCLUDES_ */

#include "DIAG_types.h"
#include "Rte_Type.h"

/* PublicStructure Variables for Internal Data, for system '<S6>/Chart' */
typedef struct {
  uint8 size;                          /* '<S6>/Chart' */
  uint8 i;                             /* '<S6>/Chart' */
} ARID_DEF_Chart_DIAG_T;

/* PublicStructure Variables for Internal Data, for system '<S6>/Chart3' */
typedef struct {
  uint8 size;                          /* '<S6>/Chart3' */
  uint8 i;                             /* '<S6>/Chart3' */
} ARID_DEF_Chart3_DIAG_T;

/* PublicStructure Variables for Internal Data, for system '<S35>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S35>/Debounce' */
  uint8 is_active_c17_DIAG;            /* '<S35>/Debounce' */
  uint8 is_c17_DIAG;                   /* '<S35>/Debounce' */
} ARID_DEF_Debounce_DIAG_T;

/* PublicStructure Variables for Internal Data, for system '<S43>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S43>/Debounce' */
  uint8 is_active_c13_DIAG;            /* '<S43>/Debounce' */
  uint8 is_c13_DIAG;                   /* '<S43>/Debounce' */
} ARID_DEF_Debounce_DIAG_i_T;

/* PublicStructure Variables for Internal Data, for system '<S47>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S47>/Debounce' */
  uint8 is_active_c32_DIAG;            /* '<S47>/Debounce' */
  uint8 is_c32_DIAG;                   /* '<S47>/Debounce' */
} ARID_DEF_Debounce_DIAG_n_T;

/* PublicStructure Variables for Internal Data, for system '<S48>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S48>/Debounce' */
  uint8 is_active_c30_DIAG;            /* '<S48>/Debounce' */
  uint8 is_c30_DIAG;                   /* '<S48>/Debounce' */
} ARID_DEF_Debounce_DIAG_j_T;

/* PublicStructure Variables for Internal Data, for system '<S161>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S161>/Debounce' */
  uint8 is_active_c62_DIAG;            /* '<S161>/Debounce' */
  uint8 is_c62_DIAG;                   /* '<S161>/Debounce' */
} ARID_DEF_Debounce_DIAG_a_T;

/* PublicStructure Variables for Internal Data, for system '<S169>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S169>/Debounce' */
  uint8 is_active_c57_DIAG;            /* '<S169>/Debounce' */
  uint8 is_c57_DIAG;                   /* '<S169>/Debounce' */
} ARID_DEF_Debounce_DIAG_l_T;

/* PublicStructure Variables for Internal Data, for system '<S198>/Debounce' */
typedef struct {
  uint32 temporalCounter_i1;           /* '<S198>/Debounce' */
  uint8 is_active_c68_DIAG;            /* '<S198>/Debounce' */
  uint8 is_c68_DIAG;                   /* '<S198>/Debounce' */
} ARID_DEF_Debounce_DIAG_c_T;

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  ARID_DEF_Debounce_DIAG_c_T ARID_DEF_Debounce;/* '<S205>/Debounce' */
  ARID_DEF_Debounce_DIAG_c_T ARID_DEF_Debounce_m;/* '<S198>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_c;/* '<S191>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_k;/* '<S188>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_cx;/* '<S186>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_b;/* '<S184>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_p;/* '<S182>/Debounce' */
  ARID_DEF_Debounce_DIAG_a_T ARID_DEF_Debounce_cv;/* '<S175>/Debounce' */
  ARID_DEF_Debounce_DIAG_l_T ARID_DEF_Debounce_f;/* '<S173>/Debounce' */
  ARID_DEF_Debounce_DIAG_l_T ARID_DEF_Debounce_g;/* '<S171>/Debounce' */
  ARID_DEF_Debounce_DIAG_l_T ARID_DEF_Debounce_g1;/* '<S169>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_me;/* '<S167>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_n;/* '<S165>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_pp;/* '<S163>/Debounce' */
  ARID_DEF_Debounce_DIAG_a_T ARID_DEF_Debounce_l;/* '<S161>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_j;/* '<S150>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_d;/* '<S148>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_gu;/* '<S146>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_ld;/* '<S144>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_dh;/* '<S138>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_dy;/* '<S136>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_lx;/* '<S134>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_o;/* '<S132>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_bj;/* '<S130>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_nu;/* '<S128>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_bs;/* '<S126>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_ln;/* '<S124>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_h;/* '<S122>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_bn;/* '<S120>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_da;/* '<S118>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_e;/* '<S116>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_bjv;/* '<S114>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_jz;/* '<S112>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_fd;/* '<S110>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_a;/* '<S108>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_ju;/* '<S106>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_jz5;/* '<S104>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_o4;/* '<S102>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_ny;/* '<S100>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_i;/* '<S98>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_oy;/* '<S75>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_nv;/* '<S73>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_m3;/* '<S71>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_cz;/* '<S69>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_md;/* '<S67>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_m3y;/* '<S64>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_ja;/* '<S63>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_h5;/* '<S59>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_c0;/* '<S58>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_ct;/* '<S56>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_px;/* '<S53>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_p5;/* '<S52>/Debounce' */
  ARID_DEF_Debounce_DIAG_j_T ARID_DEF_Debounce_af;/* '<S48>/Debounce' */
  ARID_DEF_Debounce_DIAG_n_T ARID_DEF_Debounce_ev;/* '<S47>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_ax;/* '<S45>/Debounce' */
  ARID_DEF_Debounce_DIAG_i_T ARID_DEF_Debounce_as;/* '<S43>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_if;/* '<S41>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_lt;/* '<S39>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_oj;/* '<S37>/Debounce' */
  ARID_DEF_Debounce_DIAG_T ARID_DEF_Debounce_o2;/* '<S35>/Debounce' */
  ARID_DEF_Chart3_DIAG_T ARID_DEF_Chart5;/* '<S6>/Chart5' */
  ARID_DEF_Chart3_DIAG_T ARID_DEF_Chart4;/* '<S6>/Chart4' */
  ARID_DEF_Chart3_DIAG_T ARID_DEF_Chart3;/* '<S6>/Chart3' */
  ARID_DEF_Chart_DIAG_T ARID_DEF_Chart1;/* '<S6>/Chart1' */
  ARID_DEF_Chart_DIAG_T ARID_DEF_Chart;/* '<S6>/Chart' */
  float64 arr[20];                     /* '<S6>/Chart5' */
  float64 arr_e[20];                   /* '<S6>/Chart4' */
  float64 arr_b[20];                   /* '<S6>/Chart3' */
  float64 arr_i[20];                   /* '<S6>/Chart2' */
  float64 arr_ix[20];                  /* '<S6>/Chart1' */
  float64 arr_d[20];                   /* '<S6>/Chart' */
  uint32 temporalCounter_i1;           /* '<S200>/Debounce' */
  uint8 Switch_g;                      /* '<S197>/Switch' */
  uint8 is_active_c67_DIAG;            /* '<S200>/Debounce' */
  uint8 is_c67_DIAG;                   /* '<S200>/Debounce' */
  uint8 size;                          /* '<S6>/Chart2' */
  uint8 i;                             /* '<S6>/Chart2' */
  uint8 is_active_c7_DIAG;             /* '<S2>/100msFlg' */
  uint8 is_c7_DIAG;                    /* '<S2>/100msFlg' */
  uint8 temporalCounter_i1_b;          /* '<S2>/100msFlg' */
  boolean RelationalOperator;          /* '<S152>/Relational Operator' */
  boolean OutFlag;                     /* '<S205>/Debounce' */
  boolean OutFlag_p;                   /* '<S200>/Debounce' */
  boolean OutFlag_h;                   /* '<S198>/Debounce' */
  boolean OutFlag_o;                   /* '<S191>/Debounce' */
  boolean OutFlag_e;                   /* '<S188>/Debounce' */
  boolean OutFlag_a;                   /* '<S186>/Debounce' */
  boolean OutFlag_j;                   /* '<S184>/Debounce' */
  boolean OutFlag_f;                   /* '<S182>/Debounce' */
  boolean OutFlag_fo;                  /* '<S175>/Debounce' */
  boolean OutFlag_pp;                  /* '<S173>/Debounce' */
  boolean OutFlag_az;                  /* '<S171>/Debounce' */
  boolean OutFlag_hp;                  /* '<S169>/Debounce' */
  boolean OutFlag_b;                   /* '<S167>/Debounce' */
  boolean OutFlag_g;                   /* '<S165>/Debounce' */
  boolean OutFlag_l;                   /* '<S163>/Debounce' */
  boolean OutFlag_m;                   /* '<S161>/Debounce' */
  boolean OutFlag_j3;                  /* '<S150>/Debounce' */
  boolean OutFlag_f5;                  /* '<S148>/Debounce' */
  boolean OutFlag_i;                   /* '<S146>/Debounce' */
  boolean OutFlag_c;                   /* '<S144>/Debounce' */
  boolean OutFlag_m3;                  /* '<S138>/Debounce' */
  boolean OutFlag_pn;                  /* '<S136>/Debounce' */
  boolean OutFlag_o3;                  /* '<S134>/Debounce' */
  boolean OutFlag_d;                   /* '<S132>/Debounce' */
  boolean OutFlag_ll;                  /* '<S130>/Debounce' */
  boolean OutFlag_ok;                  /* '<S128>/Debounce' */
  boolean OutFlag_j2;                  /* '<S126>/Debounce' */
  boolean OutFlag_i2;                  /* '<S124>/Debounce' */
  boolean OutFlag_bh;                  /* '<S122>/Debounce' */
  boolean OutFlag_en;                  /* '<S120>/Debounce' */
  boolean OutFlag_m5;                  /* '<S118>/Debounce' */
  boolean OutFlag_n;                   /* '<S116>/Debounce' */
  boolean OutFlag_l0;                  /* '<S114>/Debounce' */
  boolean OutFlag_h5;                  /* '<S112>/Debounce' */
  boolean OutFlag_ne;                  /* '<S110>/Debounce' */
  boolean OutFlag_nf;                  /* '<S108>/Debounce' */
  boolean OutFlag_al;                  /* '<S106>/Debounce' */
  boolean OutFlag_co;                  /* '<S104>/Debounce' */
  boolean OutFlag_ny;                  /* '<S102>/Debounce' */
  boolean OutFlag_iy;                  /* '<S100>/Debounce' */
  boolean OutFlag_de;                  /* '<S98>/Debounce' */
  boolean OutFlag_mr;                  /* '<S75>/Debounce' */
  boolean OutFlag_hb;                  /* '<S73>/Debounce' */
  boolean OutFlag_bq;                  /* '<S71>/Debounce' */
  boolean OutFlag_cx;                  /* '<S69>/Debounce' */
  boolean OutFlag_pv;                  /* '<S67>/Debounce' */
  boolean LogicalOperator_k;           /* '<S60>/Logical Operator' */
  boolean OutFlag_p0;                  /* '<S64>/Debounce' */
  boolean OutFlag_gr;                  /* '<S63>/Debounce' */
  boolean OutFlag_hf;                  /* '<S59>/Debounce' */
  boolean OutFlag_eb;                  /* '<S58>/Debounce' */
  boolean OutFlag_ap;                  /* '<S56>/Debounce' */
  boolean LogicalOperator_o;           /* '<S49>/Logical Operator' */
  boolean OutFlag_io;                  /* '<S53>/Debounce' */
  boolean OutFlag_cy;                  /* '<S52>/Debounce' */
  boolean OutFlag_k;                   /* '<S48>/Debounce' */
  boolean OutFlag_dr;                  /* '<S47>/Debounce' */
  boolean OutFlag_d5;                  /* '<S45>/Debounce' */
  boolean OutFlag_i4;                  /* '<S43>/Debounce' */
  boolean OutFlag_n0;                  /* '<S41>/Debounce' */
  boolean OutFlag_bx;                  /* '<S39>/Debounce' */
  boolean OutFlag_ew;                  /* '<S37>/Debounce' */
  boolean OutFlag_km;                  /* '<S35>/Debounce' */
  boolean Flg100ms;                    /* '<S2>/100msFlg' */
  boolean Delay_DSTATE;                /* '<S23>/Delay' */
  boolean Delay_DSTATE_c;              /* '<S30>/Delay' */
  boolean Delay_DSTATE_d;              /* '<S142>/Delay' */
  boolean Delay_DSTATE_c0;             /* '<S180>/Delay' */
  boolean Delay_DSTATE_dn;             /* '<S22>/Delay' */
  boolean Delay_DSTATE_p;              /* '<S178>/Delay' */
  boolean Delay_DSTATE_a;              /* '<S179>/Delay' */
  boolean Delay_DSTATE_m;              /* '<S21>/Delay' */
  boolean Delay_DSTATE_j;              /* '<S177>/Delay' */
  boolean Delay_DSTATE_o;              /* '<S24>/Delay' */
  boolean Delay_DSTATE_n;              /* '<S31>/Delay' */
  boolean Delay_DSTATE_g;              /* '<S143>/Delay' */
  boolean Delay_DSTATE_ch;             /* '<S140>/Delay' */
  boolean Delay_DSTATE_b;              /* '<S141>/Delay' */
} ARID_DEF_DIAG_T;

/* Invariant block signals (default storage) */
typedef struct {
  const boolean Constant;              /* '<S18>/Constant' */
  const boolean Constant1;             /* '<S18>/Constant1' */
  const boolean Constant2;             /* '<S18>/Constant2' */
} ConstB_DIAG_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_DIAG_T DIAG_ARID_DEF;
extern const ConstB_DIAG_T DIAG_ConstB;/* constant block i/o */

/* Exported data declaration */
#define DIAG_START_SEC_CAL
#include "DIAG_MemMap.h"

/* Declaration for custom storage class: Global */
extern float32 K_DIAG_f3212VVoltHighVoltThres;/* Referenced by: '<S77>/Constant1' */

/* 12V电压高电压阈值 */
extern float32 K_DIAG_f3212VVoltLowVoltThres;/* Referenced by: '<S78>/Constant1' */

/* 12V电压低电压阈值 */
extern float32 K_DIAG_f3212VVoltTooLowVoltThres;/* Referenced by: '<S79>/Constant1' */

/* 12V电压过低电压阈值 */
extern float32 K_DIAG_f32CellVoltDiffBusCurrThres;/* Referenced by:
                                                   * '<S21>/Constant1'
                                                   * '<S22>/Constant1'
                                                   */

/* 单体电压差大母线电流阈值 */
extern float32 K_DIAG_f32CellVoltHighPakThres;/* Referenced by:
                                               * '<S23>/Constant'
                                               * '<S25>/Constant'
                                               */

/* 单体电压高电池包电压阈值 */
extern float32 K_DIAG_f32CellVoltLowPakThres;/* Referenced by: '<S24>/Constant' */

/* 单体电压低电池包电压阈值 */
extern float32 K_DIAG_f32CellVoltTooLowPakThres;/* Referenced by: '<S26>/Constant' */

/* 单体电压过低电池包电压阈值 */
extern float32 K_DIAG_f32ChrgCurrHighCurrThres;/* Referenced by: '<S34>/Constant1' */

/* 充电电流大母线电流阈值 */
extern float32 K_DIAG_f32ChrgOverPwrDiffHighCoeff;/* Referenced by:
                                                   * '<S49>/Constant3'
                                                   * '<S60>/Constant3'
                                                   */

/* 充电超功率差值过大系数 */
extern float32 K_DIAG_f32ChrgOverPwrDiffLowCoeff;/* Referenced by:
                                                  * '<S49>/Constant4'
                                                  * '<S60>/Constant4'
                                                  */

/* 充电超功率差值大系数 */
extern float32 K_DIAG_f32CurrMeasInaccCurrThres;/* Referenced by: '<S81>/Constant' */

/* 电流采样不准母线电流阈值 */
extern float32 K_DIAG_f32CurrSensFltBigCurrLowThres;/* Referenced by: '<S82>/Constant' */

/* 电流传感器故障大量程传感器电流下限值 */
extern float32 K_DIAG_f32CurrSensFltBigCurrUpThres;/* Referenced by: '<S82>/Constant2' */

/* 电流传感器故障大量程传感器电流上限值 */
extern float32 K_DIAG_f32CurrSensFltBigErrThres;/* Referenced by: '<S82>/Constant3' */

/* 电流传感器故障大量程传感器超量程阈值 */
extern float32 K_DIAG_f32CurrSensFltCurrDiffThres;/* Referenced by: '<S82>/Constant1' */

/* 电流传感器故障大小量程传感器电流差值阈值 */
extern float32 K_DIAG_f32CurrSensFltSmllErrThres;/* Referenced by: '<S82>/Constant4' */

/* 电流传感器故障小量程传感器超量程阈值 */
extern float32 K_DIAG_f32DchrgCurrHighCurrThres;/* Referenced by: '<S28>/Constant1' */

/* 放电电流大母线电流阈值 */
extern float32 K_DIAG_f32IgnVoltFltIgnVldThres;/* Referenced by:
                                                * '<S84>/Constant'
                                                * '<S85>/Constant'
                                                */

/* IG电压故障点火电压有效阈值 */
extern float32 K_DIAG_f32IgnVoltFltVoltThres;/* Referenced by: '<S85>/Constant1' */

/* IG电压故障电压差阈值 */
extern float32 K_DIAG_f32MSDBrekVoltThres;/* Referenced by: '<S194>/Constant2' */

/* MSD断开电压阈值 */
extern float32 K_DIAG_f32MSDFltVoltThres;/* Referenced by: '<S86>/Constant' */

/* MSD保险丝断开电压阈值 */
extern float32 K_DIAG_f32PakVoltErrRepl;/* Referenced by:
                                         * '<S6>/Constant11'
                                         * '<S6>/Constant13'
                                         * '<S6>/Constant3'
                                         * '<S6>/Constant6'
                                         */

/* 电池包电压采样异常时替换值 */
extern float32 K_DIAG_f32PakVoltHighPakThres;/* Referenced by:
                                              * '<S30>/Constant'
                                              * '<S30>/Constant2'
                                              */

/* 电池包电压高电池包电压阈值 */
extern float32 K_DIAG_f32PakVoltLowPakThres;/* Referenced by: '<S31>/Constant' */

/* 电池包电压低电池包电压阈值 */
extern float32 K_DIAG_f32PakVoltLowSetPakThres;/* Referenced by: '<S31>/Constant2' */

/* 电池包电压低置位电池包电压阈值 */
extern float32 K_DIAG_f32PakVoltTooHighPakThres;/* Referenced by: '<S32>/Constant' */

/* 电池包电压过高电池包电压阈值 */
extern float32 K_DIAG_f32PakVoltTooLowPakThres;/* Referenced by: '<S33>/Constant' */

/* 电池包电压过低电池包电压阈值 */
extern float32 K_DIAG_f32PakVoltVldMin;/* Referenced by:
                                        * '<S6>/Constant14'
                                        * '<S97>/Constant1'
                                        */

/* 电池包电压最低有效电压 */
extern float32 K_DIAG_f32RlyPwrFltNegCurrThres;/* Referenced by: '<S93>/Constant5' */

/* 继电器供电断开故障主负继电器线圈电流阈值 */
extern float32 K_DIAG_f32RlyPwrFltPosCurrThres;/* Referenced by: '<S93>/Constant4' */

/* 继电器供电断开故障主正继电器线圈电流阈值 */
extern float32 K_DIAG_f32RlyPwrFltVoltDiffThres;/* Referenced by: '<S93>/Constant6' */

/* 继电器线圈断开故障电池包和母线电压差值阈值 */
extern float32 K_DIAG_f32RlyPwrVldThres;/* Referenced by: '<S93>/Constant' */

/* 继电器线圈电压有效阈值 */
extern float32 K_DIAG_f32SOCHighSOCThres;/* Referenced by: '<S140>/Constant' */

/* SOC高SOC阈值 */
extern float32 K_DIAG_f32SOCHighSetSOCThres;/* Referenced by: '<S140>/Constant2' */

/* SOC高置位SOC阈值 */
extern float32 K_DIAG_f32SOCLowSOCThres;/* Referenced by: '<S141>/Constant' */

/* SOC低SOC阈值 */
extern float32 K_DIAG_f32SOCLowSetSOCThres;/* Referenced by: '<S141>/Constant2' */

/* SOC低置位SOC阈值 */
extern float32 K_DIAG_f32SOCTooHighSOCThres;/* Referenced by: '<S142>/Constant' */

/* SOC过高SOC阈值 */
extern float32 K_DIAG_f32SOCTooHighSetSOCThres;/* Referenced by: '<S142>/Constant2' */

/* SOC过高置位SOC阈值 */
extern float32 K_DIAG_f32SOCTooLowSOCOnlyThres;/* Referenced by: '<S143>/Constant3' */

/* SOC过低仅SOC置位条件阈值 */
extern float32 K_DIAG_f32SOCTooLowSOCThres;/* Referenced by: '<S143>/Constant' */

/* SOC过低SOC阈值 */
extern float32 K_DIAG_f32SOCTooLowSetSOCThres;/* Referenced by: '<S143>/Constant2' */

/* SOC过低置位SOC阈值 */
extern float32 K_DIAG_f32ShrtCktCurrThres;/* Referenced by: '<S94>/Constant' */

/* 短路电流阈值 */
extern float32 K_DIAG_f32ShrtCktVoltThres;/* Referenced by: '<S94>/Constant1' */

/* 短路电压阈值 */
extern float32 K_DIAG_f32TempDiffHighSetTempThres;/* Referenced by: '<S177>/Constant2' */

/* 电池温差大置位温度阈值 */
extern float32 K_DIAG_f32TempDiffHighTempThres;/* Referenced by: '<S177>/Constant' */

/* 电池温差大温度阈值 */
extern float32 K_DIAG_f32TempDiffTooHighSetTempThres;/* Referenced by: '<S178>/Constant2' */

/* 电池温差过大置位温度阈值 */
extern float32 K_DIAG_f32TempDiffTooHighTempThres;/* Referenced by: '<S178>/Constant' */

/* 电池温差过大温度阈值 */
extern float32 K_DIAG_f32TempHighSetTempThres;/* Referenced by: '<S179>/Constant2' */

/* 电池温度高置位温度阈值 */
extern float32 K_DIAG_f32TempHighTempThres;/* Referenced by: '<S179>/Constant' */

/* 电池温度高温度阈值 */
extern float32 K_DIAG_f32TempTooHighAvgTempThres;/* Referenced by: '<S180>/Constant1' */

/* 电池温度过高平均温度阈值 */
extern float32 K_DIAG_f32TempTooHighSetTempThres;/* Referenced by: '<S180>/Constant2' */

/* 电池温度过高置位温度阈值 */
extern float32 K_DIAG_f32TempTooHighTempThres;/* Referenced by: '<S180>/Constant' */

/* 电池温度过高最高温度阈值 */
extern float32 K_DIAG_f32VoltMeasInaccVoltDiffThres;/* Referenced by: '<S97>/Constant' */

/* 电压采样不准单体总和与Pack电压差阈值 */
extern uint16 K_DIAG_u1612VVoltHighTmThres;/* Referenced by: '<S98>/Constant3' */

/* 12V电压高Debounce阈值 */
extern uint16 K_DIAG_u1612VVoltLowTmThres;/* Referenced by: '<S100>/Constant3' */

/* 12V电压低Debounce阈值 */
extern uint16 K_DIAG_u1612VVoltTooLowTmThres;/* Referenced by: '<S102>/Constant3' */

/* 12V电压过低Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltDiffHighSetVoltThres;/* Referenced by: '<S21>/Constant2' */

/* 单体电压差大置位电压阈值 */
extern uint16 K_DIAG_u16CellVoltDiffHighTmThres;/* Referenced by: '<S35>/Constant3' */

/* 单体电压差大Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltDiffHighVoltThres;/* Referenced by: '<S21>/Constant' */

/* 单体电压差大电压阈值 */
extern uint16 K_DIAG_u16CellVoltDiffTooHighSetVoltThres;/* Referenced by: '<S22>/Constant2' */

/* 单体电压差过大置位电压阈值 */
extern uint16 K_DIAG_u16CellVoltDiffTooHighTmThres;/* Referenced by: '<S37>/Constant3' */

/* 单体电压差过大Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltDiffTooHighVoltThres;/* Referenced by: '<S22>/Constant' */

/* 单体电压差过大电压阈值 */
extern uint16 K_DIAG_u16CellVoltErrRepl;/* Referenced by:
                                         * '<S6>/Constant'
                                         * '<S6>/Constant8'
                                         */

/* 单体电压采样异常时替换值 */
extern uint16 K_DIAG_u16CellVoltHighCellThres;/* Referenced by:
                                               * '<S23>/Constant1'
                                               * '<S25>/Constant1'
                                               */

/* 单体电压高单体电压阈值 */
extern uint16 K_DIAG_u16CellVoltHighSetCellThres;/* Referenced by: '<S23>/Constant2' */

/* 单体电压高置位单体电压阈值 */
extern uint16 K_DIAG_u16CellVoltHighTmThres;/* Referenced by:
                                             * '<S39>/Constant3'
                                             * '<S43>/Constant3'
                                             */

/* 单体电压高Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltLowCellThres;/* Referenced by: '<S24>/Constant1' */

/* 单体电压低单体电压阈值 */
extern uint16 K_DIAG_u16CellVoltLowSetCellThres;/* Referenced by: '<S24>/Constant2' */

/* 单体电压低置位单体电压阈值 */
extern uint16 K_DIAG_u16CellVoltLowTmThres;/* Referenced by:
                                            * '<S41>/Constant3'
                                            * '<S45>/Constant3'
                                            */

/* 单体电压低Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltMeasTmThres;/* Referenced by: '<S104>/Constant3' */

/* 单体电压采样异常Debounce阈值 */
extern uint16 K_DIAG_u16CellVoltTooLowCellThres;/* Referenced by: '<S26>/Constant1' */

/* 单体电压过低单体电压阈值 */
extern uint16 K_DIAG_u16CellVoltVldMin;/* Referenced by:
                                        * '<S6>/Constant1'
                                        * '<S6>/Constant9'
                                        */

/* 单体电压最低有效电压 */
extern uint16 K_DIAG_u16ChrgCurrHighTmThres;/* Referenced by: '<S75>/Constant3' */

/* 充电电流大Debounce阈值 */
extern uint16 K_DIAG_u16ChrgOverPwrDiffLowTmThres;/* Referenced by:
                                                   * '<S48>/Constant3'
                                                   * '<S52>/Constant3'
                                                   * '<S53>/Constant3'
                                                   */

/* 充电超功率差值大Debounce阈值 */
extern uint16 K_DIAG_u16CnclFltTmThres;/* Referenced by:
                                        * '<S35>/Constant4'
                                        * '<S37>/Constant4'
                                        * '<S39>/Constant4'
                                        * '<S41>/Constant4'
                                        * '<S47>/Constant4'
                                        * '<S56>/Constant4'
                                        * '<S58>/Constant4'
                                        * '<S67>/Constant4'
                                        * '<S69>/Constant4'
                                        * '<S75>/Constant4'
                                        * '<S98>/Constant4'
                                        * '<S100>/Constant4'
                                        * '<S102>/Constant4'
                                        * '<S104>/Constant4'
                                        * '<S106>/Constant4'
                                        * '<S108>/Constant4'
                                        * '<S110>/Constant4'
                                        * '<S112>/Constant4'
                                        * '<S114>/Constant4'
                                        * '<S116>/Constant4'
                                        * '<S118>/Constant4'
                                        * '<S120>/Constant4'
                                        * '<S122>/Constant4'
                                        * '<S124>/Constant4'
                                        * '<S126>/Constant4'
                                        * '<S128>/Constant4'
                                        * '<S134>/Constant4'
                                        * '<S136>/Constant4'
                                        * '<S138>/Constant4'
                                        * '<S144>/Constant4'
                                        * '<S146>/Constant4'
                                        * '<S148>/Constant4'
                                        * '<S150>/Constant4'
                                        * '<S161>/Constant4'
                                        * '<S163>/Constant4'
                                        * '<S165>/Constant4'
                                        * '<S167>/Constant4'
                                        * '<S169>/Constant4'
                                        * '<S171>/Constant4'
                                        * '<S173>/Constant4'
                                        * '<S175>/Constant4'
                                        * '<S182>/Constant4'
                                        * '<S184>/Constant4'
                                        * '<S186>/Constant4'
                                        * '<S188>/Constant4'
                                        * '<S191>/Constant4'
                                        */

/* 取消故障置位延时时间阈值 */
extern uint16 K_DIAG_u16CurrMeasInaccTmThres;/* Referenced by: '<S106>/Constant3' */

/* 电流采样不准Debounce阈值 */
extern uint16 K_DIAG_u16CurrSensFltTmThres;/* Referenced by: '<S108>/Constant3' */

/* 电流传感器故障Debounce阈值 */
extern uint16 K_DIAG_u16DchrgCurrHighTmThres;/* Referenced by: '<S56>/Constant3' */

/* 放电电流大Debounce阈值 */
extern uint16 K_DIAG_u16DchrgOverPwrDiffHighTmThres;/* Referenced by: '<S63>/Constant3' */

/* 放电超功率差值过大Debounce阈值 */
extern uint16 K_DIAG_u16DchrgOverPwrDiffLowTmThres;/* Referenced by: '<S64>/Constant3' */

/* 放电超功率差值大Debounce阈值 */
extern uint16 K_DIAG_u16DchrgOverPwrTmThres;/* Referenced by: '<S59>/Constant3' */

/* 放电超功率Debounce阈值 */
extern uint16 K_DIAG_u16DiagFltLv3ToLv4TmThres;/* Referenced by: '<S205>/Constant3' */

/* 三级故障置位四级故障Debounce阈值 */
extern uint16 K_DIAG_u16HVILFltTmThres;/* Referenced by:
                                        * '<S110>/Constant3'
                                        * '<S138>/Constant3'
                                        */

/* HVIL故障Debounce阈值 */
extern uint16 K_DIAG_u16IgnLineBrekTmThres;/* Referenced by: '<S112>/Constant3' */

/* IG断线故障Debounce阈值 */
extern uint16 K_DIAG_u16IgnVoltFltTmThres;/* Referenced by: '<S114>/Constant3' */

/* IG电压故障Debounce阈值 */
extern uint16 K_DIAG_u16InWtTempTmThres;/* Referenced by: '<S191>/Constant3' */

/* 进水口温度异常Debounce阈值 */
extern uint16 K_DIAG_u16InsulnFltLvl1ResistThres;/* Referenced by:
                                                  * '<S154>/Constant'
                                                  * '<S163>/Constant3'
                                                  */

/* 绝缘故障一级电阻阈值 */
extern uint16 K_DIAG_u16InsulnFltLvl2ResistThres;/* Referenced by: '<S155>/Constant' */

/* 绝缘故障二级电阻阈值 */
extern uint16 K_DIAG_u16InsulnFltLvl2TmThres;/* Referenced by: '<S165>/Constant3' */

/* 绝缘故障二级Debounce阈值 */
extern uint16 K_DIAG_u16InsulnFltLvl3ResistThres;/* Referenced by: '<S156>/Constant' */

/* 绝缘故障三级电阻阈值 */
extern uint16 K_DIAG_u16InsulnFltLvl3TmThres;/* Referenced by: '<S167>/Constant3' */

/* 绝缘故障三级Debounce阈值 */
extern uint16 K_DIAG_u16MSDFltTmThres; /* Referenced by:
                                        * '<S198>/Constant3'
                                        * '<S116>/Constant3'
                                        */

/* MSD保险丝断开Debounce阈值 */
extern uint16 K_DIAG_u16PackVoltMeasTmThres;/* Referenced by: '<S124>/Constant3' */

/* 总压采样失效Debounce阈值 */
extern uint16 K_DIAG_u16PakVoltHighCellThres;/* Referenced by: '<S30>/Constant1' */

/* 电池包电压高单体电压阈值 */
extern uint16 K_DIAG_u16PakVoltHighTmThres;/* Referenced by: '<S67>/Constant3' */

/* 电池包电压高Debounce阈值 */
extern uint16 K_DIAG_u16PakVoltLowCellThres;/* Referenced by: '<S31>/Constant1' */

/* 电池包电压低单体电压阈值 */
extern uint16 K_DIAG_u16PakVoltLowTmThres;/* Referenced by: '<S69>/Constant3' */

/* 电池包电压低Debounce阈值 */
extern uint16 K_DIAG_u16PakVoltTooHighCellThres;/* Referenced by: '<S32>/Constant1' */

/* 电池包电压过高单体电压阈值 */
extern uint16 K_DIAG_u16PakVoltTooHighTmThres;/* Referenced by: '<S71>/Constant3' */

/* 电池包电过压高Debounce阈值 */
extern uint16 K_DIAG_u16PakVoltTooLowCellThres;/* Referenced by: '<S33>/Constant1' */

/* 电池包电压过低单体电压阈值 */
extern uint16 K_DIAG_u16PakVoltTooLowTmThres;/* Referenced by: '<S73>/Constant3' */

/* 电池包电过压低Debounce阈值 */
extern uint16 K_DIAG_u16ReqHVOffLvl3TmThres;/* Referenced by: '<S200>/Constant3' */

/* 三级故障置位高压下电请求Debounce阈值 */
extern uint16 K_DIAG_u16RlyPwrFltTmThres;/* Referenced by: '<S130>/Constant3' */

/* 继电器供电断开故障Debounce阈值 */
extern uint16 K_DIAG_u16SOCHighTmThres;/* Referenced by: '<S144>/Constant3' */

/* SOC高Debounce阈值 */
extern uint16 K_DIAG_u16SOCLowTmThres; /* Referenced by: '<S146>/Constant3' */

/* SOC低Debounce阈值 */
extern uint16 K_DIAG_u16SOCTooHighTmThres;/* Referenced by:
                                           * '<S148>/Constant3'
                                           * '<S150>/Constant3'
                                           */

/* SOC过高Debounce阈值 */
extern uint16 K_DIAG_u16ShrtCktFltTmThres;/* Referenced by: '<S132>/Constant3' */

/* 短路Debounce阈值 */
extern uint16 K_DIAG_u16TempDiffHighTmThres;/* Referenced by: '<S182>/Constant3' */

/* 电池温差大Debounce阈值 */
extern uint16 K_DIAG_u16TempDiffTooHighTmThres;/* Referenced by: '<S184>/Constant3' */

/* 电池温差过大Debounce阈值 */
extern uint16 K_DIAG_u16TempHighTmThres;/* Referenced by: '<S186>/Constant3' */

/* 电池温度高Debounce阈值 */
extern uint16 K_DIAG_u16TempSensAllFailTmThres;/* Referenced by: '<S134>/Constant3' */

/* 温度传感器全部损坏Debounce阈值 */
extern uint16 K_DIAG_u16TempSensFltTmThres;/* Referenced by: '<S136>/Constant3' */

/* 温度传感器异常（断开/短路）Debounce阈值 */
extern uint16 K_DIAG_u16TempTooHighTmThres;/* Referenced by: '<S188>/Constant3' */

/* 电池温度过高Debounce阈值 */
#define DIAG_STOP_SEC_CAL
#include "DIAG_MemMap.h"

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S4>/SignalConversion' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion1' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion10' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion11' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion12' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion13' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion14' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion15' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion17' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion18' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion19' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion2' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion20' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion21' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion22' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion23' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion24' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion25' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion26' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion27' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion28' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion29' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion3' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion30' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion31' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion32' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion33' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion34' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion35' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion36' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion37' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion38' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion39' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion4' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion40' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion41' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion42' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion43' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion44' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion45' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion46' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion47' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion48' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion49' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion5' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion50' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion51' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion52' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion53' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion54' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion55' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion56' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion57' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion58' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion59' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion6' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion60' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion61' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion62' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion63' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion64' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion65' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion7' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion8' : Eliminate redundant signal conversion block
 * Block '<S4>/SignalConversion9' : Eliminate redundant signal conversion block
 * Block '<S15>/Abs' : Eliminated since data is unsigned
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
 * '<Root>' : 'DIAG'
 * '<S1>'   : 'DIAG/DIAG_Init'
 * '<S2>'   : 'DIAG/DIAG_Main_sys'
 * '<S3>'   : 'DIAG/DIAG_Main_sys/100msFlg'
 * '<S4>'   : 'DIAG/DIAG_Main_sys/Subsystem'
 * '<S5>'   : 'DIAG/DIAG_Main_sys/Subsystem3'
 * '<S6>'   : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem'
 * '<S7>'   : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1'
 * '<S8>'   : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2'
 * '<S9>'   : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart'
 * '<S10>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart1'
 * '<S11>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart2'
 * '<S12>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart3'
 * '<S13>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart4'
 * '<S14>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem/Chart5'
 * '<S15>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal'
 * '<S16>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt'
 * '<S17>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt'
 * '<S18>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem'
 * '<S19>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2'
 * '<S20>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt'
 * '<S21>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffHigh'
 * '<S22>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffTooHigh'
 * '<S23>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltHigh'
 * '<S24>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltLow'
 * '<S25>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooHigh'
 * '<S26>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooLow'
 * '<S27>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr'
 * '<S28>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgCurrHigh'
 * '<S29>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr'
 * '<S30>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltHigh'
 * '<S31>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltLow'
 * '<S32>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooHigh'
 * '<S33>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooLow'
 * '<S34>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/chrgCurrHigh'
 * '<S35>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffHigh/Debounce'
 * '<S36>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffHigh/Debounce/Debounce'
 * '<S37>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffTooHigh/Debounce'
 * '<S38>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltDiffTooHigh/Debounce/Debounce'
 * '<S39>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltHigh/Debounce'
 * '<S40>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltHigh/Debounce/Debounce'
 * '<S41>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltLow/Debounce'
 * '<S42>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltLow/Debounce/Debounce'
 * '<S43>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooHigh/Debounce'
 * '<S44>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooHigh/Debounce/Debounce'
 * '<S45>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooLow/Debounce'
 * '<S46>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/CellVoltTooLow/Debounce/Debounce'
 * '<S47>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Debounce'
 * '<S48>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Debounce1'
 * '<S49>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Enabled Subsystem'
 * '<S50>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Debounce/Debounce'
 * '<S51>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Debounce1/Debounce'
 * '<S52>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Enabled Subsystem/Debounce1'
 * '<S53>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Enabled Subsystem/Debounce2'
 * '<S54>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Enabled Subsystem/Debounce1/Debounce'
 * '<S55>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/ChrgOverPwr/Enabled Subsystem/Debounce2/Debounce'
 * '<S56>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgCurrHigh/Debounce'
 * '<S57>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgCurrHigh/Debounce/Debounce'
 * '<S58>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Debounce'
 * '<S59>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Debounce1'
 * '<S60>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Enabled Subsystem'
 * '<S61>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Debounce/Debounce'
 * '<S62>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Debounce1/Debounce'
 * '<S63>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Enabled Subsystem/Debounce1'
 * '<S64>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Enabled Subsystem/Debounce2'
 * '<S65>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Enabled Subsystem/Debounce1/Debounce'
 * '<S66>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/DchrgOverPwr/Enabled Subsystem/Debounce2/Debounce'
 * '<S67>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltHigh/Debounce'
 * '<S68>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltHigh/Debounce/Debounce'
 * '<S69>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltLow/Debounce'
 * '<S70>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltLow/Debounce/Debounce'
 * '<S71>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooHigh/Debounce'
 * '<S72>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooHigh/Debounce/Debounce'
 * '<S73>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooLow/Debounce'
 * '<S74>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/PakVoltTooLow/Debounce/Debounce'
 * '<S75>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/chrgCurrHigh/Debounce'
 * '<S76>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/CurrAndVoltFal/chrgCurrHigh/Debounce/Debounce'
 * '<S77>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltHigh'
 * '<S78>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltLow'
 * '<S79>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltTooLow'
 * '<S80>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CellVoltMeasFlt'
 * '<S81>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrMeasInacc'
 * '<S82>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrSensFlt'
 * '<S83>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/HVILFlt'
 * '<S84>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnLineBrek'
 * '<S85>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnVoltFlt'
 * '<S86>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/MSDFlt'
 * '<S87>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls'
 * '<S88>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls1'
 * '<S89>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyWeld'
 * '<S90>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PackVoltMeasFlt'
 * '<S91>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyCantCls'
 * '<S92>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyWeld'
 * '<S93>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/RlyPwrFlt'
 * '<S94>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/ShrtCktFlt'
 * '<S95>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensAllFail'
 * '<S96>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensFlt'
 * '<S97>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/VoltMeasInacc'
 * '<S98>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltHigh/Debounce'
 * '<S99>'  : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltHigh/Debounce/Debounce'
 * '<S100>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltLow/Debounce'
 * '<S101>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltLow/Debounce/Debounce'
 * '<S102>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltTooLow/Debounce'
 * '<S103>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/12VVoltTooLow/Debounce/Debounce'
 * '<S104>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CellVoltMeasFlt/Debounce'
 * '<S105>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CellVoltMeasFlt/Debounce/Debounce'
 * '<S106>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrMeasInacc/Debounce'
 * '<S107>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrMeasInacc/Debounce/Debounce'
 * '<S108>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrSensFlt/Debounce'
 * '<S109>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/CurrSensFlt/Debounce/Debounce'
 * '<S110>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/HVILFlt/Debounce'
 * '<S111>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/HVILFlt/Debounce/Debounce'
 * '<S112>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnLineBrek/Debounce'
 * '<S113>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnLineBrek/Debounce/Debounce'
 * '<S114>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnVoltFlt/Debounce'
 * '<S115>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/IgnVoltFlt/Debounce/Debounce'
 * '<S116>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/MSDFlt/Debounce'
 * '<S117>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/MSDFlt/Debounce/Debounce'
 * '<S118>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls/Debounce'
 * '<S119>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls/Debounce/Debounce'
 * '<S120>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls1/Debounce'
 * '<S121>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyCantCls1/Debounce/Debounce'
 * '<S122>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyWeld/Debounce'
 * '<S123>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/NegRlyWeld/Debounce/Debounce'
 * '<S124>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PackVoltMeasFlt/Debounce'
 * '<S125>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PackVoltMeasFlt/Debounce/Debounce'
 * '<S126>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyCantCls/Debounce'
 * '<S127>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyCantCls/Debounce/Debounce'
 * '<S128>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyWeld/Debounce'
 * '<S129>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/PosRlyWeld/Debounce/Debounce'
 * '<S130>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/RlyPwrFlt/Debounce'
 * '<S131>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/RlyPwrFlt/Debounce/Debounce'
 * '<S132>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/ShrtCktFlt/Debounce'
 * '<S133>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/ShrtCktFlt/Debounce/Debounce'
 * '<S134>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensAllFail/Debounce'
 * '<S135>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensAllFail/Debounce/Debounce'
 * '<S136>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensFlt/Debounce'
 * '<S137>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/TempSensFlt/Debounce/Debounce'
 * '<S138>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/VoltMeasInacc/Debounce'
 * '<S139>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/EquipFlt/VoltMeasInacc/Debounce/Debounce'
 * '<S140>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffHigh'
 * '<S141>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffLow'
 * '<S142>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooHigh'
 * '<S143>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooLow'
 * '<S144>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffHigh/Debounce'
 * '<S145>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffHigh/Debounce/Debounce'
 * '<S146>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffLow/Debounce'
 * '<S147>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffLow/Debounce/Debounce'
 * '<S148>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooHigh/Debounce'
 * '<S149>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooHigh/Debounce/Debounce'
 * '<S150>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooLow/Debounce'
 * '<S151>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/SOCFlt/TempDiffTooLow/Debounce/Debounce'
 * '<S152>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/CrshFlt'
 * '<S153>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/EEPFlt'
 * '<S154>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl1'
 * '<S155>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl2'
 * '<S156>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl3'
 * '<S157>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl1'
 * '<S158>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl2'
 * '<S159>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl3'
 * '<S160>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/WtchDogFlt'
 * '<S161>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/EEPFlt/Debounce'
 * '<S162>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/EEPFlt/Debounce/Debounce'
 * '<S163>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl1/Debounce'
 * '<S164>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl1/Debounce/Debounce'
 * '<S165>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl2/Debounce'
 * '<S166>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl2/Debounce/Debounce'
 * '<S167>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl3/Debounce'
 * '<S168>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/InsulnFltLvl3/Debounce/Debounce'
 * '<S169>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl1/Debounce'
 * '<S170>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl1/Debounce/Debounce'
 * '<S171>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl2/Debounce'
 * '<S172>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl2/Debounce/Debounce'
 * '<S173>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl3/Debounce'
 * '<S174>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/PreChrgFltLvl3/Debounce/Debounce'
 * '<S175>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/WtchDogFlt/Debounce'
 * '<S176>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/Subsystem2/WtchDogFlt/Debounce/Debounce'
 * '<S177>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffHigh'
 * '<S178>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffTooHigh'
 * '<S179>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempHigh'
 * '<S180>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempTooHigh'
 * '<S181>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/WtTempFlt'
 * '<S182>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffHigh/Debounce'
 * '<S183>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffHigh/Debounce/Debounce'
 * '<S184>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffTooHigh/Debounce'
 * '<S185>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempDiffTooHigh/Debounce/Debounce'
 * '<S186>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempHigh/Debounce'
 * '<S187>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempHigh/Debounce/Debounce'
 * '<S188>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempTooHigh/Debounce'
 * '<S189>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/TempTooHigh/Debounce/Debounce'
 * '<S190>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/WtTempFlt/Compare To Constant'
 * '<S191>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/WtTempFlt/Debounce'
 * '<S192>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem1/TempFlt/WtTempFlt/Debounce/Debounce'
 * '<S193>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/ChrgPwrLmt'
 * '<S194>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/EquipLFlt'
 * '<S195>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/HVOffReq'
 * '<S196>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/Subsystem3'
 * '<S197>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl'
 * '<S198>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/EquipLFlt/Debounce'
 * '<S199>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/EquipLFlt/Debounce/Debounce'
 * '<S200>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/HVOffReq/Debounce'
 * '<S201>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/HVOffReq/Debounce/Debounce'
 * '<S202>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl/Fltlvl1'
 * '<S203>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl/Fltlvl2'
 * '<S204>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl/Fltlvl3'
 * '<S205>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl/Fltlvl4'
 * '<S206>' : 'DIAG/DIAG_Main_sys/Subsystem3/Subsystem2/eFltlvl/Fltlvl4/Debounce'
 */
#endif                                 /* RTW_HEADER_DIAG_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
