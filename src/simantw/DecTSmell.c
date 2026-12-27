// 6:95b6 MATCH flags=/AM /G2 /Ox /Gs size=92
/* Rows of 32, one entry to a block of two cells each way; the shape is a guess. */
extern char __far PherMapRT[64][32];
extern char __far PherMapBT[64][32];

void __near DecTSmell(int x, int y, int red)
{
    int row = x >> 1;
    int col = y >> 1;

    if (red) {
        if (PherMapRT[row][col])
            PherMapRT[row][col]--;
    } else {
        if (PherMapBT[row][col])
            PherMapBT[row][col]--;
    }
}
