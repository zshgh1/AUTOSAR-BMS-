/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: DIAG.c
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

#include "DIAG.h"
#include "rtwtypes.h"
#include "DIAG_private.h"
#include <string.h>
#include <math.h>
#include "Rte_Type.h"

/* Named constants for Chart: '<S35>/Debounce' */
#define DIAG_IN_Init                   ((uint8)1U)
#define DIAG_IN_ReSetTmp               ((uint8)2U)
#define DIAG_IN_Set                    ((uint8)3U)
#define DIAG_IN_SetTmp                 ((uint8)4U)

/* Named constants for Chart: '<S43>/Debounce' */
#define DIAG_IN_Init_j                 ((uint8)1U)
#define DIAG_IN_SetTmp_n               ((uint8)3U)
#define DIAG_IN_Set_m                  ((uint8)2U)

/* Named constants for Chart: '<S47>/Debounce' */
#define DIAG_IN_Init_e                 ((uint8)1U)
#define DIAG_IN_ReSetTmp_i             ((uint8)2U)
#define DIAG_IN_Set_d                  ((uint8)3U)

/* Named constants for Chart: '<S48>/Debounce' */
#define DIAG_IN_Init_b                 ((uint8)1U)
#define DIAG_IN_SetTmp_p               ((uint8)3U)
#define DIAG_IN_Set_md                 ((uint8)2U)

/* Named constants for Chart: '<S161>/Debounce' */
#define DIAG_IN_Init_i                 ((uint8)1U)
#define DIAG_IN_ReSetTmp_b             ((uint8)2U)
#define DIAG_IN_Set_j                  ((uint8)3U)

/* Named constants for Chart: '<S169>/Debounce' */
#define DIAG_IN_Init_eg                ((uint8)1U)
#define DIAG_IN_ReSetTmp_h             ((uint8)2U)
#define DIAG_IN_Set_a                  ((uint8)3U)

/* Named constants for Chart: '<S198>/Debounce' */
#define DIAG_IN_Init_d                 ((uint8)1U)
#define DIAG_IN_SetTmp_k               ((uint8)3U)
#define DIAG_IN_Set_e                  ((uint8)2U)

/* Named constants for Chart: '<S2>/100msFlg' */
#define DIAG_IN_Init_a                 ((uint8)1U)
#define DIAG_IN_Ready                  ((uint8)2U)

/* Named constants for Chart: '<S200>/Debounce' */
#define DIAG_IN_SetTmp_nx              ((uint8)3U)
#define DIAG_IN_Set_p                  ((uint8)2U)

/* Exported data definition */
#define DIAG_START_SEC_CAL
#include "DIAG_MemMap.h"

/* Definition for custom storage class: Global */
float32 K_DIAG_f3212VVoltHighVoltThres = 16.0F;/* Referenced by: '<S77>/Constant1' */

/* 12V电压高电压阈值 */
float32 K_DIAG_f3212VVoltLowVoltThres = 10.8F;/* Referenced by: '<S78>/Constant1' */

/* 12V电压低电压阈值 */
float32 K_DIAG_f3212VVoltTooLowVoltThres = 10.0F;/* Referenced by: '<S79>/Constant1' */

/* 12V电压过低电压阈值 */
float32 K_DIAG_f32CellVoltDiffBusCurrThres = 10.0F;/* Referenced by:
                                                    * '<S21>/Constant1'
                                                    * '<S22>/Constant1'
                                                    */

/* 单体电压差大母线电流阈值 */
float32 K_DIAG_f32CellVoltHighPakThres = 386.0F;/* Referenced by:
                                                 * '<S23>/Constant'
                                                 * '<S25>/Constant'
                                                 */

/* 单体电压高电池包电压阈值 */
float32 K_DIAG_f32CellVoltLowPakThres = 334.0F;/* Referenced by: '<S24>/Constant' */

/* 单体电压低电池包电压阈值 */
float32 K_DIAG_f32CellVoltTooLowPakThres = 316.0F;/* Referenced by: '<S26>/Constant' */

/* 单体电压过低电池包电压阈值 */
float32 K_DIAG_f32ChrgCurrHighCurrThres = 1000.0F;/* Referenced by: '<S34>/Constant1' */

/* 充电电流大母线电流阈值 */
float32 K_DIAG_f32ChrgOverPwrDiffHighCoeff = 40.0F;/* Referenced by:
                                                    * '<S49>/Constant3'
                                                    * '<S60>/Constant3'
                                                    */

/* 充电超功率差值过大系数 */
float32 K_DIAG_f32ChrgOverPwrDiffLowCoeff = 20.0F;/* Referenced by:
                                                   * '<S49>/Constant4'
                                                   * '<S60>/Constant4'
                                                   */

/* 充电超功率差值大系数 */
float32 K_DIAG_f32CurrMeasInaccCurrThres = 0.01F;/* Referenced by: '<S81>/Constant' */

/* 电流采样不准母线电流阈值 */
float32 K_DIAG_f32CurrSensFltBigCurrLowThres = 20.0F;/* Referenced by: '<S82>/Constant' */

/* 电流传感器故障大量程传感器电流下限值 */
float32 K_DIAG_f32CurrSensFltBigCurrUpThres = 300.0F;/* Referenced by: '<S82>/Constant2' */

/* 电流传感器故障大量程传感器电流上限值 */
float32 K_DIAG_f32CurrSensFltBigErrThres = -3150.0F;/* Referenced by: '<S82>/Constant3' */

/* 电流传感器故障大量程传感器超量程阈值 */
float32 K_DIAG_f32CurrSensFltCurrDiffThres = 10.0F;/* Referenced by: '<S82>/Constant1' */

/* 电流传感器故障大小量程传感器电流差值阈值 */
float32 K_DIAG_f32CurrSensFltSmllErrThres = -450.0F;/* Referenced by: '<S82>/Constant4' */

/* 电流传感器故障小量程传感器超量程阈值 */
float32 K_DIAG_f32DchrgCurrHighCurrThres = -1000.0F;/* Referenced by: '<S28>/Constant1' */

/* 放电电流大母线电流阈值 */
float32 K_DIAG_f32IgnVoltFltIgnVldThres = 3.0F;/* Referenced by:
                                                * '<S84>/Constant'
                                                * '<S85>/Constant'
                                                */

/* IG电压故障点火电压有效阈值 */
float32 K_DIAG_f32IgnVoltFltVoltThres = 3.0F;/* Referenced by: '<S85>/Constant1' */

/* IG电压故障电压差阈值 */
float32 K_DIAG_f32MSDBrekVoltThres = 36.0F;/* Referenced by: '<S194>/Constant2' */

/* MSD断开电压阈值 */
float32 K_DIAG_f32MSDFltVoltThres = 30.0F;/* Referenced by: '<S86>/Constant' */

/* MSD保险丝断开电压阈值 */
float32 K_DIAG_f32PakVoltErrRepl = 354.3F;/* Referenced by:
                                           * '<S6>/Constant11'
                                           * '<S6>/Constant13'
                                           * '<S6>/Constant3'
                                           * '<S6>/Constant6'
                                           */

/* 电池包电压采样异常时替换值 */
float32 K_DIAG_f32PakVoltHighPakThres = 393.6F;/* Referenced by:
                                                * '<S30>/Constant'
                                                * '<S30>/Constant2'
                                                */

/* 电池包电压高电池包电压阈值 */
float32 K_DIAG_f32PakVoltLowPakThres = 329.0F;/* Referenced by: '<S31>/Constant' */

/* 电池包电压低电池包电压阈值 */
float32 K_DIAG_f32PakVoltLowSetPakThres = 334.0F;/* Referenced by: '<S31>/Constant2' */

/* 电池包电压低置位电池包电压阈值 */
float32 K_DIAG_f32PakVoltTooHighPakThres = 398.0F;/* Referenced by: '<S32>/Constant' */

/* 电池包电压过高电池包电压阈值 */
float32 K_DIAG_f32PakVoltTooLowPakThres = 311.0F;/* Referenced by: '<S33>/Constant' */

/* 电池包电压过低电池包电压阈值 */
float32 K_DIAG_f32PakVoltVldMin = 90.0F;/* Referenced by:
                                         * '<S6>/Constant14'
                                         * '<S97>/Constant1'
                                         */

/* 电池包电压最低有效电压 */
float32 K_DIAG_f32RlyPwrFltNegCurrThres = 100.0F;/* Referenced by: '<S93>/Constant5' */

/* 继电器供电断开故障主负继电器线圈电流阈值 */
float32 K_DIAG_f32RlyPwrFltPosCurrThres = 100.0F;/* Referenced by: '<S93>/Constant4' */

/* 继电器供电断开故障主正继电器线圈电流阈值 */
float32 K_DIAG_f32RlyPwrFltVoltDiffThres = 30.0F;/* Referenced by: '<S93>/Constant6' */

/* 继电器线圈断开故障电池包和母线电压差值阈值 */
float32 K_DIAG_f32RlyPwrVldThres = 3.0F;/* Referenced by: '<S93>/Constant' */

/* 继电器线圈电压有效阈值 */
float32 K_DIAG_f32SOCHighSOCThres = 85.0F;/* Referenced by: '<S140>/Constant' */

/* SOC高SOC阈值 */
float32 K_DIAG_f32SOCHighSetSOCThres = 82.0F;/* Referenced by: '<S140>/Constant2' */

/* SOC高置位SOC阈值 */
float32 K_DIAG_f32SOCLowSOCThres = 20.0F;/* Referenced by: '<S141>/Constant' */

/* SOC低SOC阈值 */
float32 K_DIAG_f32SOCLowSetSOCThres = 23.0F;/* Referenced by: '<S141>/Constant2' */

/* SOC低置位SOC阈值 */
float32 K_DIAG_f32SOCTooHighSOCThres = 90.0F;/* Referenced by: '<S142>/Constant' */

/* SOC过高SOC阈值 */
float32 K_DIAG_f32SOCTooHighSetSOCThres = 87.0F;/* Referenced by: '<S142>/Constant2' */

/* SOC过高置位SOC阈值 */
float32 K_DIAG_f32SOCTooLowSOCOnlyThres = 5.0F;/* Referenced by: '<S143>/Constant3' */

/* SOC过低仅SOC置位条件阈值 */
float32 K_DIAG_f32SOCTooLowSOCThres = 15.0F;/* Referenced by: '<S143>/Constant' */

/* SOC过低SOC阈值 */
float32 K_DIAG_f32SOCTooLowSetSOCThres = 18.0F;/* Referenced by: '<S143>/Constant2' */

/* SOC过低置位SOC阈值 */
float32 K_DIAG_f32ShrtCktCurrThres = 2760.0F;/* Referenced by: '<S94>/Constant' */

/* 短路电流阈值 */
float32 K_DIAG_f32ShrtCktVoltThres = 310.0F;/* Referenced by: '<S94>/Constant1' */

/* 短路电压阈值 */
float32 K_DIAG_f32TempDiffHighSetTempThres = 5.0F;/* Referenced by: '<S177>/Constant2' */

/* 电池温差大置位温度阈值 */
float32 K_DIAG_f32TempDiffHighTempThres = 6.0F;/* Referenced by: '<S177>/Constant' */

/* 电池温差大温度阈值 */
float32 K_DIAG_f32TempDiffTooHighSetTempThres = 8.0F;/* Referenced by: '<S178>/Constant2' */

/* 电池温差过大置位温度阈值 */
float32 K_DIAG_f32TempDiffTooHighTempThres = 10.0F;/* Referenced by: '<S178>/Constant' */

/* 电池温差过大温度阈值 */
float32 K_DIAG_f32TempHighSetTempThres = 50.0F;/* Referenced by: '<S179>/Constant2' */

/* 电池温度高置位温度阈值 */
float32 K_DIAG_f32TempHighTempThres = 52.0F;/* Referenced by: '<S179>/Constant' */

/* 电池温度高温度阈值 */
float32 K_DIAG_f32TempTooHighAvgTempThres = 40.0F;/* Referenced by: '<S180>/Constant1' */

/* 电池温度过高平均温度阈值 */
float32 K_DIAG_f32TempTooHighSetTempThres = 56.0F;/* Referenced by: '<S180>/Constant2' */

/* 电池温度过高置位温度阈值 */
float32 K_DIAG_f32TempTooHighTempThres = 58.0F;/* Referenced by: '<S180>/Constant' */

/* 电池温度过高最高温度阈值 */
float32 K_DIAG_f32VoltMeasInaccVoltDiffThres = 20.0F;/* Referenced by: '<S97>/Constant' */

/* 电压采样不准单体总和与Pack电压差阈值 */
uint16 K_DIAG_u1612VVoltHighTmThres = 2000U;/* Referenced by: '<S98>/Constant3' */

/* 12V电压高Debounce阈值 */
uint16 K_DIAG_u1612VVoltLowTmThres = 5000U;/* Referenced by: '<S100>/Constant3' */

/* 12V电压低Debounce阈值 */
uint16 K_DIAG_u1612VVoltTooLowTmThres = 5000U;/* Referenced by: '<S102>/Constant3' */

/* 12V电压过低Debounce阈值 */
uint16 K_DIAG_u16CellVoltDiffHighSetVoltThres = 30U;/* Referenced by: '<S21>/Constant2' */

/* 单体电压差大置位电压阈值 */
uint16 K_DIAG_u16CellVoltDiffHighTmThres = 5000U;/* Referenced by: '<S35>/Constant3' */

/* 单体电压差大Debounce阈值 */
uint16 K_DIAG_u16CellVoltDiffHighVoltThres = 50U;/* Referenced by: '<S21>/Constant' */

/* 单体电压差大电压阈值 */
uint16 K_DIAG_u16CellVoltDiffTooHighSetVoltThres = 100U;/* Referenced by: '<S22>/Constant2' */

/* 单体电压差过大置位电压阈值 */
uint16 K_DIAG_u16CellVoltDiffTooHighTmThres = 5000U;/* Referenced by: '<S37>/Constant3' */

/* 单体电压差过大Debounce阈值 */
uint16 K_DIAG_u16CellVoltDiffTooHighVoltThres = 120U;/* Referenced by: '<S22>/Constant' */

/* 单体电压差过大电压阈值 */
uint16 K_DIAG_u16CellVoltErrRepl = 3678U;/* Referenced by:
                                          * '<S6>/Constant'
                                          * '<S6>/Constant8'
                                          */

/* 单体电压采样异常时替换值 */
uint16 K_DIAG_u16CellVoltHighCellThres = 4120U;/* Referenced by:
                                                * '<S23>/Constant1'
                                                * '<S25>/Constant1'
                                                */

/* 单体电压高单体电压阈值 */
uint16 K_DIAG_u16CellVoltHighSetCellThres = 4080U;/* Referenced by: '<S23>/Constant2' */

/* 单体电压高置位单体电压阈值 */
uint16 K_DIAG_u16CellVoltHighTmThres = 2000U;/* Referenced by:
                                              * '<S39>/Constant3'
                                              * '<S43>/Constant3'
                                              */

/* 单体电压高Debounce阈值 */
uint16 K_DIAG_u16CellVoltLowCellThres = 3400U;/* Referenced by: '<S24>/Constant1' */

/* 单体电压低单体电压阈值 */
uint16 K_DIAG_u16CellVoltLowSetCellThres = 3500U;/* Referenced by: '<S24>/Constant2' */

/* 单体电压低置位单体电压阈值 */
uint16 K_DIAG_u16CellVoltLowTmThres = 2000U;/* Referenced by:
                                             * '<S41>/Constant3'
                                             * '<S45>/Constant3'
                                             */

/* 单体电压低Debounce阈值 */
uint16 K_DIAG_u16CellVoltMeasTmThres = 2000U;/* Referenced by: '<S104>/Constant3' */

/* 单体电压采样异常Debounce阈值 */
uint16 K_DIAG_u16CellVoltTooLowCellThres = 3200U;/* Referenced by: '<S26>/Constant1' */

/* 单体电压过低单体电压阈值 */
uint16 K_DIAG_u16CellVoltVldMin = 1000U;/* Referenced by:
                                         * '<S6>/Constant1'
                                         * '<S6>/Constant9'
                                         */

/* 单体电压最低有效电压 */
uint16 K_DIAG_u16ChrgCurrHighTmThres = 1000U;/* Referenced by: '<S75>/Constant3' */

/* 充电电流大Debounce阈值 */
uint16 K_DIAG_u16ChrgOverPwrDiffLowTmThres = 6000U;/* Referenced by:
                                                    * '<S48>/Constant3'
                                                    * '<S52>/Constant3'
                                                    * '<S53>/Constant3'
                                                    */

/* 充电超功率差值大Debounce阈值 */
uint16 K_DIAG_u16CnclFltTmThres = 3000U;/* Referenced by:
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
uint16 K_DIAG_u16CurrMeasInaccTmThres = 1000U;/* Referenced by: '<S106>/Constant3' */

/* 电流采样不准Debounce阈值 */
uint16 K_DIAG_u16CurrSensFltTmThres = 1000U;/* Referenced by: '<S108>/Constant3' */

/* 电流传感器故障Debounce阈值 */
uint16 K_DIAG_u16DchrgCurrHighTmThres = 1000U;/* Referenced by: '<S56>/Constant3' */

/* 放电电流大Debounce阈值 */
uint16 K_DIAG_u16DchrgOverPwrDiffHighTmThres = 3000U;/* Referenced by: '<S63>/Constant3' */

/* 放电超功率差值过大Debounce阈值 */
uint16 K_DIAG_u16DchrgOverPwrDiffLowTmThres = 6000U;/* Referenced by: '<S64>/Constant3' */

/* 放电超功率差值大Debounce阈值 */
uint16 K_DIAG_u16DchrgOverPwrTmThres = 10000U;/* Referenced by: '<S59>/Constant3' */

/* 放电超功率Debounce阈值 */
uint16 K_DIAG_u16DiagFltLv3ToLv4TmThres = 120U;/* Referenced by: '<S205>/Constant3' */

/* 三级故障置位四级故障Debounce阈值 */
uint16 K_DIAG_u16HVILFltTmThres = 500U;/* Referenced by:
                                        * '<S110>/Constant3'
                                        * '<S138>/Constant3'
                                        */

/* HVIL故障Debounce阈值 */
uint16 K_DIAG_u16IgnLineBrekTmThres = 1000U;/* Referenced by: '<S112>/Constant3' */

/* IG断线故障Debounce阈值 */
uint16 K_DIAG_u16IgnVoltFltTmThres = 1000U;/* Referenced by: '<S114>/Constant3' */

/* IG电压故障Debounce阈值 */
uint16 K_DIAG_u16InWtTempTmThres = 15000U;/* Referenced by: '<S191>/Constant3' */

/* 进水口温度异常Debounce阈值 */
uint16 K_DIAG_u16InsulnFltLvl1ResistThres = 500U;/* Referenced by:
                                                  * '<S154>/Constant'
                                                  * '<S163>/Constant3'
                                                  */

/* 绝缘故障一级电阻阈值 */
uint16 K_DIAG_u16InsulnFltLvl2ResistThres = 500U;/* Referenced by: '<S155>/Constant' */

/* 绝缘故障二级电阻阈值 */
uint16 K_DIAG_u16InsulnFltLvl2TmThres = 3000U;/* Referenced by: '<S165>/Constant3' */

/* 绝缘故障二级Debounce阈值 */
uint16 K_DIAG_u16InsulnFltLvl3ResistThres = 500U;/* Referenced by: '<S156>/Constant' */

/* 绝缘故障三级电阻阈值 */
uint16 K_DIAG_u16InsulnFltLvl3TmThres = 3000U;/* Referenced by: '<S167>/Constant3' */

/* 绝缘故障三级Debounce阈值 */
uint16 K_DIAG_u16MSDFltTmThres = 2000U;/* Referenced by:
                                        * '<S198>/Constant3'
                                        * '<S116>/Constant3'
                                        */

/* MSD保险丝断开Debounce阈值 */
uint16 K_DIAG_u16PackVoltMeasTmThres = 2000U;/* Referenced by: '<S124>/Constant3' */

/* 总压采样失效Debounce阈值 */
uint16 K_DIAG_u16PakVoltHighCellThres = 4000U;/* Referenced by: '<S30>/Constant1' */

/* 电池包电压高单体电压阈值 */
uint16 K_DIAG_u16PakVoltHighTmThres = 2000U;/* Referenced by: '<S67>/Constant3' */

/* 电池包电压高Debounce阈值 */
uint16 K_DIAG_u16PakVoltLowCellThres = 3500U;/* Referenced by: '<S31>/Constant1' */

/* 电池包电压低单体电压阈值 */
uint16 K_DIAG_u16PakVoltLowTmThres = 2000U;/* Referenced by: '<S69>/Constant3' */

/* 电池包电压低Debounce阈值 */
uint16 K_DIAG_u16PakVoltTooHighCellThres = 4050U;/* Referenced by: '<S32>/Constant1' */

/* 电池包电压过高单体电压阈值 */
uint16 K_DIAG_u16PakVoltTooHighTmThres = 2000U;/* Referenced by: '<S71>/Constant3' */

/* 电池包电过压高Debounce阈值 */
uint16 K_DIAG_u16PakVoltTooLowCellThres = 3300U;/* Referenced by: '<S33>/Constant1' */

/* 电池包电压过低单体电压阈值 */
uint16 K_DIAG_u16PakVoltTooLowTmThres = 2000U;/* Referenced by: '<S73>/Constant3' */

/* 电池包电过压低Debounce阈值 */
uint16 K_DIAG_u16ReqHVOffLvl3TmThres = 30U;/* Referenced by: '<S200>/Constant3' */

/* 三级故障置位高压下电请求Debounce阈值 */
uint16 K_DIAG_u16RlyPwrFltTmThres = 100U;/* Referenced by: '<S130>/Constant3' */

/* 继电器供电断开故障Debounce阈值 */
uint16 K_DIAG_u16SOCHighTmThres = 5000U;/* Referenced by: '<S144>/Constant3' */

/* SOC高Debounce阈值 */
uint16 K_DIAG_u16SOCLowTmThres = 5000U;/* Referenced by: '<S146>/Constant3' */

/* SOC低Debounce阈值 */
uint16 K_DIAG_u16SOCTooHighTmThres = 5000U;/* Referenced by:
                                            * '<S148>/Constant3'
                                            * '<S150>/Constant3'
                                            */

/* SOC过高Debounce阈值 */
uint16 K_DIAG_u16ShrtCktFltTmThres = 20U;/* Referenced by: '<S132>/Constant3' */

/* 短路Debounce阈值 */
uint16 K_DIAG_u16TempDiffHighTmThres = 15000U;/* Referenced by: '<S182>/Constant3' */

/* 电池温差大Debounce阈值 */
uint16 K_DIAG_u16TempDiffTooHighTmThres = 15000U;/* Referenced by: '<S184>/Constant3' */

/* 电池温差过大Debounce阈值 */
uint16 K_DIAG_u16TempHighTmThres = 5000U;/* Referenced by: '<S186>/Constant3' */

/* 电池温度高Debounce阈值 */
uint16 K_DIAG_u16TempSensAllFailTmThres = 2000U;/* Referenced by: '<S134>/Constant3' */

/* 温度传感器全部损坏Debounce阈值 */
uint16 K_DIAG_u16TempSensFltTmThres = 2000U;/* Referenced by: '<S136>/Constant3' */

/* 温度传感器异常（断开/短路）Debounce阈值 */
uint16 K_DIAG_u16TempTooHighTmThres = 5000U;/* Referenced by: '<S188>/Constant3' */

/* 电池温度过高Debounce阈值 */
#define DIAG_STOP_SEC_CAL
#include "DIAG_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_DIAG_T DIAG_ARID_DEF;

/*
 * System initialize for atomic system:
 *    '<S6>/Chart'
 *    '<S6>/Chart1'
 */
void DIAG_Chart_Init(float64 rty_arr[20])
{
  memset(&rty_arr[0], 0, 20U * sizeof(float64));
}

/*
 * Output and update for atomic system:
 *    '<S6>/Chart'
 *    '<S6>/Chart1'
 */
void DIAG_Chart(uint16 rtu_InData, uint16 rtu_ReplData, uint16 rtu_Check,
                float64 rty_arr[20], ARID_DEF_Chart_DIAG_T *DIAG__ARID_DEF_arg)
{
  /* Chart: '<S6>/Chart' */
  while (DIAG__ARID_DEF_arg->size < 20) {
    rty_arr[DIAG__ARID_DEF_arg->size] = rtu_ReplData;
    DIAG__ARID_DEF_arg->size++;
  }

  if (DIAG__ARID_DEF_arg->i < 20) {
    if (rtu_InData <= rtu_Check) {
      rty_arr[DIAG__ARID_DEF_arg->i] = rtu_ReplData;
    } else {
      rty_arr[DIAG__ARID_DEF_arg->i] = rtu_InData;
    }
  } else {
    DIAG__ARID_DEF_arg->i = 0U;
    rty_arr[0] = rtu_InData;
  }

  DIAG__ARID_DEF_arg->i++;

  /* End of Chart: '<S6>/Chart' */
}

/*
 * System initialize for atomic system:
 *    '<S6>/Chart3'
 *    '<S6>/Chart4'
 *    '<S6>/Chart5'
 */
void DIAG_Chart3_Init(float64 rty_arr[20])
{
  memset(&rty_arr[0], 0, 20U * sizeof(float64));
}

/*
 * Output and update for atomic system:
 *    '<S6>/Chart3'
 *    '<S6>/Chart4'
 *    '<S6>/Chart5'
 */
void DIAG_Chart3(float64 rtu_InData, float32 rtu_ReplData, float64 rty_arr[20],
                 ARID_DEF_Chart3_DIAG_T *DIAG__ARID_DEF_arg)
{
  /* Chart: '<S6>/Chart3' */
  while (DIAG__ARID_DEF_arg->size < 20) {
    rty_arr[DIAG__ARID_DEF_arg->size] = rtu_ReplData;
    DIAG__ARID_DEF_arg->size++;
  }

  if (DIAG__ARID_DEF_arg->i < 20) {
    rty_arr[DIAG__ARID_DEF_arg->i] = rtu_InData;
  } else {
    DIAG__ARID_DEF_arg->i = 0U;
    rty_arr[0] = rtu_InData;
  }

  DIAG__ARID_DEF_arg->i++;

  /* End of Chart: '<S6>/Chart3' */
}

/*
 * System initialize for atomic system:
 *    '<S35>/Debounce'
 *    '<S37>/Debounce'
 *    '<S39>/Debounce'
 *    '<S41>/Debounce'
 *    '<S56>/Debounce'
 *    '<S67>/Debounce'
 *    '<S69>/Debounce'
 *    '<S75>/Debounce'
 *    '<S98>/Debounce'
 *    '<S100>/Debounce'
 *    ...
 */
void DIAG_Debounce_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S35>/Debounce'
 *    '<S37>/Debounce'
 *    '<S39>/Debounce'
 *    '<S41>/Debounce'
 *    '<S56>/Debounce'
 *    '<S67>/Debounce'
 *    '<S69>/Debounce'
 *    '<S75>/Debounce'
 *    '<S98>/Debounce'
 *    '<S100>/Debounce'
 *    ...
 */
void DIAG_Debounce(boolean rtu_InFlag, float64 rtu_SetTime, float64
                   rtu_ReSetTime, boolean *rty_OutFlag, ARID_DEF_Debounce_DIAG_T
                   *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S35>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c17_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c17_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_Init;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c17_DIAG) {
     case DIAG_IN_Init:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_SetTmp;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case DIAG_IN_ReSetTmp:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_Set;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_ReSetTime)
      {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_Init;
      }
      break;

     case DIAG_IN_Set:
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_ReSetTmp;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_Init;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_SetTime)
      {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c17_DIAG = DIAG_IN_Set;
      }
      break;
    }
  }

  /* End of Chart: '<S35>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S43>/Debounce'
 *    '<S45>/Debounce'
 *    '<S71>/Debounce'
 *    '<S73>/Debounce'
 *    '<S130>/Debounce'
 *    '<S132>/Debounce'
 */
void DIAG_Debounce_j_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S43>/Debounce'
 *    '<S45>/Debounce'
 *    '<S71>/Debounce'
 *    '<S73>/Debounce'
 *    '<S130>/Debounce'
 *    '<S132>/Debounce'
 */
void DIAG_Debounce_l(boolean rtu_InFlag, float64 rtu_SetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_i_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S43>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c13_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c13_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c13_DIAG = DIAG_IN_Init_j;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c13_DIAG) {
     case DIAG_IN_Init_j:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c13_DIAG = DIAG_IN_SetTmp_n;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case DIAG_IN_Set_m:
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c13_DIAG = DIAG_IN_Init_j;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_SetTime)
      {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c13_DIAG = DIAG_IN_Set_m;
      }
      break;
    }
  }

  /* End of Chart: '<S43>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S47>/Debounce'
 *    '<S58>/Debounce'
 *    '<S118>/Debounce'
 *    '<S120>/Debounce'
 *    '<S122>/Debounce'
 *    '<S126>/Debounce'
 *    '<S128>/Debounce'
 */
void DIAG_Debounce_c_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S47>/Debounce'
 *    '<S58>/Debounce'
 *    '<S118>/Debounce'
 *    '<S120>/Debounce'
 *    '<S122>/Debounce'
 *    '<S126>/Debounce'
 *    '<S128>/Debounce'
 */
void DIAG_Debounce_m(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_n_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S47>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c32_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c32_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c32_DIAG = DIAG_IN_Init_e;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c32_DIAG) {
     case DIAG_IN_Init_e:
      if (rtu_InFlag) {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c32_DIAG = DIAG_IN_Set_d;
      }
      break;

     case DIAG_IN_ReSetTmp_i:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c32_DIAG = DIAG_IN_Set_d;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_ReSetTime)
      {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c32_DIAG = DIAG_IN_Init_e;
      }
      break;

     default:
      /* case IN_Set: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c32_DIAG = DIAG_IN_ReSetTmp_i;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;
    }
  }

  /* End of Chart: '<S47>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S48>/Debounce'
 *    '<S52>/Debounce'
 *    '<S53>/Debounce'
 *    '<S59>/Debounce'
 *    '<S63>/Debounce'
 *    '<S64>/Debounce'
 */
void DIAG_Debounce_f_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S48>/Debounce'
 *    '<S52>/Debounce'
 *    '<S53>/Debounce'
 *    '<S59>/Debounce'
 *    '<S63>/Debounce'
 *    '<S64>/Debounce'
 */
void DIAG_Debounce_p(boolean rtu_InFlag, float64 rtu_SetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_j_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S48>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c30_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c30_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c30_DIAG = DIAG_IN_Init_b;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c30_DIAG) {
     case DIAG_IN_Init_b:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c30_DIAG = DIAG_IN_SetTmp_p;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case DIAG_IN_Set_md:
      if (!rtu_InFlag) {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c30_DIAG = DIAG_IN_Init_b;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c30_DIAG = DIAG_IN_Init_b;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_SetTime)
      {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c30_DIAG = DIAG_IN_Set_md;
      }
      break;
    }
  }

  /* End of Chart: '<S48>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S161>/Debounce'
 *    '<S175>/Debounce'
 */
void DIAG_Debounce_d_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S161>/Debounce'
 *    '<S175>/Debounce'
 */
void DIAG_Debounce_g(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_a_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S161>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c62_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c62_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c62_DIAG = DIAG_IN_Init_i;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c62_DIAG) {
     case DIAG_IN_Init_i:
      if (rtu_InFlag) {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c62_DIAG = DIAG_IN_Set_j;
      }
      break;

     case DIAG_IN_ReSetTmp_b:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c62_DIAG = DIAG_IN_Set_j;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_ReSetTime)
      {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c62_DIAG = DIAG_IN_Init_i;
      }
      break;

     default:
      /* case IN_Set: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c62_DIAG = DIAG_IN_ReSetTmp_b;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;
    }
  }

  /* End of Chart: '<S161>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S169>/Debounce'
 *    '<S171>/Debounce'
 *    '<S173>/Debounce'
 */
void DIAG_Debounce_a_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S169>/Debounce'
 *    '<S171>/Debounce'
 *    '<S173>/Debounce'
 */
void DIAG_Debounce_f(boolean rtu_InFlag, float64 rtu_ReSetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_l_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S169>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c57_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c57_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c57_DIAG = DIAG_IN_Init_eg;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c57_DIAG) {
     case DIAG_IN_Init_eg:
      if (rtu_InFlag) {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c57_DIAG = DIAG_IN_Set_a;
      }
      break;

     case DIAG_IN_ReSetTmp_h:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c57_DIAG = DIAG_IN_Set_a;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_ReSetTime)
      {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c57_DIAG = DIAG_IN_Init_eg;
      }
      break;

     default:
      /* case IN_Set: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c57_DIAG = DIAG_IN_ReSetTmp_h;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;
    }
  }

  /* End of Chart: '<S169>/Debounce' */
}

/*
 * System initialize for atomic system:
 *    '<S198>/Debounce'
 *    '<S205>/Debounce'
 */
void DIAG_Debounce_k_Init(boolean *rty_OutFlag)
{
  *rty_OutFlag = false;
}

/*
 * Output and update for atomic system:
 *    '<S198>/Debounce'
 *    '<S205>/Debounce'
 */
void DIAG_Debounce_n(boolean rtu_InFlag, float64 rtu_SetTime, boolean
                     *rty_OutFlag, ARID_DEF_Debounce_DIAG_c_T
                     *DIAG__ARID_DEF_arg)
{
  if (DIAG__ARID_DEF_arg->temporalCounter_i1 < MAX_uint32_T) {
    DIAG__ARID_DEF_arg->temporalCounter_i1++;
  }

  /* Chart: '<S198>/Debounce' */
  if (DIAG__ARID_DEF_arg->is_active_c68_DIAG == 0U) {
    DIAG__ARID_DEF_arg->is_active_c68_DIAG = 1U;
    *rty_OutFlag = false;
    DIAG__ARID_DEF_arg->is_c68_DIAG = DIAG_IN_Init_d;
  } else {
    switch (DIAG__ARID_DEF_arg->is_c68_DIAG) {
     case DIAG_IN_Init_d:
      if (rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c68_DIAG = DIAG_IN_SetTmp_k;
        DIAG__ARID_DEF_arg->temporalCounter_i1 = 0U;
      }
      break;

     case DIAG_IN_Set_e:
      if (!rtu_InFlag) {
        *rty_OutFlag = false;
        DIAG__ARID_DEF_arg->is_c68_DIAG = DIAG_IN_Init_d;
      }
      break;

     default:
      /* case IN_SetTmp: */
      if (!rtu_InFlag) {
        DIAG__ARID_DEF_arg->is_c68_DIAG = DIAG_IN_Init_d;
      } else if (DIAG__ARID_DEF_arg->temporalCounter_i1 >= (uint32)rtu_SetTime)
      {
        *rty_OutFlag = true;
        DIAG__ARID_DEF_arg->is_c68_DIAG = DIAG_IN_Set_e;
      }
      break;
    }
  }

  /* End of Chart: '<S198>/Debounce' */
}

/* Model step function for TID1 */
void DIAG_Main(void)                   /* Explicit Task: DIAG_Main */
{
  /* local block i/o variables */
  uint16 rtb_TmpSignalConversionAtISH__a;
  uint16 rtb_TmpSignalConversionAtISH__l;
  float64 rtb_Divide1_h;
  float64 rtb_Divide5;
  float64 rtb_Product1;
  float64 rtb_Switch_a;
  sint32 i;
  float32 rtb_Abs;
  float32 rtb_RelationalOperator1_jt_tmp;
  float32 rtb_TmpSignalConversionAtISH_12;
  float32 rtb_TmpSignalConversionAtISH_Bu;
  float32 rtb_TmpSignalConversionAtISH_Ce;
  float32 rtb_TmpSignalConversionAtISH_Cu;
  float32 rtb_TmpSignalConversionAtISH_Ig;
  float32 rtb_TmpSignalConversionAtISH_Pa;
  float32 rtb_TmpSignalConversionAtISH__g;
  float32 rtb_TmpSignalConversionAtISH__i;
  float32 rtb_TmpSignalConversionAtSOC_CA;
  float32 rtb_TmpSignalConversionAtSOH_SO;
  float32 rtb_TmpSignalConversionAtSOP_Ch;
  float32 rtb_TmpSignalConversionAtSOP_Dc;
  float32 tmpRead_0;
  float32 tmpRead_1;
  float32 tmpRead_2;
  uint16 rtb_Subtract_n;
  uint16 rtb_TmpSignalConversionAtISH_In;
  uint16 tmpRead_4;
  uint16 tmpRead_5;
  uint8 tmp_1;
  uint8 rtb_TmpSignalConversionAtHVM_Pr;
  uint8 rtb_TmpSignalConversionAtSAFT_F;
  uint8 rtb_TmpSignalConversionAtHVM_HV;
  uint8 rtb_TmpSignalConversionAtISH_HV;
  uint8 tmp;
  uint8 tmp_0;
  uint8 rtb_TmpSignalConversionAtHVM_Ne;
  uint8 rtb_TmpSignalConversionAtHVM_Po;
  uint8 tmpRead;
  boolean rtb_LogicalOperator1_bi;
  boolean rtb_RelationalOperator1_k;
  boolean rtb_RelationalOperator_ei;
  boolean tmpRead_3;
  boolean tmpRead_6;
  boolean tmpRead_7;
  boolean tmpRead_8;
  boolean tmp_2;

  /* RootInportFunctionCallGenerator generated from: '<Root>/DIAG_Main' incorporates:
   *  SubSystem: '<Root>/DIAG_Main_sys'
   */
  /* Chart: '<S2>/100msFlg' */
  if (DIAG_ARID_DEF.temporalCounter_i1_b < 15U) {
    DIAG_ARID_DEF.temporalCounter_i1_b++;
  }

  if (DIAG_ARID_DEF.is_active_c7_DIAG == 0U) {
    DIAG_ARID_DEF.is_active_c7_DIAG = 1U;
    DIAG_ARID_DEF.Flg100ms = false;
    DIAG_ARID_DEF.is_c7_DIAG = DIAG_IN_Init_a;
    DIAG_ARID_DEF.temporalCounter_i1_b = 0U;
  } else if ((DIAG_ARID_DEF.is_c7_DIAG == DIAG_IN_Init_a) &&
             (DIAG_ARID_DEF.temporalCounter_i1_b >= 10)) {
    DIAG_ARID_DEF.Flg100ms = true;
    DIAG_ARID_DEF.is_c7_DIAG = DIAG_IN_Ready;
  } else {
    /* case IN_Ready: */
  }

  /* End of Chart: '<S2>/100msFlg' */

  /* SignalConversion generated from: '<S2>/HVM_HVSt_HVM_HVSt' incorporates:
   *  Inport: '<Root>/HVM_HVSt_HVM_HVSt'
   */
  (void)Rte_Read_HVM_HVSt_HVM_HVSt(&rtb_TmpSignalConversionAtHVM_HV);

  /* SignalConversion generated from: '<S2>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag' incorporates:
   *  Inport: '<Root>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag'
   */
  (void)Rte_Read_HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag
    (&rtb_TmpSignalConversionAtHVM_Ne);

  /* SignalConversion generated from: '<S2>/HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag' incorporates:
   *  Inport: '<Root>/HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag'
   */
  (void)Rte_Read_HVM_PosRlyDiagFlag_HVM_PosRlyDiagFlag
    (&rtb_TmpSignalConversionAtHVM_Po);

  /* SignalConversion generated from: '<S2>/HVM_PreChrgFltLvl_HVM_PreChrgFltLvl' incorporates:
   *  Inport: '<Root>/HVM_PreChrgFltLvl_HVM_PreChrgFltLvl'
   */
  (void)Rte_Read_HVM_PreChrgFltLvl_HVM_PreChrgFltLvl
    (&rtb_TmpSignalConversionAtHVM_Pr);

  /* SignalConversion generated from: '<S2>/ISH_12VBattVolt_ISH_12VBattVolt' incorporates:
   *  Inport: '<Root>/ISH_12VBattVolt_ISH_12VBattVolt'
   */
  (void)Rte_Read_ISH_12VBattVolt_ISH_12VBattVolt
    (&rtb_TmpSignalConversionAtISH_12);

  /* SignalConversion generated from: '<S2>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  Inport: '<Root>/ISH_BusCurr_ISH_BusCurr'
   */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_TmpSignalConversionAtISH_Bu);

  /* SignalConversion generated from: '<S2>/ISH_BusVolt_ISH_BusVolt' incorporates:
   *  Inport: '<Root>/ISH_BusVolt_ISH_BusVolt'
   */
  (void)Rte_Read_ISH_BusVolt_ISH_BusVolt(&rtb_TmpSignalConversionAtISH__g);

  /* SignalConversion generated from: '<S2>/ISH_CellTempMax_ISH_CellTempMax' incorporates:
   *  Inport: '<Root>/ISH_CellTempMax_ISH_CellTempMax'
   */
  (void)Rte_Read_ISH_CellTempMax_ISH_CellTempMax
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* SignalConversion generated from: '<S2>/ISH_CellVoltMax_ISH_CellVoltMax' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMax_ISH_CellVoltMax'
   */
  (void)Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax
    (&rtb_TmpSignalConversionAtISH__a);

  /* SignalConversion generated from: '<S2>/ISH_CellVoltMin_ISH_CellVoltMin' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMin_ISH_CellVoltMin'
   */
  (void)Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin
    (&rtb_TmpSignalConversionAtISH__l);

  /* SignalConversion generated from: '<S2>/ISH_CurrHallBig_ISH_CurrHallBig' incorporates:
   *  Inport: '<Root>/ISH_CurrHallBig_ISH_CurrHallBig'
   */
  (void)Rte_Read_ISH_CurrHallBig_ISH_CurrHallBig
    (&rtb_TmpSignalConversionAtISH_Cu);

  /* SignalConversion generated from: '<S2>/ISH_CurrHallSmll_ISH_CurrHallSmll' incorporates:
   *  Inport: '<Root>/ISH_CurrHallSmll_ISH_CurrHallSmll'
   */
  (void)Rte_Read_ISH_CurrHallSmll_ISH_CurrHallSmll
    (&rtb_TmpSignalConversionAtISH__i);

  /* SignalConversion generated from: '<S2>/ISH_HVILSt_ISH_HVILSt' incorporates:
   *  Inport: '<Root>/ISH_HVILSt_ISH_HVILSt'
   */
  (void)Rte_Read_ISH_HVILSt_ISH_HVILSt(&rtb_TmpSignalConversionAtISH_HV);

  /* SignalConversion generated from: '<S2>/ISH_IgnVolt_ISH_IgnVolt' incorporates:
   *  Inport: '<Root>/ISH_IgnVolt_ISH_IgnVolt'
   */
  (void)Rte_Read_ISH_IgnVolt_ISH_IgnVolt(&rtb_TmpSignalConversionAtISH_Ig);

  /* SignalConversion generated from: '<S2>/ISH_InsulnResist_ISH_InsulnResist' incorporates:
   *  Inport: '<Root>/ISH_InsulnResist_ISH_InsulnResist'
   */
  (void)Rte_Read_ISH_InsulnResist_ISH_InsulnResist
    (&rtb_TmpSignalConversionAtISH_In);

  /* SignalConversion generated from: '<S2>/SAFT_FltLvl_SAFT_FltLvl' incorporates:
   *  Inport: '<Root>/SAFT_FltLvl_SAFT_FltLvl'
   */
  (void)Rte_Read_SAFT_FltLvl_SAFT_FltLvl(&rtb_TmpSignalConversionAtSAFT_F);

  /* SignalConversion generated from: '<S2>/SOC_CANSOC_SOC_CANSOC' incorporates:
   *  Inport: '<Root>/SOC_CANSOC_SOC_CANSOC'
   */
  (void)Rte_Read_SOC_CANSOC_SOC_CANSOC(&rtb_TmpSignalConversionAtSOC_CA);

  /* SignalConversion generated from: '<S2>/SOH_SOHStFac_SOH_SOHStFac' incorporates:
   *  Inport: '<Root>/SOH_SOHStFac_SOH_SOHStFac'
   */
  (void)Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&rtb_TmpSignalConversionAtSOH_SO);

  /* SignalConversion generated from: '<S2>/SOP_ChrgPwrMax_SOP_ChrgPwrMax' incorporates:
   *  Inport: '<Root>/SOP_ChrgPwrMax_SOP_ChrgPwrMax'
   */
  (void)Rte_Read_SOP_ChrgPwrMax_SOP_ChrgPwrMax(&rtb_TmpSignalConversionAtSOP_Ch);

  /* SignalConversion generated from: '<S2>/SOP_DchrgPwrMax_SOP_DchrgPwrMax' incorporates:
   *  Inport: '<Root>/SOP_DchrgPwrMax_SOP_DchrgPwrMax'
   */
  (void)Rte_Read_SOP_DchrgPwrMax_SOP_DchrgPwrMax
    (&rtb_TmpSignalConversionAtSOP_Dc);

  /* SignalConversion generated from: '<S2>/ISH_PakVolt_ISH_PakVolt' incorporates:
   *  Inport: '<Root>/ISH_PakVolt_ISH_PakVolt'
   */
  (void)Rte_Read_ISH_PakVolt_ISH_PakVolt(&rtb_TmpSignalConversionAtISH_Pa);

  /* Outputs for Enabled SubSystem: '<S2>/Subsystem3' incorporates:
   *  EnablePort: '<S5>/Enable'
   */
  if (DIAG_ARID_DEF.Flg100ms) {
    /* Chart: '<S6>/Chart' incorporates:
     *  Constant: '<S6>/Constant'
     *  Constant: '<S6>/Constant1'
     */
    DIAG_Chart(rtb_TmpSignalConversionAtISH__a, K_DIAG_u16CellVoltErrRepl,
               K_DIAG_u16CellVoltVldMin, DIAG_ARID_DEF.arr_d,
               &DIAG_ARID_DEF.ARID_DEF_Chart);

    /* Chart: '<S6>/Chart1' incorporates:
     *  Constant: '<S6>/Constant8'
     *  Constant: '<S6>/Constant9'
     */
    DIAG_Chart(rtb_TmpSignalConversionAtISH__l, K_DIAG_u16CellVoltErrRepl,
               K_DIAG_u16CellVoltVldMin, DIAG_ARID_DEF.arr_ix,
               &DIAG_ARID_DEF.ARID_DEF_Chart1);

    /* Chart: '<S6>/Chart2' incorporates:
     *  Constant: '<S6>/Constant13'
     *  Constant: '<S6>/Constant14'
     */
    while (DIAG_ARID_DEF.size < 20) {
      DIAG_ARID_DEF.arr_i[DIAG_ARID_DEF.size] = K_DIAG_f32PakVoltErrRepl;
      DIAG_ARID_DEF.size++;
    }

    if (DIAG_ARID_DEF.i < 20) {
      if (rtb_TmpSignalConversionAtISH_Pa <= K_DIAG_f32PakVoltVldMin) {
        DIAG_ARID_DEF.arr_i[DIAG_ARID_DEF.i] = K_DIAG_f32PakVoltErrRepl;
      } else {
        DIAG_ARID_DEF.arr_i[DIAG_ARID_DEF.i] = rtb_TmpSignalConversionAtISH_Pa;
      }
    } else {
      DIAG_ARID_DEF.i = 0U;
      DIAG_ARID_DEF.arr_i[0] = rtb_TmpSignalConversionAtISH_Pa;
    }

    DIAG_ARID_DEF.i++;

    /* End of Chart: '<S6>/Chart2' */

    /* Sum: '<S6>/Sum of Elements' */
    rtb_Product1 = -0.0;
    for (i = 0; i < 20; i++) {
      rtb_Product1 += DIAG_ARID_DEF.arr_d[i];
    }

    /* Chart: '<S6>/Chart3' incorporates:
     *  Constant: '<S6>/Constant2'
     *  Constant: '<S6>/Constant3'
     *  Product: '<S6>/Divide'
     *  Sum: '<S6>/Sum of Elements'
     */
    DIAG_Chart3(rtb_Product1 / 20.0, K_DIAG_f32PakVoltErrRepl,
                DIAG_ARID_DEF.arr_b, &DIAG_ARID_DEF.ARID_DEF_Chart3);

    /* Sum: '<S6>/Sum of Elements2' */
    rtb_Product1 = -0.0;
    for (i = 0; i < 20; i++) {
      rtb_Product1 += DIAG_ARID_DEF.arr_ix[i];
    }

    /* Chart: '<S6>/Chart4' incorporates:
     *  Constant: '<S6>/Constant5'
     *  Constant: '<S6>/Constant6'
     *  Product: '<S6>/Divide2'
     *  Sum: '<S6>/Sum of Elements2'
     */
    DIAG_Chart3(rtb_Product1 / 20.0, K_DIAG_f32PakVoltErrRepl,
                DIAG_ARID_DEF.arr_e, &DIAG_ARID_DEF.ARID_DEF_Chart4);

    /* Sum: '<S6>/Sum of Elements4' */
    rtb_Product1 = -0.0;
    for (i = 0; i < 20; i++) {
      rtb_Product1 += DIAG_ARID_DEF.arr_i[i];
    }

    /* Chart: '<S6>/Chart5' incorporates:
     *  Constant: '<S6>/Constant10'
     *  Constant: '<S6>/Constant11'
     *  Product: '<S6>/Divide4'
     *  Sum: '<S6>/Sum of Elements4'
     */
    DIAG_Chart3(rtb_Product1 / 20.0, K_DIAG_f32PakVoltErrRepl, DIAG_ARID_DEF.arr,
                &DIAG_ARID_DEF.ARID_DEF_Chart5);

    /* Sum: '<S6>/Sum of Elements5' */
    rtb_Product1 = -0.0;

    /* Sum: '<S6>/Sum of Elements1' */
    rtb_Divide1_h = -0.0;
    for (i = 0; i < 20; i++) {
      /* Sum: '<S6>/Sum of Elements5' */
      rtb_Product1 += DIAG_ARID_DEF.arr[i];

      /* Sum: '<S6>/Sum of Elements1' */
      rtb_Divide1_h += DIAG_ARID_DEF.arr_b[i];
    }

    /* Product: '<S6>/Divide5' incorporates:
     *  Constant: '<S6>/Constant12'
     *  Sum: '<S6>/Sum of Elements5'
     */
    rtb_Divide5 = rtb_Product1 / 20.0;

    /* Inport: '<Root>/ISH_WtchDogRst_ISH_WtchDogRst' */
    (void)Rte_Read_ISH_WtchDogRst_ISH_WtchDogRst(&rtb_RelationalOperator1_k);

    /* Inport: '<Root>/ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg' */
    (void)Rte_Read_ISH_TempSensAllErrFlg_ISH_TempSensAllErrFlg(&tmpRead_6);

    /* Inport: '<Root>/ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg' */
    (void)Rte_Read_ISH_PackVoltMeasErrFlg_ISH_PackVoltMeasErrFlg
      (&rtb_LogicalOperator1_bi);

    /* Inport: '<Root>/ISH_EEPErrFlg_ISH_EEPErrFlg' */
    (void)Rte_Read_ISH_EEPErrFlg_ISH_EEPErrFlg(&tmpRead_3);

    /* Inport: '<Root>/ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg' */
    (void)Rte_Read_ISH_CellVoltMeasErrFlg_ISH_CellVoltMeasErrFlg
      (&rtb_RelationalOperator_ei);

    /* Inport: '<Root>/ISH_CellTempMin_ISH_CellTempMin' */
    (void)Rte_Read_ISH_CellTempMin_ISH_CellTempMin(&tmpRead_1);

    /* Inport: '<Root>/ISH_CellTempAvg_ISH_CellTempAvg' */
    (void)Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg(&rtb_Abs);

    /* Inport: '<Root>/HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag' */
    (void)Rte_Read_HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag(&tmpRead);

    /* Product: '<S6>/Divide1' incorporates:
     *  Constant: '<S6>/Constant4'
     *  Sum: '<S6>/Sum of Elements1'
     */
    rtb_Divide1_h /= 20.0;

    /* Chart: '<S39>/Debounce' incorporates:
     *  Constant: '<S23>/Constant'
     *  Constant: '<S23>/Constant1'
     *  Constant: '<S23>/Constant2'
     *  Constant: '<S39>/Constant1'
     *  Constant: '<S39>/Constant2'
     *  Constant: '<S39>/Constant3'
     *  Constant: '<S39>/Constant4'
     *  Delay: '<S23>/Delay'
     *  Logic: '<S23>/Logical Operator'
     *  Logic: '<S23>/Logical Operator1'
     *  Logic: '<S23>/Logical Operator2'
     *  Product: '<S39>/Divide'
     *  Product: '<S39>/Divide1'
     *  RelationalOperator: '<S23>/Relational Operator'
     *  RelationalOperator: '<S23>/Relational Operator1'
     *  RelationalOperator: '<S23>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Divide5 >= K_DIAG_f32CellVoltHighPakThres) &&
                    (rtb_Divide1_h >= K_DIAG_u16CellVoltHighCellThres)) ||
                   ((rtb_Divide1_h > K_DIAG_u16CellVoltHighSetCellThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE)), (float64)
                  K_DIAG_u16CellVoltHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_bx,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_lt);

    /* Chart: '<S67>/Debounce' incorporates:
     *  Constant: '<S30>/Constant'
     *  Constant: '<S30>/Constant1'
     *  Constant: '<S30>/Constant2'
     *  Constant: '<S67>/Constant1'
     *  Constant: '<S67>/Constant2'
     *  Constant: '<S67>/Constant3'
     *  Constant: '<S67>/Constant4'
     *  Delay: '<S30>/Delay'
     *  Logic: '<S30>/Logical Operator'
     *  Logic: '<S30>/Logical Operator1'
     *  Logic: '<S30>/Logical Operator2'
     *  Product: '<S67>/Divide'
     *  Product: '<S67>/Divide1'
     *  RelationalOperator: '<S30>/Relational Operator'
     *  RelationalOperator: '<S30>/Relational Operator1'
     *  RelationalOperator: '<S30>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Divide5 >= K_DIAG_f32PakVoltHighPakThres) &&
                    (rtb_Divide1_h >= K_DIAG_u16PakVoltHighCellThres)) ||
                   ((rtb_Divide5 > K_DIAG_f32PakVoltHighPakThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_c)), (float64)
                  K_DIAG_u16PakVoltHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_pv,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_md);

    /* Chart: '<S75>/Debounce' incorporates:
     *  Constant: '<S34>/Constant1'
     *  Constant: '<S75>/Constant1'
     *  Constant: '<S75>/Constant2'
     *  Constant: '<S75>/Constant3'
     *  Constant: '<S75>/Constant4'
     *  Product: '<S75>/Divide'
     *  Product: '<S75>/Divide1'
     *  RelationalOperator: '<S34>/Relational Operator1'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_Bu >=
                   K_DIAG_f32ChrgCurrHighCurrThres), (float64)
                  K_DIAG_u16ChrgCurrHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_mr,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_oy);

    /* Chart: '<S102>/Debounce' incorporates:
     *  Constant: '<S102>/Constant1'
     *  Constant: '<S102>/Constant2'
     *  Constant: '<S102>/Constant3'
     *  Constant: '<S102>/Constant4'
     *  Constant: '<S79>/Constant1'
     *  Product: '<S102>/Divide'
     *  Product: '<S102>/Divide1'
     *  RelationalOperator: '<S79>/Relational Operator1'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_12 <
                   K_DIAG_f3212VVoltTooLowVoltThres), (float64)
                  K_DIAG_u1612VVoltTooLowTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_ny,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_o4);

    /* Chart: '<S110>/Debounce' incorporates:
     *  Constant: '<S110>/Constant1'
     *  Constant: '<S110>/Constant2'
     *  Constant: '<S110>/Constant3'
     *  Constant: '<S110>/Constant4'
     *  Constant: '<S83>/Constant'
     *  Product: '<S110>/Divide'
     *  Product: '<S110>/Divide1'
     *  RelationalOperator: '<S83>/Relational Operator'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_HV == eOffOn_t_Off), (float64)
                  K_DIAG_u16HVILFltTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_ne,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_fd);

    /* Logic: '<S84>/Logical Operator1' incorporates:
     *  Constant: '<S84>/Constant1'
     *  Constant: '<S84>/Constant2'
     *  Constant: '<S84>/Constant3'
     *  Logic: '<S93>/Logical Operator1'
     *  RelationalOperator: '<S84>/Relational Operator1'
     *  RelationalOperator: '<S84>/Relational Operator2'
     *  RelationalOperator: '<S84>/Relational Operator3'
     */
    tmp_2 = ((rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_PreChrg) ||
             (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_Nrm) ||
             (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_ShutReq));

    /* Chart: '<S112>/Debounce' incorporates:
     *  Constant: '<S112>/Constant1'
     *  Constant: '<S112>/Constant2'
     *  Constant: '<S112>/Constant3'
     *  Constant: '<S112>/Constant4'
     *  Constant: '<S84>/Constant'
     *  Logic: '<S84>/Logical Operator1'
     *  Logic: '<S84>/Logical Operator3'
     *  Product: '<S112>/Divide'
     *  Product: '<S112>/Divide1'
     *  RelationalOperator: '<S84>/Relational Operator'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtISH_Ig <=
                    K_DIAG_f32IgnVoltFltIgnVldThres) && tmp_2), (float64)
                  K_DIAG_u16IgnLineBrekTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_h5,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_jz);

    /* Chart: '<S116>/Debounce' incorporates:
     *  Constant: '<S116>/Constant1'
     *  Constant: '<S116>/Constant2'
     *  Constant: '<S116>/Constant3'
     *  Constant: '<S116>/Constant4'
     *  Constant: '<S86>/Constant'
     *  Constant: '<S86>/Constant1'
     *  Logic: '<S86>/Logical Operator3'
     *  Product: '<S116>/Divide'
     *  Product: '<S116>/Divide1'
     *  RelationalOperator: '<S86>/Relational Operator'
     *  RelationalOperator: '<S86>/Relational Operator1'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtISH_Pa <= K_DIAG_f32MSDFltVoltThres)
                   && (rtb_TmpSignalConversionAtISH_HV == eOffOn_t_On)),
                  (float64)K_DIAG_u16MSDFltTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_n,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_e);

    /* Chart: '<S134>/Debounce' incorporates:
     *  Constant: '<S134>/Constant1'
     *  Constant: '<S134>/Constant2'
     *  Constant: '<S134>/Constant3'
     *  Constant: '<S134>/Constant4'
     *  Product: '<S134>/Divide'
     *  Product: '<S134>/Divide1'
     *  RelationalOperator: '<S95>/Relational Operator'
     */
    DIAG_Debounce(tmpRead_6, (float64)K_DIAG_u16TempSensAllFailTmThres / 10.0,
                  (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                  &DIAG_ARID_DEF.OutFlag_o3, &DIAG_ARID_DEF.ARID_DEF_Debounce_lx);

    /* Chart: '<S126>/Debounce' incorporates:
     *  Constant: '<S126>/Constant2'
     *  Constant: '<S126>/Constant4'
     *  Constant: '<S91>/Constant'
     *  Product: '<S126>/Divide1'
     *  RelationalOperator: '<S91>/Relational Operator'
     */
    DIAG_Debounce_m((rtb_TmpSignalConversionAtHVM_Po == eRlyDiag_t_CantCls),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_j2,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_bs);

    /* Chart: '<S128>/Debounce' incorporates:
     *  Constant: '<S128>/Constant2'
     *  Constant: '<S128>/Constant4'
     *  Constant: '<S92>/Constant'
     *  Product: '<S128>/Divide1'
     *  RelationalOperator: '<S92>/Relational Operator'
     */
    DIAG_Debounce_m((rtb_TmpSignalConversionAtHVM_Po == eRlyDiag_t_Weld),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_ok,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_nu);

    /* Chart: '<S118>/Debounce' incorporates:
     *  Constant: '<S118>/Constant2'
     *  Constant: '<S118>/Constant4'
     *  Constant: '<S87>/Constant'
     *  Product: '<S118>/Divide1'
     *  RelationalOperator: '<S87>/Relational Operator'
     *  SignalConversion generated from: '<S2>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag'
     */
    DIAG_Debounce_m((rtb_TmpSignalConversionAtHVM_Ne == eRlyDiag_t_CantCls),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_m5,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_da);

    /* Chart: '<S122>/Debounce' incorporates:
     *  Constant: '<S122>/Constant2'
     *  Constant: '<S122>/Constant4'
     *  Constant: '<S89>/Constant'
     *  Product: '<S122>/Divide1'
     *  RelationalOperator: '<S87>/Relational Operator'
     *  RelationalOperator: '<S89>/Relational Operator'
     *  SignalConversion generated from: '<S2>/HVM_NegRlyDiagFlag_HVM_NegRlyDiagFlag'
     */
    DIAG_Debounce_m((rtb_TmpSignalConversionAtHVM_Ne == eRlyDiag_t_Weld),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_bh,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_h);

    /* Chart: '<S120>/Debounce' incorporates:
     *  Constant: '<S120>/Constant2'
     *  Constant: '<S120>/Constant4'
     *  Constant: '<S88>/Constant'
     *  Inport: '<Root>/HVM_PreChrgRlyDiagFlag_HVM_PreChrgRlyDiagFlag'
     *  Product: '<S120>/Divide1'
     *  RelationalOperator: '<S88>/Relational Operator'
     */
    DIAG_Debounce_m((tmpRead == eRlyDiag_t_CantCls), (float64)
                    K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_en,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_bn);

    /* Chart: '<S148>/Debounce' incorporates:
     *  Constant: '<S142>/Constant'
     *  Constant: '<S142>/Constant1'
     *  Constant: '<S142>/Constant2'
     *  Constant: '<S148>/Constant1'
     *  Constant: '<S148>/Constant2'
     *  Constant: '<S148>/Constant3'
     *  Constant: '<S148>/Constant4'
     *  Delay: '<S142>/Delay'
     *  Logic: '<S142>/Logical Operator1'
     *  Logic: '<S142>/Logical Operator2'
     *  Logic: '<S142>/Logical Operator3'
     *  Product: '<S148>/Divide'
     *  Product: '<S148>/Divide1'
     *  RelationalOperator: '<S142>/Relational Operator'
     *  RelationalOperator: '<S142>/Relational Operator1'
     *  RelationalOperator: '<S142>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_TmpSignalConversionAtSOC_CA >=
                     K_DIAG_f32SOCTooHighSOCThres) &&
                    (rtb_TmpSignalConversionAtISH_Bu > 0.0F)) ||
                   ((rtb_TmpSignalConversionAtSOC_CA >
                     K_DIAG_f32SOCTooHighSetSOCThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_d)), (float64)
                  K_DIAG_u16SOCTooHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_f5,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_d);

    /* Chart: '<S188>/Debounce' incorporates:
     *  Constant: '<S180>/Constant'
     *  Constant: '<S180>/Constant1'
     *  Constant: '<S180>/Constant2'
     *  Constant: '<S188>/Constant1'
     *  Constant: '<S188>/Constant2'
     *  Constant: '<S188>/Constant3'
     *  Constant: '<S188>/Constant4'
     *  Delay: '<S180>/Delay'
     *  Logic: '<S180>/Logical Operator'
     *  Logic: '<S180>/Logical Operator1'
     *  Logic: '<S180>/Logical Operator2'
     *  Product: '<S188>/Divide'
     *  Product: '<S188>/Divide1'
     *  RelationalOperator: '<S180>/Relational Operator'
     *  RelationalOperator: '<S180>/Relational Operator1'
     *  RelationalOperator: '<S180>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_TmpSignalConversionAtISH_Ce >=
                     K_DIAG_f32TempTooHighTempThres) && (rtb_Abs >=
      K_DIAG_f32TempTooHighAvgTempThres)) || ((rtb_TmpSignalConversionAtISH_Ce >
      K_DIAG_f32TempTooHighSetTempThres) && DIAG_ARID_DEF.Delay_DSTATE_c0)),
                  (float64)K_DIAG_u16TempTooHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_e,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_k);

    /* Chart: '<S167>/Debounce' incorporates:
     *  Constant: '<S156>/Constant'
     *  Constant: '<S167>/Constant1'
     *  Constant: '<S167>/Constant2'
     *  Constant: '<S167>/Constant3'
     *  Constant: '<S167>/Constant4'
     *  Product: '<S167>/Divide'
     *  Product: '<S167>/Divide1'
     *  RelationalOperator: '<S156>/Relational Operator'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_In <=
                   K_DIAG_u16InsulnFltLvl3ResistThres), (float64)
                  K_DIAG_u16InsulnFltLvl3TmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_b,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_me);

    /* Chart: '<S173>/Debounce' incorporates:
     *  Constant: '<S159>/Constant'
     *  Constant: '<S173>/Constant2'
     *  Constant: '<S173>/Constant4'
     *  Product: '<S173>/Divide1'
     *  RelationalOperator: '<S159>/Relational Operator'
     */
    DIAG_Debounce_f((rtb_TmpSignalConversionAtHVM_Pr <= eFltLvl3_t_Lvl1),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_pp,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_f);

    /* Chart: '<S175>/Debounce' incorporates:
     *  Constant: '<S175>/Constant2'
     *  Constant: '<S175>/Constant4'
     *  Product: '<S175>/Divide1'
     *  RelationalOperator: '<S160>/Relational Operator'
     */
    DIAG_Debounce_g(rtb_RelationalOperator1_k, (float64)K_DIAG_u16CnclFltTmThres
                    / 10.0, &DIAG_ARID_DEF.OutFlag_fo,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_cv);

    /* Chart: '<S161>/Debounce' incorporates:
     *  Constant: '<S161>/Constant2'
     *  Constant: '<S161>/Constant4'
     *  Product: '<S161>/Divide1'
     *  RelationalOperator: '<S153>/Relational Operator'
     */
    DIAG_Debounce_g(tmpRead_3, (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_m, &DIAG_ARID_DEF.ARID_DEF_Debounce_l);

    /* Sum: '<S15>/Subtract' */
    rtb_Subtract_n = (uint16)(rtb_TmpSignalConversionAtISH__a -
      rtb_TmpSignalConversionAtISH__l);

    /* Abs: '<S22>/Abs' incorporates:
     *  Abs: '<S21>/Abs'
     *  Abs: '<S27>/Abs'
     */
    rtb_RelationalOperator1_jt_tmp = fabsf(rtb_TmpSignalConversionAtISH_Bu);

    /* RelationalOperator: '<S32>/Relational Operator1' incorporates:
     *  Abs: '<S22>/Abs'
     *  Constant: '<S22>/Constant1'
     *  RelationalOperator: '<S22>/Relational Operator1'
     */
    rtb_RelationalOperator1_k = (rtb_RelationalOperator1_jt_tmp <
      K_DIAG_f32CellVoltDiffBusCurrThres);

    /* Chart: '<S37>/Debounce' incorporates:
     *  Constant: '<S22>/Constant'
     *  Constant: '<S22>/Constant2'
     *  Constant: '<S37>/Constant1'
     *  Constant: '<S37>/Constant2'
     *  Constant: '<S37>/Constant3'
     *  Constant: '<S37>/Constant4'
     *  Delay: '<S22>/Delay'
     *  Logic: '<S22>/Logical Operator'
     *  Logic: '<S22>/Logical Operator1'
     *  Logic: '<S22>/Logical Operator2'
     *  Product: '<S37>/Divide'
     *  Product: '<S37>/Divide1'
     *  RelationalOperator: '<S22>/Relational Operator'
     *  RelationalOperator: '<S22>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Subtract_n >= K_DIAG_u16CellVoltDiffTooHighVoltThres) &&
                    rtb_RelationalOperator1_k) || (rtb_RelationalOperator1_k &&
      (rtb_Subtract_n >= K_DIAG_u16CellVoltDiffTooHighSetVoltThres) &&
      DIAG_ARID_DEF.Delay_DSTATE_dn)), (float64)
                  K_DIAG_u16CellVoltDiffTooHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_ew,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_oj);

    /* Chart: '<S104>/Debounce' incorporates:
     *  Constant: '<S104>/Constant1'
     *  Constant: '<S104>/Constant2'
     *  Constant: '<S104>/Constant3'
     *  Constant: '<S104>/Constant4'
     *  Product: '<S104>/Divide'
     *  Product: '<S104>/Divide1'
     *  RelationalOperator: '<S80>/Relational Operator'
     */
    DIAG_Debounce(rtb_RelationalOperator_ei, (float64)
                  K_DIAG_u16CellVoltMeasTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_co,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_jz5);

    /* Chart: '<S124>/Debounce' incorporates:
     *  Constant: '<S124>/Constant1'
     *  Constant: '<S124>/Constant2'
     *  Constant: '<S124>/Constant3'
     *  Constant: '<S124>/Constant4'
     *  Product: '<S124>/Divide'
     *  Product: '<S124>/Divide1'
     *  RelationalOperator: '<S90>/Relational Operator'
     */
    DIAG_Debounce(rtb_LogicalOperator1_bi, (float64)
                  K_DIAG_u16PackVoltMeasTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_i2,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_ln);

    /* Abs: '<S20>/Abs' incorporates:
     *  Abs: '<S82>/Abs'
     */
    rtb_Abs = fabsf(rtb_TmpSignalConversionAtISH_Cu);

    /* Chart: '<S108>/Debounce' incorporates:
     *  Abs: '<S82>/Abs1'
     *  Constant: '<S108>/Constant1'
     *  Constant: '<S108>/Constant2'
     *  Constant: '<S108>/Constant3'
     *  Constant: '<S108>/Constant4'
     *  Constant: '<S82>/Constant'
     *  Constant: '<S82>/Constant1'
     *  Constant: '<S82>/Constant2'
     *  Constant: '<S82>/Constant3'
     *  Constant: '<S82>/Constant4'
     *  Logic: '<S82>/Logical Operator'
     *  Logic: '<S82>/Logical Operator1'
     *  Product: '<S108>/Divide'
     *  Product: '<S108>/Divide1'
     *  RelationalOperator: '<S82>/Relational Operator'
     *  RelationalOperator: '<S82>/Relational Operator1'
     *  RelationalOperator: '<S82>/Relational Operator2'
     *  RelationalOperator: '<S82>/Relational Operator3'
     *  RelationalOperator: '<S82>/Relational Operator4'
     *  Sum: '<S82>/Subtract'
     */
    DIAG_Debounce(((K_DIAG_f32CurrSensFltBigErrThres >
                    rtb_TmpSignalConversionAtISH_Cu) || ((rtb_Abs >
      K_DIAG_f32CurrSensFltBigCurrLowThres) && (rtb_Abs >
      K_DIAG_f32CurrSensFltBigCurrUpThres) && (fabsf
      (rtb_TmpSignalConversionAtISH_Cu - rtb_TmpSignalConversionAtISH__i) >
      K_DIAG_f32CurrSensFltCurrDiffThres)) || (rtb_TmpSignalConversionAtISH__i <
      K_DIAG_f32CurrSensFltSmllErrThres)), (float64)K_DIAG_u16CurrSensFltTmThres
                  / 10.0, (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                  &DIAG_ARID_DEF.OutFlag_nf, &DIAG_ARID_DEF.ARID_DEF_Debounce_a);

    /* Abs: '<S20>/Abs' incorporates:
     *  Sum: '<S20>/Subtract'
     */
    rtb_Abs = fabsf(rtb_TmpSignalConversionAtISH_Ce - tmpRead_1);

    /* Chart: '<S184>/Debounce' incorporates:
     *  Constant: '<S178>/Constant'
     *  Constant: '<S178>/Constant2'
     *  Constant: '<S184>/Constant1'
     *  Constant: '<S184>/Constant2'
     *  Constant: '<S184>/Constant3'
     *  Constant: '<S184>/Constant4'
     *  Delay: '<S178>/Delay'
     *  Logic: '<S178>/Logical Operator1'
     *  Logic: '<S178>/Logical Operator2'
     *  Product: '<S184>/Divide'
     *  Product: '<S184>/Divide1'
     *  RelationalOperator: '<S178>/Relational Operator'
     *  RelationalOperator: '<S178>/Relational Operator2'
     */
    DIAG_Debounce(((rtb_Abs >= K_DIAG_f32TempDiffTooHighTempThres) || ((rtb_Abs >
      K_DIAG_f32TempDiffTooHighSetTempThres) && DIAG_ARID_DEF.Delay_DSTATE_p)),
                  (float64)K_DIAG_u16TempDiffTooHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_j,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_b);

    /* Chart: '<S186>/Debounce' incorporates:
     *  Constant: '<S179>/Constant'
     *  Constant: '<S179>/Constant2'
     *  Constant: '<S186>/Constant1'
     *  Constant: '<S186>/Constant2'
     *  Constant: '<S186>/Constant3'
     *  Constant: '<S186>/Constant4'
     *  Delay: '<S179>/Delay'
     *  Logic: '<S179>/Logical Operator1'
     *  Logic: '<S179>/Logical Operator2'
     *  Product: '<S186>/Divide'
     *  Product: '<S186>/Divide1'
     *  RelationalOperator: '<S179>/Relational Operator'
     *  RelationalOperator: '<S179>/Relational Operator2'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtISH_Ce >=
                    K_DIAG_f32TempHighTempThres) ||
                   ((rtb_TmpSignalConversionAtISH_Ce >
                     K_DIAG_f32TempHighSetTempThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_a)), (float64)
                  K_DIAG_u16TempHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_a,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_cx);

    /* Chart: '<S165>/Debounce' incorporates:
     *  Constant: '<S155>/Constant'
     *  Constant: '<S165>/Constant1'
     *  Constant: '<S165>/Constant2'
     *  Constant: '<S165>/Constant3'
     *  Constant: '<S165>/Constant4'
     *  Product: '<S165>/Divide'
     *  Product: '<S165>/Divide1'
     *  RelationalOperator: '<S155>/Relational Operator'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_In <=
                   K_DIAG_u16InsulnFltLvl2ResistThres), (float64)
                  K_DIAG_u16InsulnFltLvl2TmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_g,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_n);

    /* Logic: '<S193>/Logical Operator1' */
    rtb_LogicalOperator1_bi = (DIAG_ARID_DEF.OutFlag_ew ||
      DIAG_ARID_DEF.OutFlag_a || DIAG_ARID_DEF.OutFlag_j ||
      DIAG_ARID_DEF.OutFlag_co || DIAG_ARID_DEF.OutFlag_i2 ||
      DIAG_ARID_DEF.OutFlag_nf || DIAG_ARID_DEF.OutFlag_g);

    /* RelationalOperator: '<S32>/Relational Operator1' incorporates:
     *  Constant: '<S21>/Constant1'
     *  RelationalOperator: '<S21>/Relational Operator1'
     */
    rtb_RelationalOperator1_k = (rtb_RelationalOperator1_jt_tmp <
      K_DIAG_f32CellVoltDiffBusCurrThres);

    /* Chart: '<S35>/Debounce' incorporates:
     *  Constant: '<S21>/Constant'
     *  Constant: '<S21>/Constant2'
     *  Constant: '<S35>/Constant1'
     *  Constant: '<S35>/Constant2'
     *  Constant: '<S35>/Constant3'
     *  Constant: '<S35>/Constant4'
     *  Delay: '<S21>/Delay'
     *  Logic: '<S21>/Logical Operator'
     *  Logic: '<S21>/Logical Operator1'
     *  Logic: '<S21>/Logical Operator2'
     *  Product: '<S35>/Divide'
     *  Product: '<S35>/Divide1'
     *  RelationalOperator: '<S21>/Relational Operator'
     *  RelationalOperator: '<S21>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Subtract_n >= K_DIAG_u16CellVoltDiffHighVoltThres) &&
                    rtb_RelationalOperator1_k) || (rtb_RelationalOperator1_k &&
      (rtb_Subtract_n > K_DIAG_u16CellVoltDiffHighSetVoltThres) &&
      DIAG_ARID_DEF.Delay_DSTATE_m)), (float64)K_DIAG_u16CellVoltDiffHighTmThres
                  / 10.0, (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                  &DIAG_ARID_DEF.OutFlag_km, &DIAG_ARID_DEF.ARID_DEF_Debounce_o2);

    /* RelationalOperator: '<S27>/Relational Operator' incorporates:
     *  Constant: '<S27>/Constant'
     */
    rtb_RelationalOperator_ei = (rtb_TmpSignalConversionAtISH_Bu > 0.0F);

    /* Product: '<S27>/Product' incorporates:
     *  Product: '<S29>/Product'
     */
    rtb_TmpSignalConversionAtISH_Ce = rtb_RelationalOperator1_jt_tmp *
      rtb_TmpSignalConversionAtISH__g;

    /* Outputs for Enabled SubSystem: '<S27>/Enabled Subsystem' incorporates:
     *  EnablePort: '<S49>/Enable'
     */
    /* Product: '<S27>/Product1' incorporates:
     *  Constant: '<S27>/Constant1'
     *  Product: '<S49>/Product'
     */
    rtb_Product1 = rtb_TmpSignalConversionAtSOP_Ch * 1000.0;

    /* End of Outputs for SubSystem: '<S27>/Enabled Subsystem' */

    /* Chart: '<S48>/Debounce' incorporates:
     *  Constant: '<S48>/Constant1'
     *  Constant: '<S48>/Constant3'
     *  Logic: '<S27>/Logical Operator'
     *  Product: '<S27>/Product'
     *  Product: '<S27>/Product1'
     *  Product: '<S48>/Divide'
     *  RelationalOperator: '<S27>/Relational Operator1'
     */
    DIAG_Debounce_p((rtb_RelationalOperator_ei &&
                     (rtb_TmpSignalConversionAtISH_Ce > rtb_Product1)), (float64)
                    K_DIAG_u16ChrgOverPwrDiffLowTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_k,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_af);

    /* Outputs for Enabled SubSystem: '<S27>/Enabled Subsystem' incorporates:
     *  EnablePort: '<S49>/Enable'
     */
    if (rtb_RelationalOperator_ei) {
      /* Switch: '<S49>/Switch' incorporates:
       *  Product: '<S27>/Product'
       *  RelationalOperator: '<S49>/Relational Operator'
       */
      if (rtb_TmpSignalConversionAtISH_Ce <= rtb_Product1) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant1'
         */
        rtb_Switch_a = 0.0;
      } else {
        /* Switch: '<S49>/Switch' incorporates:
         *  Sum: '<S49>/Subtract'
         */
        rtb_Switch_a = rtb_TmpSignalConversionAtISH_Ce - rtb_Product1;
      }

      /* End of Switch: '<S49>/Switch' */

      /* Product: '<S49>/Product1' incorporates:
       *  Constant: '<S49>/Constant2'
       *  Product: '<S49>/Product2'
       */
      rtb_Product1 = rtb_TmpSignalConversionAtSOH_SO * 10.0;

      /* Chart: '<S52>/Debounce' incorporates:
       *  Constant: '<S49>/Constant3'
       *  Constant: '<S52>/Constant1'
       *  Constant: '<S52>/Constant3'
       *  Product: '<S49>/Product1'
       *  Product: '<S52>/Divide'
       *  RelationalOperator: '<S49>/Relational Operator1'
       */
      DIAG_Debounce_p((rtb_Switch_a > rtb_Product1 *
                       K_DIAG_f32ChrgOverPwrDiffHighCoeff), (float64)
                      K_DIAG_u16ChrgOverPwrDiffLowTmThres / 10.0,
                      &DIAG_ARID_DEF.OutFlag_cy,
                      &DIAG_ARID_DEF.ARID_DEF_Debounce_p5);

      /* Chart: '<S53>/Debounce' incorporates:
       *  Constant: '<S49>/Constant4'
       *  Constant: '<S53>/Constant1'
       *  Constant: '<S53>/Constant3'
       *  Product: '<S49>/Product2'
       *  Product: '<S53>/Divide'
       *  RelationalOperator: '<S49>/Relational Operator2'
       */
      DIAG_Debounce_p((rtb_Switch_a > rtb_Product1 *
                       K_DIAG_f32ChrgOverPwrDiffLowCoeff), (float64)
                      K_DIAG_u16ChrgOverPwrDiffLowTmThres / 10.0,
                      &DIAG_ARID_DEF.OutFlag_io,
                      &DIAG_ARID_DEF.ARID_DEF_Debounce_px);

      /* Logic: '<S49>/Logical Operator' */
      DIAG_ARID_DEF.LogicalOperator_o = (DIAG_ARID_DEF.OutFlag_cy ||
        DIAG_ARID_DEF.OutFlag_io);
    }

    /* End of Outputs for SubSystem: '<S27>/Enabled Subsystem' */

    /* Inport: '<Root>/THM_InWtTempDiff_THM_InWtTempDiff' */
    (void)Rte_Read_THM_InWtTempDiff_THM_InWtTempDiff(&tmpRead_8);

    /* Inport: '<Root>/ISH_TempSensErrFlg_ISH_TempSensErrFlg' */
    (void)Rte_Read_ISH_TempSensErrFlg_ISH_TempSensErrFlg(&tmpRead_7);

    /* Inport: '<Root>/ISH_CellVoltSum_ISH_CellVoltSum' */
    (void)Rte_Read_ISH_CellVoltSum_ISH_CellVoltSum(&tmpRead_2);

    /* Chart: '<S47>/Debounce' incorporates:
     *  Constant: '<S47>/Constant2'
     *  Constant: '<S47>/Constant4'
     *  Logic: '<S27>/Logical Operator1'
     *  Product: '<S47>/Divide1'
     */
    DIAG_Debounce_m((DIAG_ARID_DEF.OutFlag_k || DIAG_ARID_DEF.LogicalOperator_o),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_dr,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_ev);

    /* Chart: '<S98>/Debounce' incorporates:
     *  Constant: '<S77>/Constant1'
     *  Constant: '<S98>/Constant1'
     *  Constant: '<S98>/Constant2'
     *  Constant: '<S98>/Constant3'
     *  Constant: '<S98>/Constant4'
     *  Product: '<S98>/Divide'
     *  Product: '<S98>/Divide1'
     *  RelationalOperator: '<S77>/Relational Operator1'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_12 >
                   K_DIAG_f3212VVoltHighVoltThres), (float64)
                  K_DIAG_u1612VVoltHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_de,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_i);

    /* Chart: '<S138>/Debounce' incorporates:
     *  Abs: '<S97>/Abs'
     *  Constant: '<S138>/Constant1'
     *  Constant: '<S138>/Constant2'
     *  Constant: '<S138>/Constant3'
     *  Constant: '<S138>/Constant4'
     *  Constant: '<S97>/Constant'
     *  Constant: '<S97>/Constant1'
     *  Logic: '<S97>/Logical Operator'
     *  Product: '<S138>/Divide'
     *  Product: '<S138>/Divide1'
     *  RelationalOperator: '<S97>/Relational Operator'
     *  RelationalOperator: '<S97>/Relational Operator1'
     *  Sum: '<S97>/Subtract'
     */
    DIAG_Debounce(((fabsf(rtb_TmpSignalConversionAtISH_Pa - tmpRead_2) >
                    K_DIAG_f32VoltMeasInaccVoltDiffThres) &&
                   (rtb_TmpSignalConversionAtISH_Pa > K_DIAG_f32PakVoltVldMin)),
                  (float64)K_DIAG_u16HVILFltTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_m3,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_dh);

    /* Chart: '<S136>/Debounce' incorporates:
     *  Constant: '<S136>/Constant1'
     *  Constant: '<S136>/Constant2'
     *  Constant: '<S136>/Constant3'
     *  Constant: '<S136>/Constant4'
     *  Product: '<S136>/Divide'
     *  Product: '<S136>/Divide1'
     *  RelationalOperator: '<S96>/Relational Operator'
     */
    DIAG_Debounce(tmpRead_7, (float64)K_DIAG_u16TempSensFltTmThres / 10.0,
                  (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                  &DIAG_ARID_DEF.OutFlag_pn, &DIAG_ARID_DEF.ARID_DEF_Debounce_dy);

    /* Chart: '<S182>/Debounce' incorporates:
     *  Constant: '<S177>/Constant'
     *  Constant: '<S177>/Constant2'
     *  Constant: '<S182>/Constant1'
     *  Constant: '<S182>/Constant2'
     *  Constant: '<S182>/Constant3'
     *  Constant: '<S182>/Constant4'
     *  Delay: '<S177>/Delay'
     *  Logic: '<S177>/Logical Operator1'
     *  Logic: '<S177>/Logical Operator2'
     *  Product: '<S182>/Divide'
     *  Product: '<S182>/Divide1'
     *  RelationalOperator: '<S177>/Relational Operator'
     *  RelationalOperator: '<S177>/Relational Operator2'
     */
    DIAG_Debounce(((rtb_Abs >= K_DIAG_f32TempDiffHighTempThres) || ((rtb_Abs >
      K_DIAG_f32TempDiffHighSetTempThres) && DIAG_ARID_DEF.Delay_DSTATE_j)),
                  (float64)K_DIAG_u16TempDiffHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_f,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_p);

    /* Chart: '<S191>/Debounce' incorporates:
     *  Constant: '<S191>/Constant1'
     *  Constant: '<S191>/Constant2'
     *  Constant: '<S191>/Constant3'
     *  Constant: '<S191>/Constant4'
     *  Product: '<S191>/Divide'
     *  Product: '<S191>/Divide1'
     *  RelationalOperator: '<S190>/Compare'
     */
    DIAG_Debounce(tmpRead_8, (float64)K_DIAG_u16InWtTempTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_o,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_c);

    /* Chart: '<S163>/Debounce' incorporates:
     *  Constant: '<S154>/Constant'
     *  Constant: '<S163>/Constant1'
     *  Constant: '<S163>/Constant2'
     *  Constant: '<S163>/Constant3'
     *  Constant: '<S163>/Constant4'
     *  Product: '<S163>/Divide'
     *  Product: '<S163>/Divide1'
     *  RelationalOperator: '<S154>/Relational Operator'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_In <=
                   K_DIAG_u16InsulnFltLvl1ResistThres), (float64)
                  K_DIAG_u16InsulnFltLvl1ResistThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_l,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_pp);

    /* Sum: '<S6>/Sum of Elements3' */
    rtb_Product1 = -0.0;
    for (i = 0; i < 20; i++) {
      rtb_Product1 += DIAG_ARID_DEF.arr_e[i];
    }

    /* Inport: '<Root>/ISH_PosRlyCurr_ISH_PosRlyCurr' */
    (void)Rte_Read_ISH_PosRlyCurr_ISH_PosRlyCurr(&tmpRead_5);

    /* Inport: '<Root>/ISH_NegRlyCurr_ISH_NegRlyCurr' */
    (void)Rte_Read_ISH_NegRlyCurr_ISH_NegRlyCurr(&tmpRead_4);

    /* RelationalOperator: '<S152>/Relational Operator' incorporates:
     *  Inport: '<Root>/ISH_CrshFlg_ISH_CrshFlg'
     */
    (void)Rte_Read_ISH_CrshFlg_ISH_CrshFlg(&DIAG_ARID_DEF.RelationalOperator);

    /* Inport: '<Root>/ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt' */
    (void)Rte_Read_ISH_12VRlyPwrVolt_ISH_12VRlyPwrVolt(&tmpRead_0);

    /* Product: '<S29>/Product1' incorporates:
     *  Constant: '<S6>/Constant7'
     *  Product: '<S6>/Divide3'
     *  Sum: '<S6>/Sum of Elements3'
     */
    rtb_Product1 /= 20.0;

    /* Chart: '<S45>/Debounce' incorporates:
     *  Constant: '<S26>/Constant'
     *  Constant: '<S26>/Constant1'
     *  Constant: '<S45>/Constant1'
     *  Constant: '<S45>/Constant3'
     *  Logic: '<S26>/Logical Operator'
     *  Product: '<S45>/Divide'
     *  RelationalOperator: '<S26>/Relational Operator'
     *  RelationalOperator: '<S26>/Relational Operator1'
     */
    DIAG_Debounce_l(((rtb_Divide5 < K_DIAG_f32CellVoltTooLowPakThres) &&
                     (rtb_Product1 < K_DIAG_u16CellVoltTooLowCellThres)),
                    (float64)K_DIAG_u16CellVoltLowTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_d5,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_ax);

    /* Chart: '<S73>/Debounce' incorporates:
     *  Constant: '<S33>/Constant'
     *  Constant: '<S33>/Constant1'
     *  Constant: '<S73>/Constant1'
     *  Constant: '<S73>/Constant3'
     *  Logic: '<S33>/Logical Operator'
     *  Product: '<S73>/Divide'
     *  RelationalOperator: '<S33>/Relational Operator'
     *  RelationalOperator: '<S33>/Relational Operator1'
     */
    DIAG_Debounce_l(((rtb_Divide5 < K_DIAG_f32PakVoltTooLowPakThres) &&
                     (rtb_Product1 < K_DIAG_u16PakVoltTooLowCellThres)),
                    (float64)K_DIAG_u16PakVoltTooLowTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_hb,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_nv);

    /* Chart: '<S130>/Debounce' incorporates:
     *  Abs: '<S93>/Abs'
     *  Constant: '<S130>/Constant1'
     *  Constant: '<S130>/Constant3'
     *  Constant: '<S93>/Constant'
     *  Constant: '<S93>/Constant4'
     *  Constant: '<S93>/Constant5'
     *  Constant: '<S93>/Constant6'
     *  Logic: '<S93>/Logical Operator2'
     *  Logic: '<S93>/Logical Operator3'
     *  Product: '<S130>/Divide'
     *  RelationalOperator: '<S93>/Relational Operator'
     *  RelationalOperator: '<S93>/Relational Operator4'
     *  RelationalOperator: '<S93>/Relational Operator5'
     *  RelationalOperator: '<S93>/Relational Operator6'
     *  Sum: '<S93>/Subtract'
     */
    DIAG_Debounce_l(((tmpRead_0 < K_DIAG_f32RlyPwrVldThres) && tmp_2 &&
                     ((tmpRead_5 < K_DIAG_f32RlyPwrFltPosCurrThres) ||
                      (tmpRead_4 < K_DIAG_f32RlyPwrFltNegCurrThres)) && (fabsf
      (rtb_TmpSignalConversionAtISH__g - rtb_TmpSignalConversionAtISH_Pa) >
      K_DIAG_f32RlyPwrFltVoltDiffThres)), (float64)K_DIAG_u16RlyPwrFltTmThres /
                    10.0, &DIAG_ARID_DEF.OutFlag_ll,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_bj);

    /* Chart: '<S132>/Debounce' incorporates:
     *  Constant: '<S132>/Constant1'
     *  Constant: '<S132>/Constant3'
     *  Constant: '<S94>/Constant'
     *  Constant: '<S94>/Constant1'
     *  Logic: '<S94>/Logical Operator3'
     *  Product: '<S132>/Divide'
     *  RelationalOperator: '<S94>/Relational Operator'
     *  RelationalOperator: '<S94>/Relational Operator1'
     */
    DIAG_Debounce_l(((rtb_TmpSignalConversionAtISH_Bu >
                      K_DIAG_f32ShrtCktCurrThres) &&
                     (rtb_TmpSignalConversionAtISH_Pa <
                      K_DIAG_f32ShrtCktVoltThres)), (float64)
                    K_DIAG_u16ShrtCktFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_d,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_o);

    /* RelationalOperator: '<S32>/Relational Operator1' incorporates:
     *  Constant: '<S193>/Constant'
     *  Logic: '<S193>/Logical Operator3'
     *  RelationalOperator: '<S193>/Relational Operator'
     */
    rtb_RelationalOperator1_k = (DIAG_ARID_DEF.OutFlag_hb ||
      DIAG_ARID_DEF.OutFlag_d5 || DIAG_ARID_DEF.OutFlag_d ||
      DIAG_ARID_DEF.RelationalOperator || DIAG_ARID_DEF.OutFlag_ll ||
      (rtb_TmpSignalConversionAtSAFT_F != eFltLvl5_t_NoFlt));

    /* Switch: '<S193>/Switch' incorporates:
     *  Logic: '<S193>/Logical Operator'
     *  Logic: '<S193>/Logical Operator2'
     *  Switch: '<S193>/Switch1'
     *  Switch: '<S193>/Switch2'
     *  Switch: '<S193>/Switch3'
     */
    if (rtb_RelationalOperator1_k) {
      /* Outport: '<Root>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl' incorporates:
       *  Constant: '<S193>/Constant5'
       */
      (void)Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(ePwrLmt_t_Lvl4);
    } else {
      if (DIAG_ARID_DEF.OutFlag_m || DIAG_ARID_DEF.OutFlag_fo ||
          DIAG_ARID_DEF.OutFlag_ok || DIAG_ARID_DEF.OutFlag_pv ||
          DIAG_ARID_DEF.OutFlag_bx || DIAG_ARID_DEF.OutFlag_mr ||
          DIAG_ARID_DEF.OutFlag_e || DIAG_ARID_DEF.OutFlag_f5 ||
          DIAG_ARID_DEF.OutFlag_ny || DIAG_ARID_DEF.OutFlag_h5 ||
          DIAG_ARID_DEF.OutFlag_n || DIAG_ARID_DEF.OutFlag_ne ||
          DIAG_ARID_DEF.OutFlag_o3 || DIAG_ARID_DEF.OutFlag_bh ||
          DIAG_ARID_DEF.OutFlag_j2 || DIAG_ARID_DEF.OutFlag_m5 ||
          DIAG_ARID_DEF.OutFlag_en || DIAG_ARID_DEF.OutFlag_pp ||
          DIAG_ARID_DEF.OutFlag_b) {
        /* Switch: '<S193>/Switch1' incorporates:
         *  Constant: '<S193>/Constant4'
         */
        tmp = ePwrLmt_t_Lvl3;
      } else if (rtb_LogicalOperator1_bi) {
        /* Switch: '<S193>/Switch2' incorporates:
         *  Constant: '<S193>/Constant3'
         *  Switch: '<S193>/Switch1'
         */
        tmp = ePwrLmt_t_Lvl2;
      } else if (DIAG_ARID_DEF.OutFlag_km || DIAG_ARID_DEF.OutFlag_f ||
                 DIAG_ARID_DEF.OutFlag_o || DIAG_ARID_DEF.OutFlag_m3 ||
                 DIAG_ARID_DEF.OutFlag_dr || DIAG_ARID_DEF.OutFlag_de ||
                 DIAG_ARID_DEF.OutFlag_l || DIAG_ARID_DEF.OutFlag_pn) {
        /* Switch: '<S193>/Switch3' incorporates:
         *  Constant: '<S193>/Constant2'
         *  Switch: '<S193>/Switch1'
         *  Switch: '<S193>/Switch2'
         */
        tmp = ePwrLmt_t_Lvl1;
      } else {
        /* Switch: '<S193>/Switch1' incorporates:
         *  Constant: '<S193>/Constant1'
         *  Switch: '<S193>/Switch2'
         *  Switch: '<S193>/Switch3'
         */
        tmp = ePwrLmt_t_NoLmt;
      }

      /* Outport: '<Root>/DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl' incorporates:
       *  Logic: '<S193>/Logical Operator'
       *  Switch: '<S193>/Switch1'
       *  Switch: '<S193>/Switch2'
       *  Switch: '<S193>/Switch3'
       */
      (void)Rte_Write_DIAG_ChrgLimPwrlvl_DIAG_ChrgLimPwrlvl(tmp);
    }

    /* End of Switch: '<S193>/Switch' */

    /* Chart: '<S41>/Debounce' incorporates:
     *  Constant: '<S24>/Constant'
     *  Constant: '<S24>/Constant1'
     *  Constant: '<S24>/Constant2'
     *  Constant: '<S41>/Constant1'
     *  Constant: '<S41>/Constant2'
     *  Constant: '<S41>/Constant3'
     *  Constant: '<S41>/Constant4'
     *  Delay: '<S24>/Delay'
     *  Logic: '<S24>/Logical Operator'
     *  Logic: '<S24>/Logical Operator1'
     *  Logic: '<S24>/Logical Operator2'
     *  Product: '<S41>/Divide'
     *  Product: '<S41>/Divide1'
     *  RelationalOperator: '<S24>/Relational Operator'
     *  RelationalOperator: '<S24>/Relational Operator1'
     *  RelationalOperator: '<S24>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Divide5 < K_DIAG_f32CellVoltLowPakThres) &&
                    (rtb_Product1 < K_DIAG_u16CellVoltLowCellThres)) ||
                   ((rtb_Divide5 <= K_DIAG_u16CellVoltLowSetCellThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_o)), (float64)
                  K_DIAG_u16CellVoltLowTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_n0,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_if);

    /* Chart: '<S69>/Debounce' incorporates:
     *  Constant: '<S31>/Constant'
     *  Constant: '<S31>/Constant1'
     *  Constant: '<S31>/Constant2'
     *  Constant: '<S69>/Constant1'
     *  Constant: '<S69>/Constant2'
     *  Constant: '<S69>/Constant3'
     *  Constant: '<S69>/Constant4'
     *  Delay: '<S31>/Delay'
     *  Logic: '<S31>/Logical Operator'
     *  Logic: '<S31>/Logical Operator1'
     *  Logic: '<S31>/Logical Operator2'
     *  Product: '<S69>/Divide'
     *  Product: '<S69>/Divide1'
     *  RelationalOperator: '<S31>/Relational Operator'
     *  RelationalOperator: '<S31>/Relational Operator1'
     *  RelationalOperator: '<S31>/Relational Operator2'
     */
    DIAG_Debounce((((rtb_Divide5 < K_DIAG_f32PakVoltLowPakThres) &&
                    (rtb_Product1 < K_DIAG_u16PakVoltLowCellThres)) ||
                   ((rtb_Divide5 < K_DIAG_f32PakVoltLowSetPakThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_n)), (float64)
                  K_DIAG_u16PakVoltLowTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_cx,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_cz);

    /* Chart: '<S56>/Debounce' incorporates:
     *  Constant: '<S28>/Constant1'
     *  Constant: '<S56>/Constant1'
     *  Constant: '<S56>/Constant2'
     *  Constant: '<S56>/Constant3'
     *  Constant: '<S56>/Constant4'
     *  Product: '<S56>/Divide'
     *  Product: '<S56>/Divide1'
     *  RelationalOperator: '<S28>/Relational Operator1'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_Bu <
                   K_DIAG_f32DchrgCurrHighCurrThres), (float64)
                  K_DIAG_u16DchrgCurrHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_ap,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_ct);

    /* Chart: '<S150>/Debounce' incorporates:
     *  Constant: '<S143>/Constant'
     *  Constant: '<S143>/Constant1'
     *  Constant: '<S143>/Constant2'
     *  Constant: '<S143>/Constant3'
     *  Constant: '<S150>/Constant1'
     *  Constant: '<S150>/Constant2'
     *  Constant: '<S150>/Constant3'
     *  Constant: '<S150>/Constant4'
     *  Delay: '<S143>/Delay'
     *  Logic: '<S143>/Logical Operator1'
     *  Logic: '<S143>/Logical Operator2'
     *  Logic: '<S143>/Logical Operator3'
     *  Logic: '<S143>/Logical Operator4'
     *  Product: '<S150>/Divide'
     *  Product: '<S150>/Divide1'
     *  RelationalOperator: '<S143>/Relational Operator'
     *  RelationalOperator: '<S143>/Relational Operator1'
     *  RelationalOperator: '<S143>/Relational Operator2'
     *  RelationalOperator: '<S143>/Relational Operator3'
     */
    DIAG_Debounce((((rtb_TmpSignalConversionAtSOC_CA <=
                     K_DIAG_f32SOCTooLowSOCThres) &&
                    (rtb_TmpSignalConversionAtISH_Bu < 0.0F)) ||
                   (rtb_TmpSignalConversionAtSOC_CA <=
                    K_DIAG_f32SOCTooLowSOCOnlyThres) ||
                   ((rtb_TmpSignalConversionAtSOC_CA <
                     K_DIAG_f32SOCTooLowSetSOCThres) &&
                    DIAG_ARID_DEF.Delay_DSTATE_g)), (float64)
                  K_DIAG_u16SOCTooHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_j3,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_j);

    /* RelationalOperator: '<S29>/Relational Operator' incorporates:
     *  Constant: '<S29>/Constant'
     */
    rtb_RelationalOperator_ei = (rtb_TmpSignalConversionAtISH_Bu < 0.0F);

    /* Outputs for Enabled SubSystem: '<S29>/Enabled Subsystem' incorporates:
     *  EnablePort: '<S60>/Enable'
     */
    /* Product: '<S29>/Product1' incorporates:
     *  Constant: '<S29>/Constant1'
     *  Product: '<S60>/Product'
     */
    rtb_Product1 = rtb_TmpSignalConversionAtSOP_Dc * 1000.0;

    /* End of Outputs for SubSystem: '<S29>/Enabled Subsystem' */

    /* Chart: '<S59>/Debounce' incorporates:
     *  Constant: '<S59>/Constant1'
     *  Constant: '<S59>/Constant3'
     *  Logic: '<S29>/Logical Operator'
     *  Product: '<S29>/Product1'
     *  Product: '<S59>/Divide'
     *  RelationalOperator: '<S29>/Relational Operator1'
     */
    DIAG_Debounce_p((rtb_RelationalOperator_ei &&
                     (rtb_TmpSignalConversionAtISH_Ce > rtb_Product1)), (float64)
                    K_DIAG_u16DchrgOverPwrTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_hf,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_h5);

    /* Outputs for Enabled SubSystem: '<S29>/Enabled Subsystem' incorporates:
     *  EnablePort: '<S60>/Enable'
     */
    if (rtb_RelationalOperator_ei) {
      /* Switch: '<S60>/Switch' incorporates:
       *  RelationalOperator: '<S60>/Relational Operator'
       */
      if (rtb_TmpSignalConversionAtISH_Ce <= rtb_Product1) {
        /* Switch: '<S60>/Switch' incorporates:
         *  Constant: '<S60>/Constant1'
         */
        rtb_Switch_a = 0.0;
      } else {
        /* Switch: '<S60>/Switch' incorporates:
         *  Sum: '<S60>/Subtract'
         */
        rtb_Switch_a = rtb_TmpSignalConversionAtISH_Ce - rtb_Product1;
      }

      /* End of Switch: '<S60>/Switch' */

      /* Product: '<S60>/Product1' incorporates:
       *  Constant: '<S60>/Constant2'
       *  Product: '<S60>/Product2'
       */
      rtb_Product1 = rtb_TmpSignalConversionAtSOH_SO * 10.0;

      /* Chart: '<S63>/Debounce' incorporates:
       *  Constant: '<S60>/Constant3'
       *  Constant: '<S63>/Constant1'
       *  Constant: '<S63>/Constant3'
       *  Product: '<S60>/Product1'
       *  Product: '<S63>/Divide'
       *  RelationalOperator: '<S60>/Relational Operator1'
       */
      DIAG_Debounce_p((rtb_Switch_a > rtb_Product1 *
                       K_DIAG_f32ChrgOverPwrDiffHighCoeff), (float64)
                      K_DIAG_u16DchrgOverPwrDiffHighTmThres / 10.0,
                      &DIAG_ARID_DEF.OutFlag_gr,
                      &DIAG_ARID_DEF.ARID_DEF_Debounce_ja);

      /* Chart: '<S64>/Debounce' incorporates:
       *  Constant: '<S60>/Constant4'
       *  Constant: '<S64>/Constant1'
       *  Constant: '<S64>/Constant3'
       *  Product: '<S60>/Product2'
       *  Product: '<S64>/Divide'
       *  RelationalOperator: '<S60>/Relational Operator2'
       */
      DIAG_Debounce_p((rtb_Switch_a > rtb_Product1 *
                       K_DIAG_f32ChrgOverPwrDiffLowCoeff), (float64)
                      K_DIAG_u16DchrgOverPwrDiffLowTmThres / 10.0,
                      &DIAG_ARID_DEF.OutFlag_p0,
                      &DIAG_ARID_DEF.ARID_DEF_Debounce_m3y);

      /* Logic: '<S60>/Logical Operator' */
      DIAG_ARID_DEF.LogicalOperator_k = (DIAG_ARID_DEF.OutFlag_gr ||
        DIAG_ARID_DEF.OutFlag_p0);
    }

    /* End of Outputs for SubSystem: '<S29>/Enabled Subsystem' */

    /* Chart: '<S58>/Debounce' incorporates:
     *  Constant: '<S58>/Constant2'
     *  Constant: '<S58>/Constant4'
     *  Logic: '<S29>/Logical Operator1'
     *  Product: '<S58>/Divide1'
     */
    DIAG_Debounce_m((DIAG_ARID_DEF.OutFlag_hf || DIAG_ARID_DEF.LogicalOperator_k),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_eb,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_c0);

    /* Switch: '<S193>/Switch4' incorporates:
     *  Logic: '<S193>/Logical Operator4'
     *  Logic: '<S193>/Logical Operator5'
     *  Switch: '<S193>/Switch5'
     *  Switch: '<S193>/Switch6'
     *  Switch: '<S193>/Switch7'
     */
    if (rtb_RelationalOperator1_k) {
      /* Outport: '<Root>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl' incorporates:
       *  Constant: '<S193>/Constant10'
       */
      (void)Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(ePwrLmt_t_Lvl4);
    } else {
      if (DIAG_ARID_DEF.OutFlag_b || DIAG_ARID_DEF.OutFlag_pp ||
          DIAG_ARID_DEF.OutFlag_m || DIAG_ARID_DEF.OutFlag_fo ||
          DIAG_ARID_DEF.OutFlag_en || DIAG_ARID_DEF.OutFlag_m5 ||
          DIAG_ARID_DEF.OutFlag_j2 || DIAG_ARID_DEF.OutFlag_bh ||
          DIAG_ARID_DEF.OutFlag_ok || DIAG_ARID_DEF.OutFlag_ne ||
          DIAG_ARID_DEF.OutFlag_o3 || DIAG_ARID_DEF.OutFlag_n ||
          DIAG_ARID_DEF.OutFlag_h5 || DIAG_ARID_DEF.OutFlag_ny ||
          DIAG_ARID_DEF.OutFlag_e || DIAG_ARID_DEF.OutFlag_j3 ||
          DIAG_ARID_DEF.OutFlag_ap || DIAG_ARID_DEF.OutFlag_n0 ||
          DIAG_ARID_DEF.OutFlag_cx) {
        /* Switch: '<S193>/Switch5' incorporates:
         *  Constant: '<S193>/Constant9'
         */
        tmp = ePwrLmt_t_Lvl3;
      } else if (rtb_LogicalOperator1_bi) {
        /* Switch: '<S193>/Switch6' incorporates:
         *  Constant: '<S193>/Constant8'
         *  Switch: '<S193>/Switch5'
         */
        tmp = ePwrLmt_t_Lvl2;
      } else if (DIAG_ARID_DEF.OutFlag_km || DIAG_ARID_DEF.OutFlag_f ||
                 DIAG_ARID_DEF.OutFlag_o || DIAG_ARID_DEF.OutFlag_eb ||
                 DIAG_ARID_DEF.OutFlag_de || DIAG_ARID_DEF.OutFlag_pn ||
                 DIAG_ARID_DEF.OutFlag_m3 || DIAG_ARID_DEF.OutFlag_l) {
        /* Switch: '<S193>/Switch7' incorporates:
         *  Constant: '<S193>/Constant7'
         *  Switch: '<S193>/Switch5'
         *  Switch: '<S193>/Switch6'
         */
        tmp = ePwrLmt_t_Lvl1;
      } else {
        /* Switch: '<S193>/Switch5' incorporates:
         *  Constant: '<S193>/Constant6'
         *  Switch: '<S193>/Switch6'
         *  Switch: '<S193>/Switch7'
         */
        tmp = ePwrLmt_t_NoLmt;
      }

      /* Outport: '<Root>/DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl' incorporates:
       *  Logic: '<S193>/Logical Operator4'
       *  Switch: '<S193>/Switch5'
       *  Switch: '<S193>/Switch6'
       *  Switch: '<S193>/Switch7'
       */
      (void)Rte_Write_DIAG_DchrgLimPwrlvl_DIAG_DchrgLimPwrlvl(tmp);
    }

    /* End of Switch: '<S193>/Switch4' */

    /* Chart: '<S106>/Debounce' incorporates:
     *  Constant: '<S106>/Constant1'
     *  Constant: '<S106>/Constant2'
     *  Constant: '<S106>/Constant3'
     *  Constant: '<S106>/Constant4'
     *  Constant: '<S81>/Constant'
     *  Constant: '<S81>/Constant1'
     *  Constant: '<S81>/Constant2'
     *  Constant: '<S81>/Constant3'
     *  Constant: '<S81>/Constant4'
     *  Constant: '<S81>/Constant5'
     *  Constant: '<S81>/Constant6'
     *  Logic: '<S81>/Logical Operator1'
     *  Logic: '<S81>/Logical Operator3'
     *  Product: '<S106>/Divide'
     *  Product: '<S106>/Divide1'
     *  RelationalOperator: '<S81>/Relational Operator'
     *  RelationalOperator: '<S81>/Relational Operator1'
     *  RelationalOperator: '<S81>/Relational Operator2'
     *  RelationalOperator: '<S81>/Relational Operator3'
     *  RelationalOperator: '<S81>/Relational Operator4'
     *  RelationalOperator: '<S81>/Relational Operator5'
     *  RelationalOperator: '<S81>/Relational Operator6'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtISH_Bu >
                    K_DIAG_f32CurrMeasInaccCurrThres) &&
                   ((rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_Init) ||
                    (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_Stndby) ||
                    (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_PreChrgFail) ||
                    (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_ShutDwn) ||
                    (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_AftRun) ||
                    (rtb_TmpSignalConversionAtHVM_HV == eHVSt_t_Err))), (float64)
                  K_DIAG_u16CurrMeasInaccTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_al,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_ju);

    /* Chart: '<S114>/Debounce' incorporates:
     *  Abs: '<S85>/Abs'
     *  Constant: '<S114>/Constant1'
     *  Constant: '<S114>/Constant2'
     *  Constant: '<S114>/Constant3'
     *  Constant: '<S114>/Constant4'
     *  Constant: '<S85>/Constant'
     *  Constant: '<S85>/Constant1'
     *  Logic: '<S85>/Logical Operator3'
     *  Product: '<S114>/Divide'
     *  Product: '<S114>/Divide1'
     *  RelationalOperator: '<S85>/Relational Operator'
     *  RelationalOperator: '<S85>/Relational Operator1'
     *  Sum: '<S85>/Subtract'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtISH_Ig >
                    K_DIAG_f32IgnVoltFltIgnVldThres) && (fabsf
      (rtb_TmpSignalConversionAtISH_12 - rtb_TmpSignalConversionAtISH_Ig) >
      K_DIAG_f32IgnVoltFltVoltThres)), (float64)K_DIAG_u16IgnVoltFltTmThres /
                  10.0, (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                  &DIAG_ARID_DEF.OutFlag_l0,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_bjv);

    /* Chart: '<S169>/Debounce' incorporates:
     *  Constant: '<S157>/Constant'
     *  Constant: '<S169>/Constant2'
     *  Constant: '<S169>/Constant4'
     *  Product: '<S169>/Divide1'
     *  RelationalOperator: '<S157>/Relational Operator'
     */
    DIAG_Debounce_f((rtb_TmpSignalConversionAtHVM_Pr <= eFltLvl3_t_Lvl1),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_hp,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_g1);

    /* Chart: '<S100>/Debounce' incorporates:
     *  Constant: '<S100>/Constant1'
     *  Constant: '<S100>/Constant2'
     *  Constant: '<S100>/Constant3'
     *  Constant: '<S100>/Constant4'
     *  Constant: '<S78>/Constant1'
     *  Product: '<S100>/Divide'
     *  Product: '<S100>/Divide1'
     *  RelationalOperator: '<S78>/Relational Operator1'
     */
    DIAG_Debounce((rtb_TmpSignalConversionAtISH_12 <
                   K_DIAG_f3212VVoltLowVoltThres), (float64)
                  K_DIAG_u1612VVoltLowTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_iy,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_ny);

    /* Chart: '<S171>/Debounce' incorporates:
     *  Constant: '<S158>/Constant'
     *  Constant: '<S171>/Constant2'
     *  Constant: '<S171>/Constant4'
     *  Product: '<S171>/Divide1'
     *  RelationalOperator: '<S158>/Relational Operator'
     */
    DIAG_Debounce_f((rtb_TmpSignalConversionAtHVM_Pr <= eFltLvl3_t_Lvl1),
                    (float64)K_DIAG_u16CnclFltTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_az,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_g);

    /* Logic: '<S204>/Logical Operator' */
    rtb_LogicalOperator1_bi = (DIAG_ARID_DEF.OutFlag_j2 ||
      DIAG_ARID_DEF.OutFlag_cx || DIAG_ARID_DEF.OutFlag_e ||
      DIAG_ARID_DEF.OutFlag_ok || DIAG_ARID_DEF.OutFlag_h5 ||
      DIAG_ARID_DEF.OutFlag_ny || DIAG_ARID_DEF.OutFlag_en ||
      DIAG_ARID_DEF.OutFlag_o3 || DIAG_ARID_DEF.OutFlag_n ||
      DIAG_ARID_DEF.OutFlag_pp || DIAG_ARID_DEF.OutFlag_b ||
      DIAG_ARID_DEF.OutFlag_bx || DIAG_ARID_DEF.OutFlag_ne ||
      DIAG_ARID_DEF.OutFlag_n0 || DIAG_ARID_DEF.OutFlag_m ||
      DIAG_ARID_DEF.OutFlag_ap || DIAG_ARID_DEF.OutFlag_bh ||
      DIAG_ARID_DEF.OutFlag_m5 || DIAG_ARID_DEF.OutFlag_mr ||
      DIAG_ARID_DEF.OutFlag_fo || DIAG_ARID_DEF.OutFlag_pv);

    /* Chart: '<S43>/Debounce' incorporates:
     *  Constant: '<S25>/Constant'
     *  Constant: '<S25>/Constant1'
     *  Constant: '<S43>/Constant1'
     *  Constant: '<S43>/Constant3'
     *  Logic: '<S25>/Logical Operator'
     *  Product: '<S43>/Divide'
     *  RelationalOperator: '<S25>/Relational Operator'
     *  RelationalOperator: '<S25>/Relational Operator1'
     */
    DIAG_Debounce_l(((rtb_Divide5 >= K_DIAG_f32CellVoltHighPakThres) &&
                     (rtb_Divide1_h >= K_DIAG_u16CellVoltHighCellThres)),
                    (float64)K_DIAG_u16CellVoltHighTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_i4,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_as);

    /* Chart: '<S71>/Debounce' incorporates:
     *  Constant: '<S32>/Constant'
     *  Constant: '<S32>/Constant1'
     *  Constant: '<S71>/Constant1'
     *  Constant: '<S71>/Constant3'
     *  Logic: '<S32>/Logical Operator'
     *  Product: '<S71>/Divide'
     *  RelationalOperator: '<S32>/Relational Operator'
     *  RelationalOperator: '<S32>/Relational Operator1'
     */
    DIAG_Debounce_l(((rtb_Divide5 >= K_DIAG_f32PakVoltTooHighPakThres) &&
                     (rtb_Divide1_h >= K_DIAG_u16PakVoltTooHighCellThres)),
                    (float64)K_DIAG_u16PakVoltTooHighTmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag_bq,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_m3);

    /* Chart: '<S205>/Debounce' incorporates:
     *  Constant: '<S205>/Constant1'
     *  Constant: '<S205>/Constant3'
     *  Product: '<S205>/Divide'
     */
    DIAG_Debounce_n(rtb_LogicalOperator1_bi, (float64)
                    K_DIAG_u16DiagFltLv3ToLv4TmThres / 10.0,
                    &DIAG_ARID_DEF.OutFlag, &DIAG_ARID_DEF.ARID_DEF_Debounce);

    /* Switch: '<S197>/Switch' incorporates:
     *  Constant: '<S197>/Constant5'
     *  Logic: '<S202>/Logical Operator'
     *  Logic: '<S203>/Logical Operator'
     *  Logic: '<S205>/Logical Operator'
     *  RelationalOperator: '<S197>/Relational Operator'
     *  Switch: '<S197>/Switch1'
     *  Switch: '<S197>/Switch2'
     *  Switch: '<S197>/Switch3'
     *  Switch: '<S197>/Switch4'
     */
    if (rtb_TmpSignalConversionAtSAFT_F != eFltLvl5_t_NoFlt) {
      /* Switch: '<S197>/Switch' incorporates:
       *  SignalConversion generated from: '<S2>/SAFT_FltLvl_SAFT_FltLvl'
       */
      DIAG_ARID_DEF.Switch_g = rtb_TmpSignalConversionAtSAFT_F;
    } else if (DIAG_ARID_DEF.OutFlag_bq || DIAG_ARID_DEF.OutFlag_i4 ||
               DIAG_ARID_DEF.OutFlag_hb || DIAG_ARID_DEF.OutFlag_d5 ||
               DIAG_ARID_DEF.OutFlag_ll || DIAG_ARID_DEF.RelationalOperator ||
               DIAG_ARID_DEF.OutFlag_d || DIAG_ARID_DEF.OutFlag) {
      /* Switch: '<S197>/Switch1' incorporates:
       *  Constant: '<S197>/Constant4'
       *  Switch: '<S197>/Switch'
       */
      DIAG_ARID_DEF.Switch_g = eFltLvl5_t_Lvl4;
    } else if (rtb_LogicalOperator1_bi) {
      /* Switch: '<S197>/Switch2' incorporates:
       *  Constant: '<S197>/Constant3'
       *  Switch: '<S197>/Switch'
       *  Switch: '<S197>/Switch1'
       */
      DIAG_ARID_DEF.Switch_g = eFltLvl5_t_Lvl3;
    } else if (DIAG_ARID_DEF.OutFlag_a || DIAG_ARID_DEF.OutFlag_ew ||
               DIAG_ARID_DEF.OutFlag_az || DIAG_ARID_DEF.OutFlag_j ||
               DIAG_ARID_DEF.OutFlag_iy || DIAG_ARID_DEF.OutFlag_co ||
               DIAG_ARID_DEF.OutFlag_i2 || DIAG_ARID_DEF.OutFlag_nf ||
               DIAG_ARID_DEF.OutFlag_g) {
      /* Switch: '<S197>/Switch3' incorporates:
       *  Constant: '<S197>/Constant2'
       *  Switch: '<S197>/Switch'
       *  Switch: '<S197>/Switch1'
       *  Switch: '<S197>/Switch2'
       */
      DIAG_ARID_DEF.Switch_g = eFltLvl5_t_Lvl2;
    } else if (DIAG_ARID_DEF.OutFlag_hp || DIAG_ARID_DEF.OutFlag_f ||
               DIAG_ARID_DEF.OutFlag_km || DIAG_ARID_DEF.OutFlag_o ||
               DIAG_ARID_DEF.OutFlag_dr || DIAG_ARID_DEF.OutFlag_eb ||
               DIAG_ARID_DEF.OutFlag_de || DIAG_ARID_DEF.OutFlag_l0 ||
               DIAG_ARID_DEF.OutFlag_al || DIAG_ARID_DEF.OutFlag_pn ||
               DIAG_ARID_DEF.OutFlag_m3 || DIAG_ARID_DEF.OutFlag_l) {
      /* Switch: '<S197>/Switch4' incorporates:
       *  Constant: '<S197>/Constant1'
       *  Switch: '<S197>/Switch'
       *  Switch: '<S197>/Switch1'
       *  Switch: '<S197>/Switch2'
       *  Switch: '<S197>/Switch3'
       */
      DIAG_ARID_DEF.Switch_g = eFltLvl5_t_Lvl1;
    } else {
      /* Switch: '<S197>/Switch' incorporates:
       *  Constant: '<S197>/Constant'
       *  Switch: '<S197>/Switch1'
       *  Switch: '<S197>/Switch2'
       *  Switch: '<S197>/Switch3'
       *  Switch: '<S197>/Switch4'
       */
      DIAG_ARID_DEF.Switch_g = eFltLvl5_t_NoFlt;
    }

    /* End of Switch: '<S197>/Switch' */

    /* RelationalOperator: '<S195>/Relational Operator1' incorporates:
     *  Constant: '<S195>/Constant4'
     *  Switch: '<S197>/Switch'
     */
    rtb_LogicalOperator1_bi = (DIAG_ARID_DEF.Switch_g >= eFltLvl5_t_Lvl3);

    /* Chart: '<S200>/Debounce' incorporates:
     *  Constant: '<S200>/Constant1'
     *  Constant: '<S200>/Constant3'
     *  Product: '<S200>/Divide'
     */
    if (DIAG_ARID_DEF.temporalCounter_i1 < MAX_uint32_T) {
      DIAG_ARID_DEF.temporalCounter_i1++;
    }

    if (DIAG_ARID_DEF.is_active_c67_DIAG == 0U) {
      DIAG_ARID_DEF.is_active_c67_DIAG = 1U;
      DIAG_ARID_DEF.OutFlag_p = false;
      DIAG_ARID_DEF.is_c67_DIAG = DIAG_IN_Init_a;
    } else {
      switch (DIAG_ARID_DEF.is_c67_DIAG) {
       case DIAG_IN_Init_a:
        if (rtb_LogicalOperator1_bi) {
          DIAG_ARID_DEF.is_c67_DIAG = DIAG_IN_SetTmp_nx;
          DIAG_ARID_DEF.temporalCounter_i1 = 0U;
        }
        break;

       case DIAG_IN_Set_p:
        if (!rtb_LogicalOperator1_bi) {
          DIAG_ARID_DEF.OutFlag_p = false;
          DIAG_ARID_DEF.is_c67_DIAG = DIAG_IN_Init_a;
        }
        break;

       default:
        /* case IN_SetTmp: */
        if (!rtb_LogicalOperator1_bi) {
          DIAG_ARID_DEF.is_c67_DIAG = DIAG_IN_Init_a;
        } else if (DIAG_ARID_DEF.temporalCounter_i1 >= (uint32)((float64)
                    K_DIAG_u16ReqHVOffLvl3TmThres / 10.0)) {
          DIAG_ARID_DEF.OutFlag_p = true;
          DIAG_ARID_DEF.is_c67_DIAG = DIAG_IN_Set_p;
        }
        break;
      }
    }

    /* End of Chart: '<S200>/Debounce' */

    /* Switch: '<S195>/Switch' incorporates:
     *  Constant: '<S195>/Constant3'
     *  RelationalOperator: '<S195>/Relational Operator'
     *  Switch: '<S195>/Switch1'
     *  Switch: '<S197>/Switch'
     */
    if (DIAG_ARID_DEF.Switch_g >= eFltLvl5_t_Lvl4) {
      /* Outport: '<Root>/DIAG_HVOffReq_DIAG_HVOffReq' incorporates:
       *  Constant: '<S195>/Constant'
       */
      (void)Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(eReqPwrDwn_t_ReqImmed);
    } else {
      if (DIAG_ARID_DEF.OutFlag_p) {
        /* Switch: '<S195>/Switch1' incorporates:
         *  Constant: '<S195>/Constant1'
         */
        tmp_0 = eReqPwrDwn_t_ReqNrm;
      } else {
        /* Switch: '<S195>/Switch1' incorporates:
         *  Constant: '<S195>/Constant2'
         */
        tmp_0 = eReqPwrDwn_t_NoReq;
      }

      /* Outport: '<Root>/DIAG_HVOffReq_DIAG_HVOffReq' incorporates:
       *  Switch: '<S195>/Switch1'
       */
      (void)Rte_Write_DIAG_HVOffReq_DIAG_HVOffReq(tmp_0);
    }

    /* End of Switch: '<S195>/Switch' */

    /* Switch: '<S196>/Switch' incorporates:
     *  Logic: '<S196>/Logical Operator'
     *  Logic: '<S196>/Logical Operator1'
     *  Switch: '<S196>/Switch1'
     */
    if (DIAG_ARID_DEF.OutFlag_ok || DIAG_ARID_DEF.OutFlag_o3 ||
        DIAG_ARID_DEF.OutFlag_n || DIAG_ARID_DEF.OutFlag_h5 ||
        DIAG_ARID_DEF.OutFlag_ll || DIAG_ARID_DEF.OutFlag_j2 ||
        DIAG_ARID_DEF.OutFlag_m5 || DIAG_ARID_DEF.OutFlag_en ||
        DIAG_ARID_DEF.OutFlag_bh || DIAG_ARID_DEF.OutFlag_m ||
        DIAG_ARID_DEF.OutFlag_d || DIAG_ARID_DEF.OutFlag_fo ||
        DIAG_ARID_DEF.OutFlag_pp) {
      /* Outport: '<Root>/DIAG_ICUBattFlt_DIAG_ICUBattFlt' incorporates:
       *  Constant: '<S196>/Constant'
       */
      (void)Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(eFltLvl2_t_Lvl2);
    } else {
      if (DIAG_ARID_DEF.OutFlag_nf || DIAG_ARID_DEF.OutFlag_co ||
          DIAG_ARID_DEF.OutFlag_m3 || DIAG_ARID_DEF.OutFlag_nf) {
        /* Switch: '<S196>/Switch1' incorporates:
         *  Constant: '<S196>/Constant1'
         */
        tmp_1 = eFltLvl2_t_Lvl1;
      } else {
        /* Switch: '<S196>/Switch1' incorporates:
         *  Constant: '<S196>/Constant2'
         */
        tmp_1 = eFltLvl2_t_NoFlt;
      }

      /* Outport: '<Root>/DIAG_ICUBattFlt_DIAG_ICUBattFlt' incorporates:
       *  Switch: '<S196>/Switch1'
       */
      (void)Rte_Write_DIAG_ICUBattFlt_DIAG_ICUBattFlt(tmp_1);
    }

    /* End of Switch: '<S196>/Switch' */

    /* Outport: '<Root>/DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt' incorporates:
     *  Logic: '<S194>/Logical Operator'
     */
    (void)Rte_Write_DIAG_ICUInsulnFlt_DIAG_ICUInsulnFlt(DIAG_ARID_DEF.OutFlag_g ||
      DIAG_ARID_DEF.OutFlag_b);

    /* Outport: '<Root>/DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt' incorporates:
     *  Logic: '<S194>/Logical Operator1'
     */
    (void)Rte_Write_DIAG_ICUTempOverFlt_DIAG_ICUTempOverFlt
      (DIAG_ARID_DEF.OutFlag_a || DIAG_ARID_DEF.OutFlag_e);

    /* Outport: '<Root>/DIAG_ICUHVILFlt_DIAG_ICUHVILFlt' incorporates:
     *  SignalConversion: '<S194>/Signal Copy1'
     */
    (void)Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(DIAG_ARID_DEF.OutFlag_ne);

    /* Outport: '<Root>/DIAG_CANChkSumFlt_DIAG_CANChkSumFlt' incorporates:
     *  SignalConversion generated from: '<S5>/DIAG_bCANChkSumFlt'
     */
    (void)Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(DIAG_ConstB.Constant1);

    /* Outport: '<Root>/DIAG_CANCntFlt_DIAG_CANCntFlt' incorporates:
     *  SignalConversion generated from: '<S5>/DIAG_bCANCntFlt'
     */
    (void)Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(DIAG_ConstB.Constant);

    /* Outport: '<Root>/DIAG_CANTmOutFlt_DIAG_CANTmOutFlt' incorporates:
     *  SignalConversion generated from: '<S5>/DIAG_bCANTmOutFlt'
     */
    (void)Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(DIAG_ConstB.Constant2);

    /* Chart: '<S144>/Debounce' incorporates:
     *  Constant: '<S140>/Constant'
     *  Constant: '<S140>/Constant2'
     *  Constant: '<S144>/Constant1'
     *  Constant: '<S144>/Constant2'
     *  Constant: '<S144>/Constant3'
     *  Constant: '<S144>/Constant4'
     *  Delay: '<S140>/Delay'
     *  Logic: '<S140>/Logical Operator1'
     *  Logic: '<S140>/Logical Operator2'
     *  Product: '<S144>/Divide'
     *  Product: '<S144>/Divide1'
     *  RelationalOperator: '<S140>/Relational Operator'
     *  RelationalOperator: '<S140>/Relational Operator2'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtSOC_CA >= K_DIAG_f32SOCHighSOCThres)
                   || ((rtb_TmpSignalConversionAtSOC_CA >
                        K_DIAG_f32SOCHighSetSOCThres) &&
                       DIAG_ARID_DEF.Delay_DSTATE_ch)), (float64)
                  K_DIAG_u16SOCHighTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_c,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_ld);

    /* Chart: '<S146>/Debounce' incorporates:
     *  Constant: '<S141>/Constant'
     *  Constant: '<S141>/Constant2'
     *  Constant: '<S146>/Constant1'
     *  Constant: '<S146>/Constant2'
     *  Constant: '<S146>/Constant3'
     *  Constant: '<S146>/Constant4'
     *  Delay: '<S141>/Delay'
     *  Logic: '<S141>/Logical Operator1'
     *  Logic: '<S141>/Logical Operator2'
     *  Product: '<S146>/Divide'
     *  Product: '<S146>/Divide1'
     *  RelationalOperator: '<S141>/Relational Operator'
     *  RelationalOperator: '<S141>/Relational Operator2'
     */
    DIAG_Debounce(((rtb_TmpSignalConversionAtSOC_CA <= K_DIAG_f32SOCLowSOCThres)
                   || ((rtb_TmpSignalConversionAtSOC_CA <
                        K_DIAG_f32SOCLowSetSOCThres) &&
                       DIAG_ARID_DEF.Delay_DSTATE_b)), (float64)
                  K_DIAG_u16SOCLowTmThres / 10.0, (float64)
                  K_DIAG_u16CnclFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_i,
                  &DIAG_ARID_DEF.ARID_DEF_Debounce_gu);

    /* Outport: '<Root>/DIAG_ICUSOCLow_DIAG_ICUSOCLow' incorporates:
     *  SignalConversion: '<S194>/Signal Copy'
     */
    (void)Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(DIAG_ARID_DEF.OutFlag_i);

    /* Chart: '<S198>/Debounce' incorporates:
     *  Constant: '<S194>/Constant2'
     *  Constant: '<S198>/Constant1'
     *  Constant: '<S198>/Constant3'
     *  Product: '<S198>/Divide'
     *  RelationalOperator: '<S194>/Relational Operator2'
     */
    DIAG_Debounce_n((rtb_TmpSignalConversionAtISH_Pa <
                     K_DIAG_f32MSDBrekVoltThres), (float64)
                    K_DIAG_u16MSDFltTmThres / 10.0, &DIAG_ARID_DEF.OutFlag_h,
                    &DIAG_ARID_DEF.ARID_DEF_Debounce_m);

    /* Update for Delay: '<S23>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE = DIAG_ARID_DEF.OutFlag_bx;

    /* Update for Delay: '<S30>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_c = DIAG_ARID_DEF.OutFlag_pv;

    /* Update for Delay: '<S142>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_d = DIAG_ARID_DEF.OutFlag_f5;

    /* Update for Delay: '<S180>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_c0 = DIAG_ARID_DEF.OutFlag_e;

    /* Update for Delay: '<S22>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_dn = DIAG_ARID_DEF.OutFlag_ew;

    /* Update for Delay: '<S178>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_p = DIAG_ARID_DEF.OutFlag_j;

    /* Update for Delay: '<S179>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_a = DIAG_ARID_DEF.OutFlag_a;

    /* Update for Delay: '<S21>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_m = DIAG_ARID_DEF.OutFlag_km;

    /* Update for Delay: '<S177>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_j = DIAG_ARID_DEF.OutFlag_f;

    /* Update for Delay: '<S24>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_o = DIAG_ARID_DEF.OutFlag_n0;

    /* Update for Delay: '<S31>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_n = DIAG_ARID_DEF.OutFlag_cx;

    /* Update for Delay: '<S143>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_g = DIAG_ARID_DEF.OutFlag_j3;

    /* Update for Delay: '<S140>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_ch = DIAG_ARID_DEF.OutFlag_c;

    /* Update for Delay: '<S141>/Delay' */
    DIAG_ARID_DEF.Delay_DSTATE_b = DIAG_ARID_DEF.OutFlag_i;
  }

  /* End of Outputs for SubSystem: '<S2>/Subsystem3' */

  /* Outport: '<Root>/DIAG_IgnVoltFlt_DIAG_IgnVoltFlt' incorporates:
   *  SignalConversion: '<S4>/SignalConversion16'
   */
  (void)Rte_Write_DIAG_IgnVoltFlt_DIAG_IgnVoltFlt(false);

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/DIAG_Main' */

  /* Outport: '<Root>/DIAG_12VVoltHigh_DIAG_12VVoltHigh' */
  (void)Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(DIAG_ARID_DEF.OutFlag_de);

  /* Outport: '<Root>/DIAG_12VVoltLow_DIAG_12VVoltLow' */
  (void)Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(DIAG_ARID_DEF.OutFlag_iy);

  /* Outport: '<Root>/DIAG_12VVoltTooLow_DIAG_12VVoltTooLow' */
  (void)Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(DIAG_ARID_DEF.OutFlag_ny);

  /* Outport: '<Root>/DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh' */
  (void)Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh
    (DIAG_ARID_DEF.OutFlag_km);

  /* Outport: '<Root>/DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh' */
  (void)Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh
    (DIAG_ARID_DEF.OutFlag_ew);

  /* Outport: '<Root>/DIAG_CellVoltHigh_DIAG_CellVoltHigh' */
  (void)Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(DIAG_ARID_DEF.OutFlag_bx);

  /* Outport: '<Root>/DIAG_CellVoltLow_DIAG_CellVoltLow' */
  (void)Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(DIAG_ARID_DEF.OutFlag_n0);

  /* Outport: '<Root>/DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt' */
  (void)Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt
    (DIAG_ARID_DEF.OutFlag_co);

  /* Outport: '<Root>/DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh' */
  (void)Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh
    (DIAG_ARID_DEF.OutFlag_i4);

  /* Outport: '<Root>/DIAG_CellVoltTooLow_DIAG_CellVoltTooLow' */
  (void)Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow
    (DIAG_ARID_DEF.OutFlag_d5);

  /* Outport: '<Root>/DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh' */
  (void)Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(DIAG_ARID_DEF.OutFlag_mr);

  /* Outport: '<Root>/DIAG_ChrgOverPwr_DIAG_ChrgOverPwr' */
  (void)Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(DIAG_ARID_DEF.OutFlag_dr);

  /* Outport: '<Root>/DIAG_CrshFlt_DIAG_CrshFlt' */
  (void)Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(DIAG_ARID_DEF.RelationalOperator);

  /* Outport: '<Root>/DIAG_CurrMeasInacc_DIAG_CurrMeasInacc' */
  (void)Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(DIAG_ARID_DEF.OutFlag_al);

  /* Outport: '<Root>/DIAG_CurrSensFlt_DIAG_CurrSensFlt' */
  (void)Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(DIAG_ARID_DEF.OutFlag_nf);

  /* Outport: '<Root>/DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh' */
  (void)Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(DIAG_ARID_DEF.OutFlag_ap);

  /* Outport: '<Root>/DIAG_DchrgOverPwr_DIAG_DchrgOverPwr' */
  (void)Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(DIAG_ARID_DEF.OutFlag_eb);

  /* Outport: '<Root>/DIAG_EEPFlt_DIAG_EEPFlt' */
  (void)Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(DIAG_ARID_DEF.OutFlag_m);

  /* Outport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl' incorporates:
   *  Switch: '<S197>/Switch'
   */
  (void)Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(DIAG_ARID_DEF.Switch_g);

  /* Outport: '<Root>/DIAG_HVILFlt_DIAG_HVILFlt' */
  (void)Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(DIAG_ARID_DEF.OutFlag_ne);

  /* Outport: '<Root>/DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt' */
  (void)Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(DIAG_ARID_DEF.OutFlag_h);

  /* Outport: '<Root>/DIAG_IgnLineBrek_DIAG_IgnLineBrek' */
  (void)Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(DIAG_ARID_DEF.OutFlag_h5);

  /* Outport: '<Root>/DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1' */
  (void)Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(DIAG_ARID_DEF.OutFlag_l);

  /* Outport: '<Root>/DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2' */
  (void)Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(DIAG_ARID_DEF.OutFlag_g);

  /* Outport: '<Root>/DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3' */
  (void)Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(DIAG_ARID_DEF.OutFlag_b);

  /* Outport: '<Root>/DIAG_InWtTempFlt_DIAG_InWtTempFlt' */
  (void)Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(DIAG_ARID_DEF.OutFlag_o);

  /* Outport: '<Root>/DIAG_MSDFlt_DIAG_MSDFlt' */
  (void)Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(DIAG_ARID_DEF.OutFlag_n);

  /* Outport: '<Root>/DIAG_NegRlyCantCls_DIAG_NegRlyCantCls' */
  (void)Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(DIAG_ARID_DEF.OutFlag_m5);

  /* Outport: '<Root>/DIAG_NegRlyWeld_DIAG_NegRlyWeld' */
  (void)Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(DIAG_ARID_DEF.OutFlag_bh);

  /* Outport: '<Root>/DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt' */
  (void)Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt
    (DIAG_ARID_DEF.OutFlag_i2);

  /* Outport: '<Root>/DIAG_PakVoltHigh_DIAG_PakVoltHigh' */
  (void)Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(DIAG_ARID_DEF.OutFlag_pv);

  /* Outport: '<Root>/DIAG_PakVoltLow_DIAG_PakVoltLow' */
  (void)Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(DIAG_ARID_DEF.OutFlag_cx);

  /* Outport: '<Root>/DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh' */
  (void)Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh
    (DIAG_ARID_DEF.OutFlag_bq);

  /* Outport: '<Root>/DIAG_PakVoltTooLow_DIAG_PakVoltTooLow' */
  (void)Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(DIAG_ARID_DEF.OutFlag_hb);

  /* Outport: '<Root>/DIAG_PosRlyCantCls_DIAG_PosRlyCantCls' */
  (void)Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(DIAG_ARID_DEF.OutFlag_j2);

  /* Outport: '<Root>/DIAG_PosRlyWeld_DIAG_PosRlyWeld' */
  (void)Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(DIAG_ARID_DEF.OutFlag_ok);

  /* Outport: '<Root>/DIAG_PreChrgCantCls_DIAG_PreChrgCantCls' */
  (void)Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls
    (DIAG_ARID_DEF.OutFlag_en);

  /* Outport: '<Root>/DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1' */
  (void)Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1
    (DIAG_ARID_DEF.OutFlag_hp);

  /* Outport: '<Root>/DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2' */
  (void)Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2
    (DIAG_ARID_DEF.OutFlag_az);

  /* Outport: '<Root>/DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3' */
  (void)Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3
    (DIAG_ARID_DEF.OutFlag_pp);

  /* Outport: '<Root>/DIAG_RlyPwrFlt_DIAG_RlyPwrFlt' */
  (void)Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(DIAG_ARID_DEF.OutFlag_ll);

  /* Outport: '<Root>/DIAG_ShrtCktFlt_DIAG_ShrtCktFlt' */
  (void)Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(DIAG_ARID_DEF.OutFlag_d);

  /* Outport: '<Root>/DIAG_SOCHigh_DIAG_SOCHigh' */
  (void)Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(DIAG_ARID_DEF.OutFlag_c);

  /* Outport: '<Root>/DIAG_SOCLow_DIAG_SOCLow' */
  (void)Rte_Write_DIAG_SOCLow_DIAG_SOCLow(DIAG_ARID_DEF.OutFlag_i);

  /* Outport: '<Root>/DIAG_SOCTooHigh_DIAG_SOCTooHigh' */
  (void)Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(DIAG_ARID_DEF.OutFlag_f5);

  /* Outport: '<Root>/DIAG_SOCTooLow_DIAG_SOCTooLow' */
  (void)Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(DIAG_ARID_DEF.OutFlag_j3);

  /* Outport: '<Root>/DIAG_TempDiffHigh_DIAG_TempDiffHigh' */
  (void)Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(DIAG_ARID_DEF.OutFlag_f);

  /* Outport: '<Root>/DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh' */
  (void)Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh
    (DIAG_ARID_DEF.OutFlag_j);

  /* Outport: '<Root>/DIAG_TempHigh_DIAG_TempHigh' */
  (void)Rte_Write_DIAG_TempHigh_DIAG_TempHigh(DIAG_ARID_DEF.OutFlag_a);

  /* Outport: '<Root>/DIAG_TempSensAllFail_DIAG_TempSensAllFail' */
  (void)Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail
    (DIAG_ARID_DEF.OutFlag_o3);

  /* Outport: '<Root>/DIAG_TempSensFlt_DIAG_TempSensFlt' */
  (void)Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(DIAG_ARID_DEF.OutFlag_pn);

  /* Outport: '<Root>/DIAG_TempTooHigh_DIAG_TempTooHigh' */
  (void)Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(DIAG_ARID_DEF.OutFlag_e);

  /* Outport: '<Root>/DIAG_VoltMeasInacc_DIAG_VoltMeasInacc' */
  (void)Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(DIAG_ARID_DEF.OutFlag_m3);

  /* Outport: '<Root>/DIAG_WtchDogFlt_DIAG_WtchDogFlt' */
  (void)Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(DIAG_ARID_DEF.OutFlag_fo);
}

/* Model initialize function */
void DIAG_Init(void)
{
  /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/DIAG_Main' incorporates:
   *  SubSystem: '<Root>/DIAG_Main_sys'
   */
  /* SystemInitialize for Enabled SubSystem: '<S2>/Subsystem3' */
  /* SystemInitialize for Outport: '<Root>/DIAG_CANChkSumFlt_DIAG_CANChkSumFlt' incorporates:
   *  SignalConversion generated from: '<S5>/DIAG_bCANChkSumFlt'
   */
  (void)Rte_Write_DIAG_CANChkSumFlt_DIAG_CANChkSumFlt(DIAG_ConstB.Constant1);

  /* SystemInitialize for Outport: '<Root>/DIAG_CANCntFlt_DIAG_CANCntFlt' incorporates:
   *  SignalConversion generated from: '<S5>/DIAG_bCANCntFlt'
   */
  (void)Rte_Write_DIAG_CANCntFlt_DIAG_CANCntFlt(DIAG_ConstB.Constant);

  /* SystemInitialize for Outport: '<Root>/DIAG_CANTmOutFlt_DIAG_CANTmOutFlt' incorporates:
   *  SignalConversion generated from: '<S5>/DIAG_bCANTmOutFlt'
   */
  (void)Rte_Write_DIAG_CANTmOutFlt_DIAG_CANTmOutFlt(DIAG_ConstB.Constant2);

  /* SystemInitialize for Chart: '<S6>/Chart' */
  DIAG_Chart_Init(DIAG_ARID_DEF.arr_d);

  /* SystemInitialize for Chart: '<S6>/Chart3' */
  DIAG_Chart3_Init(DIAG_ARID_DEF.arr_b);

  /* SystemInitialize for Chart: '<S6>/Chart1' */
  DIAG_Chart_Init(DIAG_ARID_DEF.arr_ix);

  /* SystemInitialize for Chart: '<S6>/Chart4' */
  DIAG_Chart3_Init(DIAG_ARID_DEF.arr_e);

  /* SystemInitialize for Chart: '<S6>/Chart5' */
  DIAG_Chart3_Init(DIAG_ARID_DEF.arr);

  /* SystemInitialize for Chart: '<S39>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_bx);

  /* SystemInitialize for Chart: '<S41>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_n0);

  /* SystemInitialize for Chart: '<S43>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_i4);

  /* SystemInitialize for Chart: '<S45>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_d5);

  /* SystemInitialize for Chart: '<S67>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_pv);

  /* SystemInitialize for Chart: '<S69>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_cx);

  /* SystemInitialize for Chart: '<S71>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_bq);

  /* SystemInitialize for Chart: '<S73>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_hb);

  /* SystemInitialize for Chart: '<S35>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_km);

  /* SystemInitialize for Chart: '<S37>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_ew);

  /* SystemInitialize for Chart: '<S47>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_dr);

  /* SystemInitialize for Chart: '<S48>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_k);

  /* SystemInitialize for Enabled SubSystem: '<S27>/Enabled Subsystem' */
  /* SystemInitialize for Chart: '<S52>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_cy);

  /* SystemInitialize for Chart: '<S53>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_io);

  /* End of SystemInitialize for SubSystem: '<S27>/Enabled Subsystem' */

  /* SystemInitialize for Chart: '<S56>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_ap);

  /* SystemInitialize for Chart: '<S58>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_eb);

  /* SystemInitialize for Chart: '<S59>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_hf);

  /* SystemInitialize for Enabled SubSystem: '<S29>/Enabled Subsystem' */
  /* SystemInitialize for Chart: '<S63>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_gr);

  /* SystemInitialize for Chart: '<S64>/Debounce' */
  DIAG_Debounce_f_Init(&DIAG_ARID_DEF.OutFlag_p0);

  /* End of SystemInitialize for SubSystem: '<S29>/Enabled Subsystem' */

  /* SystemInitialize for Chart: '<S75>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_mr);

  /* SystemInitialize for Chart: '<S98>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_de);

  /* SystemInitialize for Chart: '<S100>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_iy);

  /* SystemInitialize for Chart: '<S102>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_ny);

  /* SystemInitialize for Chart: '<S106>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_al);

  /* SystemInitialize for Chart: '<S110>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_ne);

  /* SystemInitialize for Chart: '<S112>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_h5);

  /* SystemInitialize for Chart: '<S114>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_l0);

  /* SystemInitialize for Chart: '<S116>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_n);

  /* SystemInitialize for Chart: '<S130>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_ll);

  /* SystemInitialize for Chart: '<S132>/Debounce' */
  DIAG_Debounce_j_Init(&DIAG_ARID_DEF.OutFlag_d);

  /* SystemInitialize for Chart: '<S138>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_m3);

  /* SystemInitialize for Chart: '<S136>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_pn);

  /* SystemInitialize for Chart: '<S134>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_o3);

  /* SystemInitialize for Chart: '<S126>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_j2);

  /* SystemInitialize for Chart: '<S128>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_ok);

  /* SystemInitialize for Chart: '<S118>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_m5);

  /* SystemInitialize for Chart: '<S122>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_bh);

  /* SystemInitialize for Chart: '<S104>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_co);

  /* SystemInitialize for Chart: '<S124>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_i2);

  /* SystemInitialize for Chart: '<S120>/Debounce' */
  DIAG_Debounce_c_Init(&DIAG_ARID_DEF.OutFlag_en);

  /* SystemInitialize for Chart: '<S108>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_nf);

  /* SystemInitialize for Chart: '<S144>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_c);

  /* SystemInitialize for Chart: '<S146>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_i);

  /* SystemInitialize for Chart: '<S148>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_f5);

  /* SystemInitialize for Chart: '<S150>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_j3);

  /* SystemInitialize for Chart: '<S182>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_f);

  /* SystemInitialize for Chart: '<S184>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_j);

  /* SystemInitialize for Chart: '<S186>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_a);

  /* SystemInitialize for Chart: '<S188>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_e);

  /* SystemInitialize for Chart: '<S191>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_o);

  /* SystemInitialize for Chart: '<S163>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_l);

  /* SystemInitialize for Chart: '<S165>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_g);

  /* SystemInitialize for Chart: '<S167>/Debounce' */
  DIAG_Debounce_Init(&DIAG_ARID_DEF.OutFlag_b);

  /* SystemInitialize for Chart: '<S169>/Debounce' */
  DIAG_Debounce_a_Init(&DIAG_ARID_DEF.OutFlag_hp);

  /* SystemInitialize for Chart: '<S171>/Debounce' */
  DIAG_Debounce_a_Init(&DIAG_ARID_DEF.OutFlag_az);

  /* SystemInitialize for Chart: '<S173>/Debounce' */
  DIAG_Debounce_a_Init(&DIAG_ARID_DEF.OutFlag_pp);

  /* SystemInitialize for Chart: '<S175>/Debounce' */
  DIAG_Debounce_d_Init(&DIAG_ARID_DEF.OutFlag_fo);

  /* SystemInitialize for Chart: '<S161>/Debounce' */
  DIAG_Debounce_d_Init(&DIAG_ARID_DEF.OutFlag_m);

  /* SystemInitialize for Outport: '<Root>/DIAG_ICUSOCLow_DIAG_ICUSOCLow' incorporates:
   *  SignalConversion: '<S194>/Signal Copy'
   */
  (void)Rte_Write_DIAG_ICUSOCLow_DIAG_ICUSOCLow(DIAG_ARID_DEF.OutFlag_i);

  /* SystemInitialize for Chart: '<S198>/Debounce' */
  DIAG_Debounce_k_Init(&DIAG_ARID_DEF.OutFlag_h);

  /* SystemInitialize for Outport: '<Root>/DIAG_ICUHVILFlt_DIAG_ICUHVILFlt' incorporates:
   *  SignalConversion: '<S194>/Signal Copy1'
   */
  (void)Rte_Write_DIAG_ICUHVILFlt_DIAG_ICUHVILFlt(DIAG_ARID_DEF.OutFlag_ne);

  /* SystemInitialize for Chart: '<S205>/Debounce' */
  DIAG_Debounce_k_Init(&DIAG_ARID_DEF.OutFlag);

  /* End of SystemInitialize for SubSystem: '<S2>/Subsystem3' */
  /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/DIAG_Main' */

  /* SystemInitialize for Outport: '<Root>/DIAG_12VVoltHigh_DIAG_12VVoltHigh' */
  (void)Rte_Write_DIAG_12VVoltHigh_DIAG_12VVoltHigh(DIAG_ARID_DEF.OutFlag_de);

  /* SystemInitialize for Outport: '<Root>/DIAG_12VVoltLow_DIAG_12VVoltLow' */
  (void)Rte_Write_DIAG_12VVoltLow_DIAG_12VVoltLow(DIAG_ARID_DEF.OutFlag_iy);

  /* SystemInitialize for Outport: '<Root>/DIAG_12VVoltTooLow_DIAG_12VVoltTooLow' */
  (void)Rte_Write_DIAG_12VVoltTooLow_DIAG_12VVoltTooLow(DIAG_ARID_DEF.OutFlag_ny);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh' */
  (void)Rte_Write_DIAG_CellVoltDiffHigh_DIAG_CellVoltDiffHigh
    (DIAG_ARID_DEF.OutFlag_km);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh' */
  (void)Rte_Write_DIAG_CellVoltDiffTooHigh_DIAG_CellVoltDiffTooHigh
    (DIAG_ARID_DEF.OutFlag_ew);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltHigh_DIAG_CellVoltHigh' */
  (void)Rte_Write_DIAG_CellVoltHigh_DIAG_CellVoltHigh(DIAG_ARID_DEF.OutFlag_bx);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltLow_DIAG_CellVoltLow' */
  (void)Rte_Write_DIAG_CellVoltLow_DIAG_CellVoltLow(DIAG_ARID_DEF.OutFlag_n0);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt' */
  (void)Rte_Write_DIAG_CellVoltMeasFlt_DIAG_CellVoltMeasFlt
    (DIAG_ARID_DEF.OutFlag_co);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh' */
  (void)Rte_Write_DIAG_CellVoltTooHigh_DIAG_CellVoltTooHigh
    (DIAG_ARID_DEF.OutFlag_i4);

  /* SystemInitialize for Outport: '<Root>/DIAG_CellVoltTooLow_DIAG_CellVoltTooLow' */
  (void)Rte_Write_DIAG_CellVoltTooLow_DIAG_CellVoltTooLow
    (DIAG_ARID_DEF.OutFlag_d5);

  /* SystemInitialize for Outport: '<Root>/DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh' */
  (void)Rte_Write_DIAG_ChrgCurrHigh_DIAG_ChrgCurrHigh(DIAG_ARID_DEF.OutFlag_mr);

  /* SystemInitialize for Outport: '<Root>/DIAG_ChrgOverPwr_DIAG_ChrgOverPwr' */
  (void)Rte_Write_DIAG_ChrgOverPwr_DIAG_ChrgOverPwr(DIAG_ARID_DEF.OutFlag_dr);

  /* SystemInitialize for Outport: '<Root>/DIAG_CrshFlt_DIAG_CrshFlt' */
  (void)Rte_Write_DIAG_CrshFlt_DIAG_CrshFlt(DIAG_ARID_DEF.RelationalOperator);

  /* SystemInitialize for Outport: '<Root>/DIAG_CurrMeasInacc_DIAG_CurrMeasInacc' */
  (void)Rte_Write_DIAG_CurrMeasInacc_DIAG_CurrMeasInacc(DIAG_ARID_DEF.OutFlag_al);

  /* SystemInitialize for Outport: '<Root>/DIAG_CurrSensFlt_DIAG_CurrSensFlt' */
  (void)Rte_Write_DIAG_CurrSensFlt_DIAG_CurrSensFlt(DIAG_ARID_DEF.OutFlag_nf);

  /* SystemInitialize for Outport: '<Root>/DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh' */
  (void)Rte_Write_DIAG_DchrgCurrHigh_DIAG_DchrgCurrHigh(DIAG_ARID_DEF.OutFlag_ap);

  /* SystemInitialize for Outport: '<Root>/DIAG_DchrgOverPwr_DIAG_DchrgOverPwr' */
  (void)Rte_Write_DIAG_DchrgOverPwr_DIAG_DchrgOverPwr(DIAG_ARID_DEF.OutFlag_eb);

  /* SystemInitialize for Outport: '<Root>/DIAG_EEPFlt_DIAG_EEPFlt' */
  (void)Rte_Write_DIAG_EEPFlt_DIAG_EEPFlt(DIAG_ARID_DEF.OutFlag_m);

  /* SystemInitialize for Outport: '<Root>/DIAG_Fltlvl_DIAG_Fltlvl' incorporates:
   *  Switch: '<S197>/Switch'
   */
  (void)Rte_Write_DIAG_Fltlvl_DIAG_Fltlvl(DIAG_ARID_DEF.Switch_g);

  /* SystemInitialize for Outport: '<Root>/DIAG_HVILFlt_DIAG_HVILFlt' */
  (void)Rte_Write_DIAG_HVILFlt_DIAG_HVILFlt(DIAG_ARID_DEF.OutFlag_ne);

  /* SystemInitialize for Outport: '<Root>/DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt' */
  (void)Rte_Write_DIAG_ICUMSDBrekFlt_DIAG_ICUMSDBrekFlt(DIAG_ARID_DEF.OutFlag_h);

  /* SystemInitialize for Outport: '<Root>/DIAG_IgnLineBrek_DIAG_IgnLineBrek' */
  (void)Rte_Write_DIAG_IgnLineBrek_DIAG_IgnLineBrek(DIAG_ARID_DEF.OutFlag_h5);

  /* SystemInitialize for Outport: '<Root>/DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1' */
  (void)Rte_Write_DIAG_InsulnFltLvl1_DIAG_InsulnFltLvl1(DIAG_ARID_DEF.OutFlag_l);

  /* SystemInitialize for Outport: '<Root>/DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2' */
  (void)Rte_Write_DIAG_InsulnFltLvl2_DIAG_InsulnFltLvl2(DIAG_ARID_DEF.OutFlag_g);

  /* SystemInitialize for Outport: '<Root>/DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3' */
  (void)Rte_Write_DIAG_InsulnFltLvl3_DIAG_InsulnFltLvl3(DIAG_ARID_DEF.OutFlag_b);

  /* SystemInitialize for Outport: '<Root>/DIAG_InWtTempFlt_DIAG_InWtTempFlt' */
  (void)Rte_Write_DIAG_InWtTempFlt_DIAG_InWtTempFlt(DIAG_ARID_DEF.OutFlag_o);

  /* SystemInitialize for Outport: '<Root>/DIAG_MSDFlt_DIAG_MSDFlt' */
  (void)Rte_Write_DIAG_MSDFlt_DIAG_MSDFlt(DIAG_ARID_DEF.OutFlag_n);

  /* SystemInitialize for Outport: '<Root>/DIAG_NegRlyCantCls_DIAG_NegRlyCantCls' */
  (void)Rte_Write_DIAG_NegRlyCantCls_DIAG_NegRlyCantCls(DIAG_ARID_DEF.OutFlag_m5);

  /* SystemInitialize for Outport: '<Root>/DIAG_NegRlyWeld_DIAG_NegRlyWeld' */
  (void)Rte_Write_DIAG_NegRlyWeld_DIAG_NegRlyWeld(DIAG_ARID_DEF.OutFlag_bh);

  /* SystemInitialize for Outport: '<Root>/DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt' */
  (void)Rte_Write_DIAG_PackVoltMeasFlt_DIAG_PackVoltMeasFlt
    (DIAG_ARID_DEF.OutFlag_i2);

  /* SystemInitialize for Outport: '<Root>/DIAG_PakVoltHigh_DIAG_PakVoltHigh' */
  (void)Rte_Write_DIAG_PakVoltHigh_DIAG_PakVoltHigh(DIAG_ARID_DEF.OutFlag_pv);

  /* SystemInitialize for Outport: '<Root>/DIAG_PakVoltLow_DIAG_PakVoltLow' */
  (void)Rte_Write_DIAG_PakVoltLow_DIAG_PakVoltLow(DIAG_ARID_DEF.OutFlag_cx);

  /* SystemInitialize for Outport: '<Root>/DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh' */
  (void)Rte_Write_DIAG_PakVoltTooHigh_DIAG_PakVoltTooHigh
    (DIAG_ARID_DEF.OutFlag_bq);

  /* SystemInitialize for Outport: '<Root>/DIAG_PakVoltTooLow_DIAG_PakVoltTooLow' */
  (void)Rte_Write_DIAG_PakVoltTooLow_DIAG_PakVoltTooLow(DIAG_ARID_DEF.OutFlag_hb);

  /* SystemInitialize for Outport: '<Root>/DIAG_PosRlyCantCls_DIAG_PosRlyCantCls' */
  (void)Rte_Write_DIAG_PosRlyCantCls_DIAG_PosRlyCantCls(DIAG_ARID_DEF.OutFlag_j2);

  /* SystemInitialize for Outport: '<Root>/DIAG_PosRlyWeld_DIAG_PosRlyWeld' */
  (void)Rte_Write_DIAG_PosRlyWeld_DIAG_PosRlyWeld(DIAG_ARID_DEF.OutFlag_ok);

  /* SystemInitialize for Outport: '<Root>/DIAG_PreChrgCantCls_DIAG_PreChrgCantCls' */
  (void)Rte_Write_DIAG_PreChrgCantCls_DIAG_PreChrgCantCls
    (DIAG_ARID_DEF.OutFlag_en);

  /* SystemInitialize for Outport: '<Root>/DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1' */
  (void)Rte_Write_DIAG_PreChrgFltLvl1_DIAG_PreChrgFltLvl1
    (DIAG_ARID_DEF.OutFlag_hp);

  /* SystemInitialize for Outport: '<Root>/DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2' */
  (void)Rte_Write_DIAG_PreChrgFltLvl2_DIAG_PreChrgFltLvl2
    (DIAG_ARID_DEF.OutFlag_az);

  /* SystemInitialize for Outport: '<Root>/DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3' */
  (void)Rte_Write_DIAG_PreChrgFltLvl3_DIAG_PreChrgFltLvl3
    (DIAG_ARID_DEF.OutFlag_pp);

  /* SystemInitialize for Outport: '<Root>/DIAG_RlyPwrFlt_DIAG_RlyPwrFlt' */
  (void)Rte_Write_DIAG_RlyPwrFlt_DIAG_RlyPwrFlt(DIAG_ARID_DEF.OutFlag_ll);

  /* SystemInitialize for Outport: '<Root>/DIAG_ShrtCktFlt_DIAG_ShrtCktFlt' */
  (void)Rte_Write_DIAG_ShrtCktFlt_DIAG_ShrtCktFlt(DIAG_ARID_DEF.OutFlag_d);

  /* SystemInitialize for Outport: '<Root>/DIAG_SOCHigh_DIAG_SOCHigh' */
  (void)Rte_Write_DIAG_SOCHigh_DIAG_SOCHigh(DIAG_ARID_DEF.OutFlag_c);

  /* SystemInitialize for Outport: '<Root>/DIAG_SOCLow_DIAG_SOCLow' */
  (void)Rte_Write_DIAG_SOCLow_DIAG_SOCLow(DIAG_ARID_DEF.OutFlag_i);

  /* SystemInitialize for Outport: '<Root>/DIAG_SOCTooHigh_DIAG_SOCTooHigh' */
  (void)Rte_Write_DIAG_SOCTooHigh_DIAG_SOCTooHigh(DIAG_ARID_DEF.OutFlag_f5);

  /* SystemInitialize for Outport: '<Root>/DIAG_SOCTooLow_DIAG_SOCTooLow' */
  (void)Rte_Write_DIAG_SOCTooLow_DIAG_SOCTooLow(DIAG_ARID_DEF.OutFlag_j3);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempDiffHigh_DIAG_TempDiffHigh' */
  (void)Rte_Write_DIAG_TempDiffHigh_DIAG_TempDiffHigh(DIAG_ARID_DEF.OutFlag_f);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh' */
  (void)Rte_Write_DIAG_TempDiffTooHigh_DIAG_TempDiffTooHigh
    (DIAG_ARID_DEF.OutFlag_j);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempHigh_DIAG_TempHigh' */
  (void)Rte_Write_DIAG_TempHigh_DIAG_TempHigh(DIAG_ARID_DEF.OutFlag_a);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempSensAllFail_DIAG_TempSensAllFail' */
  (void)Rte_Write_DIAG_TempSensAllFail_DIAG_TempSensAllFail
    (DIAG_ARID_DEF.OutFlag_o3);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempSensFlt_DIAG_TempSensFlt' */
  (void)Rte_Write_DIAG_TempSensFlt_DIAG_TempSensFlt(DIAG_ARID_DEF.OutFlag_pn);

  /* SystemInitialize for Outport: '<Root>/DIAG_TempTooHigh_DIAG_TempTooHigh' */
  (void)Rte_Write_DIAG_TempTooHigh_DIAG_TempTooHigh(DIAG_ARID_DEF.OutFlag_e);

  /* SystemInitialize for Outport: '<Root>/DIAG_VoltMeasInacc_DIAG_VoltMeasInacc' */
  (void)Rte_Write_DIAG_VoltMeasInacc_DIAG_VoltMeasInacc(DIAG_ARID_DEF.OutFlag_m3);

  /* SystemInitialize for Outport: '<Root>/DIAG_WtchDogFlt_DIAG_WtchDogFlt' */
  (void)Rte_Write_DIAG_WtchDogFlt_DIAG_WtchDogFlt(DIAG_ARID_DEF.OutFlag_fo);
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
