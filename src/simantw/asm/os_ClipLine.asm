; 4:6e24 MATCH flags=/Mx size=410
; Written by hand in the program: it takes its arguments in SI, DI, BX and DX and answers in the carry flag. C 7.0
; does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1d78:WORD
EXTRN _g_000a1d7a:WORD
EXTRN _g_000a1d82:WORD
.CODE
PUBLIC _os_ClipLine
_os_ClipLine PROC NEAR
	push ax
	mov _g_000a1d82,0
L6e2b:
	xor al,al
	cmp si,0
	jl L6e45
	cmp si,_g_000a1d7a
	jg L6e54
	cmp di,0
	jl L6e63
	cmp di,_g_000a1d78
	jg L6e67
	jmp short L6e69
L6e45:
	or al,8
	cmp di,0
	jl L6e63
	cmp di,_g_000a1d78
	jg L6e67
	jmp short L6e69
L6e54:
	or al,4
	cmp di,0
	jl L6e63
	cmp di,_g_000a1d78
	jg L6e67
	jmp short L6e69
L6e63:
	or al,1
	jmp short L6e69
L6e67:
	or al,2
L6e69:
	mov ah,al
	xchg si,dx
	xchg di,bx
	xor al,al
	cmp si,0
	jl L6e89
	cmp si,_g_000a1d7a
	jg L6e98
	cmp di,0
	jl L6ea7
	cmp di,_g_000a1d78
	jg L6eab
	jmp short L6ead
L6e89:
	or al,8
	cmp di,0
	jl L6ea7
	cmp di,_g_000a1d78
	jg L6eab
	jmp short L6ead
L6e98:
	or al,4
	cmp di,0
	jl L6ea7
	cmp di,_g_000a1d78
	jg L6eab
	jmp short L6ead
L6ea7:
	or al,1
	jmp short L6ead
L6eab:
	or al,2
L6ead:
	xchg si,dx
	xchg di,bx
	test ah,al
	jnz L6efd
	or ax,ax
	je L6eef
	cmp di,bx
	jl L6ec8
	xchg si,dx
	xchg di,bx
	xchg ah,al
	xor _g_000a1d82,1
L6ec8:
	test ah,1
	jnz L6f00
	test al,2
	jnz L6f2f
	cmp si,dx
	jl L6ee0
	xchg si,dx
	xchg di,bx
	xchg ah,al
	xor _g_000a1d82,1
L6ee0:
	test ah,8
	jnz L6f5f
	test al,4
	je L6eec
	jmp near ptr L6f8e
L6eec:
	jmp near ptr L6e2b
L6eef:
	cmp _g_000a1d82,0
	je L6efa
	xchg si,dx
	xchg di,bx
L6efa:
	clc
	pop ax
	ret
L6efd:
	stc
	pop ax
	ret
L6f00:
	push dx
	push bx
	push di
	push si
L6f04:
	mov ax,si
	mov cx,di
	add ax,dx
	add cx,bx
	sar ax,1
	sar cx,1
	cmp cx,0
	je L6f24
	jg L6f1e
	mov si,ax
	mov di,cx
	inc di
	jmp short L6f04
L6f1e:
	mov bx,cx
	mov dx,ax
	jmp short L6f04
L6f24:
	pop si
	pop di
	pop bx
	pop dx
	mov si,ax
	mov di,cx
	jmp near ptr L6e2b
L6f2f:
	push dx
	push bx
	push di
	push si
L6f33:
	mov ax,si
	mov cx,di
	add ax,dx
	add cx,bx
	sar ax,1
	sar cx,1
	cmp cx,_g_000a1d78
	je L6f54
	jg L6f4e
	mov si,ax
	mov di,cx
	inc di
	jmp short L6f33
L6f4e:
	mov bx,cx
	mov dx,ax
	jmp short L6f33
L6f54:
	pop si
	pop di
	pop bx
	pop dx
	mov dx,ax
	mov bx,cx
	jmp near ptr L6e2b
L6f5f:
	push dx
	push bx
	push di
	push si
L6f63:
	mov ax,si
	mov cx,di
	add ax,dx
	add cx,bx
	sar ax,1
	sar cx,1
	cmp ax,0
	je L6f83
	jg L6f7d
	mov si,ax
	inc si
	mov di,cx
	jmp short L6f63
L6f7d:
	mov bx,cx
	mov dx,ax
	jmp short L6f63
L6f83:
	pop si
	pop di
	pop bx
	pop dx
	mov si,ax
	mov di,cx
	jmp near ptr L6e2b
L6f8e:
	push dx
	push bx
	push di
	push si
L6f92:
	mov ax,si
	mov cx,di
	add ax,dx
	add cx,bx
	sar ax,1
	sar cx,1
	cmp ax,_g_000a1d7a
	je L6fb3
	jg L6fad
	mov si,ax
	inc si
	mov di,cx
	jmp short L6f92
L6fad:
	mov bx,cx
	mov dx,ax
	jmp short L6f92
L6fb3:
	pop si
	pop di
	pop bx
	pop dx
	mov dx,ax
	mov bx,cx
	jmp near ptr L6e2b
_os_ClipLine ENDP
END
