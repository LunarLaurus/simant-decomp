// 5:21de OPEN flags=/AM /G2 /Ox /Gs size=245
// OPEN: the size agrees; ours keeps x in si and y in di, the program the other way round. Tried register,
// helpers, an int return and other switches.
// DISTANCE order=4 size=0 slots=2 regs_local=15 regs_eval=0 bytes=19 (patched gate)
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

/* The red ant digs a tile: the dirt goes, the centre of the dug tiles moves and the edges are smoothed. */
void __far DigTileR(int x, int y)
{
    if (IsItDirt(MapR[x][y])) {
        MapR[x][y] = SRand8();
        TileTotXR += x;
        TileTotYR += y;
        Mass(++TilesDugR);
    }
    SmoothEdgesR(x, y - 1);
    SmoothEdgesR(x + 1, y);
    SmoothEdgesR(x, y + 1);
    SmoothEdgesR(x - 1, y);
    FixExitMapR(x, y);
}
