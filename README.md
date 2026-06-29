# CAN Over-Speed Warning — Model-Based Design (Simulink → AUTOSAR Classic → STM32F407 / CAN)

![MATLAB/Simulink](https://img.shields.io/badge/MATLAB%2FSimulink-R2025a-orange)
![AUTOSAR](https://img.shields.io/badge/AUTOSAR-Classic%20R23--11-blue)
![Bus](https://img.shields.io/badge/Bus-CAN%20loopback%20500%20kbps-9cf)
![Target](https://img.shields.io/badge/Target-STM32F407%20(Cortex--M4F)-brightgreen)
![On-target](https://img.shields.io/badge/On--target-STM32F407%20validated-success)
![License](https://img.shields.io/badge/License-MIT-yellow)

A **Model-Based Design (MBD)** demonstration of a two-node automotive over-speed warning system communicating over **CAN**, built as **AUTOSAR Classic** software components and run on a single STM32F407 in CAN loopback:

> **Simulink models → AUTOSAR Blockset code generation (`autosar.tlc`, ARXML R23-11) → STM32F407 HAL integration with a simplified RTE and CAN loopback.**

Two SWCs cooperate: one computes vehicle speed from a sensor and broadcasts it on CAN; the other receives it and raises a driver warning with **relay hysteresis** to avoid chattering near the threshold.

---

## Table of contents
- [Why this project](#why-this-project)
- [System architecture](#system-architecture)
- [AUTOSAR components](#autosar-components)
- [Result](#result)
- [Embedded integration](#embedded-integration)
- [Repository layout](#repository-layout)
- [Build &amp; run](#build--run)
- [License](#license)

---

## Why this project

It combines three things automotive employers look for: **AUTOSAR Classic** component design (SWC, ports, RTE, ARXML), **in-vehicle networking** with CAN, and a small but meaningful piece of **control logic** (relay hysteresis). Running both nodes on one MCU via CAN loopback makes the whole message path observable on a single board.

---

## System architecture

```
   ADC (PA1)        ┌──────────────┐  VehSpdLgt   ┌────── CAN bus (loopback, 0x100) ──────┐
 speed sensor ────► │ SpeedSender  │ ───float32─► │ TX  ............................  RX │
                    │   SWC        │              └───────────────────────────────────────┘
                    └──────────────┘                                   │ VehSpdLgt
                                                                       ▼
                                                             ┌──────────────┐  DrvrWarnReq
                                                             │ WarningLogic │ ──uint8──► LED (PA5)
                                                             │   SWC        │
                                                             └──────────────┘
```

Both runnables are driven at **100 Hz** (TIM2); speed is transmitted on CAN every cycle, and the RX interrupt feeds the warning logic.

---

## AUTOSAR components

### SpeedSender (`SimulinkCode/SpeedSender_autosar_rtw/`)
- Runnable `SpeedSender_Step()`, target `autosar.tlc`, ARXML R23-11.
- R-Port `ADC_Raw` (uint16) → P-Port `VehSpdLgt` (float32).
- Logic: `0.0488·ADC_Raw` → saturate to [0, 200] km/h → first-order IIR filter `H(z) = 0.3 / (1 − 0.7·z⁻¹)` (pole at 0.7, DC gain 1.0) for smoothing.

### WarningLogic (`SimulinkCode/WarningLogic_autosar_rtw/`)
- Runnable `WarningLogic_Step()`.
- R-Port `VehSpdLgt` (float32) → P-Port `DrvrWarnReq` (uint8).
- Logic: **relay hysteresis** — warning turns **ON at ≥ 120 km/h**, **OFF at ≤ 110 km/h**:
  `Relay = (spd ≥ 120) || ((spd > 110) && Relay_prev)`.

Standardised application-interface signal names are used (`VehSpdLgt`, `DrvrWarnReq`), and the shared AUTOSAR headers are in `SimulinkCode/AUTOSAR_Include/` (`Platform_Types.h`, `Std_Types.h`, `Compiler.h`).

---

## Result

![Over-speed warning with hysteresis](docs/img/warning_hysteresis.png)

As speed ramps up and down, the warning switches on at 120 km/h but only switches off once speed drops back to 110 km/h. The **10 km/h hysteresis band** prevents the warning from flickering when the speed hovers around the threshold — the same principle used to debounce relay/threshold logic in real ECUs.

---

## Embedded integration

`Core/Src/main.c` implements a **simplified RTE** (the `Rte_IRead/IWrite` functions over `volatile` shared buffers) plus the CAN plumbing:

- **TIM2 100 Hz ISR**: read ADC → `SpeedSender_Step()` → encode `VehSpdLgt` (float32, 4 bytes) → `HAL_CAN_AddTxMessage` (ID `0x100`).
- **CAN RX FIFO0 ISR**: decode 4 bytes → `VehSpdLgt` → `WarningLogic_Step()` → drive warning LED (PA5).

### STM32F407 configuration
- **CAN1**: loopback mode, 500 kbps, RX FIFO0 interrupt enabled.
- **TIM2**: 100 Hz time base. **ADC1**: PA1, 12-bit. **LED**: PA5 (GPIO output).

---

## Repository layout

```
.
├── README.md
├── CAN_WITH_F407.ioc              # STM32CubeMX configuration (CAN1 loopback, TIM2, ADC1)
├── CMakeLists.txt                 # SimulinkCode added under user section
├── Core/                          # main.c: simplified RTE + CAN TX/RX + both runnables
├── Drivers/                       # STM32 HAL + CMSIS (regenerate from .ioc — git-ignored)
├── SimulinkCode/
│   ├── AUTOSAR_Include/           # Platform_Types.h, Std_Types.h, Compiler.h
│   ├── SpeedSender_autosar_rtw/   # SpeedSender SWC + ARXML
│   └── WarningLogic_autosar_rtw/  # WarningLogic SWC + ARXML
└── docs/img/                      # result plot
```

---

## Build & run

> The HAL `Drivers/` and `cmake/stm32cubemx/` are auto-generated and git-ignored to keep the repo lean. After cloning, open `CAN_WITH_F407.ioc` in STM32CubeMX and **Generate Code** once to restore them, then build.

1. Open the `.ioc` in CubeMX (Toolchain = **CMake**), **Generate Code**.
2. Build with the CMake/arm-none-eabi toolchain in VSCode and flash with ST-Link.
3. Turn the potentiometer (PA1) past 120 km/h equivalent and watch the warning LED (PA5) latch on, then release below 110 km/h to clear it — demonstrating the CAN round-trip and the hysteresis.

---

## License

Released under the [MIT License](LICENSE).
