#include "gpio.h"
void gpio_init(GPIO_Type *port, uint8_t pin, gpio_mode_t mode) {
    if (pin > 15U) {
        return;
    }
    if (port == GPIOA) {
        RCC->AHB1ENR |= (1U << 0);
    } else if (port == GPIOB) {
        RCC->AHB1ENR |= (1U << 1);
    } else if (port == GPIOC) {
        RCC->AHB1ENR |= (1U << 2);
    } else if (port == GPIOD) {
        RCC->AHB1ENR |= (1U << 3);
    }

    uint8_t shift = pin * 2U;
    port->MODER &= ~(3U << shift);
    port->MODER |= ((uint32_t)mode << shift);
}

void gpio_set_af(GPIO_Type *port, uint8_t pin, uint8_t af) {
    if (pin > 15U) {
        return;
    }

    if (pin < 8U) {
        uint8_t shift = pin * 4U;
        port->AFRL &= ~(0xFU << shift);
        port->AFRL |= ((uint32_t)(af & 0xFU) << shift);
    } else {
        uint8_t shift = (pin - 8U) * 4U;
        port->AFRH &= ~(0xFU << shift);
        port->AFRH |= ((uint32_t)(af & 0xFU) << shift);
    }
}


void gpio_write(GPIO_Type *port, uint8_t pin, uint8_t value) {
    if (pin > 15U) {
        return;
    }
    if (value != 0U) {
        port->BSRR = (1U << pin);          
    } else {
        port->BSRR = (1U << (pin + 16U)); 
    }
}

void gpio_toggle(GPIO_Type *port, uint8_t pin) {
    if (pin > 15U) {
        return;
    }

    port->ODR ^= (1U << pin);
}

uint8_t gpio_read(GPIO_Type *port, uint8_t pin) {
    if (pin > 15U) {
        return 0U;
    }

    return (uint8_t)((port->IDR >> pin) & 1U);
}
