BITS 64

global ft_strlen

section .text

ft_strlen:
    xor rax, rax
    loop:
        mov r8b, BYTE [rdi+rax]
        cmp r8b, 0
        je end_loop
        inc rax
        jmp loop
    end_loop:
    ret

section .note.GNU-stack
