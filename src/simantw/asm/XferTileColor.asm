; 4:47dd OPEN flags=/Mx
; OPEN: DIFFERENT at the first "add ax,imm": MASM 5.10 writes the accumulator form (05), the program has 83 C0.
; OPEN: C 7.0 writes 83 C0, so the program's source was very likely C with __asm blocks, which this project does not use.
; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=3 (patch 0005)
.286
.MODEL MEDIUM
.CODE
EXTRN __AHINCR:ABS
PUBLIC _XferTileColor
_XferTileColor PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov ax,word ptr [bp+14h]
	mul word ptr [bp+10h]
	shl ax,2
	add ax,1Fh
	shr ax,5
	shl ax,2
	mov bx,ax
	les di,dword ptr [bp+6]
	mov ax,word ptr [bp+12h]
	sub ax,word ptr [bp+0Ch]
	dec ax
	mul word ptr [bp+0Eh]
	mul bx
	add di,ax
	cmp dx,0
	je L4817
	mov ax,es
L480f:
	add ax,__AHINCR
	dec dx
	jnz L480f
	mov es,ax
L4817:
	mov ax,word ptr [bp+0Ah]
	mul word ptr [bp+10h]
	shr ax,1
	add di,ax
	jae L482a
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L482a:
	lds si,dword ptr [bp+18h]
	mov ax,word ptr [bp+16h]
	shl ax,7
	add si,ax
	mov ax,word ptr [bp+10h]
	shr ax,1
	mov dx,ax
	sub bx,dx
	mov ax,word ptr [bp+0Eh]
	mov dh,al
	cld
L4844:
	mov cl,dl
	xor ch,ch
	rep movsb
	cmp di,0
	jnz L4856
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4856:
	dec dh
	je L4867
	add di,bx
	jae L4865
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4865:
	jmp short L4844
L4867:
	pop es
	pop ds
	popa
	pop bp
	ret
_XferTileColor ENDP
END
