// 3:854e MATCH flags=/AM /G2 /Ox /Gs size=241
// Picks the wall tile that joins its four neighbours. Local, helper and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
extern int __far GetMap(int plane, int x, int y);
static unsigned char wallTiles[16];

static __inline int IsWall(int tile)
{
    return tile >= 0x60 && tile <= 0x67;
}

void __far ConnectWall(int x, int y)
{
    int joins;
    unsigned char *here = &MapA[x][y];

    if (IsWall(*here)) {
        joins = 0;
        if (IsWall(GetMap(1, x - 1, y)) == 1)
            joins = 1;
        joins <<= 1;
        if (IsWall(GetMap(1, x, y + 1)) == 1)
            joins++;
        joins <<= 1;
        if (IsWall(GetMap(1, x + 1, y)) == 1)
            joins++;
        joins <<= 1;
        if (IsWall(GetMap(1, x, y - 1)) == 1)
            joins++;
        *here = wallTiles[joins];
    }
}
