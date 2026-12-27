// 6:42de MATCH flags=/AM /G2 /Ox /Gs size=94
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char LifeB[64][64];
extern int __far FindInBList(int x, int y, int type);

int __far LostHeadB(int x, int y, int type)
{
    int ny;
    int t;
    int nx;

    nx = x + Dx8[type & 7];
    ny = y + Dy8[type & 7];
    t = type - 8;
    if (LifeB[nx][ny] == t)
        return 0;
    if (FindInBList(nx, ny, t) >= 0)
        return 0;
    return 1;
}
