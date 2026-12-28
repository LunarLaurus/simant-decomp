; 4:6fbe MATCH flags=/Mx size=489
; Written by hand in the program: it saves bp twice and cx, bx and dx around the body, and its clipping helper
; answers in the carry flag. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000a1d78:WORD
EXTRN _g_000a1d7a:WORD
EXTRN _g_000a1d7c:WORD
EXTRN _g_000a1d7e:WORD
EXTRN _g_000a1d80:WORD
EXTRN _g_000a1d81:WORD
EXTRN _g_000a1d84:WORD
EXTRN _g_000a1d86:WORD
EXTRN _g_000a1d88:WORD
EXTRN _g_000a1d8a:WORD
.CODE
EXTRN __AHINCR:ABS
EXTRN _os_ClipLine:NEAR
PUBLIC _PlotLine
_PlotLine PROC FAR
	push bp
	mov bp,sp
	push bp
	push si
	push di
	push cx
	push bx
	push dx
	push es
	mov di,word ptr [bp+6]
	mov si,word ptr [bp+8]
	mov bx,word ptr [bp+0Ah]
	mov dx,word ptr [bp+0Ch]
	les ax,dword ptr [bp+10h]
	mov _g_000a1d88,ax
	mov _g_000a1d86,es
	mov ax,word ptr [bp+18h]
	mov _g_000a1d8a,ax
	mov ax,word ptr [bp+14h]
	mov _g_000a1d7a,ax
	mov ax,word ptr [bp+16h]
	mov _g_000a1d78,ax
	mov ax,word ptr [bp+0Eh]
	mov _g_000a1d84,ax
	dec _g_000a1d7a
	dec _g_000a1d78
	call _os_ClipLine
	jae L700c
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L700c:
	inc _g_000a1d78
	inc _g_000a1d7a
	xor ax,ax
	mov cx,dx
	sub cx,si
	jns L701f
	inc ax
	neg cx
L701f:
	mov _g_000a1d7e,cx
	mov byte ptr _g_000a1d81,al
	xor ax,ax
	mov cx,bx
	sub cx,di
	jns L7031
	inc ax
	neg cx
L7031:
	mov _g_000a1d7c,cx
	mov byte ptr _g_000a1d80,al
	xor ax,ax
	cmp cx,_g_000a1d7e
	je L7047
	jbe L7044
	jmp short L704c
L7044:
	jmp near ptr L70fb
L7047:
	inc _g_000a1d7c
	dec ax
L704c:
	mov bp,1
	cmp byte ptr _g_000a1d81,0
	je L7058
	neg bp
L7058:
	cmp byte ptr _g_000a1d80,0
	je L7065
	xchg di,bx
	xchg si,dx
	neg bp
L7065:
	xor ax,ax
	mov dx,_g_000a1d7e
	mov cx,_g_000a1d7c
	div cx
	mov dx,ax
	mov cx,_g_000a1d7c
	or cx,cx
	je L70f2
	mov ax,_g_000a1d84
	mov bx,-1
	and ax,0Fh
L7084:
	push di
	push bx
	push cx
	push dx
	push di
	mov ax,_g_000a1d86
	mov es,ax
	mov ax,_g_000a1d7a
	sub ax,si
	dec ax
	mul _g_000a1d8a
	shr di,1
	add ax,di
	mov bx,_g_000a1d88
	add bx,ax
	jae L70ab
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L70ab:
	cmp dx,0
	je L70bb
	mov ax,es
	mov cx,dx
L70b4:
	add ax,__AHINCR
	loop L70b4
	mov es,ax
L70bb:
	mov ax,_g_000a1d84
	and ax,0Fh
	pop cx
	mov ch,byte ptr es:[bx]
	not cl
	and cl,1
	shl cl,1
	shl cl,1
	ror ch,cl
	and ch,0F0h
	or ch,al
	rol ch,cl
	mov byte ptr es:[bx],ch
	pop dx
	pop cx
	pop bx
	pop di
	inc di
	add bx,dx
	jb L70ee
	loop L7084
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L70ee:
	add si,bp
	loop L7084
L70f2:
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L70fb:
	mov bp,1
	cmp byte ptr _g_000a1d80,0
	je L7107
	neg bp
L7107:
	cmp byte ptr _g_000a1d81,0
	je L7114
	xchg di,bx
	xchg si,dx
	neg bp
L7114:
	xor ax,ax
	mov dx,_g_000a1d7c
	mov cx,_g_000a1d7e
	div cx
	mov dx,ax
	mov cx,_g_000a1d7e
	inc cx
	mov ax,_g_000a1d84
	and ax,0Fh
	mov bx,-1
L7130:
	push di
	push bx
	push cx
	push dx
	push di
	mov ax,_g_000a1d86
	mov es,ax
	mov ax,_g_000a1d7a
	sub ax,si
	dec ax
	mul _g_000a1d8a
	shr di,1
	add ax,di
	mov bx,_g_000a1d88
	add bx,ax
	jae L7157
	mov ax,es
	add ax,__AHINCR
	mov es,ax
L7157:
	cmp dx,0
	je L7167
	mov ax,es
	mov cx,dx
L7160:
	add ax,__AHINCR
	loop L7160
	mov es,ax
L7167:
	mov ax,_g_000a1d84
	and ax,0Fh
	pop cx
	mov ch,byte ptr es:[bx]
	not cl
	and cl,1
	shl cl,1
	shl cl,1
	ror ch,cl
	and ch,0F0h
	or ch,al
	rol ch,cl
	mov byte ptr es:[bx],ch
	pop dx
	pop cx
	pop bx
	pop di
	inc si
	add bx,dx
	jb L719a
	loop L7130
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L719a:
	add di,bp
	loop L7130
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
_PlotLine ENDP
END
