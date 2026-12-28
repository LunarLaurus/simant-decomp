// 7:06d2 MATCH flags=/AM /G2 /Ox /Gs size=184
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern int __far ListIndexA;
extern int __far ListIndexB;

void Recruit(int n)
{
    int left = n;
    int i;
    int t;

    i = ListIndexA;
    while (i > 0 && left > 0) {
        i--;
        t = AlistT[i];
        if (t != 0 && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;

            if ((job == 2 || job == 6) && AlistM[i] != 6) {
                AlistM[i] = 6;
                AlistS[i] = 0;
                left--;
            }
        }
    }
    i = ListIndexB;
    while (i > 0 && left > 0) {
        i--;
        t = BlistT[i];
        if (t != 0 && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;

            if ((job == 2 || job == 6) && BlistM[i] != 6) {
                BlistM[i] = 6;
                BlistS[i] = 0;
                left--;
            }
        }
    }
}
