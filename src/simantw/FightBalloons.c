// 3:499a MATCH flags=/AM /G2 /Ox /Gs size=169
#include "winapi.h"
extern int __far CurFightPlane;
extern POINT __far CurFightPnt;
extern int __far FightBalloonCnt;
extern int __far LastFightPlane;
extern POINT __far LastFightPnt;
extern int editWidth;
extern int editHeight;
extern int MapPlane;
extern POINT __far MapPnt;

static __inline int OnScreen(int x, int y, int plane)
{
    return (MapPlane == plane && MapPnt.x <= x && editWidth + MapPnt.x > x && MapPnt.y <= y - 3 && editHeight + MapPnt.y > y);
}

void FightBalloons(int x, int y, int plane)
{
    if (FightBalloonCnt == 0) {
        if (OnScreen(x, y, plane)) {
            if (CurFightPnt.x == x && CurFightPnt.y == y && CurFightPlane == plane) {
                FightBalloonCnt++;
                return;
            }
            LastFightPnt.x = x;
            LastFightPnt.y = y;
            LastFightPlane = plane;
        }
    }
}
