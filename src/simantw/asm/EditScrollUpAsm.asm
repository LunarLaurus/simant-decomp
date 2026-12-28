; 4:50b5 MATCH flags=/Mx size=87
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, with block copies on
; rep movsb/movsw chosen by hand. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _EditScrollUpAsm
_EditScrollUpAsm PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	std
	mov bx,ds
	mov ax,word ptr [bp+0Eh]
	dec ax
	mul word ptr [bp+10h]
	mov cx,ax
	les di,dword ptr [bp+6]
	add di,cx
	add di,word ptr [bp+10h]
	dec di
	lds si,dword ptr [bp+6]
	add si,cx
	dec si
	rep movsb
	mov ds,bx
	mov cx,ax
	les di,dword ptr [bp+0Ah]
	add di,cx
	add di,word ptr [bp+10h]
	dec di
	add di,cx
	add di,word ptr [bp+10h]
	dec di
	lds si,dword ptr [bp+0Ah]
	add si,cx
	dec si
	add si,cx
	dec si
	rep movsw
	cld
	mov ds,bx
	mov cx,word ptr [bp+10h]
	mov ax,-1
	mov cx,word ptr [bp+10h]
	les di,dword ptr [bp+0Ah]
	rep stosw
	pop es
	pop ds
	popa
	pop bp
	ret
_EditScrollUpAsm ENDP
END
