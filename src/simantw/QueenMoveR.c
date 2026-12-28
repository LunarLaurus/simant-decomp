// 6:6606 OPEN flags=/AM /G2 /Ox /Gs size=246
// OPEN: DIFFERENT size differs: the object's function "_QueenMoveR" is 252 bytes, declared 246
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=43 size=6 slots=5 regs_local=15 regs_eval=1 bytes=150 (patch 0005)
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern unsigned char LifeR[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far GetBestDir(int colony, int x, int y, int tx, int ty);
extern int __far TryMoveDirR(int x, int y, int dir);
extern int __far SRand8(void);
extern int __far FindInRList(int x, int y, int type);

int __far QueenMoveR(int x, int y, int type)
{
    int dir;
    int tx;
    int ty;
    int i;

    dir = GetBestDir(3, x, y, TileMassXR, TileMassYR);
    if (dir < 0) {
        if (dir == -1) {
            return 0;
        }
        dir = SRand8();
    }
    if ((y < 3) && ((dir > 5) || (dir < 3))) {
        return 0;
    }
    if (!TryMoveDirR(x, y, dir)) {
        return 0;
    }
    i = (type ^ 0xfc) & 7;
    ty = Dy8[i] + y;
    tx = Dx8[i] + x;
    LifeR[tx][ty] = 0;
    i = FindInRList(tx, ty, (type & 7) + 0xe8);
    if ((i >= 0) && RlistT[i]) {
        RlistX[i] = x;
        RlistY[i] = y;
        LifeR[x][y] = RlistT[i] = dir + 0xe8;
    }
    return 1;
}
