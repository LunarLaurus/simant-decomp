// 5:34c2 OPEN flags=/AM /G2 /Oxaz /Gs size=181
// OPEN: DIFFERENT size differs: the object's function "_CarpetFloorL" is 182 bytes, declared 181
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=18 size=1 slots=1 regs_local=8 regs_eval=0 bytes=37 (patch 0005)
extern char MapA[128][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void CarpetFloorL(void)
{
    int v0;
    int x;
    int y;

    for (x = 0; x <= 20; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 0x64;
        }
    }
    for (x = 21; x <= 21; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 0x7a;
        }
    }
    for (x = 22; x <= 23; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 0x7b;
        }
    }
    for (x = 23; (short)x <= 127; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 3;
        }
    }
    for (x = 23; x <= 127; x++) {
        for (y = 0; y <= 63; y++) {
            if (SRand1(200) == 0) {
                MapA[x][y] = 0x3e + SRand1(2);
            }
        }
    }
    MakeOutletH(2, v0);
    v0 = 0x19;
    DROPdir = 1;
}
