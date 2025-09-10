BITS 64

global ft_strcpy

section .text

ft_strcpy:
    xor rax, rax
    loop:
        mov r9b, BYTE [rsi+rax]
        mov BYTE [rdi+rax], r9b
        cmp r9b, 0
        je end_loop
        inc rax
        jmp loop
    end_loop:
    mov rax, rdi
    ret


section .note.GNU-stack
