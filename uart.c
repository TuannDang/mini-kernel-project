#include "uart.h"

#define UART0_BASE 0x10009000
#define UARTDR (*(volatile unsigned int*)(UART0_BASE + 0x00))

void uart_init(){
    //placeholder
}

void uart_putc(char c){
    UARTDR = (unsigned int)c;
}

void uart_puts(const char* str){
    while(*str){
        uart_putc(*str++);
    }
}