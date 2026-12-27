// 5:1f8e MATCH flags=/AM /G2 /Ox /Gs size=86
// Rings a hole of the yard map with its border tiles. Parameter, local and table names are guesses. The tile
// table is initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
static unsigned char holeTiles[8];

void __far HoleBorder(int x, int y)
{
    int i, nx, ny;
    unsigned char tile;

    for (i = 0; i < 8; i++) {
        nx = x + Dx8[i];
        ny = y + Dy8[i];
        if (nx >= 0 && nx <= 127 && ny >= 0 && ny <= 63 && MapA[nx][ny] < 0x50) {
            tile = holeTiles[i];
            MapA[nx][ny] = tile;
        }
    }
}
