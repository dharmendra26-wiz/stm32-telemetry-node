#include "uart.h"
#include "systick.h"


int main(void){
    uart_init();
    systick_init();

    while (1){
    uart_puts("Hello from STM32!\r\n");
    delay_ms(1000); 
}
}

