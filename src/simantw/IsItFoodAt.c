// 5:5f7e MATCH flags=/AM /G2 /Ox /Gs size=193
extern int __far IsItFood(int tile);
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

static __inline int IsFoodTile(int tile)
{
    if (tile >= 0x10 && tile <= 0x13)
        return 1;
    return 0;
}

int __far IsItFoodAt(int plane, int x, int y)
{
    int tile = Tile(plane, x, y);

    if (tile < 0)
        return 0;
    if (plane <= 1)
        return IsItFood(tile);
    return IsFoodTile(tile);
}
