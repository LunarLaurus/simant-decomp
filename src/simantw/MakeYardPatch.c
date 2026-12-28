// 5:41a2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeYardPatch" is 400 bytes, declared 401
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=49 size=1 slots=8 regs_local=27 regs_eval=0 bytes=235 (patch 0005)
extern int __far CurGndTileID;
extern unsigned char MapA[][64];
extern int __far TERRAINset;
static int DAT_1048_2928;
static int DAT_1048_28e9;
extern void __far AddRocks();
extern void __far InitAntLions();
extern void __far InitPillar(void);
extern void __far OverlayTileSet();
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far SRand4(void);

int MakeYardPatch(void)
{
    char v2;
    int v1;
    int v0;
    unsigned char uVar1;
    int iVar3;
    int iVar4;
    int local_4;

    if (TERRAINset != 0) {
        *(int __far *)&CurGndTileID = 1000;
        OverlayTileSet(0, 1000);
    }
    iVar4 = 0;
    do {
        iVar3 = 0;
        do {
            uVar1 = SRand16();
            ((unsigned char *)MapA)[iVar4 + iVar3] = uVar1;
            iVar3 = iVar3 + 1;
        } while (iVar3 < 0x40);
        iVar4 = iVar4 + 0x40;
    } while (iVar4 < 0x2000);
    AddRocks();
    local_4 = 0x14;
    InitAntLions(SRand4() + 1);
    InitPillar();
    do {
        iVar4 = SRand1(0x7d);
        iVar3 = SRand1(0x3d);
        iVar4 = (iVar4 + 1) * 0x40 + iVar3 + 1;
        if (((unsigned char)((unsigned char *)MapA)[iVar4] < 0x18) && ((unsigned char)((unsigned char *)&DAT_1048_2928)[iVar4] < 0x18) && (((unsigned char *)&DAT_1048_28e9)[iVar4] < 0x18) && (*(unsigned char *)(iVar4 + 0x2929) < 0x18)) {
            ((unsigned char *)MapA)[iVar4] = 0x20;
            ((unsigned char *)&DAT_1048_2928)[iVar4] = 0x21;
            ((unsigned char *)&DAT_1048_28e9)[iVar4] = 0x22;
            *(unsigned char *)(iVar4 + 0x2929) = 0x23;
        }
        local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_4 = 0x1e;
    do {
        iVar4 = SRand1(0x7d);
        iVar3 = SRand1(0x3d);
        iVar4 = (SRand1(0x7d) + 1) * 0x40 + iVar3 + 1;
        v1 = (unsigned char)((unsigned char *)MapA)[iVar4] < 0x18;
        if (v1 && ((unsigned char)((unsigned char *)&DAT_1048_2928)[iVar4] < 0x18)) {
            v2 = (SRand1(2) + '\x12') * '\x02';
            ((unsigned char *)MapA)[iVar4] = v2;
            ((unsigned char *)&DAT_1048_2928)[iVar4] = v2 + '\x01';
        }
        local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_4 = 100;
    do {
        iVar4 = SRand1(0x7d);
        iVar3 = SRand1(0x3d);
        v0 = SRand1(0x7d) + 1;
        iVar4 = v0 * 0x40 + iVar3 + 1;
        if ((unsigned char)((unsigned char *)MapA)[0] < 0x18) {
            ((unsigned char *)MapA)[iVar4] = 0x28;
        }
        local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_4 = 0x80;
    do {
        iVar4 = 1 + ((SRand1(0x7d) + 1) * 0x40 + (iVar3 = SRand1(0x3d)));
        if ((unsigned char)((unsigned char *)MapA)[iVar4] < 0x18) {
            ((unsigned char *)MapA)[iVar4] = 0x51;
        }
        local_4 = local_4 + -1;
    } while (local_4 != 0);
    return 1;
}
