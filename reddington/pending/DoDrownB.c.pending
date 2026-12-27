// 6:37a4 MATCH flags=/AM /G2 /Ox /Gs size=210
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char MapB[][64];
extern unsigned char LifeB[][64];
extern int __far Tindex;
extern long __far BAntsExpired;
extern long __far RAntsExpired;
extern int __far SRand1(int range);
extern int __far GetNewModeB(int caste);

void __far DoDrownB(int x, int y, int type)
{
    int dir;

    if (MapB[x][y] < 0x14) {
        BlistM[Tindex] = GetNewModeB((type & 0x78) >> 3);
        return;
    }
    dir = (SRand1(3) + type - 1) & 7;
    type = dir | type & 0xf8;
    BlistT[Tindex] = type;
    LifeB[x][y] = type;
    if (!SRand1(100)) {
        LifeB[x][y] = 0;
        BlistT[Tindex] = 0;
        if (type & 0x80)
            RAntsExpired++;
        else
            BAntsExpired++;
    }
}
