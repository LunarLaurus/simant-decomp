// 5:3c00 OPEN flags=/AM /G2 /Oxaz /Gs
// Builds an upright wall outlet in the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
// OPEN: size differs: the object's function "_MakeOutletV" is 254 bytes, declared 257
// The program fills the wall with rep stosb; ours stores byte by byte. Tried: switch sets, inline fill and stamp
// helpers.
// DISTANCE order=29 size=3 slots=3 regs_local=9 regs_eval=0 bytes=222 (patch 0005)
extern unsigned char MapA[][64];
extern void __far TileFrame1(int left, int right, int top, int bottom);
static unsigned char PlugV[4][5];

static __inline void Fill(int left, int top, int right, int bottom)
{
    int i, j;

    for (i = left; i <= right; i++)
        for (j = top; j <= bottom; j++)
            MapA[i][j] = 0x63;
}

static __inline void Stamp(int x, int y)
{
    int i, j;

    for (i = 0; i < 5; i++)
        for (j = 0; j < 4; j++)
            MapA[x + i][y + j] = PlugV[j][i];
}

void __far MakeOutletV(int x, int y)
{
    Fill(x, y, x + 8, y + 12);
    TileFrame1(x, x + 8, y, y + 12);
    Stamp(x + 2, y + 2);
    Stamp(x + 2, y + 7);
    MapA[x + 4][y + 6] = 0x65;
}
