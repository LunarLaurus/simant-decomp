// 5:2cce OPEN flags=/AM /G2 /Ox /Gs size=72
// OPEN: the same first difference as FindInAList (88 bytes against 72; the segment of the three arrays is loaded
// again for each). ListIndexR, RlistX, RlistY and RlistT are named by SIMANTW.SYM (9:72cc, 8:4104,
// 8:42fa, 8:46e6); their types and sizes and the parameter names are guesses.
extern int __far ListIndexR;
extern unsigned char __far RlistX[500];
extern unsigned char __far RlistY[500];
extern unsigned char __far RlistT[500];

int __far FindInRList(int x, int y, int t)
{
    int i = ListIndexR;

    while (i > 0) {
        i--;
        if (RlistX[i] == x && RlistY[i] == y && RlistT[i] == t)
            return i;
    }
    return -1;
}
