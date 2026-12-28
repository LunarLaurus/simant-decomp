// 5:3698 OPEN flags=/AM /G2 /Oxaz /Gs size=196
// OPEN: DIFFERENT byte 6 (5:369e): differs: ba, the program has bb
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=16 size=0 slots=0 regs_local=4 regs_eval=0 bytes=8 (patch 0005)
extern char MapA[][64];
extern int __far DROPdir;
extern void __far MakeOutletV(int x, int y);

void __far MakeKitchenWall(void)
{
    int v0;
    int x;
    int y;

    for (x = 0; x <= 127; x++) {
        for (y = 0; y < 24; y++) {
            MapA[x][y] = 0x62;
        }
    }
    for (x = 0; x <= 127; x++) {
        for (y = 24; y < 64; y++) {
            MapA[x][y] = 0;
        }
    }
    for (y = 0; y < 24; y += 8) {
        for (x = 0; x <= 127; x++) {
            MapA[x][y] = 0x68;
        }
    }
    for (x = 0; x < 128; x += 8) {
        for (y = 0; y < 24; y++) {
            if (MapA[x][y] == 0x62) {
                MapA[x][y] = 0x66;
            } else {
                MapA[x][y] = 0x67;
            }
        }
    }
    for (x = 0; x < 128; x++) {
        v0 = 0x69;
        MapA[x][23] = MapA[x][23] == 0x62 ? 0x68 : v0;
    }
    MakeOutletV(0x24, 2);
    MakeOutletV(0x54, 2);
    DROPdir = 2;
}
