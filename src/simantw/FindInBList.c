// 5:2c86 OPEN flags=/AM /G2 /Ox /Gs size=72
// OPEN: the same first difference as FindInAList (88 bytes against 72; the segment of the three arrays is loaded
// again for each). ListIndexB, BlistX, BlistY and BlistT are named by SIMANTW.SYM (9:99d4, 8:3736,
// 8:392c, 8:3d18); their types and sizes and the parameter names are guesses.
// DISTANCE order=10 size=16 slots=0 regs_local=0 regs_eval=0 bytes=25 (patch 0005)
extern int __far ListIndexB;
extern unsigned char __far BlistX[500];
extern unsigned char __far BlistY[500];
extern unsigned char __far BlistT[500];

int __far FindInBList(int x, int y, int t)
{
    int i = ListIndexB;

    while (i > 0) {
        i--;
        if (BlistX[i] == x && BlistY[i] == y && BlistT[i] == t)
            return i;
    }
    return -1;
}
