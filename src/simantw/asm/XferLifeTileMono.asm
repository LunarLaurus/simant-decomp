; 4:49b7 OPEN flags=/Mx
; OPEN: DIFFERENT at the first "add ax,imm": MASM 5.10 writes the accumulator form (05), the program has 83 C0.
; OPEN: C 7.0 writes 83 C0, so the program's source was very likely C with __asm blocks, which this project does not use.
; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=6 (patch 0005)
.286
.MODEL MEDIUM
.CODE
EXTRN __AHINCR:ABS
PUBLIC _XferLifeTileMono
_XferLifeTileMono PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov ax,word ptr [bp+14h]
	mul word ptr [bp+10h]
	add ax,1Fh
	shr ax,5
	shl ax,2
	mov bx,ax
	les di,dword ptr [bp+6]
	mov ax,word ptr [bp+12h]
	sub ax,word ptr [bp+0Ch]
	mul word ptr [bp+0Eh]
	dec ax
	mul bx
	add di,ax
	cmp dx,0
	je L49ee
	mov ax,es
L49e6:
	add ax,__AHINCR
	dec dx
	jnz L49e6
	mov es,ax
L49ee:
	mov ax,word ptr [bp+0Ah]
	mul word ptr [bp+10h]
	shr ax,3
	add di,ax
	jae L4a02
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4a02:
	lds si,dword ptr [bp+18h]
	mov ax,word ptr [bp+16h]
	shl ax,5
	add si,ax
	mov ax,word ptr [bp+10h]
	shr ax,3
	mov dx,ax
	add bx,dx
	mov ax,word ptr [bp+0Eh]
	mov dh,al
	mov ax,word ptr [bp+16h]
	and ax,-80h
	shl ax,5
	mov bp,ax
	mov ax,3000h
	sub ax,bp
	mov bp,ax
	cld
L4a2f:
	mov cl,dl
	xor ch,ch
L4a33:
	add si,bp
	mov ch,byte ptr [si]
	sub si,bp
	not ch
	lodsb
	xor al,byte ptr es:[di]
	and al,ch
	xor byte ptr es:[di],al
	inc di
	dec cl
	jnz L4a33
	cmp di,0
	jnz L4a55
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4a55:
	dec dh
	je L4a66
	sub di,bx
	jae L4a64
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4a64:
	jmp short L4a2f
L4a66:
	pop es
	pop ds
	popa
	pop bp
	ret
_XferLifeTileMono ENDP
END
