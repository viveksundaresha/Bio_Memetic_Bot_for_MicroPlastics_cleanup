# Bio-mimetic Microplastics Cleanup Bot (MSP430)

Autonomous bio-inspired cleanup robot developed for the Texas Instruments Innovation Challenge Design Contest (IICDC).
The system targets ultra-low-power operation on a **Texas Instruments MSP430** MCU while running a navigation state machine
and controlling actuators for a centrifugation-based microplastics collection mechanism.

![System Architecture](media/architecture.png)

## Highlights
- **MSP430 firmware skeleton** with GPIO, timers, interrupts, and low-power modes (LPM3/LPM4)
- Interrupt-driven design to minimize active time and maximize battery life
- Navigation logic implemented as a finite-state machine
- Clear separation between board bring-up, drivers, and application logic

## Embedded Platform
- MCU: Texas Instruments MSP430 (example: MSP430G2553)
- Language: C
- Toolchain: `msp430-gcc` (or TI Code Composer Studio)
- Power strategy: periodic wake via timer interrupt, event wake via GPIO interrupt

## Repository Layout
- `firmware/msp430/` MSP430 firmware (drivers + app + low-power examples)
- `navigation/` navigation/state machine docs
- `docs/` architecture, power budget notes
- `cad/`, `simulations/`, `media/` placeholders for mechanical, sim, and demo assets

## Build (msp430-gcc)
```bash
cd firmware/msp430
make
```

## Firmware Entry Points
- `src/main.c` – system init, main loop, enters low-power modes
- `src/timers.c` – Timer_A setup (periodic tick + optional PWM)
- `src/gpio.c` – GPIO setup + ISR callbacks
- `src/power.c` – LPM helpers (LPM3/LPM4) + wake sources
- `src/interrupts.c` – unified ISR handlers (kept simple for clarity)

## Low-Power Examples
- LPM3 periodic wake (ACLK + Timer_A)
- LPM4 event wake (GPIO interrupt)

See `docs/power_budget.md` for the design approach.

## Notes
This repository contains a **firmware skeleton** intended to be filled with your real sensor drivers, motor control, and
navigation logic. Replace placeholder pin mappings in `include/board.h` with your board-specific configuration.
