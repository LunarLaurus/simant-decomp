// 5:2a16 MATCH flags=/AM /G2 /Ox /Gs size=99
// Drops the dead ants from the list and moves the rest down. Parameter and local names are guesses.
// The segment name is a guess: the program loads one selector for the five arrays.
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern int __far ListIndexA;

void __far CompactListA(void)
{
    int i;
    int n = 0;

    for (i = 0; i < ListIndexA; i++) {
        if (AlistT[i]) {
            if (n) {
                AlistT[n + i] = AlistT[i];
                AlistX[n + i] = AlistX[i];
                AlistY[n + i] = AlistY[i];
                AlistM[n + i] = AlistM[i];
                AlistS[n + i] = AlistS[i];
            }
        } else
            n--;
    }
    ListIndexA += n;
}
