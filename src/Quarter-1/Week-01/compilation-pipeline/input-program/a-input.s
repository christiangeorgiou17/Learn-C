	.file	"input.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "%d\0"
.LC1:
	.ascii "Sum of numbers is 0.\0"
.LC2:
	.ascii "Sum of numbers is negative.\0"
.LC3:
	.ascii " is even.\0"
.LC4:
	.ascii "Sum of numbers, %d%s\0"
.LC5:
	.ascii " is odd.\0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$48, %rsp
	.seh_stackalloc	48
	.seh_endprologue
	call	__main
	movl	$0, -4(%rbp)
	movl	$0, -8(%rbp)
	jmp	.L2
.L3:
	leaq	-12(%rbp), %rax
	leaq	.LC0(%rip), %rcx
	movq	%rax, %rdx
	call	scanf
	movl	-12(%rbp), %eax
	addl	%eax, -4(%rbp)
	addl	$1, -8(%rbp)
.L2:
	cmpl	$2, -8(%rbp)
	jle	.L3
	cmpl	$0, -4(%rbp)
	jne	.L4
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	printf
	jmp	.L5
.L4:
	cmpl	$0, -4(%rbp)
	jns	.L6
	leaq	.LC2(%rip), %rax
	movq	%rax, %rcx
	call	printf
	jmp	.L5
.L6:
	movl	-4(%rbp), %eax
	andl	$1, %eax
	testl	%eax, %eax
	jne	.L7
	leaq	.LC3(%rip), %rdx
	movl	-4(%rbp), %eax
	leaq	.LC4(%rip), %rcx
	movq	%rdx, %r8
	movl	%eax, %edx
	call	printf
	jmp	.L5
.L7:
	leaq	.LC5(%rip), %rdx
	movl	-4(%rbp), %eax
	leaq	.LC4(%rip), %rcx
	movq	%rdx, %r8
	movl	%eax, %edx
	call	printf
.L5:
	movl	$0, %eax
	addq	$48, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (Rev8, Built by MSYS2 project) 15.2.0"
	.def	scanf;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
