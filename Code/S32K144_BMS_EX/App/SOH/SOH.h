/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: SOH.h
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

#ifndef RTW_HEADER_SOH_h_
#define RTW_HEADER_SOH_h_
#ifndef SOH_COMMON_INCLUDES_
#define SOH_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_SOH.h"
#endif                                 /* SOH_COMMON_INCLUDES_ */

#include "SOH_types.h"
#include <math.h>

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  float32 SOH_f32As;                   /* '<S5>/Chart' */
  float32 BusDchrgCurr100ms;           /* '<S5>/Chart' */
  uint32 Delay_DSTATE;                 /* '<S2>/Delay' */
  uint16 Tick;                         /* '<S5>/Chart' */
  boolean Delay_DSTATE_i;              /* '<S3>/Delay' */
} ARID_DEF_SOH_T;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF_SOH_T SOH_ARID_DEF;    /* '<S5>/Chart' */

/* Exported data declaration */
#define SOH_START_SEC_CAL
#include "SOH_MemMap.h"

/* Declaration for custom storage class: Global */
extern boolean K_SOH_bTotlAhClbSwt;    /* Referenced by:
                                        * '<S2>/Constant1'
                                        * '<S9>/Constant'
                                        */

/* SOH总Ah校准开关 */
extern uint32 K_SOH_u32TotlAhClbVal;   /* Referenced by: '<S9>/Constant1' */

/* SOH总Ah校准值 */
extern float32 T_SOH_f32SOHFacCrv[3];
                                    /* Referenced by: '<S7>/1-D Lookup Table' */

/* 查表SOH值 */
extern float32 X_SOH_f32SOHFacCrv[3];
                                    /* Referenced by: '<S7>/1-D Lookup Table' */

/* SOH累计安时数 */
#define SOH_STOP_SEC_CAL
#include "SOH_MemMap.h"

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
 * '<Root>' : 'SOH'
 * '<S1>'   : 'SOH/SOH_Init'
 * '<S2>'   : 'SOH/SOH_Main_sys'
 * '<S3>'   : 'SOH/SOH_Main_sys/Subsystem'
 * '<S4>'   : 'SOH/SOH_Main_sys/Subsystem1'
 * '<S5>'   : 'SOH/SOH_Main_sys/Subsystem2'
 * '<S6>'   : 'SOH/SOH_Main_sys/Subsystem3'
 * '<S7>'   : 'SOH/SOH_Main_sys/Subsystem5'
 * '<S8>'   : 'SOH/SOH_Main_sys/Subsystem6'
 * '<S9>'   : 'SOH/SOH_Main_sys/TotlmAh'
 * '<S10>'  : 'SOH/SOH_Main_sys/Subsystem1/Compare To Constant'
 * '<S11>'  : 'SOH/SOH_Main_sys/Subsystem2/Chart'
 */
#endif                                 /* RTW_HEADER_SOH_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
