// 6:8078 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 251 (6:8173): _RRand is at 5:156e, the program calls offset bb15
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=26 size=0 slots=14 regs_local=4 regs_eval=0 bytes=169 (patch 0005)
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

void AnimYellowInsane(int plane, int x, int y, int myDir, int type)
{
    int v0;
    int ox;
    int oy;
    int steps;
    int savedDir;
    int savedType;
    int count;
    int dir;
    long until;

    WinPrintf("AnimYellowInsane");
    SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0xff);
    DoEditUpdateDraw();
    v0 = plane;
    ox = x;
    oy = y;
    savedType = MeType;
    savedDir = myDir;
    steps = win_IsWinInFront(0) ? 0x20 : 8;
    for (until = MacTickCount(), count = 0; steps > count; DoEditUpdateDraw(), count++) {
        while (MacTickCount() <= until) {
            myDelay(1, 0);
        }
        until = 3 + MacTickCount();
        myServiceSong();
        if ((dir = (GetDis(x, y, 0, 0) == 0) && ((steps - count) != 1) ? GetBestDir(plane, x, y, RRand(7) + x - 3, y + RRand(7) - 3) : GetBestDir(plane, x, y, ox, oy)) >= 0) {
            x += *(dir + Dx8);
            y += Dy8[dir];
        } else {
            dir = SRand8();
        }
        MoveMyLife(plane, x, y, type, dir);
        WinPrintf("2");
    }
    ClearMyLife(plane, x, y, type, MeDir);
    MePlane = v0;
    MeLocX = ox;
    MeLocY = oy;
    MeType = savedType;
    MeDir = savedDir;
    WinPrintf("3");
}
