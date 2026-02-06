#include <msp430.h>
#include "board.h"
#include "gpio.h"
#include "timers.h"
#include "uart.h"
#include "power.h"
#include "navigation.h"
#include "interrupts.h"

static volatile uint8_t g_gpio_event = 0;

static void on_wake_button(void)
{
    g_gpio_event = 1;
}

int main(void)
{
    board_init();
    gpio_init();
    gpio_configure_wake_button(on_wake_button);

    // Optional UART debug (comment out if you don't need it)
    // uart_init_9600_smclk();
    // uart_write_str("Boot\r\n");

    // ACLK tick ~ 12kHz VLO or 32768Hz crystal depending on board setup.
    // For a 1Hz tick at 32768Hz, use ticks=32768. Adjust for your clock source.
    timers_init_tick(32768);

    interrupts_init();
    navigation_init();

    while (1)
    {
        // Consume events set by ISRs
        uint8_t tick = timers_consume_tick();
        uint8_t gpio_event = g_gpio_event;
        g_gpio_event = 0;

        if (tick || gpio_event)
        {
            navigation_step(tick, gpio_event);
            power_clear_wake_flags();
        }

        // Demonstrate low-power modes:
        // - If no events recently, sleep in LPM3 to keep ACLK running for periodic wake
        // - For "deep sleep" demo, switch to LPM4 (wakes on GPIO only)
        //
        // Choose one:
        power_enter_lpm3();
        // power_enter_lpm4();
    }
}
