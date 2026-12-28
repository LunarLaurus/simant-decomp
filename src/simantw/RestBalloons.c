// 3:4aee OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RestBalloons" is 178 bytes, declared 169
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=13 size=9 slots=0 regs_local=1 regs_eval=4 bytes=87 (patch 0005)
extern int __far CurRestPlane;
extern int __far CurRestPnt;
extern int __far LastRestPlane;
extern int __far LastRestPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RestBalloonCnt;
extern int editHeight;
extern int editWidth;
static int __far DAT_1040_7d30;
static int __far DAT_1040_7d42;
static int __far DAT_1040_72c6;

void RestBalloons(int param_1, int param_2, int param_3)
{
    if ((RestBalloonCnt == 0) && ((MapPlane != param_3) || (MapPnt > param_1) || (param_1 >= (MapPnt + editWidth)) || ((DAT_1040_7d30 > (param_2 + -3)) || (param_2 >= (editHeight + DAT_1040_7d30))) ? 0 : 1)) {
        if ((CurRestPnt == param_1) && (DAT_1040_7d42 == param_2) && (CurRestPlane == param_3)) {
            RestBalloonCnt = 1;
            return;
        }
        LastRestPlane = param_3;
        DAT_1040_72c6 = param_2;
    }
}
