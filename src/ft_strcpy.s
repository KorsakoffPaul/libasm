section .text
    global ft_strcpy

ft_strcpy:
    mov rax, rdi

loop:
    cmp byte [rsi], 0
    je end 
    mov dl, [rsi]
    mov [rdi], dl
    inc rsi
    inc rdi
    jmp loop
end:
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
