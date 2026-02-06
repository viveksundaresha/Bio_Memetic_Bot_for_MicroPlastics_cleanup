#ifndef UART_H
#define UART_H

#include <stdint.h>

void uart_init_9600_smclk(void);
void uart_write_char(char c);
void uart_write_str(const char *s);

#endif
