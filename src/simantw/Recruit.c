// 7:06d2 OPEN flags=/AM /G2 /Ox /Gs size=184
// OPEN: DIFFERENT size differs: the object's function "_Recruit" is 216 bytes, declared 184
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=36 size=32 slots=1 regs_local=0 regs_eval=0 bytes=147 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern unsigned char __far AlistS[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];
extern unsigned char __far BlistS[];
extern int __far ListIndexA;
extern int __far ListIndexB;

void __far Recruit(int n)
{
    int i;
    int t;

    i = ListIndexA;
    while (i > 0 && n > 0) {
        i--;
        t = AlistT[i];
        if (t && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;

            if ((job == 2 || job == 6) && AlistM[i] != 6) {
                AlistM[i] = 6;
                AlistS[i] = 0;
                n--;
            }
        }
    }
    i = ListIndexB;
    while (i > 0 && n > 0) {
        i--;
        t = BlistT[i];
        if (t && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;

            if ((job == 2 || job == 6) && BlistM[i] != 6) {
                BlistM[i] = 6;
                BlistS[i] = 0;
                n--;
            }
        }
    }
}
