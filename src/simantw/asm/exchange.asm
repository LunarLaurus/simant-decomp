; 4:6e05 MATCH flags=/Mx size=30
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, and a lodsb/stosb loop
; on "loop" that swaps through AH. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _exchange
_exchange PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov cx,word ptr [bp+0Eh]
	les di,dword ptr [bp+6]
	lds si,dword ptr [bp+0Ah]
L6e14:
	lodsb
	mov ah,byte ptr es:[di]
	stosb
	mov byte ptr [si-1],ah
	loop L6e14
	pop es
	pop ds
	popa
	pop bp
	ret
_exchange ENDP
END
