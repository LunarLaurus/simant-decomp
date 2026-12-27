// 6:8078 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 460 bytes against 454. The program builds the step count in si and keeps only x in the other register, this
// builds it in ax and keeps x and y in registers. Declaration order, five forms of the step count and two of the
// loop test did not move it.
// DISTANCE order=27 size=6 slots=17 regs_local=7 regs_eval=0 bytes=289 (patch 0005)
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern char __far Dx8[8];
extern char __far Dy8[8];
extern void __far __cdecl WinPrintf(char __far *format, ...);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int life);
extern void __far DoEditUpdateDraw(void);
extern int __far win_IsWinInFront(int win);
extern long __far MacTickCount(void);
extern void __far myDelay(int a, int b);
extern void __far myServiceSong(void);
extern int __far GetDis(int x1, int y1, int x2, int y2);
extern int __far GetBestDir(int plane, int x, int y, int tx, int ty);
extern int __far RRand(int n);
extern int __far SRand8(void);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);

/* Animates the player's ant running about at random for a while, then puts it back where it was. */
void __far AnimYellowInsane(int plane, int x, int y, int myDir, int type)
{
    int savedPlane, ox, oy, savedType, savedDir, steps, count, dir;
    long until;

    WinPrintf("AnimYellowInsane");
    SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0xff);
    DoEditUpdateDraw();
    savedPlane = plane;
    ox = x;
    oy = y;
    savedType = MeType;
    savedDir = myDir;
    steps = win_IsWinInFront(0) ? 0x20 : 8;
    until = MacTickCount();
    for (count = 0; steps > count; count++) {
        while (MacTickCount() <= until)
            myDelay(1, 0);
        until = MacTickCount() + 3;
        myServiceSong();
        if (GetDis(x, y, ox, oy) == 0 && steps - count != 1)
            dir = GetBestDir(plane, x, y, RRand(7) + x - 3, RRand(7) + y - 3);
        else
            dir = GetBestDir(plane, x, y, ox, oy);
        if (dir >= 0) {
            x += Dx8[dir];
            y += Dy8[dir];
        } else {
            dir = SRand8();
        }
        MoveMyLife(plane, x, y, type, dir);
        WinPrintf("2");
        DoEditUpdateDraw();
    }
    ClearMyLife(plane, x, y, type, MeDir);
    MePlane = savedPlane;
    MeLocX = ox;
    MeLocY = oy;
    MeType = savedType;
    MeDir = savedDir;
    WinPrintf("3");
}
