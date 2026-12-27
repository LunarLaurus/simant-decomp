// 5:60e2 MATCH flags=/AM /G2 /Ox /Gs size=152
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];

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

int __far GetMap(int plane, int x, int y)
{
    int tile = -1;

    if (OnMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            tile = MapA[x][y];
            break;
        case 2:
            tile = MapB[x][y];
            break;
        case 3:
            tile = MapR[x][y];
            break;
        }
    }
    return tile;
}
