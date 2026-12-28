// 5:1d02 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewHoleR" is 702 bytes, declared 651
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=262 size=51 slots=23 regs_local=20 regs_eval=6 bytes=513 (patch 0005)
extern int __far HoleMapR;
extern int __far LastNewExitR;
extern int __far LastNewHoleR;
extern unsigned char MapA[];
extern int __far TERRAINset;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far TileTotXR;
extern int __far TileTotYR;
extern int __far TilesDugR;
static int __far DAT_1038_8360;
static int __far DAT_1038_8358;
static int DAT_1048_58e9;
static int DAT_1048_c40a;
static int DAT_1048_c40c;
static int DAT_1048_c40e;
extern void __far FixExitMapR();
extern int __far IsClear3x3();
extern int __far IsItDirt();
extern int __far SRand1();
extern int __far SRand8();
extern void __far SmoothEdgesR();
extern int __far _aFldiv();

void __far MakeNewHoleR(unsigned param_1)
{
    unsigned *puVar1;
    unsigned char bVar2;
    char *pcVar3;
    unsigned char uVar4;
    int iVar5;
    unsigned uVar6;
    int iVar7;
    int uVar8;
    int iVar9;
    int iVar10;
    char *pcVar11;
    int local_a;
    int local_8;
    unsigned char local_4;

    iVar5 = SRand1(0x1f);
    if (TERRAINset == 0) {
        iVar10 = 0;
        while (1) {
            iVar9 = (iVar5 + iVar10) % 0x20 + -0x7e;
            local_8 = -iVar9;
            iVar7 = IsClear3x3(1, local_8, param_1);
            if (iVar7 != 0) {
                break;
            }
            iVar10 = iVar10 + 1;
            pcVar3 = (char *)".\n";
            if (0x21 < iVar10) {
                goto LAB_1020_1e99;
            }
        }
        ((unsigned char *)MapA)[iVar9 * -0x40 + param_1] = 0x50;
        DAT_1038_8360 = param_1;
        LastNewExitR = param_1;
        DAT_1038_8358 = 0;
        pcVar11 = (char *)0x0;
        LastNewHoleR = local_8;
        do {
            iVar7 = (int)pcVar11[8] + param_1;
            iVar5 = *pcVar11 + local_8;
            if ((-1 < iVar5) && (iVar5 < 0x80) && (-1 < iVar7) && ((iVar7 < 0x40) && ((unsigned char)((unsigned char *)MapA)[iVar5 * 0x40 + iVar7] < 0x50))) {
                ((unsigned char *)MapA)[iVar5 * 0x40 + iVar7] = pcVar11[0x230c];
            }
            pcVar11 = pcVar11 + 1;
            pcVar3 = 0;
        } while ((int)pcVar11 < 8);
LAB_1020_1e99:
        if (iVar10 == 0x22) {
            return;
        }
        goto LAB_1020_1ea4;
    }
    local_a = 0;
    do {
        local_8 = 0x7e - (iVar5 + local_a) % 0x20;
        bVar2 = ((unsigned char *)MapA)[local_8 * 0x40 + param_1];
        uVar6 = (unsigned)bVar2;
        if (uVar6 == 0) {
            iVar10 = 0x86;
        } else if ((uVar6 == 2) || (uVar6 == 3)) {
            iVar10 = 0x8a;
        } else if (bVar2 < 0x5e) {
LAB_1020_1d64:
            iVar10 = 0;
        } else if (bVar2 < 0x62) {
            iVar10 = uVar6 + 0x22;
        } else if (uVar6 == 0x66) {
            iVar10 = 0x85;
        } else {
            if (uVar6 != 0x68) {
                goto LAB_1020_1d64;
            }
            iVar10 = 0x84;
        }
        if (iVar10 != 0) {
            local_4 = (unsigned char)iVar10;
            ((unsigned char *)MapA)[local_8 * 0x40 + param_1] = local_4;
            DAT_1038_8360 = param_1;
            LastNewExitR = param_1;
            DAT_1038_8358 = 0;
            LastNewHoleR = local_8;
            goto LAB_1020_1dcf;
        }
        local_a = local_a + 1;
        if (0x21 < local_a) {
LAB_1020_1dcf:
            if (local_a == 0x22) {
                return;
            }
LAB_1020_1ea4:
            *(unsigned char __far *)((char __far *)&HoleMapR + param_1) = (unsigned char)local_8;
            iVar5 = IsItDirt(((unsigned char *)&DAT_1048_58e9)[param_1 * 0x40]);
            if (iVar5 != 0) {
                uVar4 = SRand8();
                ((unsigned char *)&DAT_1048_58e9)[param_1 * 0x40] = uVar4;
                uVar8 = *(int *)&DAT_1048_c40a;
                puVar1 = (unsigned *)0x9ddc;
                uVar6 = *puVar1;
                *puVar1 = *puVar1 + param_1;
                *(int *)0x9dde = *(int *)0x9dde + ((int)param_1 >> 0xf) + (unsigned)CARRY2(uVar6, param_1);
                uVar8 = *(int *)&DAT_1048_c40c;
                puVar1 = (unsigned *)0x9de2;
                uVar6 = *puVar1;
                *puVar1 = *puVar1 + 1;
                *(int *)0x9de4 = *(int *)0x9de4 + (unsigned)(0xfffe < uVar6);
                uVar8 = *(int *)&DAT_1048_c40e;
                TilesDugR = TilesDugR + 1;
                iVar5 = TilesDugR;
                if (0 < iVar5) {
                    uVar8 = _aFldiv(*(int __far *)&TileTotXR, *(int *)0x9dde, iVar5, iVar5 >> 0xf);
                    *(int __far *)&TileMassXR = uVar8;
                    uVar8 = _aFldiv(*(int __far *)&TileTotYR, *(int *)0x9de4, iVar5, iVar5 >> 0xf);
                    *(int __far *)&TileMassYR = uVar8;
                }
            }
            SmoothEdgesR(param_1, 0);
            SmoothEdgesR(param_1 + 1, 1);
            SmoothEdgesR(param_1, 2);
            SmoothEdgesR(param_1 - 1, 1);
            FixExitMapR(param_1, 1);
            return;
        }
    } while (1);
}
