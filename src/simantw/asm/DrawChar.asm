; 7:b033 MATCH flags=/Mx size=188
; Written by hand in the program: "add bp, 6" to move the frame pointer onto the arguments, DS loaded with a
; selector as a work segment, xlat and lodsw. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _dest_bitmap_width:WORD
EXTRN _g_000ab90e:WORD
EXTRN _g_000ab910:WORD
EXTRN _g_000ab918:WORD
EXTRN _source_bitmap_width:WORD
.CODE
PUBLIC _DrawChar
_DrawChar PROC FAR
	push bp
	mov bp,sp
	add bp,6
	push es
	push ds
	push si
	push di
	mov ax,DGROUP
	mov ds,ax
	mov cx,3
	mov bx,word ptr [bp+0Ch]
	mov al,bl
	and al,7
	mov si,bx
	shr si,cl
	mov dx,word ptr [bp+0Eh]
	mov ah,dl
	and ah,7
	mov di,dx
	shr di,cl
	mov bx,ax
	les ax,dword ptr [bp]
	mov _g_000ab90e,es
	add si,ax
	les ax,dword ptr [bp+4]
	mov _g_000ab910,es
	add di,ax
	mov cx,bx
	mov bx,word ptr [bp+8]
	mov bp,word ptr [bp+0Ah]
	mov dx,bx
	shr dx,1
	shr dx,1
	shr dx,1
	mov _g_000ab918,dx
Lb084:
	push si
	push di
	mov dx,_g_000ab918
	mov es,_g_000ab910
	mov ds,_g_000ab90e
	or dx,dx
	je Lb0ad
Lb096:
	lodsw
	xchg ah,al
	shl ax,cl
	xor al,al
	xchg cl,ch
	shr ax,cl
	xchg cl,ch
	xchg ah,al
	or word ptr es:[di],ax
	inc di
	dec si
	dec dx
	jnz Lb096
Lb0ad:
	mov ax,bx
	and ax,7
	je Lb0d5
	mov dx,bx
	mov bx,0B02Ah
	xlat byte ptr cs:[bx]
	mov bx,dx
	xor dx,dx
	mov dh,al
	lodsw
	xchg ah,al
	shl ax,cl
	xor al,al
	xchg cl,ch
	and ax,dx
	shr ax,cl
	xchg cl,ch
	xchg ah,al
	or word ptr es:[di],ax
Lb0d5:
	pop di
	pop si
	dec bp
	je Lb0e9
	mov ax,DGROUP
	mov ds,ax
	add si,_source_bitmap_width
	add di,_dest_bitmap_width
	jmp short Lb084
Lb0e9:
	pop di
	pop si
	pop ds
	pop es
	pop bp
	ret
_DrawChar ENDP
END
