; 4:71a7 MATCH flags=/Mx size=431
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
EXTRN _g_000a1d88:WORD
EXTRN _g_000a1d8a:WORD
.CODE
EXTRN _os_ClipLine:NEAR
PUBLIC _PlotMonoLine
_PlotMonoLine PROC FAR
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
	jae L71f1
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L71f1:
	inc _g_000a1d78
	inc _g_000a1d7a
	xor ax,ax
	mov cx,dx
	sub cx,si
	jns L7204
	inc ax
	neg cx
L7204:
	mov _g_000a1d7e,cx
	mov byte ptr _g_000a1d81,al
	xor ax,ax
	mov cx,bx
	sub cx,di
	jns L7216
	inc ax
	neg cx
L7216:
	mov _g_000a1d7c,cx
	mov byte ptr _g_000a1d80,al
	xor ax,ax
	cmp cx,_g_000a1d7e
	je L722c
	jbe L7229
	jmp short L7231
L7229:
	jmp near ptr L72c5
L722c:
	inc _g_000a1d7c
	dec ax
L7231:
	mov bp,1
	cmp byte ptr _g_000a1d81,0
	je L723d
	neg bp
L723d:
	cmp byte ptr _g_000a1d80,0
	je L724a
	xchg di,bx
	xchg si,dx
	neg bp
L724a:
	xor ax,ax
	mov dx,_g_000a1d7e
	mov cx,_g_000a1d7c
	div cx
	mov dx,ax
	mov cx,_g_000a1d7c
	or cx,cx
	je L72bc
	mov ax,_g_000a1d84
	mov bx,-1
	and ax,0Fh
L7269:
	push di
	push bx
	push cx
	push dx
	mov cx,di
	mov ax,_g_000a1d7a
	sub ax,si
	dec ax
	mul _g_000a1d8a
	shr di,1
	shr di,1
	shr di,1
	add ax,di
	mov bx,_g_000a1d88
	add bx,ax
	mov ax,_g_000a1d84
	not ax
	and ax,1
	and cx,7
	xor cx,7
	mov ch,byte ptr es:[bx]
	ror ch,cl
	and ch,0FEh
	or ch,al
	rol ch,cl
	mov byte ptr es:[bx],ch
	pop dx
	pop cx
	pop bx
	pop di
	inc di
	add bx,dx
	jb L72b8
	loop L7269
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L72b8:
	add si,bp
	loop L7269
L72bc:
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L72c5:
	mov bp,1
	cmp byte ptr _g_000a1d80,0
	je L72d1
	neg bp
L72d1:
	cmp byte ptr _g_000a1d81,0
	je L72de
	xchg di,bx
	xchg si,dx
	neg bp
L72de:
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
L72fa:
	push di
	push bx
	push cx
	push dx
	mov cx,di
	mov ax,_g_000a1d7a
	sub ax,si
	dec ax
	mul _g_000a1d8a
	shr di,1
	shr di,1
	shr di,1
	add ax,di
	mov bx,_g_000a1d88
	add bx,ax
	mov ax,_g_000a1d84
	not ax
	and ax,1
	and cx,7
	xor cx,7
	mov ch,byte ptr es:[bx]
	ror ch,cl
	and ch,0FEh
	or ch,al
	rol ch,cl
	mov byte ptr es:[bx],ch
	pop dx
	pop cx
	pop bx
	pop di
	inc si
	add bx,dx
	jb L7349
	loop L72fa
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
L7349:
	add di,bp
	loop L72fa
	pop es
	pop dx
	pop bx
	pop cx
	pop di
	pop si
	pop bp
	pop bp
	ret
_PlotMonoLine ENDP
END
