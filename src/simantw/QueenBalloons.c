// 3:4a44 MATCH flags=/AM /G2 /Ox /Gs size=169
#include "winapi.h"
extern int __far CurQueenPlane;
extern POINT __far CurQueenPnt;
extern int __far QueenBalloonCnt;
extern int __far LastQueenPlane;
extern POINT __far LastQueenPnt;
extern int editWidth;
extern int editHeight;
extern int MapPlane;
extern POINT __far MapPnt;

static __inline int OnScreen(int x, int y, int plane)
{
    return (MapPlane == plane && MapPnt.x <= x && editWidth + MapPnt.x > x && MapPnt.y <= y - 3 && editHeight + MapPnt.y > y);
}

void QueenBalloons(int x, int y, int plane)
{
    if (QueenBalloonCnt == 0) {
        if (OnScreen(x, y, plane)) {
            if (CurQueenPnt.x == x && CurQueenPnt.y == y && CurQueenPlane == plane) {
                QueenBalloonCnt++;
                return;
            }
            LastQueenPnt.x = x;
            LastQueenPnt.y = y;
            LastQueenPlane = plane;
        }
    }
}
