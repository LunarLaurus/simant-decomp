// 5:0b8a OPEN flags=/AM /G2 /Ox /Gs
// Floods one row of both nests. Parameter and local names are guesses.
// OPEN: byte 1 (5:0b8b): differs: 08, the program has 06
// The frame is one word larger than the program's (enter 8, program 6). Tried: ternary and if/return
// helper, char and int locals, store helpers.
// DISTANCE order=2 size=0 slots=18 regs_local=0 regs_eval=0 bytes=11 (patch 0005)
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern void __far DrownBList(int y);
extern void __far DrownRList(int y);
extern void __far ZapEuMapAt(int plane, int x, int y);

static __inline int Flooded(int tile)
{
    if (tile < 0x20)
        return 0x4e;
    return tile + 0x2f;
}

void __far AddWater(int y)
{
    int x, tile;

    DrownBList(y);
    DrownRList(y);
    for (x = 0; x < 64; x++) {
        tile = Flooded(MapB[x][y]);
        MapB[x][y] = tile;
        tile = Flooded(MapR[x][y]);
        MapR[x][y] = tile;
        ZapEuMapAt(2, x, y);
        ZapEuMapAt(3, x, y);
    }
}
