/*
 * File: div_u32_near.c
 *
 * Code generated for Simulink model 'ISH'.
 *
 * Model version                  : 1.6
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Tue Apr 22 20:18:23 2025
 */

#include "rtwtypes.h"
#include "div_u32_near.h"

uint32 div_u32_near(uint32 numerator, uint32 denominator)
{
  uint32 quotient;
  if (denominator == 0U) {
    quotient = MAX_uint32_T;

    /* Divide by zero handler */
  } else {
    uint32 absNumerator;
    quotient = numerator / denominator;
    absNumerator = numerator % denominator;
    if ((absNumerator > 2147483647U) || ((absNumerator << 1U) >= denominator)) {
      quotient++;
    }
  }

  return quotient;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
