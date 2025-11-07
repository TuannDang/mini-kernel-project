
#include "queue.h"
#include "uart.h"
#define QUEUE_SIZE 16
static int buffer[QUEUE_SIZE];

static int head = 0, tail=0;

void queue_init(){
    uart_puts("Initializing queue...\r\n");

}

int enqueue(int item){
    int next = (tail + 1) % QUEUE_SIZE;
    if(next == head) return -1;
    buffer[tail] = item;
    tail = next;
    return 0;
}

int dequeue(int* item){
    if (head == tail) return -1;
    *item = buffer[head];
    head = (head+1) % QUEUE_SIZE;
    return 0;
}