CC=arm-none-eabi-gcc
LD=arm-none-eabi-ld
OBJCOPY=arm-none-eabi-objcopy 
CFLAGS=-Wall -Wextra -ffreestanding -nostdlib -mgeneral-regs-only -mcpu=cortex-a9

all: kernel.img

kernel.img: boot.o kernel.o uart.o tasks.o queue.o panic.o
	$(LD) -T linker.ld -o kernel.elf $^
	$(OBJCOPY) -O binary kernel.elf kernel.img
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.s
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o kernel.elf kernel.img

run: all
	qemu-system-arm -M vexpress-a9 -nographic -serial mon:stdio -kernel kernel.img -audio none