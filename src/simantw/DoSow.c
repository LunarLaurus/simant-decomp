// 7:3f8a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoSow" is 304 bytes, declared 315
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=34 size=11 slots=10 regs_local=1 regs_eval=13 bytes=210 (patch 0005)
extern unsigned char LifeA[];
extern unsigned char MapA[];
extern int __far SowDir;
extern int __far SowSave;
extern int __far SowTab;
extern int __far SowX;
extern int __far SowY;
static int DAT_1048_c576;
static int DAT_1048_c574;
extern int __far IsValidA();
extern int __far SRand1();
extern int __far SRand4();

unsigned char DoSow(void)
{
    int v5;
    int __far *v6;
    int __far *v4;
    char __far *v3;
    int v2;
    int *piVar7;
    int v0;
    int bVar1;
    char cVar3;
    int iVar4;
    int v1;
    int __far *local_c;

    v5 = 0;
    do {
        iVar4 = SRand4();
        if (iVar4 != 0) {
            v2 = 0;
            iVar4 = (int)SRand4();
            if (iVar4 == v2) {
                *(unsigned __far *)((char __far *)&SowDir + v5) = (*(char __far *)((char __far *)&SowDir + v5) + (cVar3 = SRand1(3)) - 1) & 7;
                v3 = (char __far *)&SowY + v5;
                ((unsigned char *)MapA)[*(v6 = (int __far *)v3) + *(int __far *)((char __far *)&SowX + v5) * 0x40] = *(unsigned char __far *)((char __far *)&SowTab + *(unsigned __far *)((char __far *)&SowDir + v5));
            }
            piVar7 = (int *)(v5 + -0x6426);
            v0 = ((char *)*(int __far *)(v5 + (char __far *)&SowDir))[8] + *piVar7;
            v4 = (int __far *)(((long)DAT_1048_c576 << 16) | (unsigned)piVar7);
            iVar4 = (int)*(char *)*(int __far *)((char __far *)&SowDir + v5) + *(int __far *)((char __far *)&SowX + v5);
            v1 = IsValidA(iVar4, v0);
            if ((v1 != v2) && (v1 = iVar4 * 0x40 + v0, ((unsigned char *)LifeA)[v1] == '\0') && (bVar1 = ((unsigned char *)MapA)[v1], bVar1 < 16)) {
                ((unsigned char *)MapA)[*local_c * 0x40 + *v4] = *(unsigned char __far *)((char __far *)&SowSave + v5);
                *(unsigned __far *)((char __far *)&SowSave + v5) = (unsigned)bVar1;
                ((unsigned char *)MapA)[v1] = *(unsigned char *)(*(int __far *)((char __far *)&SowDir + v5) + -0x7570);
                *local_c = iVar4;
                *(int __far *)(((long)DAT_1048_c576 << 16) | (unsigned)piVar7) = v0;
            }
        }
        v5 += 2;
    } while (v5 < 6);
}
