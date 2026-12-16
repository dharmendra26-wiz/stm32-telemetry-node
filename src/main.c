#include "uart.h"
#include "systick.h"
#include "gpio.h"

int main(void){
    gpio_init(GPIOD, 12, GPIO_MODE_OUTPUT);
    uart_init();
    systick_init();

    while (1) {
        gpio_toggle(GPIOD, 12);
        uart_puts("Hello from STM32!\r\n");
        delay_ms(1000);
    }
}

