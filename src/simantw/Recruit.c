// 7:06d2 OPEN flags=/AM /G2 /Ox /Gs size=184
// OPEN: DIFFERENT size differs: the object's function "_Recruit" is 204 bytes, declared 184
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=21 size=20 slots=1 regs_local=0 regs_eval=0 bytes=144 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern unsigned char __far AlistS[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];
extern unsigned char __far BlistS[];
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
