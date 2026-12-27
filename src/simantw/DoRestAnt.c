// 6:0b76 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program loads one selector for AlistX and AlistY; this build loads one for each (168 against 170 bytes).
// DISTANCE order=32 size=0 slots=1 regs_local=11 regs_eval=0 bytes=88 (patch 0005)
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern unsigned char __far AlistM[];
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern int __far OptionStates[];
extern int __far IsValidA(int x, int y);
extern int __far SRand4(void);
extern void __near GoInNest(int x, int y, int ant);
extern void __far RestBalloons(int x, int y, int plane);

static __inline int IsNestDoor(int x, int y)
{
    if (!IsValidA(x, y))
        return 0;
    if (!TERRAINset) {
        if (MapA[x][y] != 0x50)
            return 0;
    } else {
        if (MapA[x][y] < 0x80 || MapA[x][y] > 0x8f)
            return 0;
    }
    return 1;
}

void __near DoRestAnt(int ant)
{
    int x = AlistX[ant] & 0xff;
    int y = AlistY[ant];

    if (IsNestDoor(x, y) == 1)
        GoInNest(x, y, ant);
    else if (!SRand4())
        AlistM[ant] = 2;
    else if (OptionStates[5] == 1)
        RestBalloons(x, y, 1);
}
