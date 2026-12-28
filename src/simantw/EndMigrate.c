// 7:3e6c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EndMigrate" is 138 bytes, declared 139
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=10 size=1 slots=0 regs_local=7 regs_eval=2 bytes=76 (patch 0005)
extern int __far MigrateX;
extern int __far MigrateY;
extern unsigned char __far YMapPopB[12][16];

int EndMigrate(int h, int v)
{
    int v1;
    int col;

    if (MigrateX >= 0) {
        int row = (v + h - 0xee) / 28;
        int v0;
        v0 = (v - 0x42) / 10;
        col = v0;
        if ((row >= 0) && (v0 > -1) && (row <= 11) && (v0 <= 15)) {
            if ((YMapPopB[row][col] + *(YMapPopB[MigrateX] + MigrateY) / 2) < 0xfb) {
                YMapPopB[row][col] += v1 = 0;
            } else {
                (*(YMapPopB + row))[col] = 0xfa;
            }
        }
    }
    return 1;
}
