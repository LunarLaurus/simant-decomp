// 3:4a44 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_QueenBalloons" is 178 bytes, declared 169
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=13 size=9 slots=0 regs_local=1 regs_eval=4 bytes=88 (patch 0005)
extern int __far CurQueenPlane;
extern int __far CurQueenPnt;
extern int __far LastQueenPlane;
extern int __far LastQueenPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far QueenBalloonCnt;
extern int editHeight;
extern int editWidth;
static int __far DAT_1040_7d30;
static int __far DAT_1040_7d66;
static int __far DAT_1040_79e0;

void QueenBalloons(int param_1, int param_2, int param_3)
{
    if ((QueenBalloonCnt == 0) && ((MapPlane != param_3) || (MapPnt > param_1) || (param_1 >= (MapPnt + editWidth)) || ((DAT_1040_7d30 > (param_2 + -3)) || (param_2 >= (editHeight + DAT_1040_7d30))) ? 0 : 1)) {
        if ((CurQueenPnt == param_1) && (DAT_1040_7d66 == param_2) && (CurQueenPlane == param_3)) {
            QueenBalloonCnt = 1;
            return;
        }
        LastQueenPlane = param_3;
        DAT_1040_79e0 = param_2;
    }
}
