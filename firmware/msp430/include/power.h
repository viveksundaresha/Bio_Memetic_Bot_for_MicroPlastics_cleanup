#ifndef POWER_H
#define POWER_H

#include <stdint.h>

// Enter LPM3 (ACLK active) until an interrupt wakes the CPU
void power_enter_lpm3(void);

// Enter LPM4 (all clocks off) until an interrupt wakes the CPU
void power_enter_lpm4(void);

// Wake flags
void power_set_woke_from_timer(uint8_t v);
void power_set_woke_from_gpio(uint8_t v);
uint8_t power_woke_from_timer(void);
uint8_t power_woke_from_gpio(void);
void power_clear_wake_flags(void);

#endif
