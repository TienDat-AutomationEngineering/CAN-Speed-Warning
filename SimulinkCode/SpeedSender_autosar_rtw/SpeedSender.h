/*
 * File: SpeedSender.h
 *
 * Code generated for Simulink model 'SpeedSender'.
 *
 * Model version                  : 1.7
 * Simulink Coder version         : 25.1 (R2025a) 21-Nov-2024
 * C/C++ source code generated on : Tue Jun 23 23:22:04 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#ifndef SpeedSender_h_
#define SpeedSender_h_
#ifndef SpeedSender_COMMON_INCLUDES_
#define SpeedSender_COMMON_INCLUDES_
#include "../AUTOSAR_Include/Platform_Types.h"
#include "stub/Rte_SpeedSender.h"
#endif                                 /* SpeedSender_COMMON_INCLUDES_ */

/* PublicStructure Variables for Internal Data, for system '<Root>' */
typedef struct {
  float32 DiscreteFilter_states;       /* '<Root>/Discrete Filter' */
} ARID_DEF;

/* PublicStructure Variables for Internal Data */
extern ARID_DEF rtARID_DEF;            /* '<Root>/Discrete Filter' */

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
 * '<Root>' : 'SpeedSender'
 */
#endif                                 /* SpeedSender_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
