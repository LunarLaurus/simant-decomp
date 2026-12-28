// 5:21de OPEN flags=/AM /G2 /Ox /Gs size=245
// helpers, an int return and other switches.
// OPEN: DIFFERENT byte 88 (5:2236): _TileTotXR is at 9:9ddc, the program has offset 9de4
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=4 size=0 slots=2 regs_local=13 regs_eval=0 bytes=17 (patch 0005)
extern unsigned char MapR[][64];
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far IsItDirt(int tile);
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

void DigTileR(int x, int y)
{
    if (IsItDirt(MapR[x][y])) {
        MapR[x][y] = SRand8();
        TileTotYR += y;
        TileTotXR += x;
        Mass(++TilesDugR);
    }
    SmoothEdgesR(x, y - 1);
    SmoothEdgesR(x + 1, y);
    SmoothEdgesR(x, y + 1);
    SmoothEdgesR(x - 1, y);
    FixExitMapR(x, y);
}
