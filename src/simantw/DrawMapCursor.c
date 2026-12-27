// 3:c652 OPEN flags=/AM /G2 /Ox /Gs
// Draws the outline of the edit window's view on the map. The member names are guesses.
//
// OPEN: 198 bytes, the program has 185. The program keeps mapYsize and the new top in registers across the second
// multiply; every form tried here reads mapYsize again. Tried: a local for the size, chained assignments, inline
// helpers, mapCursorRect as int[4], a far pointer to it, /Ox, /Oxaz, /Ox /Oa.
// DISTANCE order=15 size=13 slots=0 regs_local=4 regs_eval=2 bytes=72
struct rect {
    int left, top, right, bottom;
};

struct point {
    int x, y;
};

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

void __far DrawMapCursor(void)
{
    int size;

    if (win_IsWinOpen(0x100) && !mapCursorState) {
        clip_Push();
        clip_SetWin(0x100);
        size = mapYsize;
        mapCursorRect[1] = size * MapPnt.y + mapTileRect.top;
        mapCursorRect[3] = mapCursorRect[1] + size * editHeight;
        size = mapXsize;
        mapCursorRect[0] = size * MapPnt.x + mapTileRect.left + just;
        mapCursorRect[2] = mapCursorRect[0] + size * editWidth;
        GRectInvOutline((struct rect __far *)mapCursorRect, 2);
        mapCursorState = 1;
        clip_Pop();
    }
}
