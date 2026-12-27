// 5:2d16 MATCH flags=/AM /G2 /Ox /Gs size=79
extern int __far ListIndexB;
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];

void __far DrownBList(int row)
{
    int i = ListIndexB;
    int kind;

    while (i > 0) {
        i--;
        if (BlistY[i] == row && BlistT[i]) {
            kind = (BlistT[i] & 0x78) >> 3;
            if (kind > 0 && kind < 12)
                BlistM[i] = 0x11;
        }
    }
}
