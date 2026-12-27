// 6:9612 MATCH flags=/AM /G2 /Ox /Gs size=106
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far PherMapBT[64][32];
extern unsigned char __far PherMapRT[64][32];

/* The trail scent in the neighbouring cell, on the map of half the size. */
int __near GetSmellT(int x, int y, int dir, int red)
{
    int ny = Dy8[dir] + y;
    int nx = Dx8[dir] + x;

    if (nx < 0)
        return 0;
    if (nx > 63)
        return 0;
    if (ny < 0)
        return 0;
    if (ny > 31)
        return 0;
    if (red)
        return PherMapRT[nx][ny];
    return PherMapBT[nx][ny];
}
