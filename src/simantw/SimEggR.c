// 6:62a6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimEggR" is 210 bytes, declared 223
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=19 size=13 slots=5 regs_local=0 regs_eval=0 bytes=149 (patch 0005)
extern int __far Cycle;
extern unsigned char LifeR[][64];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern int RpopT;
extern int __far StrategicModeR;
extern int __far Tindex;
static int DAT_1048_c386;
extern void __far EggBalloons(int x, int y, int plane);
extern int __far GetNewModeR(int caste);
extern int __far SRand8(void);

int SimEggR(int param_1, int param_2)
{
    int v2;
    unsigned char *v1;
    unsigned char v0;
    int uVar2;
    unsigned uVar4;
    unsigned char uVar3;
    int iVar5;

    v0 = *(unsigned char __far *)((char __far *)&RlistT + Tindex);
    iVar5 = -1;
    if (((*(unsigned __far *)&Cycle & (uVar4 = RpopT == 1 ? 0x1f : 0x7f)) == 0) && (v0 = v0 + 1, (v0 & 0xf) == 8)) {
        v2 = (iVar5 = *(char *)(8 * (StrategicModeR % 7) + SRand8() + -0x7682)) * '\b' + 0x82;
        *(unsigned char *)(*(int __far *)&Tindex + 0x44f0) = uVar3 = GetNewModeR(iVar5);
    }
    if ((*(int *)0x85fc != 0) && (iVar5 < 0)) {
        EggBalloons(param_1, param_2, 3);
    }
    v1 = (unsigned char *)LifeR;
    *(v1 + param_2 + param_1 * 0x40) = v2;
    uVar2 = DAT_1048_c386;
    *(unsigned char __far *)((char __far *)&RlistT + (iVar5 = *(int __far *)&Tindex)) = v2;
    *(unsigned char __far *)((char __far *)&RlistS + iVar5) = 0;
}
