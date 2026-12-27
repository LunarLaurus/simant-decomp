// 7:08da OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 56 bytes against 54: the exe loads DS once with segment 8 for both arrays and counts in si, the compiler
// loads DS and ES, one per extern __far array.
// DISTANCE order=25 size=2 slots=0 regs_local=1 regs_eval=1 bytes=38 (patch 0005)
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];

void __far UnRecruitRed(void)
{
    int i;

    for (i = ListIndexA - 1; i >= 0; i--) {
        if (AlistT[i] != 0 && AlistT[i] > 0x7f && AlistM[i] == 6)
            AlistM[i] = 0;
    }
}
