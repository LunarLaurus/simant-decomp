// 5:2c42 MATCH flags=/AM /G2 /Ox /Gs size=68
// Names of the list index and arrays are from SIMANTW.SYM; their types and sizes and the parameter names are guesses.
extern int __far ListIndexA;
extern unsigned char __based(__segname("SEG8")) AlistX[1000];
extern unsigned char __based(__segname("SEG8")) AlistY[1000];
extern unsigned char __based(__segname("SEG8")) AlistT[1000];

int __far FindInAList(int x, int y)
{
    int i = ListIndexA;

    while (i > 0) {
        i--;
        if (AlistX[i] == x && AlistY[i] == y && AlistT[i] != 0)
            return i;
    }
    return -1;
}
