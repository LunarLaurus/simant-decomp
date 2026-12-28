// 6:439e OPEN flags=/AM /G2 /Ox /Gs size=266
// OPEN: DIFFERENT size differs: the object's function "_TryMoveDirB" is 264 bytes, declared 266
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=10 size=2 slots=1 regs_local=2 regs_eval=0 bytes=160 (patch 0005)
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern char __based(__segname("SEG8")) Dx8[8];
extern char __based(__segname("SEG8")) Dy8[8];
extern unsigned char MapB[][64];
extern unsigned char LifeB[][64];
extern int __far Tindex;
extern int __far MeWantFood;
extern void __far DoTroph(int x, int y, int dir);
extern int __far GetOutB(int x);

int __far TryMoveDirB(int x, int y, int dir)
{
    int v0;
    int nx;

    if (dir < 0) {
        return 0;
    }
    v0 = Dy8[dir] + y;
    if ((Dx8[dir] + x) > 63) {
        return 0;
    }
    if (nx < 0) {
        return 0;
    }
    if (v0 > 63) {
        return 0;
    }
    if (v0 < 1) {
        return GetOutB(x);
    }
    if (MapB[nx][v0] >= 0x1c) {
        return 0;
    }
    if (((*(LifeB + nx))[v0] == 0xff) && MeWantFood && (BlistX[Tindex] < 0x80)) {
        LifeB[x][y] = (BlistT[Tindex] & 0xf8) | dir;
        DoTroph(x, y, dir);
    }
    LifeB[nx][v0] = (BlistT[Tindex] & 0xf8) | dir;
    LifeB[x][y] = 0;
    BlistX[Tindex] = nx;
    BlistY[Tindex] = v0;
    BlistT[Tindex] = LifeB[nx][v0];
    return 1;
}
