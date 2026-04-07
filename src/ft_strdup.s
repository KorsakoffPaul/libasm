default rel
extern ft_strlen
extern ft_strcpy
extern malloc

global ft_strdup

section .text

ft_strdup:
    call ft_strlen
    inc rax
    mov rbx, rdi                ;saving src
    mov rdi, rax    
    call malloc WRT ..plt       ;malloc is called with strlen's return
    cmp rax, 0
    je mallocError
    mov rdi, rax                ;argument one is destination adress (malloc return)
    mov rsi, rbx
    call ft_strcpy
    ret

mallocError:
    xor rax, rax
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
