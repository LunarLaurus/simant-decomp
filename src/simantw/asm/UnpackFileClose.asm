; 7:a84c MATCH flags=/Mx size=11
; Written by hand in the program: it drops the argument of close with "pop ax"; C 7.0 uses "pop bx" or "add sp, 2"
; under every switch tried, and it sits in the module of the hand-written Unpack. C 7.0 does not write this. Names
; are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _unpackHandle:WORD
.CODE
EXTRN _close:FAR
PUBLIC _UnpackFileClose
_UnpackFileClose PROC FAR
	push _unpackHandle
	call _close
	pop ax
	ret
_UnpackFileClose ENDP
END
