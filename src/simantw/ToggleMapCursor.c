// 3:c74e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_ToggleMapCursor" is 252 bytes, declared 1042
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=316 size=790 slots=58 regs_local=3 regs_eval=1 bytes=182 (patch 0005)
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
extern int __far just;
extern int __far mapCursorRect;
extern int mapCursorState;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
static int g_1048_c1f4;
extern void __far GRectInvOutline();
extern void __far clip_Pop();
extern void __far clip_Push();
extern void __far clip_SetWin();
extern int __far win_IsWinOpen();

void __far ToggleMapCursor(void)
{
    int v1;
    int v2;
    int v3;

    if (mapCursorState == 0) {
        v2 = win_IsWinOpen(0x100);
        if (v2 == 0) {
            return;
        }
        if (mapCursorState != 0) {
            return;
        }
        clip_Push();
        clip_SetWin(0x100);
        v1 = g_1048_c1f4;
        v2 = mapYsize;
        v3 = v2 * *(int *)0x7d30 + *(int *)0x8112;
        *(int *)0x72b0 = v3;
        *(int *)0x72b4 = v3 + v2 * editHeight;
        v1 = g_1048_c1f4;
        v2 = mapXsize;
        v3 = v2 * MapPnt + mapTileRect + just;
        mapCursorRect = v3;
        *(int *)0x72b2 = v3 + v2 * editWidth;
        GRectInvOutline(0x72ae, v1, 2);
        mapCursorState = 1;
    } else {
        v2 = win_IsWinOpen(0x100);
        if (v2 == 0) {
            return;
        }
        if (mapCursorState != 1) {
            return;
        }
        clip_Push();
        clip_SetWin(0x100);
        GRectInvOutline(0x72ae, (char *)"ip track.\n", 2);
        mapCursorState = 0;
    }
    clip_Pop();
    return;
}
