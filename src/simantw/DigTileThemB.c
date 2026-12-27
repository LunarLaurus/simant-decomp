// 5:22d4 MATCH flags=/AM /G2 /Ox /Gs size=328
// Lets an ant dig a square of the black nest. Parameter and helper names are guesses.
extern unsigned char MapB[][64];
extern long __far TileTotXB;
extern long __far TileTotYB;
extern int __far TilesDugB;
extern int __far TileMassXB;
extern int __far TileMassYB;
extern int __far IsItDirt(int tile);
extern void __far MakeNewHoleB(int x);
extern int __far SRand8(void);
extern void __far SmoothEdgesB(int x, int y);
extern void __far FixExitMapB(int x, int y);

static __inline void Mass(int dug)
{
    if (dug > 0) {
        TileMassXB = TileTotXB / dug;
        TileMassYB = TileTotYB / dug;
    }
}

int __far DigTileThemB(int x, int y)
{
    if (y < 63 && !IsItDirt(MapB[x][y + 1]))
        return 0;
    if (y > 2 && !IsItDirt(MapB[x][y - 1]))
        return 0;
    if (x && x <= 62) {
        if (!y) {
            MapB[x][y] = 0x18;
            MakeNewHoleB(x);
        } else
            MapB[x][y] = SRand8();
        TileTotXB += x;
        TileTotYB += y;
        Mass(++TilesDugB);
        SmoothEdgesB(x, y - 1);
        SmoothEdgesB(x + 1, y);
        SmoothEdgesB(x, y + 1);
        SmoothEdgesB(x - 1, y);
        FixExitMapB(x, y);
        return 1;
    }
    return 0;
}
