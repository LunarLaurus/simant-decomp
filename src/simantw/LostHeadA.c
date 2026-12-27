// 6:0b1e MATCH flags=/AM /G2 /Ox /Gs size=87
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char LifeA[][64];
extern int __far FindInAList(int x, int y);

int __near LostHeadA(int x, int y, int type)
{
    int nx, ny;

    nx = x + Dx8[type & 7];
    ny = y + Dy8[type & 7];
    if (LifeA[nx][ny] == type - 8)
        return 0;
    if (FindInAList(nx, ny) >= 0)
        return 0;
    return 1;
}
