/*
 * File: WarningLogic.h
 *
 * Code generated for Simulink model 'WarningLogic'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 25.1 (R2025a) 21-Nov-2024
 * C/C++ source code generated on : Tue Jun 23 23:50:14 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#ifndef WarningLogic_h_
#define WarningLogic_h_
#ifndef WarningLogic_COMMON_INCLUDES_
#define WarningLogic_COMMON_INCLUDES_
#include "../AUTOSAR_Include/Platform_Types.h"
#include "stub/Rte_WarningLogic.h"
#endif                                 /* WarningLogic_COMMON_INCLUDES_ */

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  boolean Relay_Mode;                  /* '<Root>/Relay' */
} ARID_DEF;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF rtARID_DEF;            /* '<Root>/Relay' */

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
 * '<Root>' : 'WarningLogic'
 */
#endif                                 /* WarningLogic_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
