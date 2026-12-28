// 5:3c00 OPEN flags=/AM /G2 /Oxaz /Gs
// Builds an upright wall outlet in the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
// helpers.
// OPEN: DIFFERENT byte 250 (5:3cfa): _MapA is at 10:28e8, the program has offset 29ee
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=22 size=0 slots=5 regs_local=18 regs_eval=0 bytes=88 (patch 0005)
extern char MapA[][64];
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

void MakeOutletV(int x, int y)
{
    unsigned short v0;

    Fill(x, y, x + 8, y + 12);
    v0 = x + 4;
    TileFrame1(x, x + 8, y, y + 12);
    Stamp(x + 2, y + 2);
    Stamp(x + 2, y + 7);
    MapA[v0][y + 6] = 0x65;
}
