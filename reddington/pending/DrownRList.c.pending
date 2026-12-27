// 5:2d66 MATCH flags=/AM /G2 /Ox /Gs size=79
extern int __far ListIndexR;
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];

void __far DrownRList(int row)
{
    int i = ListIndexR;
    int kind;

    while (i > 0) {
        i--;
        if (RlistY[i] == row && RlistT[i]) {
            kind = (RlistT[i] & 0x78) >> 3;
            if (kind > 0 && kind < 12)
                RlistM[i] = 0x11;
        }
    }
}
