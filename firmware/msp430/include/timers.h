#ifndef TIMERS_H
#define TIMERS_H

#include <stdint.h>

// Configure Timer_A0 as periodic tick source (ACLK or SMCLK depending on config)
void timers_init_tick(uint16_t ticks);

// Optional: PWM output placeholder
void timers_init_pwm(void);

// Called from ISR
void timers_handle_timer0_a0_isr(void);

// Returns 1 if tick happened since last read
uint8_t timers_consume_tick(void);

#endif
