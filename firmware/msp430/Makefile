MCU ?= msp430g2553
CC  ?= msp430-gcc
OBJCOPY ?= msp430-objcopy
SIZE ?= msp430-size

CFLAGS  = -mmcu=$(MCU) -Os -Wall -Wextra -ffunction-sections -fdata-sections
LDFLAGS = -Wl,--gc-sections

INCLUDES = -Iinclude

SRC =         startup/startup_msp430.c         src/board.c         src/gpio.c         src/timers.c         src/uart.c         src/power.c         src/navigation.c         src/interrupts.c         src/main.c

TARGET = biomimetic_bot

all: $(TARGET).elf $(TARGET).hex size

$(TARGET).elf: $(SRC)
	$(CC) $(CFLAGS) $(INCLUDES) $(LDFLAGS) $(SRC) -o $@

$(TARGET).hex: $(TARGET).elf
	$(OBJCOPY) -O ihex $< $@

size: $(TARGET).elf
	$(SIZE) $<

clean:
	rm -f $(TARGET).elf $(TARGET).hex

.PHONY: all clean size
