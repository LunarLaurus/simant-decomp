// 7:c2d2 MATCH flags=/AM /G2 /Ox /Gs size=91
#include "window.h"

/* The flag at DGROUP 0xbd0a grows each rectangle by one. */

struct rect {
    int left, top, right, bottom;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern int ribbonBarHeight;

void __far win_GetObjRect(int obj, struct rect __far *r)
{
    win_LockWin(obj);
    *r = *(struct rect __far *)WinOf(obj)->objects[(unsigned char)obj];
    if (ribbonBarHeight) {
        r->right++;
        r->bottom++;
    }
    win_UnlockWin(obj);
}
