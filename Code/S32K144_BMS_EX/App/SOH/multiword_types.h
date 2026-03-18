/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: multiword_types.h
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

#ifndef MULTIWORD_TYPES_H
#define MULTIWORD_TYPES_H
#include "rtwtypes.h"

/*
 * MultiWord supporting definitions
 */
typedef long int long_T;

/*
 * MultiWord types
 */
typedef struct {
  uint32 chunks[2];
} int64m_T;

typedef struct {
  uint32 chunks[2];
} uint64m_T;

typedef struct {
  uint32 chunks[3];
} int96m_T;

typedef struct {
  uint32 chunks[3];
} uint96m_T;

typedef struct {
  uint32 chunks[4];
} int128m_T;

typedef struct {
  uint32 chunks[4];
} uint128m_T;

typedef struct {
  uint32 chunks[5];
} int160m_T;

typedef struct {
  uint32 chunks[5];
} uint160m_T;

typedef struct {
  uint32 chunks[6];
} int192m_T;

typedef struct {
  uint32 chunks[6];
} uint192m_T;

typedef struct {
  uint32 chunks[7];
} int224m_T;

typedef struct {
  uint32 chunks[7];
} uint224m_T;

typedef struct {
  uint32 chunks[8];
} int256m_T;

typedef struct {
  uint32 chunks[8];
} uint256m_T;

#endif                                 /* MULTIWORD_TYPES_H */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
