/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOC.c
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

#include "SOC.h"
#include "rtwtypes.h"
#include "SOC_private.h"
#include <math.h>

/* Exported data definition */
#define SOC_START_SEC_CAL
#include "SOC_MemMap.h"


/* 电池包电压采样异常时替换值 */
uint16 K_SOC_u16CellVoltErrRepl = 3678U;/* Referenced by:
                                          * '<S22>/Constant11'
                                          * '<S22>/Constant8'
                                          */

/* 单体电压采样异常时替换值 */
float32 K_SOC_f32BatResistVoltChrgCoeff = 0.2F;/* Referenced by:
                                                * '<S23>/Constant3'
                                                * '<S24>/Constant3'
                                                */

/* 电池包充电电压波动内阻电压系数 */
float32 K_SOC_f32BusCurrStatTmrThres = 5.0F;/* Referenced by: '<S25>/Constant2' */

/* 母线电流静态计时开启阈值 */
float32 K_SOC_f32CCVEnBusCurrThres = 30.0F;/* Referenced by:
                                            * '<S37>/Constant1'
                                            * '<S37>/Constant5'
                                            * '<S37>/Constant8'
                                            * '<S39>/Constant1'
                                            * '<S39>/Constant3'
                                            * '<S39>/Constant5'
                                            */

/* 开启CCV动态修正母线电流阈值 */
float32 K_SOC_f32DynChrgCurrWvNowThres = 15.0F;/* Referenced by:
                                                * '<S23>/Constant2'
                                                * '<S24>/Constant2'
                                                */

/* 动态修正充电状态当前母线电流波动阈值 */
float32 K_SOC_f32OCVCorEnSOCDiffThres = 5.0F;/* Referenced by: '<S63>/Constant' */

/* 开启OCV校正的SOC差值 */
float32 K_SOC_f32PakVoltErrRepl = 354.3F;/* Referenced by: '<S11>/Constant1' */

/* 电池包电压采样异常时替换值 */
float32 K_SOC_f32PakVoltVldMin = 90.0F;/* Referenced by:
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
float32 K_SOC_f32StatCorTmR0Thres = 100.0F;/* Referenced by:
                                            * '<S54>/Constant2'
                                            * '<S57>/Constant2'
                                            */

/* CCV静态修正时间R0阈值 */
float32 K_SOC_f32StatCorTmR1Thres = 80.0F;/* Referenced by:
                                           * '<S50>/Constant2'
                                           * '<S53>/Constant2'
                                           * '<S55>/Constant2'
                                           * '<S59>/Constant2'
                                           */

/* CCV静态修正时间R1阈值 */
float32 K_SOC_f32StatCorTmR2Thres = 60.0F;/* Referenced by:
                                           * '<S51>/Constant2'
                                           * '<S52>/Constant2'
                                           * '<S56>/Constant2'
                                           * '<S58>/Constant2'
                                           */

/* CCV静态修正时间R2阈值 */
float32 K_SOC_f32StatCorTmThres = 60.0F;/* Referenced by: '<S16>/Constant' */

/* CCV静态修正时间阈值 */
float32 K_SOC_f32StatDwnPkg0Thres = 314.8F;/* Referenced by: '<S54>/Constant' */

/* 静态下修0电池包电压阈值 */
float32 K_SOC_f32StatDwnPkg10Thres = 333.4F;/* Referenced by:
                                             * '<S41>/Constant'
                                             * '<S55>/Constant'
                                             */

/* 静态下修10电池包电压阈值 */
float32 K_SOC_f32StatDwnPkg20Thres = 340.5F;/* Referenced by:
                                             * '<S42>/Constant'
                                             * '<S56>/Constant'
                                             */

/* 静态下修20电池包电压阈值 */
float32 K_SOC_f32StatDwnPkg30Thres = 346.0F;/* Referenced by: '<S43>/Constant' */

/* 静态下修30电池包电压阈值 */
float32 K_SOC_f32StatDwnPkg80Thres = 371.0F;/* Referenced by: '<S52>/Constant' */

/* 静态下修80电池包电压阈值 */
float32 K_SOC_f32StatDwnPkg90Thres = 381.3F;/* Referenced by: '<S53>/Constant' */

/* 静态下修90电池包电压阈值 */
float32 K_SOC_f32StatUpPkg100Thres = 400.8F;/* Referenced by: '<S57>/Constant' */

/* 静态上修100电池包电压阈值 */
float32 K_SOC_f32StatUpPkg10Thres = 339.0F;/* Referenced by: '<S50>/Constant' */

/* 静态上修10电池包电压阈值 */
float32 K_SOC_f32StatUpPkg20Thres = 345.0F;/* Referenced by: '<S51>/Constant' */

/* 静态上修20电池包电压阈值 */
float32 K_SOC_f32StatUpPkg80Thres = 376.2F;/* Referenced by:
                                            * '<S45>/Constant'
                                            * '<S45>/Constant1'
                                            * '<S46>/Constant'
                                            * '<S46>/Constant1'
                                            * '<S58>/Constant'
                                            */

/* 静态上修80电池包电压阈值 */
float32 K_SOC_f32StatUpPkg90Thres = 387.5F;/* Referenced by:
                                            * '<S44>/Constant'
                                            * '<S44>/Constant1'
                                            * '<S59>/Constant'
                                            */

/* 静态上修90电池包电压阈值 */
uint16 K_SOC_u16BatCellNum = 96U;      /* Referenced by:
                                        * '<S63>/Constant3'
                                        * '<S63>/Constant6'
                                        * '<S21>/Constant1'
                                        */



/* 单体电压采样异常时替换值 */
uint16 K_SOC_u16CellVoltVldMin = 1000U;/* Referenced by:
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
uint16 K_SOC_u16OCVCorOnHVOffTmThres = 3600U;/* Referenced by: '<S63>/Constant1' */

/* 下强电开启修正的时间阈值 */
uint16 K_SOC_u16Pct80CellVoltThres = 3905U;/* Referenced by: '<S64>/Constant' */

/* 百分之80分界单体电压阈值 */
uint16 K_SOC_u16StatDwnCell0Thres = 3279U;/* Referenced by:
                                           * '<S54>/Constant5'
                                           * '<S54>/Constant6'
                                           */

/* 静态下修0单体电压阈值 */
uint16 K_SOC_u16StatDwnCell10Thres = 3461U;/* Referenced by:
                                            * '<S41>/Constant1'
                                            * '<S55>/Constant5'
                                            * '<S55>/Constant6'
                                            */

/* 静态下修10单体电压阈值 */
uint16 K_SOC_u16StatDwnCell20Thres = 3535U;/* Referenced by:
                                            * '<S42>/Constant1'
                                            * '<S56>/Constant5'
                                            * '<S56>/Constant6'
                                            */

/* 静态下修20单体电压阈值 */
uint16 K_SOC_u16StatDwnCell30Thres = 3593U;/* Referenced by: '<S43>/Constant1' */

/* 静态下修30单体电压阈值 */
uint16 K_SOC_u16StatUpCell100Thres = 4175U;/* Referenced by: '<S57>/Constant1' */

/* 静态上修100单体电压阈值 */
uint16 K_SOC_u16StatUpCell80Thres = 3920U;/* Referenced by: '<S58>/Constant1' */

/* 静态上修80单体电压阈值 */
uint16 K_SOC_u16StatUpCell90Thres = 4027U;/* Referenced by: '<S59>/Constant1' */

/* 静态上修90单体电压阈值 */
float32 T_SOC_f32BatResistChrg[33] = { 149.0F, 32.0F, 10.0F, 148.0F, 32.0F,
  11.0F, 148.0F, 32.0F, 11.0F, 147.0F, 32.0F, 12.0F, 147.0F, 39.0F, 12.0F,
  150.0F, 40.0F, 13.0F, 162.0F, 40.0F, 13.0F, 181.0F, 39.0F, 14.0F, 200.0F,
  38.0F, 15.0F, 219.0F, 37.0F, 16.0F, 238.0F, 36.0F, 17.0F } ;
                                   /* Referenced by: '<S9>/2-D Lookup Table1' */

/* SAFT充电内阻二维表 */
float32 T_SOC_f32BatResistDchrg[33] = { 216.0F, 37.0F, 15.0F, 192.0F, 37.0F,
  14.0F, 168.0F, 36.0F, 14.0F, 144.0F, 35.0F, 13.0F, 120.0F, 34.0F, 12.0F,
  114.0F, 33.0F, 12.0F, 110.0F, 32.0F, 12.0F, 110.0F, 31.0F, 12.0F, 114.0F,
  31.0F, 11.0F, 117.0F, 31.0F, 11.0F, 121.0F, 31.0F, 11.0F } ;
                                   /* Referenced by: '<S9>/2-D Lookup Table2' */

/* SAFT放电内阻二维表 */
float32 T_SOC_f32OCVCorSOC[136] = { 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F, 0.0F,
  0.0F, 5.0F, 5.34F, 6.94F, 7.5F, 9.0F, 13.7F, 16.94F, 17.8F, 10.0F, 10.91F,
  12.61F, 13.26F, 14.11F, 18.95F, 20.76F, 21.85F, 15.0F, 16.43F, 19.06F, 19.71F,
  19.75F, 22.5F, 26.0F, 27.43F, 20.0F, 20.0F, 24.62F, 24.37F, 24.37F, 26.6F,
  27.5F, 28.82F, 25.15F, 25.0F, 27.02F, 27.16F, 27.42F, 28.94F, 32.12F, 37.23F,
  30.0F, 31.14F, 32.06F, 33.44F, 35.0F, 38.06F, 39.35F, 39.77F, 40.0F, 41.19F,
  41.91F, 43.26F, 44.67F, 47.5F, 48.05F, 48.51F, 50.21F, 50.17F, 50.0F, 51.04F,
  52.22F, 54.06F, 54.76F, 55.57F, 64.19F, 61.73F, 60.0F, 61.3F, 62.42F, 63.16F,
  64.15F, 65.11F, 74.56F, 72.71F, 70.0F, 71.25F, 73.48F, 75.53F, 78.25F, 80.67F,
  78.41F, 76.96F, 75.0F, 77.65F, 80.0F, 80.83F, 81.39F, 82.57F, 80.94F, 80.59F,
  80.0F, 81.6F, 82.4F, 82.09F, 82.95F, 83.82F, 85.21F, 85.0F, 85.82F, 86.27F,
  86.92F, 85.55F, 87.0F, 87.91F, 90.38F, 90.63F, 90.74F, 90.96F, 91.47F, 90.0F,
  91.29F, 92.1F, 95.8F, 95.84F, 95.98F, 95.99F, 96.34F, 95.0F, 95.96F, 96.52F,
  100.0F, 100.0F, 100.0F, 100.0F, 100.0F, 100.0F, 100.0F, 100.0F } ;
                                     /* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表T */
float32 T_SOC_f32TotlCap[16] = { 32.86F, 37.14F, 38.57F, 41.43F, 42.86F, 44.29F,
  45.72F, 45.72F, 111.43F, 122.86F, 130.0F, 137.15F, 142.86F, 145.72F, 150.0F,
  150.0F } ;                        /* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表T */
float32 X_SOC_f32BatResistChrg[3] = { -30.0F, 0.0F, 60.0F } ;/* Referenced by:
                                                               * '<S9>/2-D Lookup Table1'
                                                               * '<S9>/2-D Lookup Table2'
                                                               */

/* SAFT充电内阻二维表X */
float32 X_SOC_f32OCVCorSOC[8] = { -30.0F, -20.0F, -10.0F, 0.0F, 10.0F, 25.0F,
  45.0F, 60.0F } ;                   /* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表X */
float32 X_SOC_f32TotlCap[8] = { -30.0F, -20.0F, -10.0F, 0.0F, 10.0F, 25.0F,
  45.0F, 60.0F } ;                  /* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表X */
float32 Y_SOC_f32BatResistChrg[11] = { 0.0F, 10.0F, 20.0F, 30.0F, 40.0F, 50.0F,
  60.0F, 70.0F, 80.0F, 90.0F, 100.0F } ;/* Referenced by:
                                         * '<S9>/2-D Lookup Table1'
                                         * '<S9>/2-D Lookup Table2'
                                         */

/* SAFT充电内阻二维表Y */
float32 Y_SOC_f32OCVCorSOC[17] = { 3340.0F, 3523.0F, 3554.0F, 3578.0F, 3593.0F,
  3611.0F, 3643.0F, 3679.0F, 3717.0F, 3789.0F, 3877.0F, 3910.0F, 3933.0F,
  3978.0F, 4027.0F, 4090.0F, 4150.0F } ;
                                     /* Referenced by: '<S64>/LookupTable_2D' */

/* OCV校正SOC二维表Y */
float32 Y_SOC_f32TotlCap[2] = { 30.0F, 100.0F } ;
                                    /* Referenced by: '<S9>/2-D Lookup Table' */

/* 电池总容量二维表Y */
#define SOC_STOP_SEC_CAL
#include "SOC_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_SOC_T SOC_ARID_DEF;




/*
 * System initialize for atomic system:
 *    '<S23>/VoltSgkFlg'
 *    '<S24>/Chart2'
 */
void SOC_VoltSgkFlg_Init(boolean *rty_Flg)
{
  *rty_Flg = true;
}

/*
 * Output and update for atomic system:
 *    '<S23>/VoltSgkFlg'
 *    '<S24>/Chart2'
 */
void SOC_VoltSgkFlg(const float32 rtu_InArr[20], float32 rtu_CmpVal, float32
                    rtu_CurAvg, boolean *rty_Flg)
{
  uint8 b_i;

  /* Chart: '<S23>/VoltSgkFlg' */
  b_i = 0U;
  *rty_Flg = true;
  while ((b_i < 20) && (*rty_Flg)) {
    *rty_Flg = ((fabsf(rtu_InArr[b_i] - rtu_CurAvg) <= rtu_CmpVal) && (*rty_Flg));
    b_i++;
  }

  /* End of Chart: '<S23>/VoltSgkFlg' */
}

/*
 * System initialize for atomic system:
 *    '<S22>/Chart2'
 *    '<S22>/Chart3'
 */
void SOC_Chart2_Init(uint16 rty_arr[20])
{
  rty_arr[0] = 0U;
  rty_arr[1] = 0U;
  rty_arr[2] = 0U;
  rty_arr[3] = 0U;
  rty_arr[4] = 0U;
  rty_arr[5] = 0U;
  rty_arr[6] = 0U;
  rty_arr[7] = 0U;
  rty_arr[8] = 0U;
  rty_arr[9] = 0U;
  rty_arr[10] = 0U;
  rty_arr[11] = 0U;
  rty_arr[12] = 0U;
  rty_arr[13] = 0U;
  rty_arr[14] = 0U;
  rty_arr[15] = 0U;
  rty_arr[16] = 0U;
  rty_arr[17] = 0U;
  rty_arr[18] = 0U;
  rty_arr[19] = 0U;
}

/*
 * Output and update for atomic system:
 *    '<S22>/Chart2'
 *    '<S22>/Chart3'
 */
void SOC_Chart2(uint16 rtu_Indata, uint16 rtu_InitData, uint16 rty_arr[20],
                ARID_DEF_Chart2_SOC_T *SOC__ARID_DEF_arg)
{
  uint8 b_i;

  /* Chart: '<S22>/Chart2' */
  if (SOC__ARID_DEF_arg->size < 20) {
    while (SOC__ARID_DEF_arg->size < 20) {
      rty_arr[SOC__ARID_DEF_arg->size] = rtu_InitData;
      SOC__ARID_DEF_arg->size++;
    }
  }

  b_i = 0U;
  rty_arr[19] = rtu_Indata;
  while (b_i < 19) {
    rty_arr[b_i] = rty_arr[b_i + 1];
    b_i++;
  }

  /* End of Chart: '<S22>/Chart2' */
}

/* Model step function for TID1 */
void SOC_Main(void)                    /* Explicit Task: SOC_Main */
{
  sint32 i;
  float32 rtb_Abs_i;
  float32 rtb_LookupTable_2D;
  float32 rtb_TmpSignalConversionAtISH_Ce;
  float32 rtb_TmpSignalConversionAtISH_Nv;
  float32 rtb_TmpSignalConversionAtISH_Pa;
  float32 tmpRead_1;
  uint32 tmp;
  uint16 rtb_TmpSignalConversionAtISH__d;
  uint16 rtb_TmpSignalConversionAtISH__n;
  uint16 tmpRead;
  uint8 b_i;
  uint8 rtb_TmpSignalConversionAtSAFT_S;
  uint8 tmpRead_0;
  boolean Flg_b;
  boolean Flg_i;
  boolean rtb_BusCurrSumFlg;
  boolean rtb_RelationalOperator3_gj;
  boolean rtb_RelationalOperator4_k3;

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' incorporates:
   *  SubSystem: '<Root>/SOC_Main_sys'
   */
  /* Chart: '<S11>/BusCurrSum' */
  if (SOC_ARID_DEF.Tick_l == 20) {
    SOC_ARID_DEF.Tick_l = 1U;
    SOC_ARID_DEF.f32BusCurrSum200ms = 0.0F;
  } else {
    i = SOC_ARID_DEF.Tick_l + 1;
    if (SOC_ARID_DEF.Tick_l + 1 > 255) {
      i = 255;
    }

    SOC_ARID_DEF.Tick_l = (uint8)i;
  }

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' */

  /* Inport: '<Root>/ISH_BusCurr_ISH_BusCurr' */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_LookupTable_2D);

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' incorporates:
   *  SubSystem: '<Root>/SOC_Main_sys'
   */
  /* Chart: '<S11>/BusCurrSum' */
  SOC_ARID_DEF.f32BusCurrSum200ms += rtb_LookupTable_2D;
  rtb_BusCurrSumFlg = (SOC_ARID_DEF.Tick_l == 20);

  /* SignalConversion generated from: '<S2>/ISH_PakVolt_ISH_PakVolt' incorporates:
   *  Inport: '<Root>/ISH_PakVolt_ISH_PakVolt'
   */
  (void)Rte_Read_ISH_PakVolt_ISH_PakVolt(&rtb_TmpSignalConversionAtISH_Pa);

  /* SignalConversion generated from: '<S2>/ISH_CellVoltMax_ISH_CellVoltMax' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMax_ISH_CellVoltMax'
   */
  (void)Rte_Read_ISH_CellVoltMax_ISH_CellVoltMax
    (&rtb_TmpSignalConversionAtISH__n);

  /* SignalConversion generated from: '<S2>/ISH_CellVoltMin_ISH_CellVoltMin' incorporates:
   *  Inport: '<Root>/ISH_CellVoltMin_ISH_CellVoltMin'
   */
  (void)Rte_Read_ISH_CellVoltMin_ISH_CellVoltMin
    (&rtb_TmpSignalConversionAtISH__d);

  /* SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg' incorporates:
   *  Inport: '<Root>/ISH_CellTempAvg_ISH_CellTempAvg'
   */
  (void)Rte_Read_ISH_CellTempAvg_ISH_CellTempAvg
    (&rtb_TmpSignalConversionAtISH_Ce);

  /* SignalConversion generated from: '<S2>/ISH_NvMCANSOC_ISH_NvMCANSOC' incorporates:
   *  Inport: '<Root>/ISH_NvMCANSOC_ISH_NvMCANSOC'
   */
  (void)Rte_Read_ISH_NvMCANSOC_ISH_NvMCANSOC(&rtb_TmpSignalConversionAtISH_Nv);

  /* Outputs for Enabled SubSystem: '<S5>/OCV_Main' incorporates:
   *  EnablePort: '<S60>/Enable'
   */
  /* Delay: '<S62>/Delay' incorporates:
   *  Inport: '<Root>/ISH_HVOffTmSum_ISH_HVOffTmSum'
   *  Inport: '<Root>/ISH_NvMInsdSOC_ISH_NvMInsdSOC'
   */
  if (SOC_ARID_DEF.Delay_DSTATE > 0.0) {
    (void)Rte_Read_ISH_NvMInsdSOC_ISH_NvMInsdSOC(&SOC_ARID_DEF.SOC_f32InrSOC);
    (void)Rte_Read_ISH_HVOffTmSum_ISH_HVOffTmSum(&tmpRead);

    /* Switch: '<S64>/Switch' incorporates:
     *  Constant: '<S64>/Constant'
     *  Inport: '<Root>/ISH_HVOffTmSum_ISH_HVOffTmSum'
     *  Inport: '<Root>/ISH_NvMInsdSOC_ISH_NvMInsdSOC'
     *  RelationalOperator: '<S64>/Relational Operator'
     */
    if (rtb_TmpSignalConversionAtISH__n >= K_SOC_u16Pct80CellVoltThres) {
      /* Lookup_n-D: '<S64>/LookupTable_2D' */
      rtb_LookupTable_2D = rtb_TmpSignalConversionAtISH__n;
    } else {
      /* Lookup_n-D: '<S64>/LookupTable_2D' */
      rtb_LookupTable_2D = rtb_TmpSignalConversionAtISH__d;
    }

    /* End of Switch: '<S64>/Switch' */

    /* Abs: '<S63>/Abs' incorporates:
     *  Constant: '<S63>/Constant5'
     *  Product: '<S63>/Product1'
     */
    rtb_Abs_i = rtb_TmpSignalConversionAtISH_Pa * 1000.0F;

    /* RelationalOperator: '<S63>/Relational Operator3' incorporates:
     *  Constant: '<S63>/Constant3'
     *  Constant: '<S63>/Constant4'
     *  Product: '<S63>/Product'
     *  Sum: '<S63>/Add'
     */
    rtb_RelationalOperator3_gj = ((float32)(uint16)(K_SOC_u16BatCellNum + 6) *
      rtb_LookupTable_2D > rtb_Abs_i);

    /* RelationalOperator: '<S63>/Relational Operator4' incorporates:
     *  Constant: '<S63>/Constant6'
     *  Constant: '<S63>/Constant7'
     *  Product: '<S63>/Product2'
     *  Sum: '<S63>/Add1'
     */
    rtb_RelationalOperator4_k3 = ((float32)(uint16)(K_SOC_u16BatCellNum - 6) *
      rtb_LookupTable_2D < rtb_Abs_i);

    /* Lookup_n-D: '<S64>/LookupTable_2D' incorporates:
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     */
    rtb_LookupTable_2D = look2_iflf_binlcpw(rtb_TmpSignalConversionAtISH_Ce,
      rtb_LookupTable_2D, &X_SOC_f32OCVCorSOC[0], &Y_SOC_f32OCVCorSOC[0],
      &T_SOC_f32OCVCorSOC[0], SOC_ConstP.LookupTable_2D_maxIndex, 8U);

    /* Switch generated from: '<S65>/Switch' incorporates:
     *  Abs: '<S63>/Abs'
     *  Constant: '<S63>/Constant'
     *  Constant: '<S63>/Constant1'
     *  Constant: '<S63>/Constant2'
     *  Logic: '<S63>/Logical Operator'
     *  Logic: '<S63>/Logical Operator1'
     *  RelationalOperator: '<S63>/Relational Operator'
     *  RelationalOperator: '<S63>/Relational Operator1'
     *  RelationalOperator: '<S63>/Relational Operator2'
     *  Sum: '<S63>/Subtract'
     */
    if ((fabsf(rtb_LookupTable_2D - rtb_TmpSignalConversionAtISH_Nv) >=
         K_SOC_f32OCVCorEnSOCDiffThres) && (tmpRead >=
         K_SOC_u16OCVCorOnHVOffTmThres) && (rtb_RelationalOperator3_gj &&
         rtb_RelationalOperator4_k3) && (rtb_TmpSignalConversionAtISH__d >=
         K_SOC_u16CellVoltVldMin)) {
      /* Switch generated from: '<S65>/Switch' incorporates:
       *  Inport: '<Root>/ISH_NvMInsdSOC_ISH_NvMInsdSOC'
       */
      SOC_ARID_DEF.SOC_f32InrSOC = rtb_LookupTable_2D;

      /* Switch generated from: '<S65>/Switch' incorporates:
       *  Constant: '<S65>/Constant9'
       */
      SOC_ARID_DEF.SOC_u8CorSOCTmpFlg = 4U;
    } else {
      /* Switch generated from: '<S65>/Switch' incorporates:
       *  Constant: '<S65>/Constant11'
       */
      SOC_ARID_DEF.SOC_u8CorSOCTmpFlg = 0U;
    }

    /* End of Switch generated from: '<S65>/Switch' */
  }

  /* End of Outputs for SubSystem: '<S5>/OCV_Main' */

  /* Switch: '<S61>/Switch' incorporates:
   *  Delay: '<S62>/Delay'
   */
  if (SOC_ARID_DEF.Delay_DSTATE != 0.0) {
    /* Switch: '<S61>/Switch' */
    SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.SOC_f32InrSOC;
  }

  /* End of Switch: '<S61>/Switch' */

  /* Chart: '<S11>/PakVoltSum' incorporates:
   *  Constant: '<S11>/Constant'
   *  Constant: '<S11>/Constant1'
   */
  if (SOC_ARID_DEF.Tick == 20) {
    SOC_ARID_DEF.Tick = 1U;
    SOC_ARID_DEF.ISH_PakVolt_Sum200ms = 0.0F;
  } else {
    i = SOC_ARID_DEF.Tick + 1;
    if (SOC_ARID_DEF.Tick + 1 > 255) {
      i = 255;
    }

    SOC_ARID_DEF.Tick = (uint8)i;
  }

  if (rtb_TmpSignalConversionAtISH_Pa < K_SOC_f32PakVoltVldMin) {
    SOC_ARID_DEF.ISH_PakVolt_Sum200ms += K_SOC_f32PakVoltErrRepl;
  } else {
    SOC_ARID_DEF.ISH_PakVolt_Sum200ms += rtb_TmpSignalConversionAtISH_Pa;
  }

  /* End of Chart: '<S11>/PakVoltSum' */

  /* Chart: '<S11>/CellVoltMaxSum' incorporates:
   *  Constant: '<S11>/Constant2'
   *  Constant: '<S11>/Constant3'
   */
  if (SOC_ARID_DEF.Tick_j == 20) {
    SOC_ARID_DEF.Tick_j = 1U;
    SOC_ARID_DEF.CellVoltMax_Sum200ms = 0U;
  } else {
    i = SOC_ARID_DEF.Tick_j + 1;
    if (SOC_ARID_DEF.Tick_j + 1 > 255) {
      i = 255;
    }

    SOC_ARID_DEF.Tick_j = (uint8)i;
  }

  if (rtb_TmpSignalConversionAtISH__n < K_SOC_u16CellVoltVldMin) {
    tmp = SOC_ARID_DEF.CellVoltMax_Sum200ms + /*MW:OvSatOk*/
      K_SOC_u16CellVoltErrRepl;
    if (tmp < SOC_ARID_DEF.CellVoltMax_Sum200ms) {
      tmp = MAX_uint32_T;
    }

    SOC_ARID_DEF.CellVoltMax_Sum200ms = tmp;
  } else {
    tmp = SOC_ARID_DEF.CellVoltMax_Sum200ms + /*MW:OvSatOk*/
      rtb_TmpSignalConversionAtISH__n;
    if (tmp < SOC_ARID_DEF.CellVoltMax_Sum200ms) {
      tmp = MAX_uint32_T;
    }

    SOC_ARID_DEF.CellVoltMax_Sum200ms = tmp;
  }

  /* End of Chart: '<S11>/CellVoltMaxSum' */

  /* Chart: '<S11>/CellVoltMinSum' incorporates:
   *  Constant: '<S11>/Constant4'
   *  Constant: '<S11>/Constant5'
   */
  if (SOC_ARID_DEF.Tick_o == 20) {
    SOC_ARID_DEF.Tick_o = 1U;
    SOC_ARID_DEF.CellVoltMin_Sum200ms = 0U;
  } else {
    i = SOC_ARID_DEF.Tick_o + 1;
    if (SOC_ARID_DEF.Tick_o + 1 > 255) {
      i = 255;
    }

    SOC_ARID_DEF.Tick_o = (uint8)i;
  }

  if (rtb_TmpSignalConversionAtISH__d < K_SOC_u16CellVoltVldMin) {
    tmp = SOC_ARID_DEF.CellVoltMin_Sum200ms + /*MW:OvSatOk*/
      K_SOC_u16CellVoltErrRepl;
    if (tmp < SOC_ARID_DEF.CellVoltMin_Sum200ms) {
      tmp = MAX_uint32_T;
    }

    SOC_ARID_DEF.CellVoltMin_Sum200ms = tmp;
  } else {
    tmp = SOC_ARID_DEF.CellVoltMin_Sum200ms + /*MW:OvSatOk*/
      rtb_TmpSignalConversionAtISH__d;
    if (tmp < SOC_ARID_DEF.CellVoltMin_Sum200ms) {
      tmp = MAX_uint32_T;
    }

    SOC_ARID_DEF.CellVoltMin_Sum200ms = tmp;
  }

  /* End of Chart: '<S11>/CellVoltMinSum' */

  /* Outputs for Enabled SubSystem: '<S3>/Enabled Subsystem' incorporates:
   *  EnablePort: '<S9>/Enable'
   */
  if (rtb_BusCurrSumFlg) {
    /* Inport: '<Root>/SOH_SOHStFac_SOH_SOHStFac' */
    (void)Rte_Read_SOH_SOHStFac_SOH_SOHStFac(&tmpRead_1);

    /* Product: '<S9>/Divide' incorporates:
     *  Constant: '<S9>/Constant1'
     *  Inport: '<Root>/SOH_SOHStFac_SOH_SOHStFac'
     *  Lookup_n-D: '<S9>/2-D Lookup Table'
     *  Product: '<S9>/Product'
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     */
    SOC_ARID_DEF.Divide = SOC_ARID_DEF.f32BusCurrSum200ms / (3600.0F *
      look2_iflf_binlxpw(rtb_TmpSignalConversionAtISH_Ce, tmpRead_1,
                         &X_SOC_f32TotlCap[0], &Y_SOC_f32TotlCap[0],
                         &T_SOC_f32TotlCap[0], SOC_ConstP.uDLookupTable_maxIndex,
                         8U));

    /* Switch: '<S61>/Switch1' incorporates:
     *  Delay: '<S62>/Delay'
     */
    if (SOC_ARID_DEF.Delay_DSTATE != 0.0) {
      SOC_ARID_DEF.Delay1_DSTATE = rtb_TmpSignalConversionAtISH_Nv;
    }

    /* Sum: '<S9>/Add' incorporates:
     *  Switch: '<S61>/Switch1'
     */
    SOC_ARID_DEF.Add = SOC_ARID_DEF.Divide + SOC_ARID_DEF.Delay1_DSTATE;

    /* Sum: '<S9>/Add1' */
    SOC_ARID_DEF.Add1 = SOC_ARID_DEF.Divide + SOC_ARID_DEF.Delay_DSTATE_e;

    /* Product: '<S9>/Divide1' incorporates:
     *  Constant: '<S9>/Constant'
     */
    SOC_ARID_DEF.Divide1 = SOC_ARID_DEF.f32BusCurrSum200ms / 20.0F;

    /* Lookup_n-D: '<S9>/2-D Lookup Table1' incorporates:
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  Switch: '<S61>/Switch'
     */
    SOC_ARID_DEF.uDLookupTable1 = look2_iflf_binlcpw
      (rtb_TmpSignalConversionAtISH_Ce, SOC_ARID_DEF.Delay_DSTATE_e,
       &X_SOC_f32BatResistChrg[0], &Y_SOC_f32BatResistChrg[0],
       &T_SOC_f32BatResistChrg[0], SOC_ConstP.pooled24, 3U);

    /* Lookup_n-D: '<S9>/2-D Lookup Table2' incorporates:
     *  SignalConversion generated from: '<S2>/ISH_CellTempAvg_ISH_CellTempAvg'
     *  Switch: '<S61>/Switch'
     */
    SOC_ARID_DEF.uDLookupTable2 = look2_iflf_binlcpw
      (rtb_TmpSignalConversionAtISH_Ce, SOC_ARID_DEF.Delay_DSTATE_e,
       &X_SOC_f32BatResistChrg[0], &Y_SOC_f32BatResistChrg[0],
       &T_SOC_f32BatResistDchrg[0], SOC_ConstP.pooled24, 3U);

    /* Product: '<S9>/Divide3' incorporates:
     *  Constant: '<S9>/Constant3'
     */
    SOC_ARID_DEF.Divide3 = SOC_ARID_DEF.ISH_PakVolt_Sum200ms / 20.0F;

    /* Product: '<S9>/Divide5' incorporates:
     *  Constant: '<S9>/Constant6'
     */
    SOC_ARID_DEF.Divide5 = (uint16)(SOC_ARID_DEF.CellVoltMax_Sum200ms / 20U);

    /* Product: '<S9>/Divide7' incorporates:
     *  Constant: '<S9>/Constant9'
     */
    SOC_ARID_DEF.Divide7 = (uint16)(SOC_ARID_DEF.CellVoltMin_Sum200ms / 20U);

    /* Switch generated from: '<S10>/Switch' */
    SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Add1;

    /* Switch: '<S61>/Switch1' incorporates:
     *  Switch generated from: '<S10>/Switch'
     */
    SOC_ARID_DEF.Delay1_DSTATE = SOC_ARID_DEF.Add;
  } else if (SOC_ARID_DEF.Delay_DSTATE != 0.0) {
    /* Switch: '<S61>/Switch1' incorporates:
     *  Switch generated from: '<S10>/Switch'
     */
    SOC_ARID_DEF.Delay1_DSTATE = rtb_TmpSignalConversionAtISH_Nv;
  }

  /* End of Outputs for SubSystem: '<S3>/Enabled Subsystem' */

  /* Switch: '<S61>/Switch2' incorporates:
   *  Delay: '<S62>/Delay'
   *  Switch: '<S61>/Switch1'
   */
  if (SOC_ARID_DEF.Delay_DSTATE != 0.0) {
    /* Switch: '<S61>/Switch2' */
    SOC_ARID_DEF.Delay2_DSTATE = SOC_ARID_DEF.SOC_u8CorSOCTmpFlg;
  }

  /* End of Switch: '<S61>/Switch2' */

  /* Outputs for Enabled SubSystem: '<S4>/Main' incorporates:
   *  EnablePort: '<S16>/Enable'
   */
  if (rtb_BusCurrSumFlg) {
    /* Outputs for Atomic SubSystem: '<S18>/GetData' */
    /* Chart: '<S22>/Chart' incorporates:
     *  Constant: '<S22>/Constant2'
     */
    if (SOC_ARID_DEF.size_f < 20) {
      while (SOC_ARID_DEF.size_f < 20) {
        SOC_ARID_DEF.arrHis4s[SOC_ARID_DEF.size_f] = 0.0F;
        SOC_ARID_DEF.arrNow4s[SOC_ARID_DEF.size_f] = 0.0F;
        SOC_ARID_DEF.size_f++;
      }
    }

    b_i = 0U;
    SOC_ARID_DEF.arrHis4s[19] = SOC_ARID_DEF.arrNow4s[0];
    while (b_i < 19) {
      SOC_ARID_DEF.arrHis4s[b_i] = SOC_ARID_DEF.arrHis4s[b_i + 1];
      SOC_ARID_DEF.arrNow4s[b_i] = SOC_ARID_DEF.arrNow4s[b_i + 1];
      b_i++;
    }

    SOC_ARID_DEF.arrNow4s[19] = SOC_ARID_DEF.Divide1;

    /* End of Chart: '<S22>/Chart' */

    /* Sum: '<S22>/Sum of Elements' */
    rtb_TmpSignalConversionAtISH_Nv = -0.0F;
    for (i = 0; i < 20; i++) {
      rtb_TmpSignalConversionAtISH_Nv += SOC_ARID_DEF.arrNow4s[i];
    }

    /* Product: '<S22>/Divide' incorporates:
     *  Constant: '<S22>/Constant1'
     *  Sum: '<S22>/Sum of Elements'
     */
    rtb_TmpSignalConversionAtISH_Ce = rtb_TmpSignalConversionAtISH_Nv / 20.0F;

    /* Chart: '<S22>/Chart1' incorporates:
     *  Constant: '<S22>/Constant5'
     */
    if (SOC_ARID_DEF.size < 20) {
      while (SOC_ARID_DEF.size < 20) {
        SOC_ARID_DEF.arr[SOC_ARID_DEF.size] = K_SOC_f32PakVoltErrRepl;
        SOC_ARID_DEF.size++;
      }
    }

    b_i = 0U;
    SOC_ARID_DEF.arr[19] = SOC_ARID_DEF.Divide3;
    while (b_i < 19) {
      SOC_ARID_DEF.arr[b_i] = SOC_ARID_DEF.arr[b_i + 1];
      b_i++;
    }

    /* End of Chart: '<S22>/Chart1' */

    /* Sum: '<S22>/Sum of Elements1' */
    rtb_TmpSignalConversionAtISH_Nv = -0.0F;
    for (i = 0; i < 20; i++) {
      rtb_TmpSignalConversionAtISH_Nv += SOC_ARID_DEF.arr[i];
    }

    /* Product: '<S22>/Divide2' incorporates:
     *  Constant: '<S22>/Constant4'
     *  Sum: '<S22>/Sum of Elements1'
     */
    rtb_TmpSignalConversionAtISH_Pa = rtb_TmpSignalConversionAtISH_Nv / 20.0F;

    /* Chart: '<S22>/Chart2' incorporates:
     *  Constant: '<S22>/Constant8'
     */
    SOC_Chart2(SOC_ARID_DEF.Divide5, K_SOC_u16CellVoltErrRepl,
               SOC_ARID_DEF.arr_b, &SOC_ARID_DEF.ARID_DEF_Chart2);

    /* Sum: '<S22>/Sum of Elements2' */
    tmp = 0U;
    for (i = 0; i < 20; i++) {
      tmp += SOC_ARID_DEF.arr_b[i];
    }

    /* Product: '<S22>/Divide4' incorporates:
     *  Constant: '<S22>/Constant7'
     *  Sum: '<S22>/Sum of Elements2'
     */
    rtb_TmpSignalConversionAtISH__n = (uint16)(tmp / 20U);

    /* Chart: '<S22>/Chart3' incorporates:
     *  Constant: '<S22>/Constant11'
     */
    SOC_Chart2(SOC_ARID_DEF.Divide7, K_SOC_u16CellVoltErrRepl,
               SOC_ARID_DEF.arr_g, &SOC_ARID_DEF.ARID_DEF_Chart3);

    /* Sum: '<S22>/Sum of Elements3' */
    tmp = 0U;
    for (i = 0; i < 20; i++) {
      tmp += SOC_ARID_DEF.arr_g[i];
    }

    /* Product: '<S22>/Divide6' incorporates:
     *  Constant: '<S22>/Constant10'
     *  Sum: '<S22>/Sum of Elements3'
     */
    rtb_TmpSignalConversionAtISH__d = (uint16)(tmp / 20U);

    /* End of Outputs for SubSystem: '<S18>/GetData' */

    /* Chart: '<S23>/CurShkFlgHis' */
    b_i = 0U;
    rtb_RelationalOperator3_gj = true;
    while ((b_i < 20) && rtb_RelationalOperator3_gj) {
      rtb_RelationalOperator3_gj = ((SOC_ARID_DEF.arrHis4s[b_i] >= 0.0F) &&
        (SOC_ARID_DEF.arrHis4s[b_i] <= (19.0F - (float32)b_i) *
         rtb_TmpSignalConversionAtISH_Ce / 38.0F +
         rtb_TmpSignalConversionAtISH_Ce));
      b_i++;
    }

    /* End of Chart: '<S23>/CurShkFlgHis' */

    /* Chart: '<S23>/CurShkFlgNow' incorporates:
     *  Constant: '<S23>/Constant2'
     */
    b_i = 0U;
    rtb_RelationalOperator4_k3 = true;
    while ((b_i < 20) && rtb_RelationalOperator4_k3) {
      rtb_RelationalOperator4_k3 = ((SOC_ARID_DEF.arrNow4s[b_i] >= 0.0F) &&
        (fabsf(SOC_ARID_DEF.arrNow4s[b_i] - rtb_TmpSignalConversionAtISH_Ce) <=
         K_SOC_f32DynChrgCurrWvNowThres));
      b_i++;
    }

    /* End of Chart: '<S23>/CurShkFlgNow' */

    /* Chart: '<S23>/VoltSgkFlg' incorporates:
     *  Constant: '<S23>/Constant3'
     *  Product: '<S23>/Product1'
     */
    SOC_VoltSgkFlg(SOC_ARID_DEF.arr, SOC_ARID_DEF.uDLookupTable1 *
                   K_SOC_f32BatResistVoltChrgCoeff,
                   rtb_TmpSignalConversionAtISH_Pa, &SOC_ARID_DEF.Flg_g);

    /* Chart: '<S24>/Chart' incorporates:
     *  Constant: '<S24>/Constant2'
     */
    b_i = 0U;
    Flg_b = true;
    while ((b_i < 20) && Flg_b) {
      Flg_b = ((SOC_ARID_DEF.arrNow4s[b_i] <= 0.0F) && (fabsf
                (SOC_ARID_DEF.arrNow4s[b_i] - rtb_TmpSignalConversionAtISH_Ce) <=
                K_SOC_f32DynChrgCurrWvNowThres));
      b_i++;
    }

    /* End of Chart: '<S24>/Chart' */

    /* Chart: '<S24>/Chart1' */
    b_i = 0U;
    Flg_i = true;
    while ((b_i < 20) && Flg_i) {
      Flg_i = ((SOC_ARID_DEF.arrHis4s[b_i] <= 0.0F) &&
               (SOC_ARID_DEF.arrHis4s[b_i] >= (19.0F - (float32)b_i) *
                rtb_TmpSignalConversionAtISH_Ce / 38.0F +
                rtb_TmpSignalConversionAtISH_Ce));
      b_i++;
    }

    /* End of Chart: '<S24>/Chart1' */

    /* Chart: '<S24>/Chart2' incorporates:
     *  Constant: '<S24>/Constant3'
     *  Product: '<S24>/Product1'
     */
    SOC_VoltSgkFlg(SOC_ARID_DEF.arr, SOC_ARID_DEF.uDLookupTable2 *
                   K_SOC_f32BatResistVoltChrgCoeff,
                   rtb_TmpSignalConversionAtISH_Pa, &SOC_ARID_DEF.Flg);

    /* Switch: '<S21>/Switch' */
    if (rtb_TmpSignalConversionAtISH_Ce > 0.0F) {
      rtb_TmpSignalConversionAtISH_Nv = SOC_ARID_DEF.uDLookupTable1;
    } else {
      rtb_TmpSignalConversionAtISH_Nv = SOC_ARID_DEF.uDLookupTable2;
    }

    /* Product: '<S21>/Product' incorporates:
     *  Switch: '<S21>/Switch'
     */
    rtb_LookupTable_2D = rtb_TmpSignalConversionAtISH_Nv *
      rtb_TmpSignalConversionAtISH_Ce;

    /* Product: '<S21>/Divide' incorporates:
     *  Constant: '<S21>/Constant'
     */
    rtb_TmpSignalConversionAtISH_Nv = rtb_LookupTable_2D / 1000.0F;

    /* Saturate: '<S21>/Saturation' */
    if (rtb_TmpSignalConversionAtISH_Nv > 100.0F) {
      /* Saturate: '<S21>/Saturation' */
      rtb_TmpSignalConversionAtISH_Nv = 100.0F;
    } else if (rtb_TmpSignalConversionAtISH_Nv < -100.0F) {
      /* Saturate: '<S21>/Saturation' */
      rtb_TmpSignalConversionAtISH_Nv = -100.0F;
    }

    /* End of Saturate: '<S21>/Saturation' */

    /* Product: '<S21>/Divide1' incorporates:
     *  Constant: '<S21>/Constant1'
     */
    rtb_LookupTable_2D /= (float32)K_SOC_u16BatCellNum;

    /* Saturate: '<S21>/Saturation1' */
    if (rtb_LookupTable_2D > 1000.0F) {
      /* Saturate: '<S21>/Saturation1' */
      rtb_LookupTable_2D = 1000.0F;
    } else if (rtb_LookupTable_2D < -1000.0F) {
      /* Saturate: '<S21>/Saturation1' */
      rtb_LookupTable_2D = -1000.0F;
    }

    /* End of Saturate: '<S21>/Saturation1' */

    /* Outputs for Atomic SubSystem: '<S16>/DynamicCorrection' */
    /* Outputs for Enabled SubSystem: '<S19>/DynamicDwnCorrection' incorporates:
     *  EnablePort: '<S36>/Enable'
     */
    /* Logic: '<S37>/Logical Operator3' incorporates:
     *  Constant: '<S37>/Constant'
     *  Constant: '<S37>/Constant1'
     *  Constant: '<S37>/Constant10'
     *  Constant: '<S37>/Constant3'
     *  Constant: '<S37>/Constant4'
     *  Constant: '<S37>/Constant5'
     *  Constant: '<S37>/Constant7'
     *  Constant: '<S37>/Constant8'
     *  Constant: '<S37>/Constant9'
     *  Logic: '<S24>/Logical Operator'
     *  Logic: '<S37>/Logical Operator'
     *  Logic: '<S37>/Logical Operator1'
     *  Logic: '<S37>/Logical Operator2'
     *  RelationalOperator: '<S37>/Relational Operator'
     *  RelationalOperator: '<S37>/Relational Operator1'
     *  RelationalOperator: '<S37>/Relational Operator2'
     *  RelationalOperator: '<S37>/Relational Operator3'
     *  RelationalOperator: '<S37>/Relational Operator4'
     *  RelationalOperator: '<S37>/Relational Operator5'
     *  RelationalOperator: '<S37>/Relational Operator6'
     *  RelationalOperator: '<S37>/Relational Operator7'
     *  Sum: '<S37>/Add'
     *  Sum: '<S37>/Subtract'
     *  Sum: '<S37>/Subtract1'
     *  Sum: '<S37>/Subtract2'
     */
    if (((rtb_TmpSignalConversionAtISH_Ce < 0.0F) &&
         (rtb_TmpSignalConversionAtISH_Ce > 0.0F - K_SOC_f32CCVEnBusCurrThres) &&
         (Flg_b && Flg_i && SOC_ARID_DEF.Flg)) ||
        ((rtb_TmpSignalConversionAtISH_Ce <= 0.0F - K_SOC_f32CCVEnBusCurrThres) &&
         (rtb_TmpSignalConversionAtISH__d < rtb_LookupTable_2D + 3550.0F)) ||
        ((rtb_TmpSignalConversionAtISH_Ce < 0.0F) &&
         (rtb_TmpSignalConversionAtISH_Ce > 0.0F - K_SOC_f32CCVEnBusCurrThres) &&
         (rtb_TmpSignalConversionAtISH__d < 3550))) {
      /* Logic: '<S41>/Logical Operator1' incorporates:
       *  Constant: '<S41>/Constant'
       *  Constant: '<S41>/Constant1'
       *  Constant: '<S41>/Constant2'
       *  Constant: '<S41>/Constant3'
       *  Constant: '<S41>/Constant4'
       *  Logic: '<S41>/Logical Operator'
       *  Logic: '<S41>/Logical Operator2'
       *  Logic: '<S41>/Logical Operator3'
       *  RelationalOperator: '<S41>/Relational Operator'
       *  RelationalOperator: '<S41>/Relational Operator1'
       *  RelationalOperator: '<S41>/Relational Operator2'
       *  RelationalOperator: '<S41>/Relational Operator3'
       *  RelationalOperator: '<S41>/Relational Operator4'
       *  Sum: '<S41>/Add'
       *  Sum: '<S41>/Add1'
       */
      SOC_ARID_DEF.LogicalOperator1_a = ((((rtb_TmpSignalConversionAtISH_Pa <
        K_SOC_f32StatDwnPkg10Thres + rtb_TmpSignalConversionAtISH_Nv) &&
        (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin)) ||
        ((rtb_TmpSignalConversionAtISH__d < (float32)K_SOC_u16StatDwnCell10Thres
          + rtb_LookupTable_2D) && (rtb_TmpSignalConversionAtISH__d >
        K_SOC_u16CellVoltVldMin))) && (SOC_ARID_DEF.Delay_DSTATE_e > 10.0F));

      /* Logic: '<S42>/Logical Operator1' incorporates:
       *  Constant: '<S42>/Constant'
       *  Constant: '<S42>/Constant1'
       *  Constant: '<S42>/Constant2'
       *  Constant: '<S42>/Constant3'
       *  Constant: '<S42>/Constant4'
       *  Logic: '<S42>/Logical Operator'
       *  Logic: '<S42>/Logical Operator2'
       *  Logic: '<S42>/Logical Operator3'
       *  RelationalOperator: '<S42>/Relational Operator'
       *  RelationalOperator: '<S42>/Relational Operator1'
       *  RelationalOperator: '<S42>/Relational Operator2'
       *  RelationalOperator: '<S42>/Relational Operator3'
       *  RelationalOperator: '<S42>/Relational Operator4'
       *  Sum: '<S42>/Add'
       *  Sum: '<S42>/Add1'
       */
      SOC_ARID_DEF.LogicalOperator1_av = ((((rtb_TmpSignalConversionAtISH_Pa <
        K_SOC_f32StatDwnPkg20Thres + rtb_TmpSignalConversionAtISH_Nv) &&
        (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin)) ||
        ((rtb_TmpSignalConversionAtISH__d < (float32)K_SOC_u16StatDwnCell20Thres
          + rtb_LookupTable_2D) && (rtb_TmpSignalConversionAtISH__d >
        K_SOC_u16CellVoltVldMin))) && (SOC_ARID_DEF.Delay_DSTATE_e > 20.0F));

      /* Logic: '<S43>/Logical Operator1' incorporates:
       *  Constant: '<S43>/Constant'
       *  Constant: '<S43>/Constant1'
       *  Constant: '<S43>/Constant2'
       *  Constant: '<S43>/Constant3'
       *  Constant: '<S43>/Constant4'
       *  Logic: '<S43>/Logical Operator'
       *  Logic: '<S43>/Logical Operator2'
       *  Logic: '<S43>/Logical Operator3'
       *  RelationalOperator: '<S43>/Relational Operator'
       *  RelationalOperator: '<S43>/Relational Operator1'
       *  RelationalOperator: '<S43>/Relational Operator2'
       *  RelationalOperator: '<S43>/Relational Operator3'
       *  RelationalOperator: '<S43>/Relational Operator4'
       *  Sum: '<S43>/Add'
       *  Sum: '<S43>/Add1'
       */
      SOC_ARID_DEF.LogicalOperator1_n = ((((rtb_TmpSignalConversionAtISH_Pa <
        K_SOC_f32StatDwnPkg30Thres + rtb_TmpSignalConversionAtISH_Nv) &&
        (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin)) ||
        ((rtb_TmpSignalConversionAtISH__d < (float32)K_SOC_u16StatDwnCell30Thres
          + rtb_LookupTable_2D) && (rtb_TmpSignalConversionAtISH__d >
        K_SOC_u16CellVoltVldMin))) && (SOC_ARID_DEF.Delay_DSTATE_e > 30.0F));
    }

    /* End of Logic: '<S37>/Logical Operator3' */
    /* End of Outputs for SubSystem: '<S19>/DynamicDwnCorrection' */

    /* Switch: '<S40>/Switch3' incorporates:
     *  Switch: '<S40>/Switch4'
     *  Switch: '<S40>/Switch5'
     */
    if (SOC_ARID_DEF.LogicalOperator1_a) {
      /* Switch: '<S40>/Switch3' incorporates:
       *  Constant: '<S40>/Constant3'
       */
      SOC_ARID_DEF.Switch3 = 13U;
    } else if (SOC_ARID_DEF.LogicalOperator1_av) {
      /* Switch: '<S40>/Switch4' incorporates:
       *  Constant: '<S40>/Constant4'
       *  Switch: '<S40>/Switch3'
       */
      SOC_ARID_DEF.Switch3 = 23U;
    } else if (SOC_ARID_DEF.LogicalOperator1_n) {
      /* Switch: '<S40>/Switch5' incorporates:
       *  Constant: '<S40>/Constant5'
       *  Switch: '<S40>/Switch3'
       *  Switch: '<S40>/Switch4'
       */
      SOC_ARID_DEF.Switch3 = 33U;
    } else {
      /* Switch: '<S40>/Switch3' incorporates:
       *  Constant: '<S40>/Constant10'
       *  Switch: '<S40>/Switch4'
       *  Switch: '<S40>/Switch5'
       */
      SOC_ARID_DEF.Switch3 = 0U;
    }

    /* End of Switch: '<S40>/Switch3' */

    /* Outputs for Enabled SubSystem: '<S19>/DynamicUpCorrection' incorporates:
     *  EnablePort: '<S38>/Enable'
     */
    /* Logic: '<S39>/Logical Operator3' incorporates:
     *  Constant: '<S39>/Constant'
     *  Constant: '<S39>/Constant1'
     *  Constant: '<S39>/Constant3'
     *  Constant: '<S39>/Constant4'
     *  Constant: '<S39>/Constant5'
     *  Logic: '<S23>/Logical Operator'
     *  Logic: '<S39>/Logical Operator'
     *  Logic: '<S39>/Logical Operator1'
     *  Logic: '<S39>/Logical Operator2'
     *  RelationalOperator: '<S39>/Relational Operator'
     *  RelationalOperator: '<S39>/Relational Operator1'
     *  RelationalOperator: '<S39>/Relational Operator2'
     *  RelationalOperator: '<S39>/Relational Operator3'
     *  RelationalOperator: '<S39>/Relational Operator4'
     *  RelationalOperator: '<S39>/Relational Operator5'
     *  RelationalOperator: '<S39>/Relational Operator6'
     *  Sum: '<S39>/Add'
     */
    if (((rtb_TmpSignalConversionAtISH_Ce > 0.0F) &&
         (rtb_TmpSignalConversionAtISH_Ce < K_SOC_f32CCVEnBusCurrThres) &&
         (rtb_RelationalOperator4_k3 && rtb_RelationalOperator3_gj &&
          SOC_ARID_DEF.Flg_g)) || ((rtb_TmpSignalConversionAtISH_Ce >
          K_SOC_f32CCVEnBusCurrThres) && (rtb_TmpSignalConversionAtISH__n >
          rtb_LookupTable_2D + 4000.0F)) || ((rtb_TmpSignalConversionAtISH_Ce <
          K_SOC_f32CCVEnBusCurrThres) && (rtb_TmpSignalConversionAtISH__n > 4000)))
    {
      /* Logic: '<S44>/Logical Operator1' incorporates:
       *  Constant: '<S44>/Constant'
       *  Constant: '<S44>/Constant1'
       *  Constant: '<S44>/Constant2'
       *  Logic: '<S44>/Logical Operator'
       *  RelationalOperator: '<S44>/Relational Operator'
       *  RelationalOperator: '<S44>/Relational Operator1'
       *  RelationalOperator: '<S44>/Relational Operator2'
       *  Sum: '<S44>/Add'
       *  Sum: '<S44>/Add1'
       */
      SOC_ARID_DEF.LogicalOperator1 = (((rtb_TmpSignalConversionAtISH_Pa >
        K_SOC_f32StatUpPkg90Thres + rtb_TmpSignalConversionAtISH_Nv) ||
        (rtb_TmpSignalConversionAtISH__n > K_SOC_f32StatUpPkg90Thres +
         rtb_LookupTable_2D)) && (SOC_ARID_DEF.Delay_DSTATE_e < 90.0F));

      /* Sum: '<S45>/Add' incorporates:
       *  Constant: '<S45>/Constant'
       *  Sum: '<S46>/Add'
       */
      rtb_TmpSignalConversionAtISH_Ce = K_SOC_f32StatUpPkg80Thres +
        rtb_TmpSignalConversionAtISH_Nv;

      /* Sum: '<S45>/Add1' incorporates:
       *  Constant: '<S45>/Constant1'
       *  Sum: '<S46>/Add1'
       */
      rtb_TmpSignalConversionAtISH_Nv = K_SOC_f32StatUpPkg80Thres +
        rtb_LookupTable_2D;

      /* Logic: '<S45>/Logical Operator1' incorporates:
       *  Constant: '<S45>/Constant2'
       *  Logic: '<S45>/Logical Operator'
       *  RelationalOperator: '<S45>/Relational Operator'
       *  RelationalOperator: '<S45>/Relational Operator1'
       *  RelationalOperator: '<S45>/Relational Operator2'
       *  Sum: '<S45>/Add'
       *  Sum: '<S45>/Add1'
       */
      SOC_ARID_DEF.LogicalOperator1_k = (((rtb_TmpSignalConversionAtISH_Pa >
        rtb_TmpSignalConversionAtISH_Ce) || (rtb_TmpSignalConversionAtISH__n >
        rtb_TmpSignalConversionAtISH_Nv)) && (SOC_ARID_DEF.Delay_DSTATE_e <
        80.0F));

      /* Logic: '<S46>/Logical Operator1' incorporates:
       *  Constant: '<S46>/Constant2'
       *  Logic: '<S46>/Logical Operator'
       *  RelationalOperator: '<S46>/Relational Operator'
       *  RelationalOperator: '<S46>/Relational Operator1'
       *  RelationalOperator: '<S46>/Relational Operator2'
       */
      SOC_ARID_DEF.LogicalOperator1_d = (((rtb_TmpSignalConversionAtISH_Pa >
        rtb_TmpSignalConversionAtISH_Ce) || (rtb_TmpSignalConversionAtISH__n >
        rtb_TmpSignalConversionAtISH_Nv)) && (SOC_ARID_DEF.Delay_DSTATE_e <
        80.0F));
    }

    /* End of Logic: '<S39>/Logical Operator3' */
    /* End of Outputs for SubSystem: '<S19>/DynamicUpCorrection' */

    /* Switch: '<S40>/Switch' incorporates:
     *  Switch: '<S40>/Switch1'
     *  Switch: '<S40>/Switch2'
     */
    if (SOC_ARID_DEF.LogicalOperator1) {
      /* Switch: '<S40>/Switch' incorporates:
       *  Constant: '<S40>/Constant'
       */
      SOC_ARID_DEF.Switch_e = 92U;
    } else if (SOC_ARID_DEF.LogicalOperator1_k) {
      /* Switch: '<S40>/Switch1' incorporates:
       *  Constant: '<S40>/Constant1'
       *  Switch: '<S40>/Switch'
       */
      SOC_ARID_DEF.Switch_e = 82U;
    } else if (SOC_ARID_DEF.LogicalOperator1_d) {
      /* Switch: '<S40>/Switch2' incorporates:
       *  Constant: '<S40>/Constant2'
       *  Switch: '<S40>/Switch'
       *  Switch: '<S40>/Switch1'
       */
      SOC_ARID_DEF.Switch_e = 72U;
    } else {
      /* Switch: '<S40>/Switch' incorporates:
       *  Constant: '<S40>/Constant6'
       *  Switch: '<S40>/Switch1'
       *  Switch: '<S40>/Switch2'
       */
      SOC_ARID_DEF.Switch_e = 0U;
    }

    /* End of Switch: '<S40>/Switch' */
    /* End of Outputs for SubSystem: '<S16>/DynamicCorrection' */

    /* Switch: '<S25>/Switch1' incorporates:
     *  Constant: '<S25>/Constant2'
     *  Constant: '<S25>/Constant3'
     *  Constant: '<S25>/Constant4'
     *  Delay: '<S25>/Delay'
     *  RelationalOperator: '<S25>/Relational Operator'
     *  Sum: '<S25>/Add'
     */
    if (SOC_ARID_DEF.Divide1 < K_SOC_f32BusCurrStatTmrThres) {
      SOC_ARID_DEF.Delay_DSTATE_f += 0.2F;
    } else {
      SOC_ARID_DEF.Delay_DSTATE_f = 0.0F;
    }

    /* End of Switch: '<S25>/Switch1' */

    /* Outputs for Enabled SubSystem: '<S16>/StaticCorrection' incorporates:
     *  EnablePort: '<S20>/Enable'
     */
    /* RelationalOperator: '<S16>/Relational Operator' incorporates:
     *  Constant: '<S16>/Constant'
     *  Delay: '<S25>/Delay'
     */
    if (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmThres) {
      /* Switch: '<S49>/Switch' incorporates:
       *  Constant: '<S57>/Constant'
       *  Constant: '<S57>/Constant1'
       *  Constant: '<S57>/Constant2'
       *  Constant: '<S57>/Constant3'
       *  Logic: '<S57>/Logical Operator'
       *  Logic: '<S57>/Logical Operator1'
       *  RelationalOperator: '<S57>/Relational Operator'
       *  RelationalOperator: '<S57>/Relational Operator1'
       *  RelationalOperator: '<S57>/Relational Operator2'
       *  RelationalOperator: '<S57>/Relational Operator3'
       */
      if (((rtb_TmpSignalConversionAtISH_Pa >= K_SOC_f32StatUpPkg100Thres) ||
           (rtb_TmpSignalConversionAtISH__n >= K_SOC_u16StatUpCell100Thres)) &&
          (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR0Thres) &&
          (SOC_ARID_DEF.Delay_DSTATE_e < 100.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant'
         */
        SOC_ARID_DEF.Switch_c = 100U;
      } else if (((rtb_TmpSignalConversionAtISH_Pa >= K_SOC_f32StatUpPkg90Thres)
                  || (rtb_TmpSignalConversionAtISH__n >=
                      K_SOC_u16StatUpCell90Thres)) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR1Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e < 90.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant1'
         *  Switch: '<S49>/Switch1'
         */
        SOC_ARID_DEF.Switch_c = 90U;
      } else if (((rtb_TmpSignalConversionAtISH_Pa >= K_SOC_f32StatUpPkg80Thres)
                  || (rtb_TmpSignalConversionAtISH__n >=
                      K_SOC_u16StatUpCell80Thres)) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR2Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e < 80.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant2'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         */
        SOC_ARID_DEF.Switch_c = 80U;
      } else if ((((rtb_TmpSignalConversionAtISH_Pa <= K_SOC_f32StatDwnPkg0Thres)
                   && (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin)
                   && (rtb_TmpSignalConversionAtISH__d <=
                       K_SOC_u16StatDwnCell0Thres)) ||
                  ((rtb_TmpSignalConversionAtISH__d <=
                    K_SOC_u16StatDwnCell0Thres) &&
                   (rtb_TmpSignalConversionAtISH__d > K_SOC_u16CellVoltVldMin)))
                 && (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR0Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e > 0.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant3'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         */
        SOC_ARID_DEF.Switch_c = 0U;
      } else if ((((rtb_TmpSignalConversionAtISH_Pa <=
                    K_SOC_f32StatDwnPkg10Thres) &&
                   (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin) &&
                   (rtb_TmpSignalConversionAtISH__d <=
                    K_SOC_u16StatDwnCell10Thres)) ||
                  ((rtb_TmpSignalConversionAtISH__d <=
                    K_SOC_u16StatDwnCell10Thres) &&
                   (rtb_TmpSignalConversionAtISH__d > K_SOC_u16CellVoltVldMin)))
                 && (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR1Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e > 10.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant4'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         */
        SOC_ARID_DEF.Switch_c = 11U;
      } else if ((((rtb_TmpSignalConversionAtISH_Pa <=
                    K_SOC_f32StatDwnPkg20Thres) &&
                   (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin) &&
                   (rtb_TmpSignalConversionAtISH__d <=
                    K_SOC_u16StatDwnCell20Thres)) ||
                  ((rtb_TmpSignalConversionAtISH__d <=
                    K_SOC_u16StatDwnCell20Thres) &&
                   (rtb_TmpSignalConversionAtISH__d > K_SOC_u16CellVoltVldMin)))
                 && (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR2Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e > 20.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant5'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         */
        SOC_ARID_DEF.Switch_c = 21U;
      } else if ((rtb_TmpSignalConversionAtISH_Pa <= K_SOC_f32StatDwnPkg80Thres)
                 && (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR2Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e > 80.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant6'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         *  Switch: '<S49>/Switch6'
         */
        SOC_ARID_DEF.Switch_c = 81U;
      } else if ((rtb_TmpSignalConversionAtISH_Pa <= K_SOC_f32StatDwnPkg90Thres)
                 && (rtb_TmpSignalConversionAtISH_Pa > K_SOC_f32PakVoltVldMin) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR1Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e > 90.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant7'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         *  Switch: '<S49>/Switch6'
         *  Switch: '<S49>/Switch7'
         */
        SOC_ARID_DEF.Switch_c = 91U;
      } else if ((rtb_TmpSignalConversionAtISH_Pa >= K_SOC_f32StatUpPkg10Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR1Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e < 10.0F)) {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant8'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         *  Switch: '<S49>/Switch6'
         *  Switch: '<S49>/Switch7'
         *  Switch: '<S49>/Switch8'
         */
        SOC_ARID_DEF.Switch_c = 10U;
      } else if ((rtb_TmpSignalConversionAtISH_Pa >= K_SOC_f32StatUpPkg20Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_f >= K_SOC_f32StatCorTmR2Thres) &&
                 (SOC_ARID_DEF.Delay_DSTATE_e < 20.0F)) {
        /* Switch: '<S49>/Switch9' incorporates:
         *  Constant: '<S49>/Constant9'
         *  Switch: '<S49>/Switch'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         *  Switch: '<S49>/Switch6'
         *  Switch: '<S49>/Switch7'
         *  Switch: '<S49>/Switch8'
         */
        SOC_ARID_DEF.Switch_c = 20U;
      } else {
        /* Switch: '<S49>/Switch' incorporates:
         *  Constant: '<S49>/Constant10'
         *  Switch: '<S49>/Switch1'
         *  Switch: '<S49>/Switch2'
         *  Switch: '<S49>/Switch3'
         *  Switch: '<S49>/Switch4'
         *  Switch: '<S49>/Switch5'
         *  Switch: '<S49>/Switch6'
         *  Switch: '<S49>/Switch7'
         *  Switch: '<S49>/Switch8'
         *  Switch: '<S49>/Switch9'
         */
        SOC_ARID_DEF.Switch_c = 0U;
      }

      /* End of Switch: '<S49>/Switch' */
    }

    /* End of RelationalOperator: '<S16>/Relational Operator' */
    /* End of Outputs for SubSystem: '<S16>/StaticCorrection' */

    /* Switch: '<S17>/Switch' incorporates:
     *  Switch: '<S17>/Switch1'
     *  Switch: '<S17>/Switch2'
     *  Switch: '<S17>/Switch3'
     */
    if (SOC_ARID_DEF.Switch_c != 0) {
      /* Switch: '<S17>/Switch3' incorporates:
       *  Switch: '<S17>/Switch'
       */
      SOC_ARID_DEF.Delay2_DSTATE = SOC_ARID_DEF.Switch_c;
    } else if (SOC_ARID_DEF.Switch_e != 0) {
      /* Switch: '<S17>/Switch1' incorporates:
       *  Switch: '<S17>/Switch3'
       */
      SOC_ARID_DEF.Delay2_DSTATE = SOC_ARID_DEF.Switch_e;
    } else if (SOC_ARID_DEF.Switch3 != 0) {
      /* Switch: '<S17>/Switch2' incorporates:
       *  Switch: '<S17>/Switch1'
       *  Switch: '<S17>/Switch3'
       */
      SOC_ARID_DEF.Delay2_DSTATE = SOC_ARID_DEF.Switch3;
    }

    /* End of Switch: '<S17>/Switch' */
  }

  /* End of Outputs for SubSystem: '<S4>/Main' */
  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' */

  /* Inport: '<Root>/ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg' */
  (void)Rte_Read_ISH_NvMCorSOCFlg_ISH_NvMCorSOCFlg(&tmpRead_0);

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' incorporates:
   *  SubSystem: '<Root>/SOC_Main_sys'
   */
  /* Switch: '<S61>/Switch3' incorporates:
   *  Delay: '<S62>/Delay'
   */
  if (SOC_ARID_DEF.Delay_DSTATE != 0.0) {
    /* Switch: '<S61>/Switch3' */
    SOC_ARID_DEF.Delay3_DSTATE = tmpRead_0;
  }

  /* End of Switch: '<S61>/Switch3' */

  /* SignalConversion generated from: '<S2>/SAFT_SOCCorFlg_SAFT_SOCCorFlg' incorporates:
   *  Inport: '<Root>/SAFT_SOCCorFlg_SAFT_SOCCorFlg'
   */
  (void)Rte_Read_SAFT_SOCCorFlg_SAFT_SOCCorFlg(&rtb_TmpSignalConversionAtSAFT_S);

  /* Outputs for Enabled SubSystem: '<S7>/Mian' incorporates:
   *  EnablePort: '<S67>/Enable'
   */
  if (rtb_BusCurrSumFlg) {
    /* Logic: '<S71>/Logical Operator' incorporates:
     *  Logic: '<S74>/Logical Operator1'
     *  RelationalOperator: '<S71>/Relational Operator'
     *  RelationalOperator: '<S71>/Relational Operator1'
     *  Switch: '<S69>/Switch'
     */
    rtb_RelationalOperator3_gj = ((SOC_ARID_DEF.Delay2_DSTATE >= 1) &&
      (SOC_ARID_DEF.Delay2_DSTATE <= 3));

    /* Switch: '<S71>/Switch7' incorporates:
     *  Logic: '<S71>/Logical Operator'
     *  Logic: '<S71>/Logical Operator1'
     *  Logic: '<S71>/Logical Operator2'
     *  Logic: '<S71>/Logical Operator3'
     *  Logic: '<S71>/Logical Operator4'
     *  Logic: '<S71>/Logical Operator5'
     *  Logic: '<S71>/Logical Operator6'
     *  RelationalOperator: '<S71>/Relational Operator10'
     *  RelationalOperator: '<S71>/Relational Operator11'
     *  RelationalOperator: '<S71>/Relational Operator12'
     *  RelationalOperator: '<S71>/Relational Operator13'
     *  RelationalOperator: '<S71>/Relational Operator14'
     *  RelationalOperator: '<S71>/Relational Operator2'
     *  RelationalOperator: '<S71>/Relational Operator3'
     *  RelationalOperator: '<S71>/Relational Operator4'
     *  RelationalOperator: '<S71>/Relational Operator5'
     *  RelationalOperator: '<S71>/Relational Operator6'
     *  RelationalOperator: '<S71>/Relational Operator7'
     *  RelationalOperator: '<S71>/Relational Operator8'
     *  RelationalOperator: '<S71>/Relational Operator9'
     *  Switch: '<S71>/Switch'
     *  Switch: '<S71>/Switch1'
     *  Switch: '<S71>/Switch2'
     *  Switch: '<S71>/Switch3'
     *  Switch: '<S71>/Switch4'
     *  Switch: '<S71>/Switch5'
     *  Switch: '<S71>/Switch6'
     */
    if (rtb_RelationalOperator3_gj) {
      /* Switch: '<S71>/Switch7' incorporates:
       *  Constant: '<S71>/Constant23'
       */
      rtb_TmpSignalConversionAtISH_Pa = 0.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 10) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 19)) {
      /* Switch: '<S71>/Switch6' incorporates:
       *  Constant: '<S71>/Constant22'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 10.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 20) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 29)) {
      /* Switch: '<S71>/Switch5' incorporates:
       *  Constant: '<S71>/Constant21'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 20.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 30) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 39)) {
      /* Switch: '<S71>/Switch4' incorporates:
       *  Constant: '<S71>/Constant20'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 30.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 70) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 79)) {
      /* Switch: '<S71>/Switch3' incorporates:
       *  Constant: '<S71>/Constant19'
       *  Switch: '<S71>/Switch4'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 70.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 80) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 89)) {
      /* Switch: '<S71>/Switch2' incorporates:
       *  Constant: '<S71>/Constant18'
       *  Switch: '<S71>/Switch3'
       *  Switch: '<S71>/Switch4'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 80.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 90) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 99)) {
      /* Switch: '<S71>/Switch1' incorporates:
       *  Constant: '<S71>/Constant16'
       *  Switch: '<S71>/Switch2'
       *  Switch: '<S71>/Switch3'
       *  Switch: '<S71>/Switch4'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 90.0F;
    } else if (SOC_ARID_DEF.Delay2_DSTATE == 100) {
      /* Switch: '<S71>/Switch' incorporates:
       *  Constant: '<S71>/Constant15'
       *  Switch: '<S71>/Switch1'
       *  Switch: '<S71>/Switch2'
       *  Switch: '<S71>/Switch3'
       *  Switch: '<S71>/Switch4'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       *  Switch: '<S71>/Switch7'
       */
      rtb_TmpSignalConversionAtISH_Pa = 100.0F;
    } else {
      /* Switch: '<S71>/Switch7' incorporates:
       *  Switch: '<S71>/Switch'
       *  Switch: '<S71>/Switch1'
       *  Switch: '<S71>/Switch2'
       *  Switch: '<S71>/Switch3'
       *  Switch: '<S71>/Switch4'
       *  Switch: '<S71>/Switch5'
       *  Switch: '<S71>/Switch6'
       */
      rtb_TmpSignalConversionAtISH_Pa = SOC_ARID_DEF.Delay_DSTATE_e;
    }

    /* End of Switch: '<S71>/Switch7' */

    /* Sum: '<S72>/Subtract' */
    rtb_TmpSignalConversionAtISH_Ce = SOC_ARID_DEF.Delay_DSTATE_e -
      SOC_ARID_DEF.Delay1_DSTATE;

    /* Abs: '<S72>/Abs' */
    rtb_TmpSignalConversionAtISH_Nv = fabsf(rtb_TmpSignalConversionAtISH_Ce);

    /* Switch: '<S72>/Switch' incorporates:
     *  Constant: '<S72>/Constant'
     *  RelationalOperator: '<S72>/Relational Operator'
     */
    if (rtb_TmpSignalConversionAtISH_Nv >= 0.02F) {
      /* Switch: '<S72>/Switch1' incorporates:
       *  Constant: '<S72>/Constant1'
       *  Constant: '<S72>/Constant2'
       *  Logic: '<S72>/Logical Operator'
       *  RelationalOperator: '<S72>/Relational Operator1'
       *  RelationalOperator: '<S72>/Relational Operator2'
       */
      if ((rtb_TmpSignalConversionAtISH_Nv >= 0.02F) && (SOC_ARID_DEF.Divide >
           0.0F)) {
        /* Switch: '<S75>/Switch2' incorporates:
         *  Constant: '<S75>/Constant2'
         *  RelationalOperator: '<S75>/Relational Operator3'
         *  RelationalOperator: '<S75>/Relational Operator5'
         *  Switch: '<S75>/Switch4'
         */
        if (rtb_TmpSignalConversionAtISH_Ce >= 1.0F) {
          /* Product: '<S75>/Product' */
          rtb_TmpSignalConversionAtISH_Ce *= SOC_ARID_DEF.Divide;

          /* Switch: '<S75>/Switch3' incorporates:
           *  Constant: '<S75>/Constant3'
           *  RelationalOperator: '<S75>/Relational Operator4'
           */
          if (rtb_TmpSignalConversionAtISH_Ce < 0.2F) {
            /* Switch: '<S72>/Switch' incorporates:
             *  Sum: '<S75>/Add'
             *  Switch: '<S75>/Switch2'
             *  Switch: '<S75>/Switch3'
             */
            SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Delay1_DSTATE +
              rtb_TmpSignalConversionAtISH_Ce;
          } else {
            /* Switch: '<S72>/Switch' incorporates:
             *  Constant: '<S75>/Constant1'
             *  Sum: '<S75>/Add1'
             *  Sum: '<S75>/Add3'
             *  Switch: '<S75>/Switch2'
             *  Switch: '<S75>/Switch3'
             */
            SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Delay1_DSTATE -
              (SOC_ARID_DEF.Divide - 0.2F);
          }

          /* End of Switch: '<S75>/Switch3' */
        } else if (SOC_ARID_DEF.Delay1_DSTATE < rtb_TmpSignalConversionAtISH_Ce)
        {
          /* Switch: '<S72>/Switch' incorporates:
           *  Sum: '<S75>/Add2'
           *  Switch: '<S75>/Switch2'
           *  Switch: '<S75>/Switch4'
           */
          SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Delay1_DSTATE +
            SOC_ARID_DEF.Divide;
        }

        /* End of Switch: '<S75>/Switch2' */
      } else {
        /* Switch: '<S72>/Switch' incorporates:
         *  Switch: '<S72>/Switch1'
         *  Switch: '<S72>/Switch2'
         */
        SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Delay1_DSTATE;
      }

      /* End of Switch: '<S72>/Switch1' */
    }

    /* End of Switch: '<S72>/Switch' */

    /* Switch: '<S69>/Switch' incorporates:
     *  Constant: '<S69>/Constant'
     *  Constant: '<S69>/Constant1'
     *  Logic: '<S69>/Logical Operator'
     *  Logic: '<S74>/Logical Operator2'
     *  Logic: '<S74>/Logical Operator3'
     *  RelationalOperator: '<S69>/Relational Operator'
     *  RelationalOperator: '<S69>/Relational Operator1'
     *  RelationalOperator: '<S74>/Relational Operator4'
     *  RelationalOperator: '<S74>/Relational Operator5'
     *  RelationalOperator: '<S74>/Relational Operator6'
     *  RelationalOperator: '<S74>/Relational Operator7'
     *  RelationalOperator: '<S74>/Relational Operator8'
     *  RelationalOperator: '<S74>/Relational Operator9'
     *  Switch: '<S74>/Switch3'
     *  Switch: '<S74>/Switch4'
     *  Switch: '<S74>/Switch5'
     *  Switch: '<S74>/Switch6'
     *  Switch: '<S74>/Switch7'
     */
    if ((rtb_TmpSignalConversionAtISH_Pa >= 7.0F) &&
        (SOC_ARID_DEF.Delay_DSTATE_e <= 6.0F)) {
      /* Switch: '<S69>/Switch' */
      SOC_ARID_DEF.Delay_DSTATE_e = rtb_TmpSignalConversionAtISH_Pa;
    } else if (rtb_RelationalOperator3_gj) {
      /* Switch: '<S74>/Switch7' incorporates:
       *  Constant: '<S74>/Constant23'
       *  Switch: '<S69>/Switch'
       */
      SOC_ARID_DEF.Delay_DSTATE_e = 0.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 10) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 19)) {
      /* Switch: '<S74>/Switch6' incorporates:
       *  Constant: '<S74>/Constant22'
       *  Switch: '<S69>/Switch'
       *  Switch: '<S74>/Switch7'
       */
      SOC_ARID_DEF.Delay_DSTATE_e = 10.0F;
    } else if ((SOC_ARID_DEF.Delay2_DSTATE >= 90) && (SOC_ARID_DEF.Delay2_DSTATE
                <= 99)) {
      /* Switch: '<S74>/Switch5' incorporates:
       *  Constant: '<S74>/Constant21'
       *  Switch: '<S69>/Switch'
       *  Switch: '<S74>/Switch6'
       *  Switch: '<S74>/Switch7'
       */
      SOC_ARID_DEF.Delay_DSTATE_e = 90.0F;
    } else if (SOC_ARID_DEF.Delay2_DSTATE == 100) {
      /* Switch: '<S74>/Switch4' incorporates:
       *  Constant: '<S74>/Constant20'
       *  Switch: '<S69>/Switch'
       *  Switch: '<S74>/Switch5'
       *  Switch: '<S74>/Switch6'
       *  Switch: '<S74>/Switch7'
       */
      SOC_ARID_DEF.Delay_DSTATE_e = 100.0F;
    } else if (SOC_ARID_DEF.Delay2_DSTATE == 4) {
      /* Switch: '<S69>/Switch1' incorporates:
       *  Constant: '<S69>/Constant3'
       *  Constant: '<S69>/Constant4'
       *  Logic: '<S69>/Logical Operator2'
       *  RelationalOperator: '<S69>/Relational Operator3'
       *  RelationalOperator: '<S69>/Relational Operator4'
       *  Switch: '<S74>/Switch3'
       *  Switch: '<S74>/Switch4'
       *  Switch: '<S74>/Switch5'
       *  Switch: '<S74>/Switch6'
       *  Switch: '<S74>/Switch7'
       */
      if ((rtb_TmpSignalConversionAtISH_Pa >= 85.0F) ||
          (rtb_TmpSignalConversionAtISH_Pa <= 15.0F)) {
        /* Switch: '<S69>/Switch' incorporates:
         *  Switch: '<S74>/Switch3'
         *  Switch: '<S74>/Switch4'
         */
        SOC_ARID_DEF.Delay_DSTATE_e = rtb_TmpSignalConversionAtISH_Pa;
      }

      /* End of Switch: '<S69>/Switch1' */
    }

    /* Switch: '<S73>/Switch1' incorporates:
     *  RelationalOperator: '<S73>/Relational Operator1'
     *  RelationalOperator: '<S73>/Relational Operator2'
     *  RelationalOperator: '<S73>/Relational Operator3'
     *  RelationalOperator: '<S73>/Relational Operator4'
     *  Switch: '<S73>/Switch2'
     *  Switch: '<S73>/Switch3'
     *  Switch: '<S73>/Switch4'
     */
    if (rtb_TmpSignalConversionAtSAFT_S == 5) {
      /* Switch: '<S73>/Switch1' incorporates:
       *  Constant: '<S73>/Constant3'
       */
      SOC_ARID_DEF.Switch1[0] = 5.0F;
      SOC_ARID_DEF.Switch1[1] = 5.0F;
    } else if (rtb_TmpSignalConversionAtSAFT_S == 15) {
      /* Switch: '<S73>/Switch1' incorporates:
       *  Constant: '<S73>/Constant4'
       *  Switch: '<S73>/Switch2'
       */
      SOC_ARID_DEF.Switch1[0] = 15.0F;
      SOC_ARID_DEF.Switch1[1] = 15.0F;
    } else if (rtb_TmpSignalConversionAtSAFT_S == 85) {
      /* Switch: '<S73>/Switch1' incorporates:
       *  Constant: '<S73>/Constant6'
       *  Switch: '<S73>/Switch2'
       *  Switch: '<S73>/Switch3'
       */
      SOC_ARID_DEF.Switch1[0] = 85.0F;
      SOC_ARID_DEF.Switch1[1] = 85.0F;
    } else if (rtb_TmpSignalConversionAtSAFT_S == 95) {
      /* Switch: '<S73>/Switch4' incorporates:
       *  Constant: '<S73>/Constant8'
       *  Switch: '<S73>/Switch1'
       *  Switch: '<S73>/Switch2'
       *  Switch: '<S73>/Switch3'
       */
      SOC_ARID_DEF.Switch1[0] = 95.0F;
      SOC_ARID_DEF.Switch1[1] = 95.0F;
    } else {
      /* Switch: '<S73>/Switch1' incorporates:
       *  Switch: '<S73>/Switch2'
       *  Switch: '<S73>/Switch3'
       *  Switch: '<S73>/Switch4'
       */
      SOC_ARID_DEF.Switch1[0] = rtb_TmpSignalConversionAtISH_Pa;
      SOC_ARID_DEF.Switch1[1] = SOC_ARID_DEF.Delay_DSTATE_e;
    }

    /* End of Switch: '<S73>/Switch1' */

    /* SignalConversion generated from: '<S67>/SOC_CANSOC_write' */
    SOC_ARID_DEF.OutportBufferForSOC_CANSOC_writ = SOC_ARID_DEF.Switch1[1];

    /* Switch: '<S70>/Switch' incorporates:
     *  Abs: '<S70>/Abs'
     *  Constant: '<S70>/Constant'
     *  Constant: '<S70>/Constant1'
     *  Constant: '<S70>/Constant3'
     *  RelationalOperator: '<S70>/Relational Operator'
     *  RelationalOperator: '<S70>/Relational Operator1'
     *  RelationalOperator: '<S70>/Relational Operator2'
     *  Sum: '<S70>/Subtract'
     *  Switch: '<S70>/Switch1'
     *  Switch: '<S70>/Switch2'
     */
    if (rtb_TmpSignalConversionAtSAFT_S != 0) {
      /* Switch: '<S70>/Switch' */
      SOC_ARID_DEF.Switch = rtb_TmpSignalConversionAtSAFT_S;
    } else if (SOC_ARID_DEF.Delay2_DSTATE != 0) {
      /* Switch: '<S70>/Switch1' incorporates:
       *  Switch: '<S70>/Switch'
       */
      SOC_ARID_DEF.Switch = SOC_ARID_DEF.Delay2_DSTATE;
    } else if (fabsf(SOC_ARID_DEF.Delay_DSTATE_e -
                     rtb_TmpSignalConversionAtISH_Pa) <= 0.005F) {
      /* Switch: '<S70>/Switch2' incorporates:
       *  Constant: '<S70>/Constant2'
       *  Switch: '<S70>/Switch'
       *  Switch: '<S70>/Switch1'
       */
      SOC_ARID_DEF.Switch = 0U;
    } else {
      /* Switch: '<S70>/Switch' incorporates:
       *  Switch: '<S70>/Switch1'
       *  Switch: '<S70>/Switch2'
       */
      SOC_ARID_DEF.Switch = SOC_ARID_DEF.Delay3_DSTATE;
    }

    /* End of Switch: '<S70>/Switch' */

    /* SignalConversion generated from: '<S67>/SOC_u8CorSOCTmpFlg_write' */
    SOC_ARID_DEF.OutportBufferForSOC_u8CorSOCTmp = SOC_ConstB.Constant;

    /* Switch generated from: '<S68>/Switch' incorporates:
     *  Delay: '<S8>/Delay'
     */
    SOC_ARID_DEF.Delay_DSTATE_e = SOC_ARID_DEF.Switch1[0];
  }

  /* End of Outputs for SubSystem: '<S7>/Mian' */

  /* Outport: '<Root>/SOC_SOCOvrFlg_SOC_SOCOvrFlg' incorporates:
   *  Constant: '<S66>/Constant'
   *  Delay: '<S8>/Delay'
   *  RelationalOperator: '<S66>/Compare'
   */
  (void)Rte_Write_SOC_SOCOvrFlg_SOC_SOCOvrFlg(SOC_ARID_DEF.Delay_DSTATE_e >=
    80.0F);

  /* Saturate: '<S6>/Saturation1' incorporates:
   *  Delay: '<S8>/Delay'
   *  Outport: '<Root>/SOC_InrSOC_SOC_InrSOC'
   */
  if (SOC_ARID_DEF.Delay_DSTATE_e > 100.0F) {
    rtb_TmpSignalConversionAtISH_Nv = 100.0F;
  } else if (SOC_ARID_DEF.Delay_DSTATE_e < 0.0F) {
    rtb_TmpSignalConversionAtISH_Nv = 0.0F;
  } else {
    rtb_TmpSignalConversionAtISH_Nv = SOC_ARID_DEF.Delay_DSTATE_e;
  }

  /* Outport: '<Root>/SOC_InrSOC_SOC_InrSOC' incorporates:
   *  Saturate: '<S6>/Saturation1'
   */
  (void)Rte_Write_SOC_InrSOC_SOC_InrSOC(rtb_TmpSignalConversionAtISH_Nv);

  /* Switch generated from: '<S68>/Switch' */
  if (rtb_BusCurrSumFlg) {
    /* Switch: '<S61>/Switch1' incorporates:
     *  Delay: '<S8>/Delay1'
     */
    SOC_ARID_DEF.Delay1_DSTATE = SOC_ARID_DEF.OutportBufferForSOC_CANSOC_writ;
  }

  /* Saturate: '<S6>/Saturation' incorporates:
   *  Delay: '<S8>/Delay1'
   *  Outport: '<Root>/SOC_CANSOC_SOC_CANSOC'
   */
  if (SOC_ARID_DEF.Delay1_DSTATE > 100.0F) {
    rtb_TmpSignalConversionAtISH_Nv = 100.0F;
  } else if (SOC_ARID_DEF.Delay1_DSTATE < 0.0F) {
    rtb_TmpSignalConversionAtISH_Nv = 0.0F;
  } else {
    rtb_TmpSignalConversionAtISH_Nv = SOC_ARID_DEF.Delay1_DSTATE;
  }

  /* Outport: '<Root>/SOC_CANSOC_SOC_CANSOC' incorporates:
   *  Saturate: '<S6>/Saturation'
   */
  (void)Rte_Write_SOC_CANSOC_SOC_CANSOC(rtb_TmpSignalConversionAtISH_Nv);

  /* Switch generated from: '<S68>/Switch' incorporates:
   *  Delay: '<S8>/Delay3'
   */
  if (rtb_BusCurrSumFlg) {
    SOC_ARID_DEF.Delay3_DSTATE = SOC_ARID_DEF.Switch;
  }

  /* Outport: '<Root>/SOC_CorFlg_SOC_CorFlg' incorporates:
   *  Delay: '<S8>/Delay3'
   *  SignalConversion: '<S6>/SignalConversion'
   */
  (void)Rte_Write_SOC_CorFlg_SOC_CorFlg(SOC_ARID_DEF.Delay3_DSTATE);

  /* Switch generated from: '<S68>/Switch' incorporates:
   *  Delay: '<S8>/Delay2'
   */
  if (rtb_BusCurrSumFlg) {
    SOC_ARID_DEF.Delay2_DSTATE = SOC_ARID_DEF.OutportBufferForSOC_u8CorSOCTmp;
  }

  /* Update for Delay: '<S62>/Delay' incorporates:
   *  Constant: '<S62>/Constant'
   */
  SOC_ARID_DEF.Delay_DSTATE = 0.0;

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' */
}

/* Model initialize function */
void SOC_Init(void)
{
  /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' incorporates:
   *  SubSystem: '<Root>/SOC_Main_sys'
   */
  /* InitializeConditions for Delay: '<S62>/Delay' */
  SOC_ARID_DEF.Delay_DSTATE = 1.0;

  /* SystemInitialize for Enabled SubSystem: '<S3>/Enabled Subsystem' */
  /* SystemInitialize for Product: '<S9>/Divide' incorporates:
   *  Outport: '<S9>/SOC_f32AhIntgr'
   */
  SOC_ARID_DEF.Divide = 20.0F;

  /* SystemInitialize for Product: '<S9>/Divide1' incorporates:
   *  Outport: '<S9>/SOC_f32BusCur200msAvg'
   */
  SOC_ARID_DEF.Divide1 = 20.0F;

  /* SystemInitialize for Product: '<S9>/Divide3' incorporates:
   *  Outport: '<S9>/SOC_f32PakVolt200msAvg '
   */
  SOC_ARID_DEF.Divide3 = 20.0F;

  /* SystemInitialize for Product: '<S9>/Divide5' incorporates:
   *  Outport: '<S9>/SOC_u16CellVoltMax200msAvg'
   */
  SOC_ARID_DEF.Divide5 = 20U;

  /* SystemInitialize for Product: '<S9>/Divide7' incorporates:
   *  Outport: '<S9>/SOC_u16CellVoltMin200msAvg '
   */
  SOC_ARID_DEF.Divide7 = 20U;

  /* SystemInitialize for Sum: '<S9>/Add' incorporates:
   *  Outport: '<S9>/f32CANSOC'
   */
  SOC_ARID_DEF.Add = 20.0F;

  /* SystemInitialize for Sum: '<S9>/Add1' incorporates:
   *  Outport: '<S9>/f32InrSOC'
   */
  SOC_ARID_DEF.Add1 = 20.0F;

  /* SystemInitialize for Lookup_n-D: '<S9>/2-D Lookup Table2' incorporates:
   *  Outport: '<S9>/SOC_f32BatResistDchrg'
   */
  SOC_ARID_DEF.uDLookupTable2 = 20.0F;

  /* SystemInitialize for Lookup_n-D: '<S9>/2-D Lookup Table1' incorporates:
   *  Outport: '<S9>/SOC_f32BatResistChrg'
   */
  SOC_ARID_DEF.uDLookupTable1 = 20.0F;

  /* End of SystemInitialize for SubSystem: '<S3>/Enabled Subsystem' */

  /* SystemInitialize for Enabled SubSystem: '<S4>/Main' */
  /* SystemInitialize for Chart: '<S23>/VoltSgkFlg' */
  SOC_VoltSgkFlg_Init(&SOC_ARID_DEF.Flg_g);

  /* SystemInitialize for Chart: '<S24>/Chart2' */
  SOC_VoltSgkFlg_Init(&SOC_ARID_DEF.Flg);

  /* SystemInitialize for Atomic SubSystem: '<S18>/GetData' */
  /* SystemInitialize for Chart: '<S22>/Chart2' */
  SOC_Chart2_Init(SOC_ARID_DEF.arr_b);

  /* SystemInitialize for Chart: '<S22>/Chart3' */
  SOC_Chart2_Init(SOC_ARID_DEF.arr_g);

  /* End of SystemInitialize for SubSystem: '<S18>/GetData' */
  /* End of SystemInitialize for SubSystem: '<S4>/Main' */

  /* SystemInitialize for Enabled SubSystem: '<S7>/Mian' */
  /* SystemInitialize for SignalConversion generated from: '<S67>/SOC_u8CorSOCTmpFlg_write' */
  SOC_ARID_DEF.OutportBufferForSOC_u8CorSOCTmp = SOC_ConstB.Constant;

  /* End of SystemInitialize for SubSystem: '<S7>/Mian' */
  /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOC_Main' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
