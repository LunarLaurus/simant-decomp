// 5:3944 OPEN flags=/AM /G2 /Ox /Oa /Gs
// OPEN: DIFFERENT size differs: the object's function "_TileFrame1" is 334 bytes, declared 350
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=63 size=16 slots=28 regs_local=38 regs_eval=6 bytes=308 (patch 0005)
extern char MapA[][64];
static __inline void Fill(int left, int right, int top, int bottom, int tile)
{
    int x, y;

    for (x = left; x <= right; x++)
        for (y = top; y <= bottom; y++)
            MapA[x][y] = tile;
}

short TileFrame1(int left, int right, int top, int bottom)
{
    int v0;

    Fill(left, right, top, top, 0x54);
    Fill(left, right, bottom, bottom, 0x51);
    Fill(left, left, top, bottom, 0x5a);
    v0 = bottom;
    Fill(right, right, top, v0, 0x5b);
    MapA[left][top] = 0x53;
    MapA[right][top] = 0x55;
    MapA[right][bottom] = 0x52;
}
