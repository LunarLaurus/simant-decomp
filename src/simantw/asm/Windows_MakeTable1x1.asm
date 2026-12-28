; 4:46bb MATCH flags=/Mx size=46
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _Windows_MakeTable1x1
_Windows_MakeTable1x1 PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	lds si,dword ptr [bp+6]
	les di,dword ptr [bp+0Ah]
	mov bx,1B56h
	mov cx,word ptr [bp+0Eh]
	shr cx,1
L46cf:
	lodsb
	xlat byte ptr ss:[bx]
	mov ah,al
	lodsb
	add bx,word ptr 10h
	xlat byte ptr ss:[bx]
	sub bx,word ptr 10h
	or al,ah
	stosb
	loop L46cf
	pop es
	pop ds
	popa
	pop bp
	ret
_Windows_MakeTable1x1 ENDP
END
