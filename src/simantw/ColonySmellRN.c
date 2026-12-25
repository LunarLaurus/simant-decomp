// 6:92d8 MATCH flags=/AM /G2 /Ox /Gs size=46
// PherMapRN is named by SIMANTW.SYM (8:72d2); its type and shape (64 rows of 32
// bytes, as the loops step) are guesses.
extern unsigned char __far PherMapRN[64][32];

void __near ColonySmellRN(void)
{
    int row, col;

    for (row = 0; row < 64; row++) {
        for (col = 0; col < 32; col++) {
            if (PherMapRN[row][col] != 0)
                PherMapRN[row][col]--;
        }
    }
}
