// 7:34da MATCH flags=/AM /G2 /Ox /Gs size=166
// The lawn mower goes over the yard. Local names are guesses.
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char LifeA[][64];
extern int __far CurGameType;
extern int __far ListIndexA;
extern int __far SpidOn;
extern int __far MeMode;
extern int MePlane;
extern int __far SRand4(void);
extern void __far KillSpider(void);
extern void __far YellowDeath(int cause);

void __far MowerFall(void)
{
    int i;

    if (!CurGameType)
        return;
    i = ListIndexA;
    while (i > 0) {
        i--;
        if (AlistT[i] && SRand4()) {
            LifeA[AlistX[i] & 0xff][AlistY[i]] = 0;
            AlistT[i] = 0;
        }
    }
    if (SpidOn && SRand4())
        KillSpider();
    if (MeMode <= 1 && MePlane == 1 && SRand4())
        YellowDeath(6);
}
