// 3:be04 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 159 bytes against 154: the program keeps y * 10 on the stack and reloads it.
// DISTANCE order=20 size=5 slots=5 regs_local=21 regs_eval=0 bytes=128 (patch 0005)
struct point {
    int x;
    int y;
};

extern int YardMode;
extern struct point __far mapTileRect;
extern struct point patchRgn[4];
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far clip_Pop(void);
extern void __far TrapFill(struct point __far *points, int pattern, int color);

void __far InvertPatch(int x, int y)
{
    struct point corners[4];
    int h, v, i;

    clip_Push();
    clip_SetWin(0x1900);
    if (YardMode < 2) {
        h = x * 28 - y * 10 - 1;
        v = y * 10;
    } else {
        h = x * 28 - y * 10;
        v = y * 10;
    }
    h += mapTileRect.x;
    v += mapTileRect.y;
    for (i = 0; i < 4; i++) {
        corners[i].x = patchRgn[i].x + h;
        corners[i].y = patchRgn[i].y + v;
    }
    TrapFill(corners, -1, -1);
    clip_Pop();
}
