; 7:f7cf MATCH flags=/Mx size=119
; Written by hand in the program: DS is taken for the source, bits are moved with rol bx and looked up in a table
; in the code segment. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _ConvertMonoToTandy
_ConvertMonoToTandy PROC FAR
	push bp
	mov bp,sp
	push si
	push di
	push ds
	les di,dword ptr [bp+6]
	lds si,dword ptr [bp+0Ah]
	mov dx,word ptr [bp+0Eh]
	inc dx
	shr dx,1
Lf7e1:
	mov cx,dx
Lf7e3:
	mov ah,byte ptr [si]
	inc si
	mov bh,ah
	xor bl,bl
	rol bx,1
	rol bx,1
	mov ah,bh
	xor bh,bh
	mov al,byte ptr cs:[bx-835h]
	stosb
	dec cx
	je Lf83c
	mov bh,ah
	xor bl,bl
	rol bx,1
	rol bx,1
	mov ah,bh
	xor bh,bh
	mov al,byte ptr cs:[bx-835h]
	stosb
	dec cx
	je Lf83c
	mov bh,ah
	xor bl,bl
	rol bx,1
	rol bx,1
	mov ah,bh
	xor bh,bh
	mov al,byte ptr cs:[bx-835h]
	stosb
	dec cx
	je Lf83c
	mov bh,ah
	xor bl,bl
	rol bx,1
	rol bx,1
	mov ah,bh
	xor bh,bh
	mov al,byte ptr cs:[bx-835h]
	stosb
	dec cx
	je Lf83c
	jmp short Lf7e3
Lf83c:
	dec word ptr [bp+10h]
	jnz Lf7e1
	pop ds
	pop di
	pop si
	pop bp
	ret
_ConvertMonoToTandy ENDP
END
