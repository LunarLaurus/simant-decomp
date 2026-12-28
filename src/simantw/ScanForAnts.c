// 5:5362 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ScanForAnts" is 120 bytes, declared 113
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=8 size=7 slots=1 regs_local=9 regs_eval=3 bytes=73 (patch 0005)
extern int SpidX;
extern int SpidY;
extern unsigned char LifeA[][64];
static __inline int InMap(int x, int y)
{
    return x >= 0 && x <= 127 && y >= 0 && y <= 63;
}

void ScanForAnts(void)
{
    int v0;
    int v2;
    int v1;
    int sx = SpidX >> 4;
    int sy = SpidY >> 4;
    int n = (int)0;
    int dy;

    v1 = (int)-1;
    while (v1 < 3) {
        for (dy = -1; dy < 3; dy += v0) {
            if (InMap(v2 = sx + v1, sy + dy) && LifeA[v2][0 + dy]) {
                n++;
            }
            v0 = 1;
        }
        v1++;
    }
}
