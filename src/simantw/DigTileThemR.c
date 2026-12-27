// 5:241c MATCH flags=/AM /G2 /Ox /Gs size=318
// Lets an ant dig a square of the red nest. Parameter and helper names are guesses.
extern unsigned char MapR[][64];
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far IsItDirt(int tile);
extern void __far MakeNewHoleR(int x);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern void __far FixExitMapR(int x, int y);

static __inline void Mass(int dug)
{
    if (dug > 0) {
        TileMassXR = TileTotXR / dug;
        TileMassYR = TileTotYR / dug;
    }
}

int __far DigTileThemR(int x, int y)
{
    if (y < 63 && !IsItDirt(MapR[x][y + 1]))
        return 0;
    if (y > 2 && !IsItDirt(MapR[x][y - 1]))
        return 0;
    if (!x)
        return 0;
    if (x > 62)
        return 0;
    if (!y) {
        MapR[x][y] = 0x18;
        MakeNewHoleR(x);
    } else
        MapR[x][y] = SRand8();
    TileTotXR += x;
    TileTotYR += y;
    Mass(++TilesDugR);
    SmoothEdgesR(x, y - 1);
    SmoothEdgesR(x + 1, y);
    SmoothEdgesR(x, y + 1);
    SmoothEdgesR(x - 1, y);
    FixExitMapR(x, y);
    return 1;
}
