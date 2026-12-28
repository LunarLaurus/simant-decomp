// 6:6072 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestFightR" is 296 bytes, declared 304
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=106 size=8 slots=10 regs_local=14 regs_eval=7 bytes=217 (patch 0005)
extern unsigned char LifeR[];
extern int __far RlistM;
extern int __far RlistS;
extern int __far RlistT;
extern int __far RlistX;
extern int __far RlistY;
extern int __far Tindex;
extern void __far AddAntToRList();
extern void __far FightBalloons();
extern int __far SRand1();
extern int __far SRand16();

void __far DoNestFightR(int a1, int a2)
{
    int v1;
    char v2;
    int v3;
    unsigned char v4;
    char *v5;

    v2 = SRand1(7);
    v4 = (*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0xf8) + v2;
    *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v4;
    ((unsigned char *)LifeR)[a1 * 0x40 + a2] = v4;
    v3 = SRand16();
    v1 = Tindex;
    if (v3 != 0) {
        if (*(int *)0x85fc != 0) {
            FightBalloons(a1, a2, 3);
        }
        return;
    }
    v4 = *(unsigned char __far *)((char __far *)&RlistS + Tindex);
    ((unsigned char *)LifeR)[a1 * 0x40 + a2] = v4;
    *(unsigned char __far *)((char __far *)&RlistT + v1) = v4;
    if ((v4 & 0x78) == 0x60) {
        v1 = Tindex;
        v5 = (char *)(unsigned)((*(unsigned char __far *)((char __far *)&RlistT + v1) & 7) ^ 4);
        AddAntToRList((int)*v5 + (unsigned)*(unsigned char __far *)((char __far *)&RlistX + v1), (int)v5[8] + (unsigned)*(unsigned char __far *)((char __far *)&RlistY + v1), *(unsigned char __far *)((char __far *)&RlistT + v1) + 8, 9, 0);
    }
    if ((*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0x80) == 0) {
        *(unsigned char __far *)((char __far *)&RlistM + Tindex) = 7;
    } else {
        *(unsigned char __far *)((char __far *)&RlistM + Tindex) = *(unsigned char *)(((*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0xff78) >> 3) + 0x22e6);
    }
    return;
}
