// 6:6850 OPEN flags=/AM /G2 /Ox /Gs size=186
// OPEN: DIFFERENT size differs: the object's function "_TryMoveDirR" is 184 bytes, declared 186
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=8 size=2 slots=1 regs_local=3 regs_eval=0 bytes=23 (patch 0005)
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
    int v0;
    int ny;

    if (dir < 0) {
        return 0;
    }
    v0 = Dx8[dir] + x;
    ny = Dy8[dir] + y;
    if (v0 > 63) {
        return 0;
    }
    if (v0 < 0) {
        return 0;
    }
    if (ny > 63) {
        return 0;
    }
    if (ny < 1) {
        return GetOutR(x);
    }
    if (MapR[v0][ny] >= 0x1c) {
        return 0;
    }
    LifeR[v0][ny] = dir | (RlistT[Tindex] & 0xf8);
    LifeR[x][y] = 0;
    RlistX[Tindex] = v0;
    RlistT[Tindex] = LifeR[0][ny];
    return 1;
}
