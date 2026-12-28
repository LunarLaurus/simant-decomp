// 5:171a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CreateNewHole" is 520 bytes, declared 506
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=132 size=14 slots=10 regs_local=5 regs_eval=7 bytes=386 (patch 0005)
extern int __far HoleMapB;
extern int __far HoleMapR;
extern int __far LastNewExitB;
extern int __far LastNewExitR;
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
extern unsigned char MapA[];
extern int __far TERRAINset;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern int __far TileTotXR;
extern int __far TileTotYR;
extern int __far TilesDugR;
static int DAT_1048_c404;
static int DAT_1048_c406;
static int DAT_1048_58e9;
static int DAT_1048_c40a;
static int DAT_1048_c40c;
static int DAT_1048_c40e;
static int DAT_1048_c414;
static int DAT_1048_c416;
extern void __far DigTileB();
extern void __far FixExitMapR();
extern int __far IsItDirt();
extern int __far SRand8();
extern void __far SmoothEdgesR();
extern int __far _aFldiv();

void __far CreateNewHole(int param_1, unsigned param_2)
{
    unsigned *puVar1;
    unsigned uVar2;
    unsigned char uVar3;
    int iVar4;
    int uVar5;
    char *pcVar6;
    int iVar7;

    if ((0 < param_1) && (param_1 < 0x7f) && (0 < (int)param_2) && ((int)param_2 < 0x3f)) {
        if (TERRAINset == 0) {
            ((unsigned char *)MapA)[param_1 * 0x40 + param_2] = 0x50;
            pcVar6 = (char *)0x0;
            do {
                iVar7 = (int)pcVar6[8] + param_2;
                iVar4 = *pcVar6 + param_1;
                if ((-1 < iVar4) && (iVar4 < 0x80) && ((-1 < iVar7) && ((iVar7 < 0x40) && ((unsigned char)((unsigned char *)MapA)[iVar4 * 0x40 + iVar7] < 0x50)))) {
                    ((unsigned char *)MapA)[iVar4 * 0x40 + iVar7] = pcVar6[0x230c];
                }
                pcVar6 = pcVar6 + 1;
            } while ((int)pcVar6 < 8);
        } else {
            ((unsigned char *)MapA)[param_1 * 0x40 + param_2] = 0x59;
        }
        if (param_1 < 0x40) {
            *(unsigned char __far *)((char __far *)&HoleMapB + param_2) = (char)param_1;
            DigTileB(param_2, 1);
            uVar5 = DAT_1048_c404;
            LastNewHoleB = param_1;
            *(unsigned *)0x835c = param_2;
            uVar5 = DAT_1048_c406;
            *(unsigned __far *)&LastNewExitB = param_2;
            *(int *)0x8354 = 0;
            return;
        }
        *(unsigned char __far *)((char __far *)&HoleMapR + param_2) = (char)param_1;
        iVar4 = IsItDirt(((unsigned char *)&DAT_1048_58e9)[param_2 * 0x40]);
        if (iVar4 != 0) {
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
            if (0 < iVar4) {
                uVar5 = _aFldiv(*(int __far *)&TileTotXR, *(int *)0x9dde, iVar4, iVar4 >> 0xf);
                *(int __far *)&TileMassXR = uVar5;
                uVar5 = _aFldiv(*(int __far *)&TileTotYR, *(int *)0x9de4, iVar4, iVar4 >> 0xf);
                *(int __far *)&TileMassYR = uVar5;
            }
        }
        SmoothEdgesR(param_2, 0);
        SmoothEdgesR(param_2 + 1, 1);
        SmoothEdgesR(param_2, 2);
        SmoothEdgesR(param_2 - 1, 1);
        FixExitMapR(param_2, 1);
        uVar5 = DAT_1048_c414;
        LastNewHoleR = param_1;
        *(unsigned *)0x8360 = param_2;
        uVar5 = DAT_1048_c416;
        *(unsigned __far *)&LastNewExitR = param_2;
        *(int *)0x8358 = 0;
    }
    return;
}
