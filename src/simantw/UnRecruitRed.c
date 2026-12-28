// 7:08da OPEN flags=/AM /G2 /Ox /Gs
// loads DS and ES, one per extern __far array.
// OPEN: DIFFERENT size differs: the object's function "_UnRecruitRed" is 40 bytes, declared 54
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=15 size=14 slots=0 regs_local=0 regs_eval=2 bytes=26 (patch 0005)
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];

int UnRecruitRed(void)
{
    char v0;
    int i;

    for (i = ListIndexA - 1; i > -1; i -= 1) {
        if ((AlistT[i] != i) && (v0 = AlistT[i] > 0x7f) && (AlistM[i] == 6)) {
        }
    }
    return 1;
}
