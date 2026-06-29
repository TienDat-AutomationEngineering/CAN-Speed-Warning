/* This file contains stub implementations of the AUTOSAR RTE functions.
   The stub implementations can be used for testing the generated code in
   Simulink, for example, in SIL/PIL simulations of the component under
   test. Note that this file should be replaced with an appropriate RTE
   file when deploying the generated code outside of Simulink.

   This file is generated for:
   Atomic software component:  "WarningLogic"
   ARXML schema: "R23-11"
   File generated on: "Tue Jun 23 23:50:24 2026"  */

#ifndef Rte_WarningLogic_h
#define Rte_WarningLogic_h
#include "Rte_Type.h"
#include "../../AUTOSAR_Include/Compiler.h"

/* Data access functions */
#define Rte_IRead_WarningLogic_Step_VehSpdLgt_VehSpdLgt Rte_IRead_WarningLogic_WarningLogic_Step_VehSpdLgt_VehSpdLgt

float32 Rte_IRead_WarningLogic_Step_VehSpdLgt_VehSpdLgt(void);

#define Rte_IWrite_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq Rte_IWrite_WarningLogic_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq

void Rte_IWrite_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq(uint8 u);

#define Rte_IWriteRef_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq Rte_IWriteRef_WarningLogic_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq

uint8* Rte_IWriteRef_WarningLogic_Step_DrvrWarnReq_DrvrWarnReq(void);

/* Entry point functions */
extern FUNC(void, WarningLogic_CODE) WarningLogic_Init(void);
extern FUNC(void, WarningLogic_CODE) WarningLogic_Step(void);

#endif
