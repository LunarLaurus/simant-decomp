// 5:1914 MATCH flags=/AM /G2 /Ox /Gs size=498
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far IsItDigable(int which, int x, int y);
extern void __far MakeNewHoleB(int x);
extern void __far MakeNewHoleR(int x);
extern void __far DigTileB(int x, int y);
extern int __far IsItDirt(int tile);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern void __far FixExitMapR(int x, int y);

/* DigTileR's body, repeated here as the program repeats it. */
static __inline void DigRed(int x, int y)
{
    if (IsItDirt(MapR[x][y])) {
        MapR[x][y] = SRand8();
        TileTotXR += x;
        TileTotYR += y;
        TilesDugR++;
        if (TilesDugR > 0) {
            TileMassXR = TileTotXR / TilesDugR;
            TileMassYR = TileTotYR / TilesDugR;
        }
    }
    SmoothEdgesR(x, y - 1);
    SmoothEdgesR(x + 1, y);
    SmoothEdgesR(x, y + 1);
    SmoothEdgesR(x - 1, y);
    FixExitMapR(x, y);
}

void __far DigMyTile(int which, int x, int y)
{
    if (!IsItDigable(which, x, y))
        return;
    if (which == 2) {
        if (y <= 1) {
            MapB[x][0] = 0x18;
            MakeNewHoleB(x);
            if (y != 1)
                return;
        }
        DigTileB(x, y);
        return;
    }
    if (y <= 1) {
        MapR[x][0] = 0x18;
        MakeNewHoleR(x);
        if (y == 1)
            DigRed(x, y);
    } else
        DigRed(x, y);
}
