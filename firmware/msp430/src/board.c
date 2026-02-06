#include "board.h"

void board_init_clocks(void)
{
    // Default DCO/clock setup is often adequate for a skeleton.
    // For low power, you may choose:
    // - ACLK from VLO (~12 kHz) or 32.768 kHz crystal
    // - SMCLK from DCO when active
    //
    // This skeleton leaves clocks mostly default; Timer config chooses source.
}

void board_init_pins(void)
{
    // LED
    LED_DIR |= LED_PIN;
    LED_OUT &= ~LED_PIN;

    // Wake button P1.3 input with pull-up
    WAKE_DIR &= ~WAKE_PIN;
    WAKE_REN |= WAKE_PIN;
    WAKE_OUT |= WAKE_PIN;
}

void board_init(void)
{
    WDTCTL = WDTPW | WDTHOLD; // Stop watchdog
    board_init_clocks();
    board_init_pins();
}
