#include <msp430.h>
#include "gpio.h"
#include "timers.h"
#include "interrupts.h"

void interrupts_init(void)
{
    // Nothing required for this skeleton beyond enabling GIE when entering LPM.
}

// PORT1 interrupt vector
#pragma vector=PORT1_VECTOR
__interrupt void port1_isr(void)
{
    gpio_handle_port1_isr();
}

// TIMER0_A0 interrupt vector
#pragma vector=TIMER0_A0_VECTOR
__interrupt void timer0_a0_isr(void)
{
    timers_handle_timer0_a0_isr();
}
