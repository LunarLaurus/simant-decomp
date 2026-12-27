// 7:3e6c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 160 bytes, the program 139: the program reads the far array through DS, the compiler through ES.
// DISTANCE order=30 size=21 slots=4 regs_local=0 regs_eval=4 bytes=103 (patch 0005)
extern int __far MigrateX;
extern int __far MigrateY;
extern unsigned char __far YMapPopB[12][16];

/* Lands the migrating half of the colony's square on the square under the cursor; the parameter names are guesses. */
void __far EndMigrate(int h, int v)
{
    int x = MigrateX;

    if (x >= 0) {
        int col = (v - 0x42) / 10;
        int row = (v + h - 0xee) / 28;

        if (row >= 0 && col >= 0 && row <= 11 && col <= 15) {
            int moved = YMapPopB[x][MigrateY] / 2;

            YMapPopB[x][MigrateY] -= moved;
            if (YMapPopB[row][col] + moved < 0xfb)
                YMapPopB[row][col] += moved;
            else
                YMapPopB[row][col] = 0xfa;
        }
    }
}
