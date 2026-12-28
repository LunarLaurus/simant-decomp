// 6:947e MATCH flags=/AM /G2 /Ox /Gs size=56
// Raise the alarm scent of a cell to at least the given strength. PherMapA is named by SIMANTW.SYM (8:52d2);
// its type and shape (64 rows of 32 bytes) and the parameter names are guesses.
extern unsigned char __far PherMapA[64][32];

void __near AlarmHere2(int x, int y, int strength)
{
    x >>= 1;
    y >>= 1;
    if (PherMapA[x][y] <= strength)
        PherMapA[x][y] = strength;
}
