section .text
    extern ft_strlen
    global ft_strcmp

ft_strcmp:
	xor rax, rax

loop:
	mov r8b, [rdi]
	mov r9b, [rsi]
	cmp r8b, r9b
	jne dif			;difference found
	cmp r8b, 0
	je doubleEnd	;both string end at same time
	inc rdi
	inc rsi
	jmp loop

dif:
	movzx rax, r8b
	movzx rdx, r9b
	sub rax, rdx
	ret

doubleEnd:
	xor rax, rax
	ret

section .note.GNU-stack noalloc noexec nowrite progbits
