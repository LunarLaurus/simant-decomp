// 7:0866 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RecruitRed" is 108 bytes, declared 115
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=15 size=7 slots=5 regs_local=0 regs_eval=0 bytes=88 (patch 0005)
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern unsigned char __far AlistS[];

void __far RecruitRed(int count)
{
    int v0;
    int v1;
    int i = ListIndexA;
    int type;
    int caste;

    while ((i > 0) && (count > 0)) {
        if ((type = AlistT[--i]) && (type > 0x7f)) {
            v0 = AlistM[i];
            v1 = 0x13;
            if ((((caste = (type & 0x78) >> 3) == 2) || (caste == 6)) && (v0 != v1) && (v0 != 6)) {
                AlistM[i] = 6;
            }
        }
    }
}
