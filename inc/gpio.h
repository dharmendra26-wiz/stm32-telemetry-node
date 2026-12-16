#ifndef GPIO_H
#define GPIO_H
#include <stdint.h>
#include "stm32f4.h"

typedef enum {
    GPIO_MODE_INPUT  = 0,
    GPIO_MODE_OUTPUT = 1,
    GPIO_MODE_AF     = 2,
    GPIO_MODE_ANALOG = 3
} gpio_mode_t;


void gpio_init(GPIO_Type *port, uint8_t pin, gpio_mode_t mode);
void gpio_set_af(GPIO_Type *port, uint8_t pin, uint8_t af);
void gpio_write(GPIO_Type *port, uint8_t pin, uint8_t value);
void gpio_toggle(GPIO_Type *port, uint8_t pin);
uint8_t gpio_read(GPIO_Type *port, uint8_t pin);

#endif