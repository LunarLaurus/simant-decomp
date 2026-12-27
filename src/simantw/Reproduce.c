// 7:3d4c MATCH flags=/AM /G2 /Ox /Gs size=165
extern unsigned char __far YMapPopB[12][16];
extern unsigned char __far YMapPopR[12][16];
extern int __far BColoniesStarted;
extern int __far RColoniesStarted;
extern int __far SGSRand(int range);

void __far Reproduce(int x, int y, int red)
{
    int nx, ny;

    nx = SGSRand(4) + x;
    ny = SGSRand(4) + y;
    if (nx < 0)
        nx = 0;
    if (nx > 11)
        nx = 11;
    if (ny < 0)
        ny = 0;
    if (ny > 15)
        ny = 15;
    if (x == nx && y == ny)
        return;
    if (red) {
        if (!YMapPopR[nx][ny])
            RColoniesStarted++;
        YMapPopR[nx][ny]++;
    } else {
        if (!YMapPopB[nx][ny])
            BColoniesStarted++;
        YMapPopB[nx][ny]++;
    }
}
