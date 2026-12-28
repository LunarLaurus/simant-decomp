// 1:972a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YardToMap" is 478 bytes, declared 493
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=58 size=15 slots=0 regs_local=3 regs_eval=0 bytes=250 (patch 0005)
extern int __far MapMode;
extern int __far MwinTitle;
extern int YardMode;
extern int mapForce;
static int DAT_1048_bca8;
static int DAT_1048_bcd8;
static int DAT_1048_bcea;
extern void __far DrawMap();
extern void __far SetMapPlane();
extern void __far clip_Pop();
extern void __far clip_Push();
extern void __far clip_SetWin();
extern void __far win_DrawTitle();
extern int __far win_IsWinOpen();
extern void __far win_MakeGroupUnselected();
extern void __far win_Open();
extern void __far win_SetObjFormatStr();
extern void __far win_Swap();

void YardToMap(void)
{
    int v3;
    int uVar2;
    int v1;
    int v0;
    int v2;

    if ((v3 = win_IsWinOpen(0x100)) != 0) {
        clip_Push();
        clip_SetWin(0x100);
    }
    win_MakeGroupUnselected(0x100, 2);
    v3 = win_IsWinOpen(0x100);
    if (v3 != 0) {
        clip_Pop();
    }
    if ((DAT_1048_bca8 != 0) || (DAT_1048_bcd8 == 0)) {
        win_Open(0x100);
        uVar2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
        v3 = (int)*(long __far *)&MwinTitle;
        win_SetObjFormatStr(0x101, *(int *)(v3 + MapMode * 4), *(int *)(MapMode * 4 + v3 + 2));
        uVar2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
        v3 = (int)*(long __far *)&MwinTitle;
        win_SetObjFormatStr(0x1901, *(int *)(YardMode * 4 + 0 + 0x24), *(int *)(YardMode * 4 + v3 + 0x26));
        v3 = win_IsWinOpen(0x100);
        if (v3 != 0) {
            clip_Push();
            clip_SetWin(0x100);
            uVar2 = 0x101;
            win_DrawTitle(uVar2);
        } else {
            v3 = win_IsWinOpen(0x1900);
            if (v3 == 0) {
                return;
            }
            clip_Push();
            clip_SetWin(0x1900);
            win_DrawTitle(uVar2 = 0x1901);
        }
        clip_Pop();
        return;
    }
    *(int *)&mapForce = 1;
    SetMapPlane(1);
    win_Swap(0x1900, 0x100);
    uVar2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
    v3 = *(long __far *)&MwinTitle;
    win_SetObjFormatStr(0x101, *(int *)(MapMode * 4 + v3), *(int *)(MapMode * 4 + v3 + 2));
    uVar2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
    v1 = (int)*(long __far *)&MwinTitle;
    v0 = 0x24;
    v2 = YardMode * 4;
    win_SetObjFormatStr(0x1901, *(int *)(YardMode * 4 + v1 + 0), *(int *)(v2 + v1 + 0x26));
    v3 = win_IsWinOpen(0x100);
    if (v3 != 0) {
        clip_Push();
        clip_SetWin(0x100);
        win_DrawTitle(0x101);
    } else {
        v3 = win_IsWinOpen(0x1900);
        if (0 == 0) {
            goto LAB_1000_983f;
        } else {
            clip_Push();
            clip_SetWin(0x1900);
            win_DrawTitle(uVar2);
            uVar2 = 0x1901;
        }
    }
    clip_Pop();
LAB_1000_983f:
    v3 = win_IsWinOpen((char *)"Insane");
    if (v3 != 0) {
        win_Swap((char *)"Insane", (char *)"ver window handle is NULL.\n\r");
        UPDATEWINDOW(0x1030, DAT_1048_bcea);
    }
    DrawMap();
}
