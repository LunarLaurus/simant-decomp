// 1:9d5e MATCH flags=/AM /G2 /Ox /Gs size=198
extern int __far ListIndexA;
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern void __far CompactListA(void);
extern void __far FullCount(void);
extern void __far DeadAntHere(int x, int y, int red);
extern int __far IsItYellow(int plane, int x, int y);

/* Kills up to fifty ants of one colour above ground, sparing the yellow one. The names inside are guesses. */
void __far KillSomeAnts(int red)
{
    int i;
    int killed;
    int type;

    CompactListA();
    FullCount();
    killed = 0;
    for (i = ListIndexA - 1; i >= 0; i--) {
        type = AlistT[i];
        if (red == 1) {
            if (!(type & 0x80)) {
                DeadAntHere(AlistX[i], AlistY[i], 0);
                AlistT[i] = 0;
                if (++killed > 50)
                    break;
            }
        } else {
            if ((type & 0x80) && !IsItYellow(1, AlistX[i], AlistY[i])) {
                DeadAntHere(AlistX[i], AlistY[i], 1);
                AlistT[i] = 0;
                if (++killed > 50)
                    break;
            }
        }
    }
    CompactListA();
    FullCount();
}
