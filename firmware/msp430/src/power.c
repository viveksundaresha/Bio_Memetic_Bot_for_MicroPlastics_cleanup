#include <msp430.h>
#include "power.h"

static volatile uint8_t g_woke_timer = 0;
static volatile uint8_t g_woke_gpio  = 0;

void power_enter_lpm3(void)
{
    // LPM3: CPU off, MCLK off, SMCLK off, ACLK active
    __bis_SR_register(LPM3_bits | GIE);
    __no_operation();
}

void power_enter_lpm4(void)
{
    // LPM4: all clocks off, wake only on interrupts that can function without clocks
    __bis_SR_register(LPM4_bits | GIE);
    __no_operation();
}

void power_set_woke_from_timer(uint8_t v) { g_woke_timer = v; }
void power_set_woke_from_gpio(uint8_t v)  { g_woke_gpio  = v; }

uint8_t power_woke_from_timer(void) { return g_woke_timer; }
uint8_t power_woke_from_gpio(void)  { return g_woke_gpio;  }

void power_clear_wake_flags(void)
{
    g_woke_timer = 0;
    g_woke_gpio  = 0;
}
