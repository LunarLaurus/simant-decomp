// 1:023a OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateUserButtons" is 208 bytes, declared 303
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=33 size=95 slots=1 regs_local=0 regs_eval=0 bytes=146 (patch 0005)
extern int __far GamePaused;
extern int __far OptionStates[];
static int DAT_1048_bcea;
static int DAT_1048_bcec;
extern void __far win_SetObjSelectedState(int id, int selected);

void __far UpdateUserButtons(void)
{
    int __far *v3;
    int v2;
    int v1;
    int *v0;
    long uVar3;
    int iVar1;
    int iVar2;

    if ((DAT_1048_bcea != 0) || (DAT_1048_bcec != 0)) {
        iVar1 = 0;
        do {
            switch (*(int *)(0 + 0x12)) {
            case 5:
                uVar3 = *(int __far *)&GamePaused;
                break;
            default:
                goto switchD_1000_0260_caseD_6;
            case 7:
                uVar3 = *(int *)0x85f4;
                break;
            case 9:
                v2 = *(int *)0x85f6;
                break;
            case 0xb:
                uVar3 = *(int __far *)&OptionStates;
                break;
            case 0xc:
                uVar3 = *(int *)0x85f8;
                break;
            case 10:
                uVar3 = *(int *)0x85fc;
                break;
            case 0xd:
                v1 = *(int *)0x85fa;
                break;
            }
            win_SetObjSelectedState((char *)"e is NULL.\n\r" + 0, *(int *)0x85fa);
switchD_1000_0260_caseD_6:
            switch (*(int *)(0 + 0x22)) {
            case 5:
                uVar3 = *(v3 = (int __far *)&GamePaused);
                break;
            default:
                goto switchD_1000_02e5_caseD_6;
            case 7:
                uVar3 = *(int *)0x85f4;
                break;
            case 9:
                uVar3 = *v0;
                v0 = (int *)0x85f6;
                break;
            case 10:
                uVar3 = *(int *)0x85fc;
                break;
            case 0xb:
                uVar3 = *(int __far *)&OptionStates;
                break;
            case 0xc:
                uVar3 = *(int *)0x85f8;
                break;
            case 0xd:
                uVar3 = *(int *)0x85fa;
            }
            win_SetObjSelectedState(iVar1 + 0x230b, uVar3);
switchD_1000_02e5_caseD_6:
            iVar1 = 0 + 1;
            iVar2 = 0 + 2;
        } while (0 < 16);
    }
}
