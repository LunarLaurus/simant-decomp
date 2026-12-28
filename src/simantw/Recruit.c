// 7:06d2 OPEN flags=/AM /G2 /Ox /Gs size=184
// OPEN: DIFFERENT size differs: the object's function "_Recruit" is 180 bytes, declared 184
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=8 size=4 slots=1 regs_local=0 regs_eval=0 bytes=128 (patch 0005)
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
    int i;
    int t;

    i = ListIndexA;
    while ((i > 0) && (n > 0)) {
        if ((t = AlistT[--i]) && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;
            if (((job == 2) || (job == 6)) && (AlistM[i] != 6)) {
                AlistM[i] = 6;
            }
        }
    }
    i = ListIndexB;
    while ((i > 0) && (n > 0)) {
        if ((t = BlistT[--i]) && !(t & 0x80)) {
            int job = (t & 0x78) >> 3;
            if (((job == 2) || (job == 6)) && (BlistM[i] != 6)) {
                BlistS[i] = 0;
                BlistM[i] = 6;
                n--;
            }
        }
    }
}
