// 6:947e OPEN flags=/AM /G2 /Ox /Gs size=56
// OPEN: first difference at byte 0x0b: the exe keeps the third parameter in memory (cmp ax, [bp+8]; mov al, [bp+8])
// and holds the column in di loaded first, where the compiler loads it into cx and enregisters it (55 bytes against
// 56). Tried: the plain expression, row and column locals in both orders, and a char copy for the store. PherMapA is
// named by SIMANTW.SYM (8:52d2); its type and shape (64 rows of 32 bytes) and the parameter names are guesses.
// DISTANCE order=9 size=0 slots=1 regs_local=1 regs_eval=1 bytes=35 (patch 0005)
extern unsigned char __far PherMapA[64][32];

void __near AlarmHere2(int x, int y, int strength)
{
    int col = y >> 1;
    int row = x >> 1;

    if (PherMapA[row][col] <= strength) {
        unsigned char value = strength;

        PherMapA[row][col] = value;
    }
}
