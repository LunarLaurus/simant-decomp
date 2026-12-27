// 5:2a7a MATCH flags=/AM /G2 /Ox /Gs size=99
// Drops the dead ants from the list and moves the rest down. Parameter and local names are guesses.
// The segment name is a guess: the program loads one selector for the five arrays.
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern int __far ListIndexB;

void __far CompactListB(void)
{
    int i;
    int n = 0;

    for (i = 0; i < ListIndexB; i++) {
        if (BlistT[i]) {
            if (n) {
                BlistT[n + i] = BlistT[i];
                BlistX[n + i] = BlistX[i];
                BlistY[n + i] = BlistY[i];
                BlistM[n + i] = BlistM[i];
                BlistS[n + i] = BlistS[i];
            }
        } else
            n--;
    }
    ListIndexB += n;
}
