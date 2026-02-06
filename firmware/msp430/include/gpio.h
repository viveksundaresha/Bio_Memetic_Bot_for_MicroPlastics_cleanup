#ifndef GPIO_H
#define GPIO_H

#include <stdint.h>

typedef void (*gpio_isr_cb_t)(void);

void gpio_init(void);
void gpio_set_led(uint8_t on);
void gpio_toggle_led(void);

// Configure P1.3 as wake input with interrupt
void gpio_configure_wake_button(gpio_isr_cb_t cb);

// Called from ISR
void gpio_handle_port1_isr(void);

#endif
