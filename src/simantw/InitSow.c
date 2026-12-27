// 7:3ef8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 144 bytes, program 146: the program tests the loop counter again (or si,si) after sub si,2.
// DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=10 (patch 0005)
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

    for (i = 2; i != 0; i--) {
        x = SRand1(128);
        y = SRand1(64);
        if (MapA[x][y] < 0x10) {
            SowX[i] = x;
            SowY[i] = y;
            SowDir[i] = SRand1(8);
            SowSave[i] = MapA[x][y];
            MapA[x][y] = SowTab[SowDir[i]];
        }
    }
}
