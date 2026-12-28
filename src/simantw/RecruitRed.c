// 7:0866 MATCH flags=/AM /G2 /Ox /Gs size=115
extern int __far ListIndexA;
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];

void RecruitRed(int count)
{
    int left = count;
    int i;
    int t;
    int mode;

    i = ListIndexA;
    while (i > 0 && left > 0) {
        t = AlistT[--i];
        if (t != 0 && t > 0x7f) {
            int mode = AlistM[i];
            int job = (t & 0x78) >> 3;

            if ((job == 2 || job == 6) && mode != 0x13 && mode != 6) {
                AlistM[i] = 6;
                AlistS[i] = 0;
                left--;
            }
        }
    }
}
