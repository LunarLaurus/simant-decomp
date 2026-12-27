// 5:2ade MATCH flags=/AM /G2 /Ox /Gs size=99
// Drops the dead ants from the list and moves the rest down. Parameter and local names are guesses.
// The segment name is a guess: the program loads one selector for the five arrays.
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern int __far ListIndexR;

void __far CompactListR(void)
{
    int i;
    int n = 0;

    for (i = 0; i < ListIndexR; i++) {
        if (RlistT[i]) {
            if (n) {
                RlistT[n + i] = RlistT[i];
                RlistX[n + i] = RlistX[i];
                RlistY[n + i] = RlistY[i];
                RlistM[n + i] = RlistM[i];
                RlistS[n + i] = RlistS[i];
            }
        } else
            n--;
    }
    ListIndexR += n;
}
