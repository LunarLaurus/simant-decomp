// 6:7cf6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 218 (6:7dd0): _InNestBounds is at 5:115c, the program calls offset 4e74
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=22 size=0 slots=2 regs_local=1 regs_eval=0 bytes=90 (patch 0005)
extern int __far Cycle;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int MeHealth;
extern int __far MeHealthCntDwn;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int MeType;
extern int grndTile[];
static int g_1048_c3e0;
extern void __far DecEatB();
extern void __far DecEatR(void);
extern int __far GetMap(int plane, int x, int y);
extern int __far InNestBounds(int x, int y);
extern void __far PlaceEggB(int x, int y, int type);
extern void __far PlaceEggR(int x, int y, int type);
extern int __far SRand128(void);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far YellowDeath(int cause);

void __far DoAntSimY(void)
{
    int v1;
    unsigned int v0;
    int l8;
    int v2;
    int v3;

    if (MeMode == 0) {
        SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
        if ((*(unsigned char __far *)&Cycle & 0x3f) == 0) {
            SetMyHealth(MeHealth + -1);
        }
        if ((1 < MePlane) && (l8 = GetMap(MePlane, MeLocX, *(long *)&MeLocY), 0x4d < (char)l8)) {
            SetMyHealth(MeHealth + -1);
        }
        if ((MeType == 0x60) && (1 < MePlane) && ((*(unsigned char __far *)&Cycle & 0xf) == 0) && ((InNestBounds(v2 = *(char *)(MeDir ^ 4) * 2 + MeLocX, v0 = ((char *)(4 ^ MeDir))[8] * 2 + *(long *)&MeLocY) != 0) && (v3 = SRand128(), InNestBounds(v2, v0) <= MeHealth))) {
            if (((int *)grndTile)[1] == 0) {
                PlaceEggB(v2, v0, 1);
                DecEatB();
            } else {
                PlaceEggR(v2, v0, 1);
                DecEatR();
            }
            SetMyHealth(-5 + MeHealth);
        }
        v1 = g_1048_c3e0;
        if ((MeHealth <= 0) && (MeHealthCntDwn += 1, 99 < MeHealthCntDwn)) {
            if ((MePlane < 2) || (l8 < 0x4e)) {
                YellowDeath(8);
            } else {
                YellowDeath(7);
            }
        }
    }
}
