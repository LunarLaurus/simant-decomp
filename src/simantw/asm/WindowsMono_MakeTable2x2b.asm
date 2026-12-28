; 4:45db MATCH flags=/Mx size=153
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _WindowsMono_MakeTable2x2b
_WindowsMono_MakeTable2x2b PROC FAR
	push bp
	mov bp,sp
	pusha
	push ds
	push es
	mov bx,word ptr [bp+10h]
	and bx,7
	add bx,26A0h
	lds si,dword ptr [bp+6]
	les di,dword ptr [bp+0Ah]
	mov cx,10h
L45f4:
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,0C0h
	mov byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,0C0h
	mov byte ptr es:[di+10h],dl
	sub bx,ax
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,30h
	or byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,30h
	or byte ptr es:[di+10h],dl
	sub bx,ax
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,0Ch
	or byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,0Ch
	or byte ptr es:[di+10h],dl
	sub bx,ax
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,3
	or byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,3
	or byte ptr es:[di+10h],dl
	sub bx,ax
	inc di
	loop L45f4
	pop es
	pop ds
	popa
	pop bp
	ret
_WindowsMono_MakeTable2x2b ENDP
END
