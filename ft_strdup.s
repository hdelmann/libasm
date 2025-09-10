BITS 64 

global ft_strdup

extern malloc
extern ft_strlen
extern ft_strcpy
extern __errno_location

section .text

ft_strdup:
    push rdi
    call ft_strlen
    mov rdi, rax
    inc rax
    call malloc
    cmp rax, 0
    je err
    mov rdi, rax
    pop rsi
    call ft_strcpy
    ret
    err:
        call __errno_location
        mov [rax], dword 12 
        xor rax, rax
        ret

section .note.GNU-stack