// 7:6492 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitYelloAnt" is 298 bytes, declared 315
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=32 size=17 slots=11 regs_local=10 regs_eval=0 bytes=160 (patch 0005)
extern int __far CurGameType;
extern int ELayerMode;
extern unsigned char MapA[][64];
extern int MeBase;
extern int __far MeDropAlarm;
extern int __far MeEggCarried;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int __far MeNestStarted;
extern int MePlane;
extern int MeType;
extern int __far RebornX;
extern int __far RebornY;
extern int grndTile[];
extern void __far ResetYellowVars(int plane, int x, int y);
extern int __far SRand16(void);
extern int __far SRand8(void);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);

void __far InitYelloAnt(void)
{
    int v2;
    int v1;
    int v0;
    int local_6;
    int iVar4;
    int uVar6;
    int local_8;
    int iVar3;

    MeBase = 0;
    *(int __far *)&MeEggCarried = 0xfd;
    if (MeDropAlarm != 0) {
        *(int __far *)&MeDropAlarm = 0;
        ELayerMode = 0xffff;
    }
    SetMyHealth(100);
    iVar4 = CurGameType;
    if (iVar4 != 3) {
        *((int *)grndTile + 1) = 0;
        *(int __far *)&MeMode = 0;
        if ((iVar4 != 2) || (MeNestStarted != 0)) {
            uVar6 = 0x10;
            local_8 = RebornY;
            local_6 = RebornX;
            SetMyLife(2, local_6, local_8, uVar6, v0 = 2, 0xff);
        } else {
            local_6 = 0x40;
            local_8 = 0x20;
            iVar4 = 0;
            do {
                local_8 = SRand16();
                local_6 = local_8 - SRand16() + 0x20;
                local_8 = SRand8();
                v2 = local_8 - (iVar3 = (int)SRand8()) + 0x20;
                if (((unsigned char *)MapA)[local_6 * 0x40 + (unsigned char)v2] >= 0x10) {
                    iVar4 = iVar4 + 1;
                } else {
                    break;
                }
            } while (iVar4 < 100);
            SetMyLife(1, local_6, v2, uVar6 = 0x40, 2, 0xff);
        }
    } else {
        MePlane = 1;
        v1 = 0;
        *((int *)grndTile + 1) = v1;
        *(int __far *)&MeMode = 2;
        MeLocX = 0x40;
        *(long *)&MeLocY = 0x20;
        MeType = 0x10;
    }
    ResetYellowVars(MePlane, MeLocX, *(long *)&MeLocY);
}
