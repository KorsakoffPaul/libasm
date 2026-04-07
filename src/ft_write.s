default rel
extern __errno_location

global ft_write

section .text

ft_write:
    mov rax, 1
    syscall
    cmp rax, 0
    jl syscallError ;rax < 0
    ret

syscallError:
    neg rax
    mov rbx, rax;
    call __errno_location WRT ..plt
    mov [rax], rbx
    mov rax, -1
    ret

section .note.GNU-stack noalloc noexec nowrite progbits