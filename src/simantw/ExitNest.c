// 6:84a4 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExitNest" is 474 bytes, declared 477
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=11 size=3 slots=0 regs_local=1 regs_eval=0 bytes=136 (patch 0005)
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern unsigned char __far HoleMapB[64];
extern unsigned char __far HoleMapR[64];
extern char __far absSearchDirs[8];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern void __far TryAntTheme(void);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int life);
extern void __far MakeNewHoleB(int x);
extern void __far MakeNewHoleR(int x);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern int __near GetMyDir(int how, int x, int y, int plane, int tx, int ty);
extern int __far SRand8(void);
extern int __far IsNotObstacle(int plane, int x, int y);

void ExitNest(void)
{
    int reach;
    int i;
    int d;
    int dir;
    long nx;
    int ny;

    TryAntTheme();
    SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0);
    MeLocY = MeLocX & 0x3f;
    if (MePlane == 2) {
        if (!HoleMapB[MeLocY]) {
            MakeNewHoleB(MeLocX);
        }
        MeLocX = HoleMapB[MeLocY];
    } else {
        if (!HoleMapR[MeLocY]) {
            MakeNewHoleR(MeLocX);
        }
        MeLocX = HoleMapR[MeLocY];
    }
    reach = MeType == 0x60 ? 2 : 1;
    if (MeGoalPlane == 1) {
        if ((dir = GetDir(MeLocX, MeLocY, MeGoalX, MeGoalY)) > 0) {
            dir -= 1;
        }
    } else if (MeGoalPlane == MePlane) {
        if (MeLocX < 0x40) {
            dir = 2;
        } else {
            dir = 6;
        }
    } else if ((dir = GetMyDir(1, MeLocX, MeLocY, MeGoalPlane, MeGoalX, MeGoalY)) < 0) {
        dir = SRand8();
    }
    for (i = 0; i < 8; i++) {
        ny = Dy8[d = (absSearchDirs[i] + dir) & 7] * reach + MeLocY;
        nx = *(d + Dx8) * reach + MeLocX;
        if (IsNotObstacle(1, nx, ny)) {
            MeLocY = ny;
            MeLocX = nx;
            MeDir = d;
            break;
        }
    }
    if (i == 8) {
        MeDir = dir;
        MeLocX = (MeLocX + reach) & 0x7f;
    }
    SetMyLife(MePlane = 1, MeLocX, MeLocY, MeType, MeDir, 0xff);
    return 0;
}
