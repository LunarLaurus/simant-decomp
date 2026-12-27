// 7:078a MATCH flags=/AM /G2 /Ox /Gs size=220
/* Takes recruited ants off their mode: half of them, or a hundred more than that. */
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int __far TemBModePop[];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;

void __far UnRecruit(int all)
{
    int n;
    int i;
    int type;

    n = TemBModePop[6];
    if (!all)
        n /= 2;
    else
        n += 100;
    for (i = ListIndexA; i > 0 && n > 0; ) {
        i--;
        type = AlistT[i];
        if (type && !(type & 0x80) && AlistM[i] == 6) {
            AlistM[i] = 0;
            n--;
        }
    }
    for (i = ListIndexB; i > 0 && n > 0; ) {
        i--;
        type = BlistT[i];
        if (type && !(type & 0x80) && BlistM[i] == 6) {
            BlistM[i] = 0;
            n--;
        }
    }
    for (i = ListIndexR; i > 0 && n > 0; ) {
        i--;
        type = RlistT[i];
        if (type && !(type & 0x80) && RlistM[i] == 6) {
            RlistM[i] = 7;
            n--;
        }
    }
}
