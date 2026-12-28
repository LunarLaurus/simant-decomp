; 4:6c62 MATCH flags=/Mx size=72
; Written by hand in the program: pusha with DS loaded from a constant selector and a counted movsb loop. C 7.0
; does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1d70:WORD
.CODE
PUBLIC _CopyChar
_CopyChar PROC FAR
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
	sub dx,1
	lds si,dword ptr [bp+6]
	mov bx,10h
	cld
L6c9f:
	movsb
	add di,dx
	dec bx
	jnz L6c9f
	pop es
	pop ds
	popa
	pop bp
	ret
_CopyChar ENDP
END
