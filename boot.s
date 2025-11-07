.global _start
.global stack_top
.global kernel_main

.section .text
_start:
    ldr sp, =stack_top
    bl kernel_main

hang: 
    b hang