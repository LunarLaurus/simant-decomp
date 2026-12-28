// 6:3ba2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CheckNestFightB" is 150 bytes, declared 154
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=10 size=4 slots=3 regs_local=3 regs_eval=0 bytes=44 (patch 0005)
extern char LifeB[][64];
extern int MeColor;
extern int __far Tindex;
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern int __far IsYellowAnt(int type);
extern void __far YellowFight(int side, int index);
extern int __far FindInBList(int x, int y, int type);
extern int __near GetWinner(int type, int other);

int __far CheckNestFightB(int x, int y, int other)
{
    short v1;
    int v2;
    int __near v0;
    unsigned char *life = &*(LifeB[x] + y);
    int type = *(int *)life & 0xff;

    if ((IsYellowAnt(type) == (v2 = 1)) && MeColor) {
        YellowFight(2, Tindex);
        return 1;
    }
    if ((type <= 0x87) || (type >= 0xe8) || (FindInBList(x, y, type) < 0)) {
        return 0;
    }
    *life = BlistT[v1] = ((BlistS[v1] = v0 = GetWinner(type, other)) & 0x80) + 0x70;
    return 1;
}
