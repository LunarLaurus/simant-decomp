// 3:48f0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EggBalloons" is 178 bytes, declared 169
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=13 size=9 slots=0 regs_local=1 regs_eval=4 bytes=88 (patch 0005)
extern int __far CurEggPlane;
extern int __far CurEggPnt;
extern int __far EggBalloonCnt;
extern int __far LastEggPlane;
extern int __far LastEggPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
static int __far DAT_1040_7d30;
static int __far DAT_1040_7d2c;
static int __far DAT_1040_80f6;

void EggBalloons(int param_1, int param_2, int param_3)
{
    if ((EggBalloonCnt == 0) && ((MapPlane != param_3) || (MapPnt > param_1) || (param_1 >= (MapPnt + editWidth)) || ((DAT_1040_7d30 > (param_2 + -3)) || (param_2 >= (editHeight + DAT_1040_7d30))) ? 0 : 1)) {
        if ((CurEggPnt == param_1) && (DAT_1040_7d2c == param_2) && (CurEggPlane == param_3)) {
            EggBalloonCnt = 1;
            return;
        }
        LastEggPlane = param_3;
        DAT_1040_80f6 = param_2;
    }
}
