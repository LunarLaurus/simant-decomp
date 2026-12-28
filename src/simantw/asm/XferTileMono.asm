; 4:486c OPEN flags=/Mx
; OPEN: DIFFERENT at the first "add ax,imm": MASM 5.10 writes the accumulator form (05), the program has 83 C0.
; OPEN: C 7.0 writes 83 C0, so the program's source was very likely C with __asm blocks, which this project does not use.
; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=3 (patch 0005)
.286
.MODEL MEDIUM
.CODE
EXTRN __AHINCR:ABS
PUBLIC _XferTileMono
_XferTileMono PROC FAR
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
	je L48a3
	mov ax,es
L489b:
	add ax,__AHINCR
	dec dx
	jnz L489b
	mov es,ax
L48a3:
	mov ax,word ptr [bp+0Ah]
	mul word ptr [bp+10h]
	shr ax,3
	add di,ax
	jae L48b7
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L48b7:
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
	cld
L48d2:
	mov cl,dl
	xor ch,ch
	rep movsb
	cmp di,0
	jnz L48e4
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L48e4:
	dec dh
	je L48f5
	sub di,bx
	jae L48f3
	mov ax,es
	sub ax,__AHINCR
	mov es,ax
L48f3:
	jmp short L48d2
L48f5:
	pop es
	pop ds
	popa
	pop bp
	ret
_XferTileMono ENDP
END
