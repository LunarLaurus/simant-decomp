// 7:db9c MATCH flags=/AM /G2 /Ox /Gs size=194
// Draws a vertical bar in an object's rectangle, filled from the bottom for a 16.16 fraction of its height.
// Parameter and field names are guesses.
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
    int top, edge;

    win_SetColorFromObjNum(obj);
    win_LockWin(obj);
    r = *(RECT __far *)ObjOf(obj);
    if (ribbonBarHeight) {
        r.right++;
        r.bottom++;
    }
    win_UnlockWin(obj);
    top = edge = r.top;
    r.top = r.bottom - (int)((r.bottom - edge) * fraction / 0x10000L);
    if (r.top < r.bottom)
        GRectFill(&r, _foreColor);
    if (r.top > top) {
        r.bottom = r.top;
        r.top = top;
        GRectFill(&r, _backColor);
    }
}
