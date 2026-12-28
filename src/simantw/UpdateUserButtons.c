// 1:023a OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateUserButtons" is 254 bytes, declared 303
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=85 size=49 slots=11 regs_local=1 regs_eval=0 bytes=182 (patch 0005)
extern int __far GamePaused;
extern int __far OptionStates;
static int g_1048_bcea;
static int g_1048_bcec;
extern void __far win_SetObjSelectedState();

void __far UpdateUserButtons(void)
{
    int v1;
    int v2;
    int v3;

    if ((g_1048_bcea != 0) || (g_1048_bcec != 0)) {
        v2 = 0;
        v1 = 0;
        do {
            switch (*(int *)(v2 + 0x12)) {
            case 5:
                v3 = *(int __far *)&GamePaused;
                break;
            default:
                goto switchD_1000_0260_caseD_6;
            case 7:
                v3 = *(int *)0x85f4;
                break;
            case 9:
                v3 = *(int *)0x85f6;
                break;
            case 10:
                v3 = *(int *)0x85fc;
                break;
            case 0xb:
                v3 = *(int __far *)&OptionStates;
                break;
            case 0xc:
                v3 = *(int *)0x85f8;
                break;
            case 0xd:
                v3 = *(int *)0x85fa;
            }
            win_SetObjSelectedState((char *)"e is NULL.\n\r" + v1, v3);
switchD_1000_0260_caseD_6:
            switch (*(int *)(v2 + 0x22)) {
            case 5:
                v3 = *(int __far *)&GamePaused;
                break;
            default:
                goto switchD_1000_02e5_caseD_6;
            case 7:
                v3 = *(int *)0x85f4;
                break;
            case 9:
                v3 = *(int *)0x85f6;
                break;
            case 10:
                v3 = *(int *)0x85fc;
                break;
            case 0xb:
                v3 = *(int __far *)&OptionStates;
                break;
            case 0xc:
                v3 = *(int *)0x85f8;
                break;
            case 0xd:
                v3 = *(int *)0x85fa;
            }
            win_SetObjSelectedState(v1 + 0x230b, v3);
switchD_1000_02e5_caseD_6:
            v1 = v1 + 1;
            v2 = v2 + 2;
        } while (v2 < 0x10);
    }
    return;
}
