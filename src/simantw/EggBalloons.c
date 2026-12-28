// 3:48f0 MATCH flags=/AM /G2 /Ox /Gs size=169
#include "winapi.h"
extern int __far CurEggPlane;
extern POINT __far CurEggPnt;
extern int __far EggBalloonCnt;
extern int __far LastEggPlane;
extern POINT __far LastEggPnt;
extern int editWidth;
extern int editHeight;
extern int MapPlane;
extern POINT __far MapPnt;

static __inline int OnScreen(int x, int y, int plane)
{
    return (MapPlane == plane && MapPnt.x <= x && editWidth + MapPnt.x > x && MapPnt.y <= y - 3 && editHeight + MapPnt.y > y);
}

void EggBalloons(int x, int y, int plane)
{
    if (EggBalloonCnt == 0) {
        if (OnScreen(x, y, plane)) {
            if (CurEggPnt.x == x && CurEggPnt.y == y && CurEggPlane == plane) {
                EggBalloonCnt++;
                return;
            }
            LastEggPnt.x = x;
            LastEggPnt.y = y;
            LastEggPlane = plane;
        }
    }
}
