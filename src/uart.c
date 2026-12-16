#include <stm32f4.h>
#include "uart.h"



void uart_putc(char c){
    while (!( USART2 -> SR & (1U << 7)));
    USART2 -> DR=c;
    
}

void uart_puts(const char *str){
    while (*str !='\0'){
        uart_putc(*str);
        str++;
    }
}

void uart_init(void){

    RCC -> AHB1ENR |= (1U << 0);
    GPIOA -> MODER &= ~(3U << 4);
    GPIOA -> MODER |= (2U << 4);
    GPIOA -> AFRL  &= ~(0xFU << 8);
    GPIOA -> AFRL  |= (7U << 8);



    RCC -> APB1ENR |= (1U << 17);
    USART2 -> BRR=139;
    USART2 -> CR1 |= (1U << 13);
    USART2 -> CR1 |= (1U << 3);



}