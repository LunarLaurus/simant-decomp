// 1:2880 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetFancyCursor" is 174 bytes, declared 175
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=18 size=1 slots=0 regs_local=0 regs_eval=0 bytes=63 (patch 0005)
extern int __far CurExpTool;
extern int __far CurGameType;
extern int antCursor;
extern int digCursor;
extern int dropCursor;
extern int foodCursor;
extern int magCursor;
extern int rockCursor;
extern int sprayCursor;
extern int win_hwnd;
static int DAT_1048_bca8;
extern int __far win_IsWinInFront();

void SetFancyCursor(int param_1, int param_2)
{
    int iVar1;
    unsigned uVar2;
    int uVar3;

    if ((((win_hwnd != param_1) || (iVar1 = win_IsWinInFront(0), iVar1 == 0)) && ((param_1 != DAT_1048_bca8) || (iVar1 = win_IsWinInFront(0x100), (iVar1 == 0) || (uVar2 = GETASYNCKEYSTATE(0x1030, 0x10), (0 & 0x8000) == 0)))) || (param_2 != 1) || (CurGameType != 3)) {
        return;
    }
    switch (*(int __far *)&CurExpTool) {
    case 0:
        uVar3 = magCursor;
        break;
    case 1:
        uVar3 = rockCursor;
        break;
    case 2:
        uVar3 = digCursor;
        break;
    case 3:
        uVar3 = antCursor;
        break;
    case 4:
        uVar3 = foodCursor;
        break;
    case 5:
        uVar3 = dropCursor;
        break;
    case 6:
        uVar3 = sprayCursor;
        break;
    default:
        return;
    }
    SETCURSOR(0x1000, uVar3);
}
