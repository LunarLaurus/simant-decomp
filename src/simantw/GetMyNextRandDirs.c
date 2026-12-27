// 6:8bea OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 234 bytes against 244. The program reserves 8 bytes of locals (6 here) and reloads the step count from memory
// on the path that skips the loop. for, while, do-while, break and goto forms of the loop did not give either.
// DISTANCE order=21 size=10 slots=1 regs_local=0 regs_eval=0 bytes=141 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far MeCrazyCnt;
extern int __far MeCrazyRot;
extern int __far MeCrazyDir;
extern int __far GetMyBestDirs(int ant, int x, int y, int tx, int ty);
extern void __far GetMyRandDirs(int __far *rot, int __far *dir, int ant, int x, int y, int tx, int ty);

/* Looks ahead along the best steps; when they run into a dead end for good, wanders for a while instead. */
int __far GetMyNextRandDirs(int ant, int x, int y, int tx, int ty)
{
    int i = 0;
    int dir, nx, ny;

    dir = GetMyBestDirs(ant, x, y, tx, ty);
    if (dir >= 0) {
        nx = Dx8[dir] + x;
        ny = Dy8[dir] + y;
        while (dir >= 0 && i < 0x40) {
            dir = GetMyBestDirs(ant, nx, ny, tx, ty);
            if (dir >= 0) {
                nx += Dx8[dir];
                ny += Dy8[dir];
            }
            i++;
        }
    }
    if (dir >= 0)
        dir = -1;
    if (dir == -2) {
        GetMyRandDirs(&MeCrazyRot, &MeCrazyDir, ant, x, y, tx, ty);
    } else {
        MeCrazyCnt = -1;
        return GetMyBestDirs(ant, x, y, tx, ty);
    }
}
