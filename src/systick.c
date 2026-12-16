#include <stdint.h>
#include "systick.h"

#define SYST_CSR (*(volatile uint32_t *)0xE000E010)
#define SYST_RVR (*(volatile uint32_t *)0xE000E014)
#define SYST_CVR (*(volatile uint32_t *)0xE000E018)

static volatile uint32_t ms_ticks = 0;

void SysTick_Handler(void){
    ms_ticks++;
}

void systick_init(void){
    SYST_RVR = 16000-1 ;
    SYST_CVR = 0;
    SYST_CSR |= (1U << 2) | (1U << 1) | (1U << 0) ; 

}

uint32_t systick_get_ms(void){
    return ms_ticks;
}

void delay_ms(uint32_t ms) {
    uint32_t start = ms_ticks;
    while ((ms_ticks - start) < ms);
}