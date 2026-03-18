/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOH.c
 *
 * Code generated for Simulink model 'SOH'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Wed Mar 11 19:22:25 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "SOH.h"
#include <math.h>
#include "rtwtypes.h"
#include "multiword_types.h"
#include "SOH_private.h"

/* Exported data definition */
#define SOH_START_SEC_CAL
#include "SOH_MemMap.h"

/* Definition for custom storage class: Global */
boolean K_SOH_bTotlAhClbSwt = false;   /* Referenced by:
                                        * '<S2>/Constant1'
                                        * '<S9>/Constant'
                                        */

/* SOH总Ah校准开关 */
uint32 K_SOH_u32TotlAhClbVal = 0U;     /* Referenced by: '<S9>/Constant1' */

/* SOH总Ah校准值 */
float32 T_SOH_f32SOHFacCrv[3] = { 100.0F, 80.0F, 50.0F } ;
                                    /* Referenced by: '<S7>/1-D Lookup Table' */

/* 查表SOH值 */
float32 X_SOH_f32SOHFacCrv[3] = { 0.0F, 30000.0F, 45000.0F } ;
                                    /* Referenced by: '<S7>/1-D Lookup Table' */

/* SOH累计安时数 */
#define SOH_STOP_SEC_CAL
#include "SOH_MemMap.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF_SOH_T SOH_ARID_DEF;           /* '<S5>/Chart' */


void uLong2MultiWord(uint32 u, uint32 y[], sint32 n)
{
  sint32 i;
  y[0] = u;
  for (i = 1; i < n; i++) {
    y[i] = 0U;
  }
}

void uMultiWordMul(const uint32 u1[], sint32 n1, const uint32 u2[], sint32 n2,
                   uint32 y[], sint32 n)
{
  sint32 i;
  sint32 j;
  sint32 k;

  /* Initialize output to zero */
  for (k = 0; k < n; k++) {
    y[k] = 0U;
  }

  for (i = 0; i < n1; i++) {
    sint32 ni;
    uint32 a0;
    uint32 a1;
    uint32 cb;
    uint32 u1i;
    cb = 0U;
    u1i = u1[i];
    a1 = u1i >> 16U;
    a0 = u1i & 65535U;
    ni = n - i;
    ni = n2 <= ni ? n2 : ni;
    k = i;
    for (j = 0; j < ni; j++) {
      uint32 b1;
      uint32 w01;
      uint32 w10;
      uint32 yk;
      u1i = u2[j];
      b1 = u1i >> 16U;
      u1i &= 65535U;
      w10 = a1 * u1i;
      w01 = a0 * b1;
      yk = y[k] + cb;
      cb = (uint32)(yk < cb);
      u1i *= a0;
      yk += u1i;
      cb += (uint32)(yk < u1i);
      u1i = w10 << 16U;
      yk += u1i;
      cb += (uint32)(yk < u1i);
      u1i = w01 << 16U;
      yk += u1i;
      cb += (uint32)(yk < u1i);
      y[k] = yk;
      cb += w10 >> 16U;
      cb += w01 >> 16U;
      cb += a1 * b1;
      k++;
    }

    if (k < n) {
      y[k] = cb;
    }
  }
}

float32 uMultiWordSingle(const uint32 u1[], sint32 n1, sint32 e1)
{
  sint32 exp_0;
  sint32 i;
  float32 y;
  y = 0.0F;
  exp_0 = e1;
  for (i = 0; i < n1; i++) {
    y += (float32)ldexp((float32)u1[i], exp_0);
    exp_0 += 32;
  }

  return y;
}

/* Model step function for TID1 */
void SOH_Main(void)                    /* Explicit Task: SOH_Main */
{
  uint64m_T rtb_Switch;
  sint32 tmp;
  float32 rtb_TmpSignalConversionAtISH_Bu;
  uint32 tmpRead;

  /* RootInportFunctionCallGenerator generated from: '<Root>/SOH_Main' incorporates:
   *  SubSystem: '<Root>/SOH_Main_sys'
   */
  /* Outport: '<Root>/SOH_SOHCorFlg_SOH_SOHCorFlg' incorporates:
   *  Constant: '<S2>/Constant1'
   */
  (void)Rte_Write_SOH_SOHCorFlg_SOH_SOHCorFlg(K_SOH_bTotlAhClbSwt);

  /* Switch: '<S9>/Switch' incorporates:
   *  Constant: '<S9>/Constant'
   *  Inport: '<Root>/ISH_NvMSOHmAh_ISH_NvMSOHmAh'
   */
  if (K_SOH_bTotlAhClbSwt) {
    /* Product: '<S9>/Product' incorporates:
     *  Constant: '<S9>/Constant1'
     *  Constant: '<S9>/Constant2'
     */
    tmpRead = 1000U;
    uMultiWordMul(&tmpRead, 1, &K_SOH_u32TotlAhClbVal, 1, &rtb_Switch.chunks[0U],
                  2);
  } else {
    (void)Rte_Read_ISH_NvMSOHmAh_ISH_NvMSOHmAh(&tmpRead);

    /* Switch: '<S9>/Switch1' incorporates:
     *  Delay: '<S2>/Delay'
     *  Delay: '<S3>/Delay'
     *  Inport: '<Root>/ISH_NvMSOHmAh_ISH_NvMSOHmAh'
     */
    if (SOH_ARID_DEF.Delay_DSTATE_i) {
      uLong2MultiWord(tmpRead, &rtb_Switch.chunks[0U], 2);
    } else {
      uLong2MultiWord(SOH_ARID_DEF.Delay_DSTATE, &rtb_Switch.chunks[0U], 2);
    }

    /* End of Switch: '<S9>/Switch1' */
  }

  /* End of Switch: '<S9>/Switch' */

  /* SignalConversion generated from: '<S2>/ISH_BusCurr_ISH_BusCurr' incorporates:
   *  Inport: '<Root>/ISH_BusCurr_ISH_BusCurr'
   */
  (void)Rte_Read_ISH_BusCurr_ISH_BusCurr(&rtb_TmpSignalConversionAtISH_Bu);

  /* Chart: '<S5>/Chart' */
  if (SOH_ARID_DEF.Tick == 100) {
    SOH_ARID_DEF.Tick = 1U;
    SOH_ARID_DEF.BusDchrgCurr100ms = 0.0F;
  } else {
    tmp = SOH_ARID_DEF.Tick + 1;
    if (SOH_ARID_DEF.Tick + 1 > 65535) {
      tmp = 65535;
    }

    SOH_ARID_DEF.Tick = (uint16)tmp;
  }

  /* Switch: '<S4>/Switch2' incorporates:
   *  Abs: '<S4>/Abs'
   *  Constant: '<S10>/Constant'
   *  Constant: '<S4>/Constant2'
   *  RelationalOperator: '<S10>/Compare'
   */
  if (rtb_TmpSignalConversionAtISH_Bu < 0.0F) {
    rtb_TmpSignalConversionAtISH_Bu = fabsf(rtb_TmpSignalConversionAtISH_Bu);
  } else {
    rtb_TmpSignalConversionAtISH_Bu = 0.0F;
  }

  /* Chart: '<S5>/Chart' incorporates:
   *  Switch: '<S4>/Switch2'
   */
  SOH_ARID_DEF.BusDchrgCurr100ms += rtb_TmpSignalConversionAtISH_Bu;
  if (SOH_ARID_DEF.Tick == 100) {
    SOH_ARID_DEF.SOH_f32As = SOH_ARID_DEF.BusDchrgCurr100ms;

    /* Switch: '<S8>/Switch3' incorporates:
     *  Constant: '<S6>/Constant2'
     *  DataTypeConversion: '<S9>/Data Type Conversion'
     *  Product: '<S6>/Divide'
     *  Sum: '<S8>/Add'
     *  Switch: '<S6>/Switch2'
     */
    rtb_TmpSignalConversionAtISH_Bu = fmodf(floorf(SOH_ARID_DEF.SOH_f32As / 3.6F
      + uMultiWordSingle(&rtb_Switch.chunks[0U], 2, 0)), 4.2949673E+9F);

    /* Switch: '<S8>/Switch3' */
    SOH_ARID_DEF.Delay_DSTATE = rtb_TmpSignalConversionAtISH_Bu < 0.0F ? (uint32)
      -(sint32)(uint32)-rtb_TmpSignalConversionAtISH_Bu : (uint32)
      rtb_TmpSignalConversionAtISH_Bu;
  } else {
    /* Switch: '<S8>/Switch3' incorporates:
     *  DataTypeConversion: '<S9>/Data Type Conversion'
     */
    rtb_TmpSignalConversionAtISH_Bu = fmodf(floorf(uMultiWordSingle
      (&rtb_Switch.chunks[0U], 2, 0)), 4.2949673E+9F);

    /* Switch: '<S8>/Switch3' */
    SOH_ARID_DEF.Delay_DSTATE = rtb_TmpSignalConversionAtISH_Bu < 0.0F ? (uint32)
      -(sint32)(uint32)-rtb_TmpSignalConversionAtISH_Bu : (uint32)
      rtb_TmpSignalConversionAtISH_Bu;
  }

  /* Lookup_n-D: '<S7>/1-D Lookup Table' incorporates:
   *  Constant: '<S7>/Constant'
   *  DataTypeConversion: '<S7>/Data Type Conversion1'
   *  Product: '<S7>/Divide'
   */
  rtb_TmpSignalConversionAtISH_Bu = look1_iflf_binlxpw((float32)
    SOH_ARID_DEF.Delay_DSTATE / 1000.0F, &X_SOH_f32SOHFacCrv[0],
    &T_SOH_f32SOHFacCrv[0], 2U);

  /* Saturate: '<S7>/Saturation' incorporates:
   *  Outport: '<Root>/SOH_SOHStFac_SOH_SOHStFac'
   */
  if (rtb_TmpSignalConversionAtISH_Bu > 100.0F) {
    rtb_TmpSignalConversionAtISH_Bu = 100.0F;
  } else if (rtb_TmpSignalConversionAtISH_Bu < 0.0F) {
    rtb_TmpSignalConversionAtISH_Bu = 0.0F;
  }

  /* Outport: '<Root>/SOH_SOHStFac_SOH_SOHStFac' incorporates:
   *  Saturate: '<S7>/Saturation'
   */
  (void)Rte_Write_SOH_SOHStFac_SOH_SOHStFac(rtb_TmpSignalConversionAtISH_Bu);

  /* Update for Delay: '<S3>/Delay' incorporates:
   *  Constant: '<S3>/Constant3'
   */
  SOH_ARID_DEF.Delay_DSTATE_i = false;

  /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/SOH_Main' */

  /* Outport: '<Root>/SOH_SOHTotlmAh_SOH_SOHTotlmAh' */
  (void)Rte_Write_SOH_SOHTotlmAh_SOH_SOHTotlmAh(SOH_ARID_DEF.Delay_DSTATE);
}

/* Model initialize function */
void SOH_Init(void)
{
  /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOH_Main' incorporates:
   *  SubSystem: '<Root>/SOH_Main_sys'
   */
  /* Start for Outport: '<Root>/SOH_SOHCorFlg_SOH_SOHCorFlg' incorporates:
   *  Constant: '<S2>/Constant1'
   */
  (void)Rte_Write_SOH_SOHCorFlg_SOH_SOHCorFlg(K_SOH_bTotlAhClbSwt);

  /* InitializeConditions for Delay: '<S3>/Delay' */
  SOH_ARID_DEF.Delay_DSTATE_i = true;

  /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/SOH_Main' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
