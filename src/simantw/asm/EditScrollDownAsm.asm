; 4:506f MATCH flags=/Mx size=70
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, with block copies on
; rep movsb/movsw chosen by hand. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _EditScrollDownAsm
_EditScrollDownAsm PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	cld
	push ds
	mov ax,word ptr [bp+0Eh]
	dec ax
	mul word ptr [bp+10h]
	mov cx,ax
	mov dx,word ptr [bp+10h]
	les di,dword ptr [bp+6]
	lds si,dword ptr [bp+6]
	add si,dx
	rep movsb
	pop ds
	push ds
	mov cx,ax
	les di,dword ptr [bp+0Ah]
	lds si,dword ptr [bp+0Ah]
	add si,dx
	add si,dx
	rep movsw
	pop ds
	les di,dword ptr [bp+0Ah]
	add di,ax
	add di,ax
	mov ax,-1
	shl dx,1
	sub di,dx
	mov cx,dx
	rep stosw
	pop es
	pop ds
	popa
	pop bp
	ret
_EditScrollDownAsm ENDP
END
