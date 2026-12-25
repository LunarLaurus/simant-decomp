// 6:9306 MATCH flags=/AM /G2 /Ox /Gs size=62
// PherMapBT is named by SIMANTW.SYM (8:6ad2); its type and shape (64 rows of 32
// bytes, as the loops step) are guesses.
extern unsigned char __far PherMapBT[64][32];

void __near ColonySmellBT(void)
{
    int row, col;
    int v;

    for (row = 0; row < 64; row++) {
        for (col = 0; col < 32; col++) {
            v = PherMapBT[row][col];
            if (v < 8)
                PherMapBT[row][col] = 0;
            else
                PherMapBT[row][col] = v - (v >> 1);
        }
    }
}
