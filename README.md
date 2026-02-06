# Bio-mimetic Bot for Microplastics Cleanup (MSP430)

Bio-inspired autonomous cleanup robot developed for the Texas Instruments IICDC, designed to collect microplastics using a centrifugation-based mechanism.

## Highlights
- Low-power embedded control using TI MSP430 microcontroller
- Navigation and motion control firmware written in C
- Mechanical design and CAD modeling for ocean deployment
- Energy-efficient operation targeting long-duration missions

## Embedded Platform
- MCU: Texas Instruments MSP430
- Language: C
- Toolchain: TI Code Composer Studio / msp430-gcc
- Power focus: ultra-low-power operation

## Firmware Architecture
- Sensor interfacing and sampling
- Motor control and actuation
- Navigation state machine
- Power management and sleep modes

## Repository Layout
- `firmware/msp430/` MSP430 source and build files
- `navigation/` path planning and control logic
- `cad/` mechanical designs and exports
- `docs/` competition reports and system design
- `media/` images and videos of the prototype

## Build (MSP430-GCC)
```bash
cd firmware/msp430
make
