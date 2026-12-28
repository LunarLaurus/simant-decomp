// 6:6606 OPEN flags=/AM /G2 /Ox /Gs size=246
// OPEN: DIFFERENT byte 229 (6:66eb): _LifeR is at 10:98e8, the program has offset 8188
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=20 size=0 slots=1 regs_local=3 regs_eval=1 bytes=42 (patch 0005)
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

int QueenMoveR(int x, int y, int type)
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
    if (TryMoveDirR(x, y, dir)) {
        i = (type ^ 0xfc) & 7;
        LifeR[tx = Dx8[i] + x][ty = Dy8[i] + y] = 0;
        i = FindInRList(tx, ty, 0xe8 + (type & 7));
        if ((i >= 0) && RlistT[i]) {
            RlistY[i] = y;
            LifeR[x][y] = RlistT[i] = dir + 0xe8;
        }
        return 0;
    }
    return 0;
}
