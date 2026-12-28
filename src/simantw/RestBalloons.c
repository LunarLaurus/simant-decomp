// 3:4aee MATCH flags=/AM /G2 /Ox /Gs size=169
#include "winapi.h"
extern int __far CurRestPlane;
extern POINT __far CurRestPnt;
extern int __far RestBalloonCnt;
extern int __far LastRestPlane;
extern POINT __far LastRestPnt;
extern int editWidth;
extern int editHeight;
extern int MapPlane;
extern POINT __far MapPnt;

static __inline int OnScreen(int x, int y, int plane)
{
    return (MapPlane == plane && MapPnt.x <= x && editWidth + MapPnt.x > x && MapPnt.y <= y - 3 && editHeight + MapPnt.y > y);
}

void RestBalloons(int x, int y, int plane)
{
    if (RestBalloonCnt == 0) {
        if (OnScreen(x, y, plane)) {
            if (CurRestPnt.x == x && CurRestPnt.y == y && CurRestPlane == plane) {
                RestBalloonCnt++;
                return;
            }
            LastRestPnt.x = x;
            LastRestPnt.y = y;
            LastRestPlane = plane;
        }
    }
}
