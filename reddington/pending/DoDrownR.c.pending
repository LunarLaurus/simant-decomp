// 6:5ea8 MATCH flags=/AM /G2 /Ox /Gs size=210
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char MapR[][64];
extern unsigned char LifeR[][64];
extern int __far Tindex;
extern long __far BAntsExpired;
extern long __far RAntsExpired;
extern int __far SRand1(int range);
extern int __far GetNewModeR(int caste);

void __far DoDrownR(int x, int y, int type)
{
    int dir;

    if (MapR[x][y] < 0x14) {
        RlistM[Tindex] = GetNewModeR((type & 0x78) >> 3);
        return;
    }
    dir = (SRand1(3) + type - 1) & 7;
    type = dir | type & 0xf8;
    RlistT[Tindex] = type;
    LifeR[x][y] = type;
    if (!SRand1(100)) {
        LifeR[x][y] = 0;
        RlistT[Tindex] = 0;
        if (type & 0x80)
            RAntsExpired++;
        else
            BAntsExpired++;
    }
}
