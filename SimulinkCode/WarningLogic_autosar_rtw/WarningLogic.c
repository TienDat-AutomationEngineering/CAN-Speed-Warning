/*
 * File: WarningLogic.c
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

#include "WarningLogic.h"
#include "../AUTOSAR_Include/Platform_Types.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF rtARID_DEF;                   /* '<Root>/Relay' */

/* Model step function */
void WarningLogic_Step(void)
{
  float32 rtb_Relay;

  /* Relay: '<Root>/Relay' incorporates:
   *  Inport: '<Root>/VehSpdLgt'
   */
  rtb_Relay = Rte_IRead_WarningLogic_Step_VehSpdLgt_VehSpdLgt();
  rtARID_DEF.Relay_Mode = ((rtb_Relay >= 120.0F) || ((rtb_Relay > 110.0F) &&
    rtARID_DEF.Relay_Mode));

  /* Outport: '<Root>/DrvrWarnReq' incorporates:
   *  Relay: '<Root>/Relay'
   */
  Rte_IWrite_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq(rtARID_DEF.Relay_Mode);
}

/* Model initialize function */
void WarningLogic_Init(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
