// 6:0b76 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT byte 95 (6:0bd5): _MapA is at 10:28e8, the program has offset cb7f
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=19 size=0 slots=0 regs_local=2 regs_eval=3 bytes=87 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern char MapA[][64];
extern int __far TERRAINset;
extern int __based(__segname("SEG8")) OptionStates[];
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
    int v0;
    int x = 0xff & AlistX[ant];
    int y = AlistY[ant];

    if (v0 = IsNestDoor(x, y) == 1) {
        GoInNest(x, y, ant);
    } else if (!SRand4()) {
        AlistM[ant] = 2;
    } else if (OptionStates[5] == 1) {
        RestBalloons(x, y, 1);
    }
}
