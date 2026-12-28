; 4:48fa OPEN flags=/Mx
; OPEN: DIFFERENT at the first "add ax,imm": MASM 5.10 writes the accumulator form (05), the program has 83 C0.
; OPEN: C 7.0 writes 83 C0, so the program's source was very likely C with __asm blocks, which this project does not use.
; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=3 (patch 0005)
.286
.MODEL MEDIUM
.CODE
EXTRN __AHINCR:ABS
PUBLIC _XferLifeTileColor
_XferLifeTileColor PROC FAR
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
	je L4934
	mov ax,es
L492c:
	add ax,__AHINCR
	dec dx
	jnz L492c
	mov es,ax
L4934:
	mov ax,word ptr [bp+0Ah]
	mul word ptr [bp+10h]
	shr ax,1
	add di,ax
	jae L4947
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L4947:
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
L4961:
	mov cl,dl
L4963:
	xor ch,ch
	lodsb
	cmp al,0DDh
	je L4990
	mov ah,al
	and al,0Fh
	cmp al,0Dh
	jnz L4978
	or ch,0Fh
	and ah,0F0h
L4978:
	mov al,ah
	and al,0F0h
	cmp al,0D0h
	jnz L4986
	or ch,0F0h
	and ah,0Fh
L4986:
	mov al,byte ptr es:[di]
	and al,ch
	or al,ah
	stosb
	jmp short L4991
L4990:
	inc di
L4991:
	dec cl
	jnz L4963
	cmp di,0
	jnz L49a1
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L49a1:
	dec dh
	je L49b2
	add di,bx
	jae L49b0
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L49b0:
	jmp short L4961
L49b2:
	pop es
	pop ds
	popa
	pop bp
	ret
_XferLifeTileColor ENDP
END
