default rel
extern __errno_location

global ft_read

section .text

ft_read:
    mov rax, 0
    syscall
    cmp rax, 0
    jl syscallError ;rax < 0
    ret

syscallError:
    neg rax                             ;rax ablosute value
    mov rbx, rax
    call __errno_location WRT ..plt     ;set rax to errno adress
    mov [rax], rbx                      ;fill errno adress with error code
    mov rax, -1
    ret



section .note.GNU-stack noalloc noexec nowrite progbits
