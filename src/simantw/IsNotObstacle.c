// 5:94c6 OPEN flags=/AM /G2 /Ox /Gs
// Whether a tile of a plane can be walked on. Parameter, helper and local names are guesses.
// OPEN: byte 185 (5:957f): _TERRAINset is at 9:9b6e, the program has offset 7500
// The program keeps the tile in cx and the result in bx. Tried: result variables, ternary and if chains, helpers.
// DISTANCE order=2 size=0 slots=0 regs_local=14 regs_eval=0 bytes=33 (patch 0005)
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far TERRAINset;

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

static __inline int IsHole(int plane, int tile)
{
    if (plane <= 1)
        return plane == 1 && tile >= 0x51 && tile <= 0x53;
    return tile >= 0x30 && tile <= 0x31;
}

static __inline int Walkable(int plane, int tile)
{
    if (tile < 0)
        return 0;
    if (plane <= 1) {
        if (!TERRAINset) {
            if (tile > 0x53)
                return 0;
        } else if (!TERRAINset) {
            if (tile > 0x50)
                return 0;
        } else {
            if (tile > 0x5f)
                return 0;
        }
    } else if (tile > 0x18 && !IsHole(plane, tile))
        return 0;
    return 1;
}

int __far IsNotObstacle(int plane, int x, int y)
{
    return Walkable(plane, Tile(plane, x, y));
}
