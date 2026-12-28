; 1:1d72 MATCH flags=/Mx size=77
; Written by hand in the program: it is a completion handler: it saves the registers before taking a frame and
; ends in iret. C 7.0 does not write this. Names are guesses.
.286
.MODEL MEDIUM
.DATA
EXTRN _g_000abe90:WORD
EXTRN _g_000abe92:WORD
EXTRN _g_000abe94:WORD
.CODE
PUBLIC _NetBIOSPost
_NetBIOSPost PROC FAR
	pusha
	push ds
	push es
	mov bp,sp
	push ds
	mov ax,DGROUP
	mov ds,ax
	cld
	mov ax,word ptr [bp]
	mov es,_g_000abe90
	mov bx,word ptr es:[72BAh]
	shl bx,1
	mov es,_g_000abe92
	mov word ptr es:[bx-7F82h],ax
	mov ax,word ptr [bp+0Ch]
	mov es,_g_000abe94
	mov word ptr es:[bx-5F64h],ax
	mov es,_g_000abe90
	inc word ptr es:[72BAh]
	cmp word ptr es:[72BAh],0Ah
	jnz L1db9
	mov word ptr es:[72BAh],0
L1db9:
	mov sp,bp
	pop es
	pop ds
	popa
	iret
_NetBIOSPost ENDP
END
