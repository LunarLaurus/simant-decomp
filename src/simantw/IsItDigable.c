// 5:95c6 MATCH flags=/AM /G2 /Ox /Gs size=240
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far IsItDirt(int tile);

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
static __inline int Tile(int plane, int x, int y)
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

static __inline int InYard(int x, int y)
{
    if (x >= 0 && x <= 63 && y >= 0 && y <= 63)
        return 1;
    return 0;
}

static __inline int IsStone(int plane, int tile)
{
    if (plane >= 2 && tile >= 0x1c && tile <= 0x1f)
        return 1;
    return 0;
}

int __far IsItDigable(int plane, int x, int y)
{
    int tile;

    if (plane >= 2 && InYard(x, y)) {
        tile = Tile(plane, x, y);
        if (IsItDirt(tile))
            return 1;
        return IsStone(plane, tile) != 0;
    }
    return 0;
}
