// 5:35e2 OPEN flags=/AM /G2 /Oxaz /Gs size=182
// OPEN: DIFFERENT size differs: the object's function "_CarpetFloorR" is 186 bytes, declared 182
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=19 size=4 slots=0 regs_local=8 regs_eval=0 bytes=65 (patch 0005)
extern unsigned char MapA[][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void CarpetFloorR(void)
{
    int x;
    int y;

    for (x = 0; x <= 104; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 3;
        }
    }
    x = 0;
    while (x <= 105) {
        for (y = 0; y <= 63; y++) {
            if (SRand1(200) == 0) {
                MapA[x][y] = 0x3e + SRand1(2);
            }
        }
        x++;
    }
    for (x = 106; x <= 106; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 124;
        }
    }
    for (x = 104; (unsigned char)x <= 105; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 123;
        }
    }
    for (x = 106; x <= 127; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 100;
        }
    }
    MakeOutletH(0x71, 0x23);
    DROPdir = 3;
}
