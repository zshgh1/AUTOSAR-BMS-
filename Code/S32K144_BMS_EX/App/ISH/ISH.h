/*
 * File: ISH.h
 *
 * Code generated for Simulink model 'ISH'.
 *
 * Model version                  : 1.9
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Fri Dec 12 12:33:14 2025
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: NXP->Cortex-M4
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_ISH_h_
#define RTW_HEADER_ISH_h_
#include <math.h>
#include <string.h>
#ifndef ISH_COMMON_INCLUDES_
#define ISH_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_ISH.h"
#endif                                 /* ISH_COMMON_INCLUDES_ */

#include "ISH_types.h"

/* Macros for accessing real-time model data structure */

/* Block signals (default storage) */
typedef struct tag_B_ISH_T {
  uint16 TmpSignalConversionAtBSW_CellVo[96];
} B_ISH_T;

/* Block signals (default storage) */
extern VAR(B_ISH_T, ISH_VAR_INIT) ISH_B;

/* Exported data declaration */
#define ISH_START_SEC_CAL
#include "ISH_MemMap.h"

/* Declaration for custom storage class: Global */
extern VAR(uint16, ISH_VAR_INIT) K_ISH_u16BatCellNum;/* Referenced by: '<S4>/Constant' */

/* 电池单体数量 */
extern VAR(uint16, ISH_VAR_INIT) K_ISH_u16TempCellNum;/* Referenced by: '<S3>/Constant' */

/* 单体温度数量 */
#define ISH_STOP_SEC_CAL
#include "ISH_MemMap.h"

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S4>/SignalConversion' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion1' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion10' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion11' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion12' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion13' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion14' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion15' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion16' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion17' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion18' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion2' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion22' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion23' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion24' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion25' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion26' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion27' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion28' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion29' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion3' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion4' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion5' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion6' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion7' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion8' : Eliminate redundant signal conversion block
 * Block '<S5>/SignalConversion9' : Eliminate redundant signal conversion block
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
 * '<Root>' : 'ISH'
 * '<S1>'   : 'ISH/ISH_Init'
 * '<S2>'   : 'ISH/ISH_Main_sys'
 * '<S3>'   : 'ISH/ISH_Main_sys/CellTempHdl'
 * '<S4>'   : 'ISH/ISH_Main_sys/CellVoltHdl'
 * '<S5>'   : 'ISH/ISH_Main_sys/SigCpyHdl'
 * '<S6>'   : 'ISH/ISH_Main_sys/SigDataTypCnv'
 */
#endif                                 /* RTW_HEADER_ISH_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
