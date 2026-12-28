; 7:a858 MATCH flags=/Mx size=28
; Written by hand in the program: no frame: ES from a variable, lea and rep stosw with the word 0x1000, which
; memset cannot write. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a501a:WORD
EXTRN _g_000a521a:WORD
EXTRN _g_000ab8de:WORD
.CODE
PUBLIC _InitTree
_InitTree PROC FAR
	push di
	mov es,_g_000ab8de
	mov ax,1000h
	mov cx,100h
	lea di,_g_000a501a
	rep stosw
	lea di,_g_000a521a
	mov cx,1000h
	rep stosw
	pop di
	ret
_InitTree ENDP
END
