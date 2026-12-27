// 7:0866 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 122 bytes, the program 115: one DS load for the segment 8 arrays (see reddington/GAPS.md).
// DISTANCE order=19 size=7 slots=6 regs_local=0 regs_eval=0 bytes=48 (patch 0005)
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern unsigned char __far AlistS[];

void __far RecruitRed(int count)
{
    int i = ListIndexA;
    int type, mode, caste;

    while (i > 0 && count > 0) {
        i--;
        type = AlistT[i];
        if (type && type > 0x7f) {
            mode = AlistM[i];
            caste = (type & 0x78) >> 3;
            if ((caste == 2 || caste == 6) && mode != 0x13 && mode != 6) {
                AlistM[i] = 6;
                AlistS[i] = 0;
                count--;
            }
        }
    }
}
