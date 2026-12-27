// 5:617a MATCH flags=/AM /G2 /Ox /Gs size=162
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern void __far ZapEuMapAt(int plane, int x, int y);

static __inline int OnMap(int plane, int x, int y)
{
    if (plane <= 1) {
        if (x < 0 || x > 127 || y < 0 || y > 63)
            return 0;
        return 1;
    } else {
        if (x < 0 || x > 63 || y < 0 || y > 63)
            return 0;
        return 1;
    }
}

void __far SetMap(int plane, int x, int y, int tile)
{
    if (OnMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            MapA[x][y] = tile;
            break;
        case 2:
            MapB[x][y] = tile;
            break;
        case 3:
            MapR[x][y] = tile;
            break;
        }
        ZapEuMapAt(plane, x, y);
    }
}
