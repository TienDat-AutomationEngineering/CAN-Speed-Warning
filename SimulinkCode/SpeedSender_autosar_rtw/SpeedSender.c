/*
 * File: SpeedSender.c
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

#include "SpeedSender.h"
#include "../AUTOSAR_Include/Platform_Types.h"

/* PublicStructure Variables for Internal Data */
ARID_DEF rtARID_DEF;                   /* '<Root>/Discrete Filter' */

/* Model step function */
void SpeedSender_Step(void)
{
  float32 rtb_DiscreteFilter;

  /* DiscreteFilter: '<Root>/Discrete Filter' incorporates:
   *  DataTypeConversion: '<Root>/Data Type Conversion'
   *  Gain: '<Root>/Gain'
   *  Inport: '<Root>/ADC_Raw'
   */
  rtb_DiscreteFilter = 0.0488400497F * (float32)
    Rte_IRead_SpeedSender_Step_ADC_Raw_ADC_Raw();

  /* Saturate: '<Root>/Saturation' */
  if (rtb_DiscreteFilter > 200.0F) {
    rtb_DiscreteFilter = 200.0F;
  }

  /* DiscreteFilter: '<Root>/Discrete Filter' incorporates:
   *  Saturate: '<Root>/Saturation'
   */
  rtb_DiscreteFilter -= -0.7F * rtARID_DEF.DiscreteFilter_states;

  /* Outport: '<Root>/VehSpdLgt' incorporates:
   *  DiscreteFilter: '<Root>/Discrete Filter'
   */
  Rte_IWrite_SpeedSender_Step_VehSpdLgt_VehSpdLgt(0.3F * rtb_DiscreteFilter);

  /* Update for DiscreteFilter: '<Root>/Discrete Filter' */
  rtARID_DEF.DiscreteFilter_states = rtb_DiscreteFilter;
}

/* Model initialize function */
void SpeedSender_Init(void)
{
  /* InitializeConditions for DiscreteFilter: '<Root>/Discrete Filter' */
  rtARID_DEF.DiscreteFilter_states = 0.01F;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
