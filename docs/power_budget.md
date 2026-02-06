# Power Budget and Low-Power Strategy

## Goals
- Keep MCU in low-power mode as much as possible
- Use interrupts instead of polling
- Batch sensor work into short active windows

## LPM3 Example Pattern
- ACLK running (e.g., VLO or 32 kHz crystal)
- Timer_A generates periodic interrupt (tick)
- ISR sets a flag, wakes main loop
- Main loop runs a small step, then re-enters LPM3

## LPM4 Example Pattern
- All clocks off
- Wake only on external GPIO interrupt (e.g., bumper switch, sensor threshold comparator)
- ISR sets a flag and exits LPM4

## Practical Notes
- Use `volatile` flags shared between ISRs and main loop
- Keep ISRs short: set flags, capture timestamps, exit
- Do not do long computations inside ISRs
