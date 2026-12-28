; 7:f846 MATCH flags=/Mx size=21
; Written by hand in the program: a byte loop built on "loop" and stosb inside a push di frame. C 7.0 does not
; write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _invert
_invert PROC FAR
	push bp
	mov bp,sp
	push di
	mov cx,word ptr [bp+0Ah]
	les di,dword ptr [bp+6]
Lf850:
	mov al,byte ptr es:[di]
	not al
	stosb
	loop Lf850
	pop di
	pop bp
	ret
_invert ENDP
END
