// 7:e244 MATCH flags=/AM /G2 /Ox /Gs size=113
#include "winapi.h"
#include "window.h"

struct rect {
    int left, top, right, bottom;
};

extern int ribbonBarHeight;
extern HWND win_hwnd[];
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

static __inline void GetRect(int obj, struct rect __far *r)
{
    win_LockWin(obj);
    *r = *(struct rect __far *)WinOf(obj)->objects[(unsigned char)obj];
    if (ribbonBarHeight) {
        r->right++;
        r->bottom++;
    }
    win_UnlockWin(obj);
}

void __far win_InvalidateObject(int obj)
{
    struct rect r;

    GetRect(obj, &r);
    InvalidateRect(win_hwnd[obj >> 8], (const RECT __far *)&r, 0);
}
