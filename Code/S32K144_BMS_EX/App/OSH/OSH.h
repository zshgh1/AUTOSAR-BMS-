/*
 * File: OSH.h
 *
 * Code generated for Simulink model 'OSH'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Mon Aug  4 22:13:00 2025
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: NXP->Cortex-M4
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_OSH_h_
#define RTW_HEADER_OSH_h_
#include <math.h>
#ifndef OSH_COMMON_INCLUDES_
#define OSH_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "Rte_OSH.h"
#endif                                 /* OSH_COMMON_INCLUDES_ */

#include "OSH_types.h"

/* Macros for accessing real-time model data structure */

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S3>/SignalConversion' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion1' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion10' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion11' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion12' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion13' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion14' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion15' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion16' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion17' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion18' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion19' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion2' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion20' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion21' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion22' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion23' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion24' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion25' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion26' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion27' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion28' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion29' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion3' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion30' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion31' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion32' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion33' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion34' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion35' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion36' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion37' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion38' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion39' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion4' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion40' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion41' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion42' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion43' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion44' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion45' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion46' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion47' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion48' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion49' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion5' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion50' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion51' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion52' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion53' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion54' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion55' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion56' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion57' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion58' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion59' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion6' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion60' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion61' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion62' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion63' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion64' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion65' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion66' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion67' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion69' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion7' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion70' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion71' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion72' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion73' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion74' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion75' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion76' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion77' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion78' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion79' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion8' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion80' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion81' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion82' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion83' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion84' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion85' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion86' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion87' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion88' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion89' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion9' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion90' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion91' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion92' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion93' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion94' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion95' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion96' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion97' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion98' : Eliminate redundant signal conversion block
 * Block '<S3>/SignalConversion99' : Eliminate redundant signal conversion block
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
 * '<Root>' : 'OSH'
 * '<S1>'   : 'OSH/OSH_Init'
 * '<S2>'   : 'OSH/OSH_Main_sys'
 * '<S3>'   : 'OSH/OSH_Main_sys/SigCpyHdl'
 * '<S4>'   : 'OSH/OSH_Main_sys/SigDataTypCnv'
 */
#endif                                 /* RTW_HEADER_OSH_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
