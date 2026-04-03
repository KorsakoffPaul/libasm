section .text
    extern ft_strlen
    global ft_strcpy

ft_strcpy:
    mov rdx, rdi    ;stocking dest
    mov rdi, rsi    ;change rdi for src-
    call ft_strlen
    mov rdi, rdx    ;change back rdi    
    mov rcx, rax    ;stocking strlen ret value
    inc rcx
    mov rax, rdi    ;set rax at rdi (dest) start

    rep movsb       ;equal to [rdi] [rsi] rcx times, increasing adress if rdi and rsi
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
