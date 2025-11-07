#include "uart.h"
#include "tasks.h"
#include "queue.h"

void kernel_main(){
    uart_puts("Hello from my kernel \r\n");
    while(1){}
}
