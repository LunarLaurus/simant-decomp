// 6:92aa MATCH flags=/AM /G2 /Ox /Gs size=46
// PherMapBN is named by SIMANTW.SYM (8:62d2); its type and shape (64 rows of 32
// bytes, as the loops step) are guesses.
extern unsigned char __far PherMapBN[64][32];

void __near ColonySmellBN(void)
{
    int row, col;

    for (row = 0; row < 64; row++) {
        for (col = 0; col < 32; col++) {
            if (PherMapBN[row][col] != 0)
                PherMapBN[row][col]--;
        }
    }
}
