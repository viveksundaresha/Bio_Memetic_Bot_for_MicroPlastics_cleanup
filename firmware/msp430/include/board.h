#ifndef BOARD_H
#define BOARD_H

#include <msp430.h>
#include <stdint.h>

// Example pin mapping (update to match your board)
// LED: P1.0
// Button / wake: P1.3 (with pull-up)
// Motor enable: P2.0
#define LED_DIR   P1DIR
#define LED_OUT   P1OUT
#define LED_PIN   BIT0

#define WAKE_DIR  P1DIR
#define WAKE_IN   P1IN
#define WAKE_OUT  P1OUT
#define WAKE_REN  P1REN
#define WAKE_IE   P1IE
#define WAKE_IES  P1IES
#define WAKE_IFG  P1IFG
#define WAKE_PIN  BIT3

void board_init_clocks(void);
void board_init_pins(void);
void board_init(void);

#endif
