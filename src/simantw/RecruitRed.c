// 7:0866 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RecruitRed" is 108 bytes, declared 115
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=11 size=7 slots=5 regs_local=0 regs_eval=0 bytes=91 (patch 0005)
extern int __far ListIndexA;
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];

int RecruitRed(int count)
{
    int v2;
    int v0;
    int v1;
    int i = ListIndexA;
    int type;
    int caste;

    while ((i > 0) && (count > 0)) {
        if ((type = AlistT[v2 = --i]) && (type > 0x7f)) {
            v1 = 0x13;
            v0 = AlistM[i];
            if ((((caste = (0x78 & type) >> 3) == 2) || (caste == 6)) && (v0 != v1) && (v0 != 6)) {
                AlistM[i] = 6;
            }
        }
    }
    return 1;
}
