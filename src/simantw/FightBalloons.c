// 3:499a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FightBalloons" is 178 bytes, declared 169
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=13 size=9 slots=0 regs_local=1 regs_eval=4 bytes=88 (patch 0005)
extern int __far CurFightPlane;
extern int __far CurFightPnt;
extern int __far FightBalloonCnt;
extern int __far LastFightPlane;
extern int __far LastFightPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
static int __far DAT_1040_7d30;
static int __far DAT_1040_7a54;
static int __far DAT_1040_9fb8;

void FightBalloons(int param_1, int param_2, int param_3)
{
    if ((FightBalloonCnt == 0) && ((MapPlane != param_3) || (MapPnt > param_1) || (param_1 >= (MapPnt + editWidth)) || ((DAT_1040_7d30 > (param_2 + -3)) || (param_2 >= (editHeight + DAT_1040_7d30))) ? 0 : 1)) {
        if ((CurFightPnt == param_1) && (DAT_1040_7a54 == param_2) && (CurFightPlane == param_3)) {
            FightBalloonCnt = 1;
            return;
        }
        LastFightPlane = param_3;
        DAT_1040_9fb8 = param_2;
    }
}
