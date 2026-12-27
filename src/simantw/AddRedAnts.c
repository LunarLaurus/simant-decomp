// 7:6cfe MATCH flags=/AM /G2 /Ox /Gs size=173
extern unsigned char MapA[][64];
extern unsigned char LifeA[][64];
extern int __far ListIndexA;
extern int __far SRand1(int range);
extern int __far SRand8(void);
extern void __far AddAntToAList(int x, int y, int type, int dir, int state);

void __far AddRedAnts(int count)
{
    int x, y, type, base, dir;

    for (x = 127; x >= 64; x--) {
        for (y = 16; y < 48; y++) {
            if (MapA[x][y] < 0x50 && !LifeA[x][y]) {
                switch (SRand1(10)) {
                case 0:
                case 1:
                case 2:
                case 3:
                    base = 0x30;
                    dir = 2;
                    break;
                default:
                    base = 0x10;
                    dir = 4;
                    break;
                }
                type = SRand8() + base + 0x80;
                LifeA[x][y] = type;
                AddAntToAList(x, y, type, dir, 0);
                if (--count <= 0 || ListIndexA >= 1000)
                    return;
            }
        }
    }
}
