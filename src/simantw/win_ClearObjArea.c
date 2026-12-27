// 7:e322 MATCH flags=/AM /G2 /Ox /Gs size=113
#include "winapi.h"
#include "window.h"

struct rect {
    int left, top, right, bottom;
};

extern int ribbonBarHeight;
extern HWND win_hwnd[];
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_SetColorFromObjNum(int obj);
extern void __far win_RectFill(struct rect __far *r);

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

void __far win_ClearObjArea(int obj)
{
    struct rect r;

    GetRect(obj, &r);
    win_SetColorFromObjNum(obj);
    win_RectFill(&r);
}
