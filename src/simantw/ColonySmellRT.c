// 6:9344 MATCH flags=/AM /G2 /Ox /Gs size=60
// PherMapRT is named by SIMANTW.SYM (8:7ad2); its type and shape (64 rows of 32
// bytes, as the loops step) are guesses.
extern unsigned char __far PherMapRT[64][32];

void __near ColonySmellRT(void)
{
    int row, col;
    int v;

    for (row = 0; row < 64; row++) {
        for (col = 0; col < 32; col++) {
            v = PherMapRT[row][col];
            if (v > 0) {
                if (v < 8)
                    PherMapRT[row][col] = 0;
                else
                    PherMapRT[row][col] -= v >> 1;
            }
        }
    }
}
