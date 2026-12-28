; 4:4674 MATCH flags=/Mx size=71
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a0080:WORD
EXTRN _g_000a00c0:WORD
.CODE
PUBLIC _Windows_MakeTable4x4
_Windows_MakeTable4x4 PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	lds si,dword ptr [bp+6]
	les di,dword ptr [bp+0Ah]
	mov cx,word ptr [bp+0Eh]
	mov dx,cx
	shl dx,1
	dec dx
	dec dx
L4689:
	mov bx,1A56h
	lodsb
	xor ah,ah
	shl ax,1
	add bx,ax
	mov ax,word ptr ss:[bx]
	mov bp,di
	stosw
	add di,dx
	mov ax,word ptr ss:[bx+40h]
	stosw
	add di,dx
	mov ax,word ptr ss:_g_000a0080[bx]
	stosw
	add di,dx
	mov ax,word ptr ss:_g_000a00c0[bx]
	stosw
	mov di,bp
	inc di
	inc di
	loop L4689
	pop es
	pop ds
	popa
	pop bp
	ret
_Windows_MakeTable4x4 ENDP
END
