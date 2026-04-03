section .text
    global ft_write

ft_write:
    mov rax, 1
    syscall
    ;mov rdx, rax
    ;mov rax, 60
    ;xor rdi, rdi
    ;syscall
    ;mov rax, rdx
    ret

section .note.GNU-stack noalloc noexec nowrite progbits