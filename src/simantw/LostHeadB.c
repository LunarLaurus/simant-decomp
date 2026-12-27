// 6:42de OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 94 bytes both, first difference at byte 4: the program keeps the new y in si and type - 8 in di; the compiler
// OPEN: keeps both in the parameters.
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char LifeB[64][64];
extern int __far FindInBList(int x, int y, int type);

int __far LostHeadB(int x, int y, int type)
{
    int nx;

    y += Dy8[type & 7];
    nx = x + Dx8[type & 7];
    type -= 8;
    if (LifeB[nx][y] != type && FindInBList(nx, y, type) < 0)
        return 1;
    return 0;
}
