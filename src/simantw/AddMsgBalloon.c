// 3:4b98 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddMsgBalloon" is 236 bytes, declared 276
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=90 size=40 slots=17 regs_local=9 regs_eval=1 bytes=185 (patch 0005)
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
extern int tileHeight;
extern int tileWidth;
static int __far DAT_1040_7d30;

unsigned short AddMsgBalloon(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
    long v1;
    int v0;
    int bVar1;

    if (param_4 == 10) {
        v1 = param_2 / tileHeight;
        param_1 = param_1 / tileWidth;
    }
    if (CurBalloonCnt < 6) {
        bVar1 = (MapPlane == param_3) && (MapPnt <= param_1) && (param_1 < (MapPnt + editWidth)) && ((DAT_1040_7d30 <= (param_2 / tileHeight + -3)) && ((param_2 / tileHeight) < (DAT_1040_7d30 + editHeight))) ? 1 : 0;
        if (bVar1) {
            if (param_4 != 10) {
                param_1 = tileWidth * param_1 + 8;
            }
            *(int __far *)((char __far *)&CurBalloonPnts + (v1 = CurBalloonCnt * 4)) = param_1;
            v0 = 0x7f28;
            *(int *)(v1 + -v0) = param_2;
            param_1 = CurBalloonCnt * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + param_1) = param_3;
            *(int __far *)((char __far *)&CurBalloonFlags + param_1) = param_4;
            *(int __far *)((char __far *)&CurBalloonMsgs + v1) = param_5;
            *(int *)(v1 + 0x7c26) = param_6;
            CurBalloonCnt = CurBalloonCnt + 1;
        }
    }
}
