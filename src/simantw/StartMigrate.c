// 7:3df2 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: 124 bytes, the program 121: it reads y twice and keeps the MigrateY pointer in the frame.
// DISTANCE order=7 size=1 slots=1 regs_local=3 regs_eval=0 bytes=74 (patch 0005)
extern int __far MigrateX;
extern int __far MigrateY;
extern char __far YMapPopB[12][16];

/* The yard cell under the point clicked, or -1 in MigrateX where there is no nest of black ants. */
void __far StartMigrate(int x, int y)
{
    MigrateY = (y - 0x42) / 10;
    MigrateX = (y + x - 0xee) / 28;
    if (MigrateX < 0 || MigrateY < 0 || MigrateX > 11 || MigrateY > 15)
        MigrateX = -1;
    if (!YMapPopB[MigrateX][MigrateY])
        MigrateX = -1;
}
