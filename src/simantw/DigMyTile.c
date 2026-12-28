// 5:1914 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DigMyTile" is 246 bytes, declared 498
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=104 size=252 slots=16 regs_local=12 regs_eval=0 bytes=171 (patch 0005)
// helpers, an int return and other switches.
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

void DigMyTile(int x, int y)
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
