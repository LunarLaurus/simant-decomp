; 7:a79a MATCH flags=/Mx size=22
; Written by hand in the program: it copies a far pointer with les bx and stores ES, then ends in "pop bp"; C
; gives other code, and it sits in the module of the hand-written Unpack. C 7.0 does not write this. Names are
; guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000ab8d6:WORD
EXTRN _g_000ab8d8:WORD
EXTRN _g_000ab8da:WORD
.CODE
PUBLIC _UnpackSetBuf
_UnpackSetBuf PROC FAR
	push bp
	mov bp,sp
	les bx,dword ptr [bp+6]
	mov _g_000ab8d8,bx
	mov _g_000ab8da,es
	mov ax,word ptr [bp+0Ah]
	mov _g_000ab8d6,ax
	pop bp
	ret
_UnpackSetBuf ENDP
END
