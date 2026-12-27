// 6:6850 OPEN flags=/AM /G2 /Ox /Gs size=186
// OPEN: DIFFERENT size differs: the object's function "_TryMoveDirR" is 206 bytes, declared 186
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=44 size=20 slots=7 regs_local=14 regs_eval=3 bytes=136 (patch 0005)
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char MapR[][64];
extern unsigned char LifeR[][64];
extern int __far Tindex;
extern int __far GetOutR(int x);

/* A red ant of the nest steps one square in a direction. Above the top row is the way out of the nest. */
int __far TryMoveDirR(int x, int y, int dir)
{
    int nx, ny;

    if (dir < 0)
        return 0;
    ny = Dy8[dir] + y;
    nx = Dx8[dir] + x;
    if (nx > 63 || nx < 0 || ny > 63)
        return 0;
    if (ny < 1)
        return GetOutR(x);
    if (MapR[nx][ny] >= 0x1c)
        return 0;
    LifeR[nx][ny] = RlistT[Tindex] & 0xf8 | dir;
    LifeR[x][y] = 0;
    RlistX[Tindex] = nx;
    RlistY[Tindex] = ny;
    RlistT[Tindex] = LifeR[nx][ny];
    return 1;
}
