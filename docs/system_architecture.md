# System Architecture

The firmware is split into four layers:

1. **Board bring-up** (`board.c/.h`)
2. **Drivers** (`gpio`, `timers`, `uart`, `sensors`, `motors`)
3. **Application logic** (`navigation`)
4. **Power management** (`power`) controlling entry/exit from LPM modes

Wake sources:
- periodic wake from Timer_A (LPM3)
- asynchronous events from GPIO interrupts (LPM4)
