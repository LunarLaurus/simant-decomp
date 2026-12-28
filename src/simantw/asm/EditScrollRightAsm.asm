; 4:4fd6 MATCH flags=/Mx size=73
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, with block copies on
; rep movsb/movsw chosen by hand. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _EditScrollRightAsm
_EditScrollRightAsm PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	cld
	mov bx,ds
	mov ax,word ptr [bp+10h]
	mul word ptr [bp+0Eh]
	dec ax
	mov cx,ax
	mov dx,ax
	les di,dword ptr [bp+6]
	lds si,dword ptr [bp+6]
	inc si
	rep movsb
	mov ds,bx
	mov cx,dx
	les di,dword ptr [bp+0Ah]
	lds si,dword ptr [bp+0Ah]
	inc si
	inc si
	rep movsw
	mov ds,bx
	mov bx,word ptr [bp+10h]
	mov cx,word ptr [bp+0Eh]
	mov ax,-1
	les di,dword ptr [bp+6]
	add di,bx
	dec di
	dec di
L5013:
	mov word ptr es:[di],ax
	add di,bx
	loop L5013
	pop es
	pop ds
	popa
	pop bp
	ret
_EditScrollRightAsm ENDP
END
