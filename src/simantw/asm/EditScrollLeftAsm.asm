; 4:501f MATCH flags=/Mx size=80
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, with block copies on
; rep movsb/movsw chosen by hand. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _EditScrollLeftAsm
_EditScrollLeftAsm PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	std
	push ds
	mov ax,word ptr [bp+10h]
	mul word ptr [bp+0Eh]
	dec ax
	mov dx,ax
	les di,dword ptr [bp+6]
	add di,ax
	dec ax
	lds si,dword ptr [bp+6]
	add si,ax
	mov cx,ax
	rep movsb
	pop ds
	push ds
	mov cx,dx
	dec cx
	shl dx,1
	les di,dword ptr [bp+0Ah]
	add di,dx
	dec dx
	dec dx
	lds si,dword ptr [bp+0Ah]
	add si,dx
	rep movsw
	pop ds
	mov bx,word ptr [bp+10h]
	shl bx,1
	mov cx,word ptr [bp+0Eh]
	mov ax,-1
	les di,dword ptr [bp+0Ah]
L5063:
	mov word ptr es:[di],ax
	add di,bx
	loop L5063
	pop es
	pop ds
	popa
	pop bp
	ret
_EditScrollLeftAsm ENDP
END
