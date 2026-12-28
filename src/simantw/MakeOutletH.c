// 5:3d44 OPEN flags=/AM /G2 /Ox /Gs size=257
// Builds a level wall outlet in the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
// run length in a local; tried indexed, row pointer and helper loops.
// OPEN: DIFFERENT size differs: the object's function "_MakeOutletH" is 250 bytes, declared 257
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=26 size=7 slots=7 regs_local=15 regs_eval=2 bytes=222 (patch 0005)
extern unsigned char MapA[][64];
extern void __far TileFrame1(int left, int right, int top, int bottom);
extern void *__cdecl memset(void *to, int c, unsigned n);
static unsigned char PlugH[5][4];
static __inline void Fill(int left, int top, int right, int bottom)
{
    int i;

    for (i = left; i <= right; i++)
        if (top <= bottom)
            memset(&MapA[i][top], 0x63, bottom - top + 1);
}
static __inline void Stamp(int x, int y)
{
    int i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 5; j++)
            MapA[x + i][y + j] = PlugH[j][i];
}

int MakeOutletH(int x, int y)
{
    Fill(x, y, 12 + (char)x, y + 8);
    TileFrame1(x, x + 12, y, 8 + y);
    Stamp(x + 2, 2 + y);
    Stamp(x + 7, y + 2);
    *(*(MapA + (x + 6)) + (y + 4)) = 0x65;
    return 1;
}
