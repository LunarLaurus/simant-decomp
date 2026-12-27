// 5:97ca MATCH flags=/AM /G2 /Ox /Gs size=275
// Whether the thing on a square can be picked up: food, a pebble or an egg. Parameter, helper and local names
// are guesses.
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far FindEggAt(int __far *index, int plane, int x, int y);
extern int __far IsItFood(int tile);

static __inline int InMap(int plane, int x, int y)
{
    if (plane <= 1)
        return x >= 0 && x <= 127 && y >= 0 && y <= 63;
    return x >= 0 && x <= 63 && y >= 0 && y <= 63;
}

static __inline int Tile(int plane, int x, int y)
{
    int tile = -1;

    if (InMap(plane, x, y) == 1) {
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

static __inline int IsFoodThing(int plane, int tile)
{
    if (plane <= 1)
        return IsItFood(tile);
    return tile >= 0x10 && tile <= 0x13;
}

static __inline int IsPebble(int plane, int tile)
{
    if (plane <= 1)
        return plane == 1 && tile >= 0x51 && tile <= 0x53;
    return tile >= 0x30 && tile <= 0x31;
}

static __inline int IsEggThing(int thing)
{
    int kind = thing & 0x7f;

    return kind >= 1 && kind <= 7;
}

int __far IsLiftable(int plane, int x, int y)
{
    int index, egg, tile;

    egg = FindEggAt(&index, plane, x, y);
    tile = Tile(plane, x, y);
    if (!IsFoodThing(plane, tile) && !IsPebble(plane, tile) && !IsEggThing(egg))
        return 0;
    return 1;
}
