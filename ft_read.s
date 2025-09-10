BITS 64

global ft_read

extern __errno_location

section .text

ft_read:
    mov rax, 0
    syscall
    cmp rax, 0
    jl error
    ret
    error:
    mov rbx, rax
    neg rbx
    call __errno_location
    mov DWORD[rax], ebx
    mov rax, -1
    ret            

section .note.GNU-stack
