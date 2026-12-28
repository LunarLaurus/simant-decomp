; 7:783e MATCH flags=/Mx size=33
; Written by hand in the program: DS is loaded from the parameter for a "rep movsw", and "adc cx,cx" takes the odd byte
; from the carry. Parameter names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _BlockMove
_BlockMove PROC FAR
	push bp
	mov bp,sp
	push di
	push si
	mov si,word ptr [bp+6]
	mov dx,word ptr [bp+8]
	mov cx,word ptr [bp+14]
	push ds
	mov ds,dx
	les di,dword ptr [bp+10]
	shr cx,1
	rep movsw
	adc cx,cx
	rep movsb
	pop ds
	pop si
	pop di
	leave
	ret
_BlockMove ENDP
END
