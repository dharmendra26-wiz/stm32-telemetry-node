#include <stdint.h>
#include "uart.h"

#define RCC_APB1ENR (*(volatile uint32_t *)0x40023840)
#define USART2_BRR (*(volatile uint32_t *)0x40004408)
#define USART2_CR1 (*(volatile uint32_t *)0x4000440C)
#define RCC_AHB1ENR (*(volatile uint32_t *)0x40023830)
#define GPIOA_MODER (*(volatile uint32_t*)0x40020000)
#define GPIOA_AFRL  (*(volatile uint32_t*)0x40020020)
#define USART2_SR (*(volatile uint32_t*)0x40004400)
#define USART2_DR (*(volatile uint32_t*)0x40004404)

void uart_putc(char c){
    while (!( USART2_SR & (1U << 7)));
    USART2_DR=c;
    
}

void uart_puts(const char *str){
    while (*str !='\0'){
        uart_putc(*str);
        str++;
    }
}

void uart_init(void){

    RCC_AHB1ENR |= (1U << 0);
    GPIOA_MODER &= ~(3U << 4);
    GPIOA_MODER |= (2U << 4);
    GPIOA_AFRL  &= ~(0xFU << 8);
    GPIOA_AFRL  |= (7U << 8);



    RCC_APB1ENR |= (1U << 17);
    USART2_BRR=139;
    USART2_CR1 |= (1U << 13);
    USART2_CR1 |= (1U << 3);



}