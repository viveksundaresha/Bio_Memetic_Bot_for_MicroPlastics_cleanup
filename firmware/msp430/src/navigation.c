#include "navigation.h"
#include "gpio.h"
#include "uart.h"

static nav_state_t s_state = NAV_IDLE;

void navigation_init(void)
{
    s_state = NAV_IDLE;
}

static void enter_state(nav_state_t st)
{
    s_state = st;
    // Optional debug
    // uart_write_str("STATE\r\n");
}

void navigation_step(uint8_t tick, uint8_t gpio_event)
{
    // Skeleton: transitions driven by tick + gpio event flags.
    switch (s_state)
    {
        case NAV_IDLE:
            if (tick) enter_state(NAV_SEARCH);
            break;

        case NAV_SEARCH:
            if (gpio_event) enter_state(NAV_COLLECTION);
            else if (tick) gpio_toggle_led(); // visible heartbeat
            break;

        case NAV_COLLECTION:
            if (tick) enter_state(NAV_RETURN);
            break;

        case NAV_RETURN:
            if (tick) enter_state(NAV_IDLE);
            break;

        default:
            enter_state(NAV_IDLE);
            break;
    }
}
