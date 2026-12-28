; 4:44b9 MATCH flags=/Mx size=137
; Written by hand in the program: the pusha/popa frame with DS saved and reloaded by hand, lodsb/stosb loops and a
; fixed register for each pointer. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.CODE
PUBLIC _WindowsMono_MakeTable4x4b
_WindowsMono_MakeTable4x4b PROC FAR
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
	mov cx,20h
L44d2:
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,0F0h
	mov byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,0F0h
	mov byte ptr es:[di+20h],dl
	mov dl,byte ptr ss:[bx+2]
	and dl,0F0h
	mov byte ptr es:[di+40h],dl
	mov dl,byte ptr ss:[bx+3]
	and dl,0F0h
	mov byte ptr es:[di+60h],dl
	sub bx,ax
	xor ah,ah
	lodsb
	shl ax,3
	add bx,ax
	mov dl,byte ptr ss:[bx]
	and dl,0Fh
	or byte ptr es:[di],dl
	mov dl,byte ptr ss:[bx+1]
	and dl,0Fh
	or byte ptr es:[di+20h],dl
	mov dl,byte ptr ss:[bx+2]
	and dl,0Fh
	or byte ptr es:[di+40h],dl
	mov dl,byte ptr ss:[bx+3]
	and dl,0Fh
	or byte ptr es:[di+60h],dl
	sub bx,ax
	inc di
	loop L44d2
	pop es
	pop ds
	popa
	pop bp
	ret
_WindowsMono_MakeTable4x4b ENDP
END
