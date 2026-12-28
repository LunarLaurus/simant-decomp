// 6:6850 OPEN flags=/AM /G2 /Ox /Gs size=186
// OPEN: DIFFERENT size differs: the object's function "_TryMoveDirR" is 198 bytes, declared 186
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=8 size=12 slots=0 regs_local=1 regs_eval=0 bytes=21 (patch 0005)
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char MapR[][64];
extern unsigned char LifeR[][64];
extern int __far Tindex;
extern int __far GetOutR(int x);

int __far TryMoveDirR(int x, int y, int dir)
{
    int nx;
    int ny;

    if (dir < 0) {
        return 0;
    }
    nx = Dx8[dir] + x;
    ny = Dy8[dir] + y;
    if (nx > 63) {
        return 0;
    }
    if (nx < 0) {
        return 0;
    }
    if (ny > 63) {
        return 0;
    }
    if (ny < 1) {
        return GetOutR(x);
    }
    if (MapR[nx][ny] >= 0x1c) {
        return 0;
    }
    LifeR[nx][ny] = dir | (RlistT[Tindex] & 0xf8);
    LifeR[x][y] = 0;
    RlistX[Tindex] = nx;
    RlistY[Tindex] = ny;
    RlistT[Tindex] = LifeR[nx][ny];
    return 1;
}
