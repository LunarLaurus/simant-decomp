// 6:3ba2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 154 bytes in the program, 164 here: the program reads the cell as a word, masks it and keeps its address on the stack.
// DISTANCE order=18 size=10 slots=5 regs_local=11 regs_eval=0 bytes=104 (patch 0005)
extern unsigned char LifeB[][64];
extern int MeColor;
extern int __far Tindex;
extern unsigned char __far BlistS[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];
extern int __far IsYellowAnt(int type);
extern void __far YellowFight(int side, int index);
extern int __far FindInBList(int x, int y, int type);
extern int __near GetWinner(int type, int other);

int __far CheckNestFightB(int x, int y, int other)
{
    unsigned char *life = &LifeB[x][y];
    int type = *(int *)life & 0xff;
    int i;

    if (IsYellowAnt(type) == 1 && MeColor) {
        YellowFight(2, Tindex);
        return 1;
    }
    if (type > 0x87 && type < 0xe8) {
        i = FindInBList(x, y, type);
        if (i >= 0) {
            *life = BlistT[i] = ((BlistS[i] = GetWinner(type, other)) & 0x80) + 0x70;
            BlistM[i] = 10;
            return 1;
        }
    }
    return 0;
}
