ENTRY(_start)

SECTIONS
{
    . = 0x60010000;

    .text : {
        *(.text*)
    }

    .rodata : {
        *(.rodata*)
    }

    .data : {
        *(.data*)
    }

    .bss : {
        *(.bss*)
        *(COMMON)
    }

    . = ALIGN(8);
    stack_top = . + 0x10000;
}