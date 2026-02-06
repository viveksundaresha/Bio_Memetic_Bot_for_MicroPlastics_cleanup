#ifndef NAVIGATION_H
#define NAVIGATION_H

#include <stdint.h>

typedef enum {
    NAV_IDLE = 0,
    NAV_SEARCH,
    NAV_COLLECTION,
    NAV_RETURN
} nav_state_t;

void navigation_init(void);
void navigation_step(uint8_t tick, uint8_t gpio_event);

#endif
