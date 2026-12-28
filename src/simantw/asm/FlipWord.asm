; 4:7356 MATCH flags=/Mx size=10
; Written by hand in the program: the bytes are swapped with "xchg ah, al" and the frame ends in "pop bp"; _rotl
; and shifts in C give other code. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _FlipWord
_FlipWord PROC FAR
	push bp
	mov bp,sp
	mov ax,word ptr [bp+6]
	xchg al,ah
	pop bp
	ret
_FlipWord ENDP
END
