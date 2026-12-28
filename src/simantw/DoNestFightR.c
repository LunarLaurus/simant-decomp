// 6:6072 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestFightR" is 268 bytes, declared 304
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=76 size=36 slots=6 regs_local=8 regs_eval=11 bytes=203 (patch 0005)
extern char LifeR[][64];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern int __far Tindex;
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void __far FightBalloons(int x, int y, int plane);
extern int __far SRand1(int range);
extern int __far SRand16(void);

void DoNestFightR(int param_1, int param_2)
{
    int v2;
    char __far *v1;
    unsigned char v0;
    unsigned short iVar1;

    ((unsigned char *)LifeR)[param_1 * 0x40 + param_2] = v0;
    v0 = (*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0xf8) + SRand1(7);
    *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v0;
    v2 = SRand16();
    iVar1 = Tindex;
    if (v2 == 0) {
        ((unsigned char *)LifeR)[param_1 * 0x40 + param_2] = v0 = *(unsigned char __far *)((char __far *)&RlistS + Tindex);
        *(unsigned char __far *)((char __far *)&RlistT + iVar1) = v0;
        if ((v0 & 0x78) == 0x60) {
            v1 = (char __far *)&RlistT;
            AddAntToRList((int)*(char *)(unsigned)((*(unsigned char __far *)(v1 + (iVar1 = Tindex)) & 7) ^ 4) + (unsigned)*(unsigned char __far *)((char __far *)&RlistX + iVar1), ((char *)(unsigned)((*(unsigned char __far *)(v1 + iVar1) & 7) ^ 4))[8] + (unsigned)*(unsigned char __far *)((char __far *)&RlistY + iVar1), *(unsigned char __far *)(v1 + iVar1) + 8, 9, 0);
        }
        if ((*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0x80) == 0) {
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = 7;
            return;
        }
        *(unsigned char __far *)((char __far *)&RlistM + Tindex) = *(unsigned char *)(((*(unsigned char __far *)((char __far *)&RlistT + Tindex) & 0xff78) >> 3) + 0x22e6);
        return;
    }
    if (*(int *)0x85fc != 0) {
        FightBalloons(param_1, param_2, 3);
    }
}
