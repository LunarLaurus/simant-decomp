// 7:e2b6 MATCH flags=/AM /G2 /Ox /Gs size=108
#include "window.h"

struct point {
    int x, y;
};

struct rect {
    int left, top, right, bottom;
};

extern int ribbonBarHeight;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern int __far PointInRect(struct point __far *p, struct rect __far *r);

int __far win_IsPointInObj(struct point __far *p, int obj)
{
    struct rect r;

    win_LockWin(obj);
    r = *(struct rect __far *)WinOf(obj)->objects[(unsigned char)obj];
    if (ribbonBarHeight) {
        r.right++;
        r.bottom++;
    }
    win_UnlockWin(obj);
    return PointInRect(p, &r);
}
