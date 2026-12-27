// 7:dc5e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 102 bytes against 98, the index and window registers as in win_GetObjRect (7:c2d2).
#include "window.h"

struct rect {
    int left, top, right, bottom;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

void __far win_GetObjSize(int obj, int __far *size)
{
    struct rect r;

    win_LockWin(obj);
    r = *(struct rect __far *)win_handles[obj >> 8]->objects[obj & 0xff];
    size[0] = r.right - r.left;
    size[1] = r.bottom - r.top;
    win_UnlockWin(obj);
}
