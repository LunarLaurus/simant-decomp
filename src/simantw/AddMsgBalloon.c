// 3:4b98 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddMsgBalloon" is 280 bytes, declared 276
// OPEN: the program keeps the point's offset in bx for the second store; the compiler reloads it.
// DISTANCE order=4 size=4 slots=1 regs_local=0 regs_eval=0 bytes=56 (patch 0005)
// Parameter, local and helper names are guesses.
typedef struct { int x; int y; } POINT;

extern int tileWidth;
extern int tileHeight;
extern int editWidth;
extern int editHeight;
extern int MapPlane;
extern int __far CurBalloonCnt;
extern POINT __far MapPnt;
extern POINT __far CurBalloonPnts[];
extern int __far CurBalloonPlane[];
extern int __far CurBalloonFlags[];
extern char __far * __far CurBalloonMsgs[];

static __inline int InView(int plane, int x, int y)
{
    if (MapPlane == plane && MapPnt.x <= x && MapPnt.x + editWidth > x && MapPnt.y <= y - 3 && MapPnt.y + editHeight > y)
        return 1;
    return 0;
}

void __far AddMsgBalloon(int x, int y, int plane, int flags, char __far *msg)
{
    int tx, ty;

    if (flags == 10) {
        tx = x / tileWidth;
        ty = y / tileHeight;
    } else {
        tx = x;
        ty = y;
    }
    if (CurBalloonCnt < 6) {
        if (InView(plane, tx, ty)) {
            CurBalloonPnts[CurBalloonCnt].x = flags == 10 ? x : tileWidth * x + 8;
            CurBalloonPnts[CurBalloonCnt].y = flags == 10 ? y : tileHeight * y + 8;
            CurBalloonPlane[CurBalloonCnt] = plane;
            CurBalloonFlags[CurBalloonCnt] = flags;
            CurBalloonMsgs[CurBalloonCnt] = msg;
            CurBalloonCnt++;
        }
    }
}
