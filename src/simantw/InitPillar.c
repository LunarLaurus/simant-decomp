// 7:4bf8 OPEN flags=/AM /G2 /Ox /Gs
// Clear the pillar and drop the two sows of a plain yard.
// OPEN: DIFFERENT size differs: the object's function "_InitPillar" is 226 bytes, declared 228
// OPEN: the program loads each far segment as a constant (mov cx, seg) and clears the map with rep stosw.
// DISTANCE order=38 size=2 slots=0 regs_local=1 regs_eval=1 bytes=147 (patch 0005)
extern unsigned char MapA[][64];
extern int __far PillarState;
extern int __far PillarX;
extern int __far PillarY;
extern int __far PillarSeg;
extern int __far PillDir;
extern int __far PillarMap[6];
extern int __far TERRAINset;
extern int __far SowX[];
extern int __far SowY[];
extern int __far SowDir[];
extern int __far SowSave[];
extern unsigned char __far SowTab[];
extern int __far SRand1(int range);

void __far InitPillar(void)
{
    int i;
    int x;
    int y;

    PillarState = 0;
    PillarX = 0;
    PillarY = 0;
    PillarSeg = 0;
    PillDir = 0;
    for (i = 0; i < 6; i++)
        PillarMap[i] = 0;
    if (TERRAINset != 0)
        return;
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
