/* This file contains stub implementations of the AUTOSAR RTE functions.
   The stub implementations can be used for testing the generated code in
   Simulink, for example, in SIL/PIL simulations of the component under
   test. Note that this file should be replaced with an appropriate RTE
   file when deploying the generated code outside of Simulink.

   This file is generated for:
   Atomic software component:  "SpeedSender"
   ARXML schema: "R23-11"
   File generated on: "Tue Jun 23 23:22:23 2026"  */

#ifndef Rte_SpeedSender_h
#define Rte_SpeedSender_h
#include "Rte_Type.h"
#include "../../AUTOSAR_Include/Compiler.h"

/* Data access functions */
#define Rte_IRead_SpeedSender_Step_ADC_Raw_ADC_Raw Rte_IRead_SpeedSender_SpeedSender_Step_ADC_Raw_ADC_Raw

uint16 Rte_IRead_SpeedSender_Step_ADC_Raw_ADC_Raw(void);

#define Rte_IWrite_SpeedSender_Step_VehSpdLgt_VehSpdLgt Rte_IWrite_SpeedSender_SpeedSender_Step_VehSpdLgt_VehSpdLgt

void Rte_IWrite_SpeedSender_Step_VehSpdLgt_VehSpdLgt(float32 u);

#define Rte_IWriteRef_SpeedSender_Step_VehSpdLgt_VehSpdLgt Rte_IWriteRef_SpeedSender_SpeedSender_Step_VehSpdLgt_VehSpdLgt

float32* Rte_IWriteRef_SpeedSender_Step_VehSpdLgt_VehSpdLgt(void);

/* Entry point functions */
extern FUNC(void, SpeedSender_CODE) SpeedSender_Init(void);
extern FUNC(void, SpeedSender_CODE) SpeedSender_Step(void);

#endif
