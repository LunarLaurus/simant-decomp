; 4:8380 MATCH flags=/Mx size=17
; Written by hand in the program: it issues the NetBIOS call with the request in ES:BX and AX set to 100h. C 7.0
; does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
EXTRN NETBIOSCALL:FAR
PUBLIC _NetBios
_NetBios PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	les bx,dword ptr [bp+6]
	mov ax,100h
	call NETBIOSCALL
_NetBios ENDP
END
