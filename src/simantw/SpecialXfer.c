// 1:7eb6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SpecialXfer" is 466 bytes, declared 490
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=55 size=24 slots=16 regs_local=1 regs_eval=1 bytes=359 (patch 0005)
extern int __far ColonyUpdateFlag;
extern int __far CurYardPnt;
extern int __far WindPromptStrs;
extern int __far YMapPnt;
extern int __far mapTileRect;
extern int patchRgn;
static int DAT_1048_bcd8;
static int DAT_1048_1896;
static int DAT_1048_bf6a;
extern void __far EditMessage();
extern void __far MapToYard();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far SetMapPlane();
extern void __far SetYardMode();
extern void __far XferPatch();
extern void __far myBeginSong();
extern void __far myBeginSound();
extern int __far win_GetEvent();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();
extern void __far win_ToTop();

void __far SpecialXfer(void)
{
    int v0;
    int iVar1;
    int iVar2;
    int uVar3;
    int uVar4;
    long __far *local_18;
    unsigned char local_14[8];
    int local_a;
    int local_4;
    int local_c;

    *(unsigned char *)(CurYardPnt * 0x10 + *(int *)0x7a62 + 0xa4) = 0;
    iVar1 = win_IsWinInFront(0x1900);
    if (iVar1 == 0) {
        iVar1 = win_IsWinOpen(0x1900);
        if (iVar1 == 0) {
            MapToYard();
        }
        win_ToTop(0x1900);
    }
    MySetCapture(DAT_1048_bcd8);
    SetYardMode(2);
    *(int __far *)&ColonyUpdateFlag = 1;
    iVar1 = (int)*(long __far *)&WindPromptStrs;
    SetMapPlane(0);
    uVar3 = (unsigned long)*(long __far *)&WindPromptStrs >> 0x10;
    for (EditMessage(*(int *)((int)*(long __far *)&WindPromptStrs + 0x50), *(int *)(0 + 0x52), 0xfffe, 0xffff, 1), local_4 = 0;;) {
        iVar1 = win_GetEvent(local_14);
        if (iVar1 != 0) {
            if ((iVar1 = win_IsWinInFront(0x1900)) == 0) {
                iVar1 = win_IsWinOpen(0x1900);
                if (iVar1 == 0) {
                    MapToYard();
                }
                win_ToTop(0x1900);
            }
            iVar1 = (local_a - *(int *)&DAT_1048_1896 - *(int *)0x8112) / 10;
            iVar2 = (iVar1 * 10 - patchRgn - mapTileRect + local_c) / 0x1c;
            if ((iVar2 < 0) || (iVar1 < 0) || (0xb < iVar2) || (0xf < iVar1)) {
                myBeginSound(1, 0, 0x7e);
                uVar4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                iVar1 = (int)*local_18;
                uVar3 = *(int *)(0x2a + iVar1);
                EditMessage(uVar4 = *(int *)(iVar1 + 0x28), uVar3, 0x78, 0, 1);
            } else if (*(char *)((iVar2 << 4) + iVar1 + 0xa4) != '\0') {
                myBeginSong(0x2afb, 0x7e);
                uVar3 = DAT_1048_bf6a;
                YMapPnt = iVar2;
                *(int *)0x78a0 = iVar1;
                XferPatch();
                local_4 = 1;
                goto LAB_1000_807c;
            } else {
                myBeginSound(1, 0, 0x7e);
                uVar4 = (int)((unsigned long)*local_18 >> 0x10);
                iVar1 = (int)*local_18;
                uVar3 = *(int *)(iVar1 + 0x4e);
                EditMessage(*(int *)(iVar1 + 0x4c), uVar3, 0x78, 0, 1);
            }
        }
LAB_1000_807c:
        if (local_4 != 0) {
            MyReleaseCapture();
            EditMessage(0, 0, 0xfffe, 0xffff, 1);
            return;
        }
        v0 = !1;
        if (v0) {
            break;
        }
    }
}
