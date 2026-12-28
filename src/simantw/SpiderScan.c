// 5:5536 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_SpiderScan" is 384 bytes, declared 387
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=46 size=3 slots=17 regs_local=9 regs_eval=1 bytes=275 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char LifeA[][64];
extern int __far SMode;
extern int SpidDir;
extern int SpidX;
extern int SpidY;
extern void __far DeadAntHere(int x, int y, int red);
extern void __far DoLaserFire();
extern int __far FindAntIndex(int list, int x, int y, int type);
extern int __far SRand1(int range);
extern int __far SRand4(void);
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far fracCOS();
extern int __far fracSIN();

int __far SpiderScan(void)
{
    long v1;
    unsigned short bVar1;
    int local_e;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar7;
    int iVar8;
    int iVar2;
    int local_14;
    int iVar9;

    if (SMode == 5) {
        return -1;
    }
    iVar2 = ((SpidDir - 2) & 7) * 0x20;
    iVar9 = SpidY >> 4;
    iVar8 = SpidX >> 4;
    local_14 = -1;
    for (;;) {
        iVar3 = iVar2 + -0x20;
        while (iVar3 < (iVar2 + 0x20)) {
            iVar4 = SRand1(0xc);
            iVar7 = ++iVar4 >> 0xf;
            iVar7 = fracSIN(iVar3, iVar4 = _aFldiv(v1 = _aFlmul(iVar5, (iVar5 = fracCOS(iVar3, iVar4, iVar4 >> 0xf, 0x7fff, 0)) >> 0xf, iVar4, iVar7), 0x7fff, 0), iVar4 >> 0xf, 0x7fff, 0);
            iVar4 += iVar8;
            if ((-1 < 0) && (iVar4 <= 127) && ((iVar7 += iVar9) > -1) && ((iVar7 <= 63) && (bVar1 = *((unsigned char *)LifeA + (0x40 * iVar4 + iVar7)), bVar1 != 0) && (local_14 = FindAntIndex(1, iVar4, iVar7, bVar1), -1 < local_14))) {
                DoLaserFire(SpidX, SpidY, iVar4 * 0x10 + 7, iVar7 * 0x10 + 7);
                iVar2 = SRand4();
                if (iVar2 != 0) {
                    ((unsigned char *)LifeA)[iVar7 + iVar4 * 0x40] = 0;
                    *(unsigned char __far *)((char __far *)&AlistT + local_14) = 0;
                    DeadAntHere(iVar4, iVar7, bVar1 & 0x80);
                }
                return local_14;
            }
            iVar3 = iVar3 + 1;
        }
        if (++local_e >= 2) {
            return local_14;
        }
        if (!1) {
            break;
        }
    }
}
