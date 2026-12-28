// 7:4bf8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitPillar" is 146 bytes, declared 228
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=36 size=82 slots=0 regs_local=0 regs_eval=0 bytes=100 (patch 0005)
extern unsigned char MapA[][64];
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
