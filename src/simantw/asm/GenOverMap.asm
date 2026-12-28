; 4:46e9 MATCH flags=/Mx size=107
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1b76:WORD
EXTRN _g_000a1b78:WORD
.CODE
PUBLIC _GenOverMap
_GenOverMap PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	les di,dword ptr [bp+6]
	mov cx,word ptr [bp+0Ah]
	mov dx,word ptr [bp+0Ch]
	mov ax,word ptr [bp+0Eh]
	mov _g_000a1b76,ax
	mov ax,word ptr [bp+10h]
	mov _g_000a1b78,ax
	mov ax,word ptr [bp+12h]
	mov bp,ax
	cld
	mov bh,40h
L470c:
	mov bl,80h
L470e:
	mov si,cx
	lodsb
	cmp al,0
	je L4724
	mov si,_g_000a1b76
	xor ah,ah
	shr ax,3
	add si,ax
	lodsb
	stosb
	jmp short L4739
L4724:
	cmp bp,0
	jnz L4738
	mov si,dx
	lodsb
	xor ah,ah
	mov si,_g_000a1b78
	add si,ax
	lodsb
	stosb
	jmp short L4739
L4738:
	inc di
L4739:
	add cx,40h
	add dx,40h
	dec bl
	jnz L470e
	sub cx,1FFFh
	sub dx,1FFFh
	dec bh
	jnz L470c
	pop es
	pop ds
	popa
	pop bp
	ret
_GenOverMap ENDP
END
