#include "stm32f4.h"
#include "uart.h"
#include "gpio.h"



void uart_putc(char c){
    while (!( USART2 -> SR & (1U << 7)));
    USART2->DR=c;
    
}

void uart_puts(const char *str){
    while (*str !='\0'){
        uart_putc(*str);
        str++;
    }
}

void uart_init(void){

    gpio_init(GPIOA, 2, GPIO_MODE_AF);
    gpio_set_af(GPIOA, 2, 7);

    RCC->APB1ENR |= (1U << 17);
    USART2->BRR = 139;
    USART2->CR1 |= (1U << 13) | (1U << 3);



}