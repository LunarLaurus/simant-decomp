// 3:c652 OPEN flags=/AM /G2 /Ox /Gs
// Draws the outline of the edit window's view on the map. The member names are guesses.
//
// helpers, mapCursorRect as int[4], a far pointer to it, /Ox, /Oxaz, /Ox /Oa.
// OPEN: DIFFERENT size differs: the object's function "_DrawMapCursor" is 188 bytes, declared 185
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=9 size=3 slots=0 regs_local=0 regs_eval=0 bytes=84 (patch 0005)
struct rect { int left, top, right, bottom; };
struct point { int x, y; };
extern int mapCursorState;
extern int editWidth, editHeight;
extern int __far mapXsize, __far mapYsize, __far just;
extern struct point __far MapPnt;
extern struct rect __far mapTileRect;
extern int __far mapCursorRect[4];
extern int __far win_IsWinOpen(int win);
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far clip_Pop(void);
extern void __far GRectInvOutline(void __far *rect, int width);

void DrawMapCursor(void)
{
    char size;

    if (win_IsWinOpen(0x100) && !mapCursorState) {
        clip_Push();
        clip_SetWin(0x100);
        mapCursorRect[1] = (size = mapYsize) * MapPnt.y + mapTileRect.top;
        mapCursorRect[3] = mapCursorRect[1] + size * editHeight;
        mapCursorRect[0] = (size = mapXsize) * MapPnt.x + mapTileRect.left + just;
        mapCursorRect[2] = size * editWidth + mapCursorRect[0];
        GRectInvOutline((struct rect __far *)mapCursorRect, 2);
        mapCursorState = 1;
        clip_Pop();
    }
}
