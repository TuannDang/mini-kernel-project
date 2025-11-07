#include "tasks.h"
#include "uart.h"

#define MAX_TASKS 2

static int curr_task = 0;

void task_init(){
    uart_puts("Initializing tasks...\r\n");
}
void schedule(){
    uart_puts("Scheduling task ... \r\n");
    curr_task = (curr_task + 1) % MAX_TASKS;
}