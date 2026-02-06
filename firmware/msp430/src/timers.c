#include <msp430.h>
#include "timers.h"
#include "power.h"

static volatile uint8_t g_tick = 0;

void timers_init_tick(uint16_t ticks)
{
    // Timer_A0 CCR0 interrupt for periodic wake.
    // Choose ACLK for low power periodic tick (works with LPM3).
    TA0CCTL0 = CCIE;
    TA0CCR0  = ticks;

    // TASSEL_1 = ACLK, MC_1 = up mode, TACLR = clear
    TA0CTL = TASSEL_1 | MC_1 | TACLR;
}

void timers_init_pwm(void)
{
    // Placeholder for PWM setup for motor control
    // Configure CCR1/CCR2 with OUTMOD and output pin select.
}

uint8_t timers_consume_tick(void)
{
    uint8_t t = g_tick;
    g_tick = 0;
    return t;
}

void timers_handle_timer0_a0_isr(void)
{
    g_tick = 1;
    power_set_woke_from_timer(1);

    // Exit low power on ISR exit
    __bic_SR_register_on_exit(LPM3_bits);
}
