// 7:db9c OPEN flags=/AM /G2 /Ox /Gs size=194
// Draws a vertical bar in an object's rectangle, filled from the bottom for a 16.16 fraction of its height.
// Parameter and field names are guesses.
// OPEN: byte 96 (7:dbfc): differs: 6a, the program has 8b
// same as win_DrawHBar: the program loads the saved top edge into SI before it pushes the divide's arguments. Tried register and switch sweeps.
// DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=13 (patch 0005)
#include "winapi.h"
#include "window.h"

extern int ribbonBarHeight;
extern int _foreColor, _backColor;
extern void __far win_SetColorFromObjNum(int obj);
extern void __far win_LockWin(int obj);
extern void __far win_UnlockWin(int obj);
extern void __far GRectFill(RECT __far *rect, int color);

static __inline void __far *ObjOf(int obj)
{
    struct window __far *win = win_handles[obj >> 8];

    return win->objects[obj & 0xff];
}

void __far win_DrawVBar(int obj, long fraction)
{
    RECT r;
    int top;

    win_SetColorFromObjNum(obj);
    win_LockWin(obj);
    r = *(RECT __far *)ObjOf(obj);
    if (ribbonBarHeight) {
        r.right++;
        r.bottom++;
    }
    win_UnlockWin(obj);
    top = r.top;
    r.top = r.bottom - (int)((r.bottom - top) * fraction / 0x10000L);
    if (r.top < r.bottom)
        GRectFill(&r, _foreColor);
    if (r.top > top) {
        r.bottom = r.top;
        r.top = top;
        GRectFill(&r, _backColor);
    }
}
