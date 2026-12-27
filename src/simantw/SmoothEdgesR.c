// 5:26e4 OPEN flags=/AM /G2 /Ox /Gs
// Picks the edge tile of a dug square of the red nest. Parameter, local and helper names are guesses.
// OPEN: size differs: the object's function "_SmoothEdgesR" is 352 bytes, declared 362
// The four neighbour tests are near; the first one keeps the earlier edges in another register. Tried: helper and assignment forms.
// DISTANCE order=14 size=10 slots=14 regs_local=1 regs_eval=0 bytes=217 (patch 0005)
extern unsigned char MapR[][64];
extern int __far SRand8(void);

static __inline int IsDirt(int tile)
{
    if (tile < 0x20)
        return 0;
    if (tile > 0x2f && tile < 0x4f)
        return 0;
    return 1;
}

void __far SmoothEdgesR(int x, int y)
{
    int edges, tile;

    if (x < 0 || x > 63 || y > 63)
        return;
    if (y == 0) {
        if (MapR[x][y] < 0x30)
            MapR[x][y] = 0x18;
        return;
    }
    tile = MapR[x][y];
    if (tile >= 0x20 && (tile <= 0x2f || tile >= 0x4f)) {
        tile = tile > 0x4d ? 0x2f : 0;
        edges = y < 2 || IsDirt(MapR[x][y - 1]);
        if (x > 62 || IsDirt(MapR[x + 1][y]))
            edges |= 2;
        if (y > 62 || IsDirt(MapR[x][y + 1]))
            edges |= 4;
        if (x < 1 || IsDirt(MapR[x - 1][y]))
            edges |= 8;
        if (edges)
            MapR[x][y] = edges + tile + 0x1f;
        else if (!tile)
            MapR[x][y] = SRand8();
        else
            MapR[x][y] = 0x4e;
    }
}
