#include <msp430.h>
#include "uart.h"

// Minimal USCI_A0 UART init for common G2553 LaunchPad-like boards.
// Adjust pins and settings for your hardware.

void uart_init_9600_smclk(void)
{
    // P1.1 = RXD, P1.2 = TXD
    P1SEL  |= BIT1 | BIT2;
    P1SEL2 |= BIT1 | BIT2;

    UCA0CTL1 |= UCSWRST;
    UCA0CTL1 |= UCSSEL_2; // SMCLK

    // 1 MHz SMCLK -> 9600 baud (approx)
    UCA0BR0 = 104;
    UCA0BR1 = 0;
    UCA0MCTL = UCBRS0;

    UCA0CTL1 &= ~UCSWRST;
}

void uart_write_char(char c)
{
    while (!(IFG2 & UCA0TXIFG)) {}
    UCA0TXBUF = (uint8_t)c;
}

void uart_write_str(const char *s)
{
    while (*s) uart_write_char(*s++);
}
