// 6:6790 MATCH flags=/AM /G2 /Ox /Gs size=94
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char LifeR[64][64];
extern int __far FindInRList(int x, int y, int type);

int __far LostHeadR(int x, int y, int type)
{
    int ny;
    int t;
    int nx;

    nx = x + Dx8[type & 7];
    ny = y + Dy8[type & 7];
    t = type - 8;
    if (LifeR[nx][ny] == t)
        return 0;
    if (FindInRList(nx, ny, t) >= 0)
        return 0;
    return 1;
}
