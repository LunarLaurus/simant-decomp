// 7:d63a MATCH flags=/AM /G2 /Ox /Gs size=160
#include "winapi.h"
#include "window.h"

struct rect {
    int left, top, right, bottom;
};

extern int ribbonBarHeight;
extern HWND win_hwnd[];
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern HANDLE clipDC;
extern void __far win_SetColorFromObjNum(int obj);
extern void __far gr_CenterStrInRectClear(struct rect __far *r, char __far *text);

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

void __far win_CenterStrAtObj(int obj, char __far *text)
{
    struct rect r;

    win_SetColorFromObjNum(obj);
    GetRect(obj, &r);
    SaveDC(clipDC);
    IntersectClipRect(clipDC, r.left, r.top, r.right, r.bottom);
    gr_CenterStrInRectClear(&r, text);
    RestoreDC(clipDC, -1);
}
