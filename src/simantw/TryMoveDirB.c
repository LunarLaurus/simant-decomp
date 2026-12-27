// 6:439e OPEN flags=/AM /G2 /Ox /Gs size=266
// OPEN: DIFFERENT size differs: the object's function "_TryMoveDirB" is 304 bytes, declared 266
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=44 size=38 slots=6 regs_local=6 regs_eval=0 bytes=192 (patch 0005)
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char MapB[][64];
extern unsigned char LifeB[][64];
extern int __far Tindex;
extern int __far MeWantFood;
extern void __far DoTroph(int x, int y, int dir);
extern int __far GetOutB(int x);

/* A black ant of the nest steps one square in a direction. Above the top row is the way out of the nest. */
int __far TryMoveDirB(int x, int y, int dir)
{
    int nx, ny;

    if (dir < 0)
        return 0;
    ny = Dy8[dir] + y;
    nx = Dx8[dir] + x;
    if (nx > 63 || nx < 0 || ny > 63)
        return 0;
    if (ny < 1)
        return GetOutB(x);
    if (MapB[nx][ny] >= 0x1c)
        return 0;
    if (LifeB[nx][ny] == 0xff && MeWantFood && BlistX[Tindex] < 0x80) {
        LifeB[x][y] = BlistT[Tindex] & 0xf8 | dir;
        DoTroph(x, y, dir);
    }
    LifeB[nx][ny] = BlistT[Tindex] & 0xf8 | dir;
    LifeB[x][y] = 0;
    BlistX[Tindex] = nx;
    BlistY[Tindex] = ny;
    BlistT[Tindex] = LifeB[nx][ny];
    return 1;
}
