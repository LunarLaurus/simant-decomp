// 5:35e2 OPEN flags=/AM /G2 /Oxaz /Gs size=182
// OPEN: DIFFERENT byte 118 (5:3658): _MapA is at 10:28e8, the program has offset 0020
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=19 size=0 slots=0 regs_local=6 regs_eval=0 bytes=27 (patch 0005)
extern unsigned char MapA[][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void CarpetFloorR(void)
{
    int y;
    int x;

    for (x = 0; x <= 104; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 3;
        }
    }
    for (x = 0; x <= 105; x++) {
        for (y = 0; y <= 63; y++) {
            if (SRand1(200) == 0) {
                MapA[x][y] = 0x3e + SRand1(2);
            }
        }
    }
    for (x = 106; x <= 106; x++) {
        for (y = 0; y < 64; y++) {
            MapA[x][y] = 124;
        }
    }
    for (x = 104; (unsigned char)x <= 105; x++) {
        for (y = 0; y < 64; y++) {
            MapA[0][y] = 123;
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
