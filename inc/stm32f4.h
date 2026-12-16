#ifndef STM32F4_H
#define STM32F4_H
#include<stdint.h>
#define SYSTICK ((SysTick_Type *)0xE000E010)
typedef struct {
    volatile uint32_t CSR;
    volatile uint32_t RVR;
    volatile uint32_t CVR;
}SysTick_Type;

#define USART2 ((USART_Type *)0x40004400)
typedef struct {
    volatile uint32_t SR;
    volatile uint32_t DR;
    volatile uint32_t BRR;
    volatile uint32_t CR1;
    volatile uint32_t CR2;
    volatile uint32_t CR3;
    volatile uint32_t GTPR;
} USART_Type;

#define GPIOA   ((GPIO_Type *)0x40020000)
#define GPIOB   ((GPIO_Type *)0x40020400)
#define GPIOC   ((GPIO_Type *)0x40020800)
#define GPIOD   ((GPIO_Type *)0x40020C00)

typedef struct {
    volatile uint32_t MODER;
    volatile uint32_t OTYPER;
    volatile uint32_t OSPEEDR;
    volatile uint32_t PUPDR;
    volatile uint32_t IDR;
    volatile uint32_t ODR;
    volatile uint32_t BSRR;
    volatile uint32_t LCKR;
    volatile uint32_t AFRL;
    volatile uint32_t AFRH;
} GPIO_Type;

#define RCC ((RCC_Type *)0x40023800)

typedef struct {
    volatile uint32_t CR;           
    volatile uint32_t PLLCFGR;      
    volatile uint32_t CFGR;        
    volatile uint32_t CIR;          
    volatile uint32_t AHB1RSTR;     
    volatile uint32_t AHB2RSTR;     
    volatile uint32_t AHB3RSTR;     
    uint32_t          RESERVED0;    
    volatile uint32_t APB1RSTR;     
    volatile uint32_t APB2RSTR;     
    uint32_t          RESERVED1[2]; 
    volatile uint32_t AHB1ENR;      
    volatile uint32_t AHB2ENR;      
    volatile uint32_t AHB3ENR;      
    uint32_t          RESERVED2;    
    volatile uint32_t APB1ENR;      
    volatile uint32_t APB2ENR; 
} RCC_Type;
#endif