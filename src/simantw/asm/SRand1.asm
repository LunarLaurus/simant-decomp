; 5:158a MATCH flags=/Mx size=35
; Written by hand in the program: the fixed "mov dx, 0", the carry test on the shifted seed and the result that
; goes through the frame are not what C 7.0 writes. The word at DGROUP 0xcbf2 is the seed; names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000acbf2:WORD
.CODE
PUBLIC _SRand1
_SRand1 PROC FAR
	enter 2,0
	mov dx,0
	mov ax,_g_000acbf2
	shl ax,1
	jnc done
	xor ax,1BF5h
done:
	mov _g_000acbf2,ax
	mov bx,word ptr [bp+6]
	div bx
	mov ax,dx
	mov word ptr [bp-2],ax
	mov ax,word ptr [bp-2]
	leave
	ret
_SRand1 ENDP
END
