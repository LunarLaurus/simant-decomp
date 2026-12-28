// 5:2c86 MATCH flags=/AM /G2 /Ox /Gs size=72
// again for each). ListIndexB, BlistX, BlistY and BlistT are named by SIMANTW.SYM (9:99d4, 8:3736,
// 8:392c, 8:3d18); their types and sizes and the parameter names are guesses.
extern int __far ListIndexB;
extern unsigned char __based(__segname("SEG8")) BlistX[500];
extern unsigned char __based(__segname("SEG8")) BlistY[500];
extern unsigned char __based(__segname("SEG8")) BlistT[500];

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
