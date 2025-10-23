section .data
	textOne db "What is your name? : "
	textTwo db "Hello, "
section .bss
	name resb 16
section .text
	global _start
_start:
	call _printTextOne
	call _setName
	call _printTextTwo
	call _getName

	mov rax, 60
	xor rdi, 0
	syscall

_setName:
	mov rax, 0
	mov rdi, 0
	mov rsi, name
	mov rdx, 16
	syscall
	ret
_printTextOne:
	mov rax, 1
	mov rdi, 1
	mov rsi, textOne
	mov rdx, 20
	syscall
	ret
_printTextTwo:
	mov rax, 1
	mov rdi, 1
	mov rsi, textTwo
	mov rdx, 7
	syscall
	ret
_getName:
	mov rax, 1
	mov rdi, 1
	mov rsi, name
	mov rdx, 16
	syscall
	ret
