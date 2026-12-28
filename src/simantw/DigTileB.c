// 5:1fe4 MATCH flags=/AM /G2 /Ox /Gs size=505
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern long __far TileTotXB;
extern long __far TileTotYB;
extern int __far TilesDugB;
extern int __far TileMassXB;
extern int __far TileMassYB;
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far IsItDirt(int tile);
extern int __far SRand1(int range);
extern int __far SRand8(void);
extern void __far SmoothEdgesB(int x, int y);
extern void __far SmoothEdgesR(int x, int y);
extern void __far FixExitMapB(int x, int y);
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

void __far DigTileB(int x, int y)
{
    if (IsItDirt(MapB[x][y])) {
        MapB[x][y] = SRand8();
        TileTotXB += x;
        TileTotYB += y;
        TilesDugB++;
        if (TilesDugB > 0) {
            TileMassXB = TileTotXB / TilesDugB;
            TileMassYB = TileTotYB / TilesDugB;
        }
        if (y > 53 && !SRand1(64)) {
            MapB[x][y] = 0x14;
            DigRed(x, y);
            MapR[x][y] = 0x14;
        }
    }
    SmoothEdgesB(x, y - 1);
    SmoothEdgesB(x + 1, y);
    SmoothEdgesB(x, y + 1);
    SmoothEdgesB(x - 1, y);
    FixExitMapB(x, y);
}
