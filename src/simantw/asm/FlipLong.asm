; 4:7360 MATCH flags=/Mx size=15
; Written by hand in the program: the bytes are swapped with two xchg and the frame ends in "pop bp". C 7.0 does
; not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _FlipLong
_FlipLong PROC FAR
	push bp
	mov bp,sp
	mov ax,word ptr [bp+8]
	xchg al,ah
	mov dx,word ptr [bp+6]
	xchg dl,dh
	pop bp
	ret
_FlipLong ENDP
END
