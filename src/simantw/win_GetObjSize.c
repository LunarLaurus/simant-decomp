// 7:dc5e MATCH flags=/AM /G2 /Ox /Gs size=98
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
    r = *(struct rect __far *)WinOf(obj)->objects[(unsigned char)obj];
    size[0] = r.right - r.left;
    size[1] = r.bottom - r.top;
    win_UnlockWin(obj);
}
