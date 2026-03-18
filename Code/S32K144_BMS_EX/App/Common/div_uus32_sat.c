/*
 * File: div_uus32_sat.c
 *
 * Code generated for Simulink model 'HVM'.
 *
 * Model version                  : 1.14
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Sun Aug 10 20:47:05 2025
 */

#include "rtwtypes.h"
#include "div_uus32_sat.h"

uint32 div_uus32_sat(uint32 numerator, sint32 denominator)
{
  uint32 quotient;
  if (denominator == 0) {
    quotient = MAX_uint32_T;

    /* Divide by zero handler */
  } else if (denominator < 0) {
    quotient = 0U;
  } else {
    quotient = numerator / (denominator < 0 ? ~(uint32)denominator + 1U :
      (uint32)denominator);
  }

  return quotient;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
