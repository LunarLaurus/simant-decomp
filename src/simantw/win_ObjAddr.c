// 7:c32e MATCH flags=/AM /G2 /Ox /Gs size=72
// The window record is in window.h; the parameter name is a guess.
#include "window.h"

void __far * __far win_ObjAddr(int obj)
{
    struct window __far *win = win_handles[obj >> 8];

    if (win->count <= (obj & 0xff))
        Punt("Attempt to get obj address outsize window");
    return win->objects[obj & 0xff];
}
