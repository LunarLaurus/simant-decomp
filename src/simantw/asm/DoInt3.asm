; 7:f85b MATCH flags=/Mx size=1
; Written by hand in the program: a lone int 3 with no return. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _DoInt3
_DoInt3 PROC FAR
	int 3
_DoInt3 ENDP
END
