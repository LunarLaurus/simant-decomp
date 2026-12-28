// 3:ce46 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawMapWindow" is 736 bytes, declared 712
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=134 size=24 slots=23 regs_local=5 regs_eval=2 bytes=506 (patch 0005)
extern int __far MapMode;
extern int __far MapPnt;
extern int displayType;
extern int editHeight;
extern int editWidth;
extern int __far just;
extern int mapBuf;
extern int __far mapCursorRect;
extern int mapCursorState;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int updateRgn;
static int g_1048_c1f4;
extern int __far ConvColor();
extern int __far DoFastBitmap();
extern int __far DoFastMonoBitmap();
extern void __far GBoxFill();
extern void __far GRectInvOutline();
extern void __far MapToYard();
extern void __far clip_Pop();
extern void __far clip_Push();
extern void __far clip_SetWin();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern int __far win_IsWinOpen();

void __far win_DrawMapWindow(unsigned char a1)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int in_DX;
    char *v5;
    long v6;
    char *v7;
    int __far *le;
    int l6;
    int l4;

    if ((a1 & 2) == 0) {
        return;
    }
    le = (int __far *)&MapMode;
    if (MapMode == 0) {
        MapToYard();
        return;
    }
    clip_SetWin(0x100);
    v7 = (char *)0x100;
    v5 = (char *)0x1030;
    v1 = win_IsWinOpen(0x100);
    if ((v1 != 0) && (mapCursorState == 1)) {
        clip_Push();
        clip_SetWin(0x100);
        v5 = (char *)"Tempo: %lu %#lx\n";
        GRectInvOutline(0x72ae, (char *)"ip track.\n", 2);
        mapCursorState = 0;
        v7 = (char *)"Tempo: %lu %#lx\n";
        clip_Pop();
    }
    if (mapBuf == 0) {
        goto LAB_1010_d053;
    }
    if (updateRgn != (char *)0x0) {
        v7 = updateRgn;
        v6 = RECTINREGION(v5, 0x8110, (char *)"ip track.\n");
        in_DX = (int)((unsigned long)v6 >> 0x10);
        if ((int)v6 == 0) {
            goto LAB_1010_d053;
        }
    }
    v2 = mem_Lock(mapBuf, v7);
    if ((*le == 2) || (*le == 3)) {
        v3 = ConvColor(0xf);
        GBoxFill(*(int __far *)&mapTileRect, *(int *)0x8112, mapXsize * 0x20 + mapTileRect + -1, *(int *)0x8116, v3);
        v3 = ConvColor(0xf);
        GBoxFill(-(mapXsize * 0x20 - *(int *)0x8114), *(int *)0x8112, *(int *)0x8114, *(int *)0x8116, v3);
        v1 = mapXsize;
        l6 = v1 * 0x20 + mapTileRect;
        l4 = *(int *)0x8112;
        if ((displayType & 1) != 0) {
            v4 = mapYsize;
            v1 = v1 << 6;
            goto LAB_1010_d038;
        }
        v4 = mapYsize;
        v1 = v1 << 6;
LAB_1010_cf37:
        DoFastBitmap(l6, l4, v1, v4 << 6, v2, in_DX, 0);
    } else {
        l6 = mapTileRect;
        l4 = *(int *)0x8112;
        if ((displayType & 1) == 0) {
            v4 = mapYsize;
            v1 = mapXsize << 7;
            goto LAB_1010_cf37;
        }
        v4 = mapYsize;
        v1 = mapXsize << 7;
LAB_1010_d038:
        DoFastMonoBitmap(l6, l4, v1, v4 << 6, v2, in_DX);
    }
    mem_Unlock(mapBuf);
LAB_1010_d053:
    v1 = win_IsWinOpen(0x100);
    if ((v1 != 0) && (mapCursorState == 0)) {
        clip_Push();
        clip_SetWin(0x100);
        v2 = g_1048_c1f4;
        v1 = mapYsize;
        v4 = v1 * *(int *)0x7d30 + *(int *)0x8112;
        *(int *)0x72b0 = v4;
        *(int *)0x72b4 = v4 + v1 * editHeight;
        v2 = g_1048_c1f4;
        v1 = mapXsize;
        v4 = v1 * MapPnt + mapTileRect + just;
        mapCursorRect = v4;
        *(int *)0x72b2 = v4 + v1 * editWidth;
        GRectInvOutline(0x72ae, v2, 2);
        mapCursorState = 1;
        clip_Pop();
    }
    return;
}
