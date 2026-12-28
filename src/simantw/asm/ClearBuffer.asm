; 7:b0ef MATCH flags=/Mx size=32
; Written by hand in the program: "add bp, 6" to move the frame pointer onto the arguments and "adc di, -1" to
; step back over an odd byte. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _ClearBuffer
_ClearBuffer PROC FAR
	push bp
	mov bp,sp
	add bp,6
	push es
	push ds
	push si
	push di
	les di,dword ptr [bp]
	mov cx,word ptr [bp+4]
	xor ax,ax
	shr cx,1
	rep stosw
	adc di,-1
	stosb
	pop di
	pop si
	pop ds
	pop es
	pop bp
	ret
_ClearBuffer ENDP
END
