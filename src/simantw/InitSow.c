// 7:3ef8 MATCH flags=/AM /G2 /Ox /Gs size=146
// Drop the two sows on free cells; the count only goes down when one lands.
extern unsigned char MapA[][64];
extern int __far SowX[];
extern int __far SowY[];
extern int __far SowDir[];
extern int __far SowSave[];
extern unsigned char __far SowTab[];
extern int __far SRand1(int range);

void __far InitSow(void)
{
    int i, x, y;

    for (i = 2; i != 0; ) {
        x = SRand1(128);
        y = SRand1(64);
        if (MapA[x][y] < 0x10) {
            SowX[i] = x;
            SowY[i] = y;
            SowDir[i] = SRand1(8);
            SowSave[i] = MapA[x][y];
            MapA[x][y] = SowTab[SowDir[i]];
            i--;
        }
    }
}
