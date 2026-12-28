// 6:4154 OPEN flags=/AM /G2 /Ox /Gs size=246
// OPEN: DIFFERENT byte 229 (6:4239): _LifeB is at 10:88e8, the program has offset 8188
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=20 size=0 slots=1 regs_local=3 regs_eval=1 bytes=42 (patch 0005)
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

int QueenMoveB(int x, int y, int type)
{
    int dir;
    int tx;
    int ty;
    int i;

    dir = GetBestDir(2, x, y, TileMassXB, TileMassYB);
    if (dir < 0) {
        if (dir == -1) {
            return 0;
        }
        dir = SRand8();
    }
    if ((y < 3) && ((dir > 5) || (dir < 3))) {
        return 0;
    }
    if (TryMoveDirB(x, y, dir)) {
        i = (type ^ 0xfc) & 7;
        LifeB[tx = x + Dx8[i]][ty = y + Dy8[i]] = 0;
        i = FindInBList(tx, ty, (type & 7) + 0x68);
        if ((i >= 0) && BlistT[i]) {
            BlistY[i] = (char)y;
            LifeB[x][y] = BlistT[i] = dir + 0x68;
        }
        return 0;
    }
    return 0;
}
