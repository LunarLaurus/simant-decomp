; 7:f774 MATCH flags=/Mx size=33
; Written by hand in the program: std with repne scasb to search backwards, then cld. C 7.0 does not write this.
; Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _MemRChr
_MemRChr PROC FAR
	push bp
	mov bp,sp
	push di
	std
	les di,dword ptr [bp+6]
	mov al,byte ptr [bp+0Ah]
	mov cx,word ptr [bp+0Ch]
	repne scasb
	cld
	jnz Lf78e
	mov dx,es
	mov ax,di
	inc ax
	jmp short Lf792
Lf78e:
	xor dx,dx
	xor ax,ax
Lf792:
	pop di
	pop bp
	ret
_MemRChr ENDP
END
