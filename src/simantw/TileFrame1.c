// 5:3944 OPEN flags=/AM /G2 /Ox /Oa /Gs
// Draws a one-tile wall frame in the yard map. Parameter and helper names are guesses.
extern unsigned char MapA[][64];

static __inline void Fill(int left, int right, int top, int bottom, int tile)
{
    int x, y;

    for (x = left; x <= right; x++)
        for (y = top; y <= bottom; y++)
            MapA[x][y] = tile;
}

void __far TileFrame1(int left, int right, int top, int bottom)
{
    Fill(left, right, top, top, 0x54);
    Fill(left, right, bottom, bottom, 0x51);
    Fill(left, left, top, bottom, 0x5a);
    Fill(right, right, top, bottom, 0x5b);
    MapA[left][top] = 0x53;
    MapA[right][top] = 0x55;
    MapA[left][bottom] = 0x50;
    MapA[right][bottom] = 0x52;
}
