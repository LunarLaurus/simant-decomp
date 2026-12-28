; 4:6cf8 MATCH flags=/Mx size=95
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1d70:WORD
.CODE
PUBLIC _MoveTextToBalloon
_MoveTextToBalloon PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov ax,DGROUP
	mov ds,ax
	les di,dword ptr [bp+0Ah]
	mov ax,word ptr es:[di]
	add di,2
	shr ax,3
	mov _g_000a1d70,ax
	add di,2
	mov ax,word ptr [bp+0Eh]
	add di,ax
	mov ax,word ptr [bp+10h]
	mov dx,_g_000a1d70
	shl ax,1
	mul dl
	add di,ax
	mov dx,_g_000a1d70
	lds si,dword ptr [bp+6]
	mov cx,word ptr [si]
	add cx,7
	shr cx,3
	add si,2
	mov bx,word ptr [si]
	add si,2
	shl dx,1
	sub dx,cx
	lds si,dword ptr [si]
	cld
L6d45:
	push cx
L6d46:
	lodsb
	xor al,0FFh
	stosb
	loop L6d46
	pop cx
	add di,dx
	dec bx
	jnz L6d45
	pop es
	pop ds
	popa
	pop bp
	ret
_MoveTextToBalloon ENDP
END
