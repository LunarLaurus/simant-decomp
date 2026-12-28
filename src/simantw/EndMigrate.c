// 7:3e6c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EndMigrate" is 134 bytes, declared 139
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=11 size=5 slots=4 regs_local=0 regs_eval=2 bytes=47 (patch 0005)
extern int __far MigrateX;
extern int __far MigrateY;
extern unsigned char __far YMapPopB[12][16];

void __far EndMigrate(int h, int v)
{
    int col;
    int x = MigrateX;

    if (x >= 0) {
        int row = (v + h - 0xee) / 28;
        int v1;
        col = (v - 0x42) / 10;
        if ((row >= 0) && (((v - 0x42) / 10) >= 0) && (row <= 11) && (col <= 15)) {
            if ((YMapPopB[row][col] + YMapPopB[x][MigrateY] / 2) < 0xfb) {
                YMapPopB[row][col] += v1 = 0;
            } else {
                (*(YMapPopB + row))[col] = 0xfa;
            }
        }
    }
}
