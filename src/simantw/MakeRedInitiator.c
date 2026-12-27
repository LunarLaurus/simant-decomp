// 6:967c MATCH flags=/AM /G2 /Ox /Gs size=88
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern int __far RedInitOn;
extern int __far ListIndexA;
extern int __far RedTask;
extern int BpopT;

void __far MakeRedInitiator(void)
{
    int i;

    RedInitOn = 0;
    if (BpopT >= 30) {
        i = ListIndexA;
        while (i > 0) {
            i--;
            if (AlistT[i] > 0x7f) {
                AlistT[i] = 0xb0;
                AlistM[i] = 0x13;
                AlistS[i] = 0;
                RedTask = 0;
                RedInitOn = 1;
                return;
            }
        }
    }
}
