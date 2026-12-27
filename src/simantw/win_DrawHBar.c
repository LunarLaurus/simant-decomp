// 7:dadc OPEN flags=/AM /G2 /Ox /Gs size=192
// Draws a horizontal bar in an object's rectangle, filled for a 16.16 fraction of its width. Parameter and field
// names are guesses.
// OPEN: byte 96 (7:db3c): differs: 6a, the program has 8b
// the program loads the saved right edge into SI before it pushes the divide's arguments, the compiler after the first pushes. Tried statement and operand orders, an inline scale helper and switch sweeps (/Oxaz, /Oailt, /Os, /Oa).
// DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=10 (patch 0005)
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

void __far win_DrawHBar(int obj, long fraction)
{
    RECT r;
    int right;

    win_SetColorFromObjNum(obj);
    win_LockWin(obj);
    r = *(RECT __far *)ObjOf(obj);
    if (ribbonBarHeight) {
        r.right++;
        r.bottom++;
    }
    win_UnlockWin(obj);
    right = r.right;
    r.right = (int)((right - r.left) * fraction / 0x10000L) + r.left;
    if (r.right > r.left)
        GRectFill(&r, _foreColor);
    if (r.right < right) {
        r.left = r.right;
        r.right = right;
        GRectFill(&r, _backColor);
    }
}
