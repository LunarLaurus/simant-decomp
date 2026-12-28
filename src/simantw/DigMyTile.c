// 5:1914 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DigMyTile" is 476 bytes, declared 498
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=116 size=22 slots=17 regs_local=28 regs_eval=0 bytes=326 (patch 0005)
extern unsigned char MapB[];
extern unsigned char MapR[];
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far TileTotXR;
extern int __far TileTotYR;
extern int __far TilesDugR;
static int DAT_1048_58e9;
static int DAT_1048_c40a;
static int DAT_1048_c40c;
static int DAT_1048_c40e;
extern void __far DigTileB();
extern void __far FixExitMapR();
extern int __far IsItDigable();
extern int __far IsItDirt();
extern void __far MakeNewHoleB();
extern void __far MakeNewHoleR();
extern int __far SRand8();
extern int __far SmoothEdgesR();
extern int __far _aFldiv();

void __far DigMyTile(int param_1, unsigned param_2, unsigned param_3)
{
    unsigned copy_param_3 = param_3;
    unsigned *puVar1;
    unsigned uVar2;
    unsigned char uVar3;
    int iVar4;
    int uVar5;
    long iVar6;

    iVar4 = IsItDigable(param_1, param_2, copy_param_3);
    if (iVar4 == 0) {
        return;
    }
    if (param_1 == 2) {
        if ((int)copy_param_3 < 2) {
            ((unsigned char *)MapB)[param_2 * 0x40] = 0x18;
            MakeNewHoleB(param_2);
            if (copy_param_3 != 1) {
                return;
            }
        }
        DigTileB(param_2, copy_param_3);
        return;
    }
    if ((int)copy_param_3 < 2) {
        ((unsigned char *)MapR)[param_2 * 0x40] = 0x18;
        MakeNewHoleR(param_2);
        if (copy_param_3 != 1) {
            return;
        }
        iVar4 = IsItDirt(((unsigned char *)&DAT_1048_58e9)[param_2 * 0x40]);
        if (iVar4 == 0) {
            goto LAB_1020_1ac4;
        }
        uVar3 = SRand8();
        ((unsigned char *)&DAT_1048_58e9)[param_2 * 0x40] = uVar3;
        uVar5 = DAT_1048_c40a;
        puVar1 = (unsigned *)0x9ddc;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + param_2;
        *(int *)0x9dde = *(int *)0x9dde + ((int)param_2 >> 0xf) + (unsigned)CARRY2(uVar2, param_2);
        uVar5 = DAT_1048_c40c;
        puVar1 = (unsigned *)0x9de2;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)0x9de4 = *(int *)0x9de4 + (unsigned)(0xfffe < uVar2);
        uVar5 = DAT_1048_c40e;
        TilesDugR = TilesDugR + 1;
        iVar4 = TilesDugR;
        if (iVar4 < 1) {
            goto LAB_1020_1ac4;
        }
        iVar6 = iVar4 >> 0xf;
        uVar5 = _aFldiv(*(int __far *)&TileTotXR, *(int *)0x9dde, iVar4, iVar6);
        *(int __far *)&TileMassXR = uVar5;
    } else {
        iVar4 = IsItDirt(((unsigned char *)MapR)[param_2 * 0x40 + copy_param_3]);
        if (iVar4 == 0) {
            goto LAB_1020_1ac4;
        }
        uVar3 = SRand8();
        ((unsigned char *)MapR)[param_2 * 0x40 + copy_param_3] = uVar3;
        uVar5 = DAT_1048_c40a;
        puVar1 = (unsigned *)0x9ddc;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + param_2;
        *(int *)0x9dde = *(int *)0x9dde + ((int)param_2 >> 0xf) + (unsigned)CARRY2(uVar2, param_2);
        uVar5 = DAT_1048_c40c;
        puVar1 = (unsigned *)0x9de2;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + copy_param_3;
        *(int *)0x9de4 = *(int *)0x9de4 + ((int)copy_param_3 >> 0xf) + (unsigned)CARRY2(uVar2, copy_param_3);
        uVar5 = DAT_1048_c40e;
        TilesDugR = TilesDugR + 1;
        iVar4 = TilesDugR;
        if (iVar4 < 1) {
            goto LAB_1020_1ac4;
        }
        iVar6 = iVar4 >> 0xf;
        uVar5 = _aFldiv(*(int __far *)&TileTotXR, *(int *)0x9dde, iVar4, iVar6);
        *(int __far *)&TileMassXR = uVar5;
    }
    uVar5 = _aFldiv(*(int __far *)&TileTotYR, *(int *)0x9de4, iVar4, iVar6);
    *(int __far *)&TileMassYR = uVar5;
LAB_1020_1ac4:
    SmoothEdgesR(param_2, copy_param_3 - 1);
    SmoothEdgesR(param_2 + 1, copy_param_3);
    SmoothEdgesR(param_2, copy_param_3 + 1);
    SmoothEdgesR(param_2 - 1, copy_param_3);
    FixExitMapR(param_2, copy_param_3);
    return;
}
