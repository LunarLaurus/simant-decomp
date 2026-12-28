; 4:51f3 MATCH flags=/Mx size=228
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, with block copies on
; rep movsb/movsw chosen by hand. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _EditMultipleScrollDownAsm
_EditMultipleScrollDownAsm PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	cld
	mov bx,ds
	les di,dword ptr [bp+6]
	mov ax,word ptr [bp+0Eh]
	mul word ptr [bp+10h]
	mov ax,word ptr [bp+0Eh]
	sub ax,word ptr [bp+14h]
	mul word ptr [bp+10h]
	test word ptr [bp+16h],1
	je L521a
	add ax,word ptr [bp+12h]
	jmp short L521d
L521a:
	sub ax,word ptr [bp+12h]
L521d:
	mov cx,ax
	mov dx,ax
	lds si,dword ptr [bp+6]
	add si,cx
	dec si
	rep movsb
	mov ds,bx
	mov ax,word ptr [bp+0Eh]
	mul word ptr [bp+10h]
	dec ax
	shl ax,1
	les di,dword ptr [bp+0Ah]
	add di,ax
	lds si,dword ptr [bp+0Ah]
	add si,dx
	dec si
	add si,dx
	dec si
	mov ds,bx
	cmp word ptr [bp+14h],0
	jmp short L5279
	mov cx,ax
	les di,dword ptr [bp+6]
	mov ax,word ptr [bp+0Eh]
	mul word ptr [bp+10h]
	shl ax,1
	dec ax
	dec ax
	add di,ax
	lds si,dword ptr [bp+6]
	add si,cx
	dec si
	add si,cx
	dec si
	rep movsw
	cld
	mov ds,bx
	mov ax,word ptr [bp+10h]
	mul word ptr [bp+14h]
	mov cx,ax
	les di,dword ptr [bp+0Ah]
	mov ax,-1
	rep stosw
L5279:
	cmp word ptr [bp+12h],0
	je L52d2
	test word ptr [bp+16h],1
	je L52b4
	mov dx,word ptr [bp+10h]
	shl dx,1
	mov cx,word ptr [bp+0Eh]
	les di,dword ptr [bp+0Ah]
	add di,word ptr [bp+10h]
	add di,word ptr [bp+10h]
	sub di,word ptr [bp+12h]
	sub di,word ptr [bp+12h]
	dec di
	dec di
	mov ax,-1
L52a2:
	mov bx,word ptr [bp+12h]
	shl bx,1
L52a7:
	mov word ptr es:[bx+di],ax
	dec bx
	dec bx
	jnz L52a7
	add di,dx
	loop L52a2
	jmp short L52d2
L52b4:
	mov dx,word ptr [bp+10h]
	shl dx,1
	mov cx,word ptr [bp+0Eh]
	mov ax,-1
	les di,dword ptr [bp+0Ah]
L52c2:
	mov bx,word ptr [bp+12h]
	shl bx,1
L52c7:
	mov word ptr es:[bx+di],ax
	dec bx
	dec bx
	jnz L52c7
	add di,dx
	loop L52c2
L52d2:
	pop es
	pop ds
	popa
	pop bp
	ret
_EditMultipleScrollDownAsm ENDP
END
