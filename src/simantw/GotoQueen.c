// 1:a912 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GotoQueen" is 400 bytes, declared 420
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=41 size=20 slots=5 regs_local=0 regs_eval=0 bytes=230 (patch 0005)
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far BlistT;
extern int __far BlistX;
extern int __far BlistY;
extern long MapPlane;
extern int __far RlistT;
extern int __far RlistX;
extern int __far RlistY;
extern int __far UDMapFlip;
static int DAT_1048_bca8;
extern int __far CenterEdit();
extern void __far DrawMap();
extern void __far DrawMapCursor();
extern void __far EraseMapCursor();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far SetMapPlaneLocation();
extern void __far UpdateEdit();
extern int __far win_IsWinOpen();

int GotoQueen(unsigned param_1)
{
    int v1;
    int iVar1;
    int uVar2;
    int uVar3;
    int uVar4;

    iVar1 = 0;
    do {
        if ((*(unsigned char __far *)((char __far *)&BlistT + iVar1) & 0xf8) == param_1) {
            uVar3 = *(unsigned char __far *)(iVar1 + (char __far *)&BlistX);
            uVar4 = *(unsigned char __far *)((char __far *)&BlistY + iVar1);
            iVar1 = win_IsWinOpen(0x100);
            if (iVar1 != 0) {
                MSClipStart(*(int *)&DAT_1048_bca8);
                EraseMapCursor();
                MSClipEnd();
            }
            if (MapPlane == 2) {
                goto LAB_1000_a9f8;
            }
            uVar2 = 2;
            goto code_r0x1000aa73;
        } else {
            iVar1++;
        }
    } while (iVar1 < 500);
    iVar1 = 0;
    do {
        if ((*(unsigned char __far *)((char __far *)&AlistT + iVar1) & 0xf8) == param_1) {
            uVar4 = *(unsigned char __far *)((char __far *)&AlistY + iVar1);
            if (win_IsWinOpen(0x100) != 0) {
                MSClipStart(*(int *)&DAT_1048_bca8);
                EraseMapCursor();
                MSClipEnd();
            }
            if (MapPlane == 1) {
                goto LAB_1000_a9f8;
            }
            v1 = 1;
            goto code_r0x1000aa73;
        }
        iVar1 += 1;
    } while (iVar1 < 1000);
    iVar1 = 0;
    while ((0xf8 & *(unsigned char __far *)((char __far *)&RlistT + iVar1)) != param_1) {
        if (499 < ++iVar1) {
            return;
        }
    }
    uVar3 = *(unsigned char __far *)((char __far *)&RlistX + iVar1);
    iVar1 = win_IsWinOpen(0x100);
    if (iVar1 != 0) {
        MSClipStart(*(int *)&DAT_1048_bca8);
        EraseMapCursor();
        MSClipEnd();
    }
    if (MapPlane != 3) {
code_r0x1000aa73:
        SetMapPlaneLocation(v1, uVar3, 0);
        if ((iVar1 = win_IsWinOpen(0x100)) != 0) {
            DrawMap();
        }
    } else {
LAB_1000_a9f8:
        iVar1 = CenterEdit(uVar3, uVar4);
        if (0 != 0) {
            UpdateEdit();
        }
    }
    iVar1 = win_IsWinOpen(0x100);
    if (iVar1 != 0) {
        MSClipStart(*(int *)&DAT_1048_bca8);
        MSClipEnd();
        DrawMapCursor();
    }
}
