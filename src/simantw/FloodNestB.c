// 5:29da MATCH flags=/AM /G2 /Ox /Gs size=60
// MapB (DGROUP 0x48e8) is named by SIMANTW.SYM; its type and shape (64 rows of 64 bytes) and the
// meaning of the limits are guesses.
extern unsigned char MapB[64][64];

void __far FloodNestB(void)
{
    int row, col;
    int tile;

    for (row = 0; row < 64; row++) {
        for (col = 3; col < 64; col++) {
            tile = MapB[row][col];
            if (tile >= 0x20 && tile <= 0x2d)
                MapB[row][col] += 0x31;
            else if (MapB[row][col] <= 0x13)
                MapB[row][col] = 0x50;
        }
    }
}
