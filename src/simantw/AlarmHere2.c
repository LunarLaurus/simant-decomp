// 6:947e OPEN flags=/AM /G2 /Ox /Gs size=56
// and holds the column in di loaded first, where the compiler loads it into cx and enregisters it (55 bytes against
// named by SIMANTW.SYM (8:52d2); its type and shape (64 rows of 32 bytes) and the parameter names are guesses.
// OPEN: DIFFERENT size differs: the object's function "_AlarmHere2" is 54 bytes, declared 56
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=4 size=2 slots=1 regs_local=8 regs_eval=0 bytes=28 (patch 0005)
extern unsigned char __far PherMapA[64][32];

void __near AlarmHere2(int x, int y, int strength)
{
    int row = x >> 1;
    int col = y >> 1;

    if (PherMapA[row][col] <= strength) {
        PherMapA[row][col] = 0;
    }
}
