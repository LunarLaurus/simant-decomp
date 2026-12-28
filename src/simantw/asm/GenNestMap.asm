; 4:4754 MATCH flags=/Mx size=137
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1b78:WORD
EXTRN _g_000a1b7a:WORD
EXTRN _g_000a1b7b:WORD
EXTRN _g_000a1b7c:WORD
.CODE
PUBLIC _GenNestMap
_GenNestMap PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	les di,dword ptr [bp+6]
	mov cx,word ptr [bp+0Ah]
	mov dx,word ptr [bp+0Ch]
	mov ax,word ptr [bp+0Eh]
	mov _g_000a1b78,ax
	mov al,byte ptr [bp+10h]
	mov byte ptr _g_000a1b7a,al
	mov al,byte ptr [bp+12h]
	mov byte ptr _g_000a1b7b,al
	mov al,byte ptr [bp+14h]
	mov byte ptr _g_000a1b7c,al
	mov ax,word ptr [bp+16h]
	mov bp,ax
	cld
	mov bh,40h
L4783:
	mov bl,40h
L4785:
	mov si,cx
	lodsb
	cmp al,0
	je L47aa
	cmp al,0FEh
	je L479e
	cmp al,0FFh
	je L479e
	test al,80h
	je L47a4
	mov al,byte ptr _g_000a1b7b
	stosb
	jmp short L47c2
L479e:
	mov al,byte ptr _g_000a1b7a
	stosb
	jmp short L47c2
L47a4:
	mov al,byte ptr _g_000a1b7c
	stosb
	jmp short L47c2
L47aa:
	cmp bp,0
	jnz L47c1
	mov si,dx
	lodsb
	xor ah,ah
	shr ax,2
	mov si,_g_000a1b78
	add si,ax
	lodsb
	stosb
	jmp short L47c2
L47c1:
	inc di
L47c2:
	add cx,40h
	add dx,40h
	dec bl
	jnz L4785
	sub cx,0FFFh
	sub dx,0FFFh
	dec bh
	jnz L4783
	pop es
	pop ds
	popa
	pop bp
	ret
_GenNestMap ENDP
END
