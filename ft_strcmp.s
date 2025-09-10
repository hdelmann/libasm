BITS 64

global ft_strcmp

section .text

ft_strcmp:
    mov rax, -1
    loop:
        inc rax
        mov dl, BYTE [rdi + rax]
        mov bl, BYTE [rsi + rax]
        and rdx, 255
        and rbx, 255
        sub rdx, rbx
        cmp rdx, 0
        jne end_loop
        cmp rbx, 0
        je end_loop
        jmp loop
    end_loop:
        mov rax, rdx
        ret
    

section .note.GNU-stack


