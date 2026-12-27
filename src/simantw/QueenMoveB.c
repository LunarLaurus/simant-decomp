// 6:4154 OPEN flags=/AM /G2 /Ox /Gs size=246
// OPEN: DIFFERENT size differs: the object's function "_QueenMoveB" is 258 bytes, declared 246
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=46 size=12 slots=8 regs_local=8 regs_eval=1 bytes=157 (patch 0005)
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern unsigned char LifeB[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far TileMassXB;
extern int __far TileMassYB;
extern int __far GetBestDir(int colony, int x, int y, int tx, int ty);
extern int __far TryMoveDirB(int x, int y, int dir);
extern int __far SRand8(void);
extern int __far FindInBList(int x, int y, int type);

/* The black queen's step toward the middle of the dug tiles; her other half follows. */
int __far QueenMoveB(int x, int y, int type)
{
    int dir, step, tx, ty, i;

    dir = GetBestDir(2, x, y, TileMassXB, TileMassYB);
    if (dir < 0) {
        if (dir == -1)
            return 0;
        dir = SRand8();
    }
    if (y < 3 && (dir > 5 || dir < 3))
        return 0;
    step = dir;
    if (!TryMoveDirB(x, y, step))
        return 0;
    i = (type ^ 0xfc) & 7;
    ty = y + Dy8[i];
    tx = x + Dx8[i];
    LifeB[tx][ty] = 0;
    i = FindInBList(tx, ty, (type & 7) + 0x68);
    if (i >= 0 && BlistT[i]) {
        BlistX[i] = x;
        BlistY[i] = y;
        LifeB[x][y] = BlistT[i] = step + 0x68;
    }
    return 1;
}
