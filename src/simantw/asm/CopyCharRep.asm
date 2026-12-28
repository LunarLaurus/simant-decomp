; 4:6caa MATCH flags=/Mx size=78
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1d70:WORD
.CODE
PUBLIC _CopyCharRep
_CopyCharRep PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov ax,DGROUP
	mov ds,ax
	les di,dword ptr [bp+0Eh]
	mov ax,word ptr es:[di]
	add di,2
	shr ax,3
	mov _g_000a1d70,ax
	add di,2
	mov ax,word ptr [bp+0Ah]
	add di,ax
	mov ax,word ptr [bp+0Ch]
	mov dx,_g_000a1d70
	shl ax,1
	mul dl
	add di,ax
	mov dx,_g_000a1d70
	mov cx,word ptr [bp+12h]
	sub dx,cx
	lds si,dword ptr [bp+6]
	mov bx,10h
	cld
L6ce9:
	push cx
	lodsb
	rep stosb
	pop cx
	add di,dx
	dec bx
	jnz L6ce9
	pop es
	pop ds
	popa
	pop bp
	ret
_CopyCharRep ENDP
END
