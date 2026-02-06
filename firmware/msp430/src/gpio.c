#include <msp430.h>
#include "gpio.h"
#include "board.h"
#include "power.h"

static gpio_isr_cb_t s_wake_cb = 0;

void gpio_init(void)
{
    // Interrupt config is separate so callers can attach callbacks.
}

void gpio_set_led(uint8_t on)
{
    if (on) LED_OUT |= LED_PIN;
    else    LED_OUT &= ~LED_PIN;
}

void gpio_toggle_led(void)
{
    LED_OUT ^= LED_PIN;
}

void gpio_configure_wake_button(gpio_isr_cb_t cb)
{
    s_wake_cb = cb;

    // Clear pending
    WAKE_IFG &= ~WAKE_PIN;

    // Falling edge (button press with pull-up)
    WAKE_IES |= WAKE_PIN;

    // Enable interrupt
    WAKE_IE  |= WAKE_PIN;
}

void gpio_handle_port1_isr(void)
{
    if (WAKE_IFG & WAKE_PIN)
    {
        WAKE_IFG &= ~WAKE_PIN;

        power_set_woke_from_gpio(1);

        if (s_wake_cb) s_wake_cb();

        // Exit low power on ISR exit
        __bic_SR_register_on_exit(LPM4_bits);
        __bic_SR_register_on_exit(LPM3_bits);
    }
}
