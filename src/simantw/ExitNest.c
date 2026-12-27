// 6:84a4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 474 bytes against 477. The program reserves 0xe bytes of locals and this 0xc, and it moves MeDir = d through
// ax. Declaration order, an extra unused local and a cast did not give the fifth slot.
// DISTANCE order=19 size=3 slots=18 regs_local=1 regs_eval=0 bytes=147 (patch 0005)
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

/* The player's ant climbs out of a nest and steps off the hole, towards the goal if it can. */
void __far ExitNest(void)
{
    int reach, dir, i, d, nx, ny;

    TryAntTheme();
    SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0);
    MeLocY = MeLocX & 0x3f;
    if (MePlane == 2) {
        if (!HoleMapB[MeLocY])
            MakeNewHoleB(MeLocX);
        MeLocX = HoleMapB[MeLocY];
    } else {
        if (!HoleMapR[MeLocY])
            MakeNewHoleR(MeLocX);
        MeLocX = HoleMapR[MeLocY];
    }
    reach = MeType == 0x60 ? 2 : 1;
    if (MeGoalPlane == 1) {
        dir = GetDir(MeLocX, MeLocY, MeGoalX, MeGoalY);
        if (dir > 0)
            dir--;
    } else if (MeGoalPlane == MePlane) {
        dir = MeLocX >= 0x40 ? 6 : 2;
    } else {
        dir = GetMyDir(1, MeLocX, MeLocY, MeGoalPlane, MeGoalX, MeGoalY);
        if (dir < 0)
            dir = SRand8();
    }
    for (i = 0; i < 8; i++) {
        d = (absSearchDirs[i] + dir) & 7;
        ny = Dy8[d] * reach + MeLocY;
        nx = Dx8[d] * reach + MeLocX;
        if (IsNotObstacle(1, nx, ny)) {
            MeLocX = nx;
            MeLocY = ny;
            MeDir = d;
            break;
        }
    }
    if (i == 8) {
        MeDir = dir;
        MeLocX = (MeLocX + reach) & 0x7f;
    }
    SetMyLife(MePlane = 1, MeLocX, MeLocY, MeType, MeDir, 0xff);
}
