// 1:4cc2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PauseGame" is 288 bytes, declared 369
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=56 size=81 slots=0 regs_local=9 regs_eval=0 bytes=176 (patch 0005)
extern int __far CurGameTool;
extern int __far GamePaused;
extern int __far GameSpeed;
extern int __far WindPromptStrs;
extern int effectsOnFlag;
extern unsigned int songsOnFlag;
extern void __far EditMessage();
extern void __far EndLifeTransferMode();
extern void __far EndTargetMode();
extern void __far SetMenuItemState();
extern void __far SetMenuOptionText();
extern void __far UpdateUserButtons();
extern void __far clip_Off();
extern int __far clip_SetWin();
extern void __far win_SetObjSelectedState();

int PauseGame(int param_1)
{
    int v0;
    int uVar1;
    int iVar2;
    int *piVar3;
    int uVar4;

    if (param_1 == 0) {
        if (CurGameTool == 10) {
            EndLifeTransferMode();
        } else if (CurGameTool == 0xb) {
            EndTargetMode();
        }
    }
    GamePaused = param_1;
    if (param_1 == 0) {
        uVar1 = 0;
        uVar4 = 0;
        EditMessage(0, 0, 0xfffe, 0xffff, 1);
    } else if (CurGameTool == -1) {
        uVar4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
        iVar2 = (int)*(long __far *)&WindPromptStrs;
        uVar1 = *(int *)(0 + 10);
        EditMessage(*(int *)(0 + 8), uVar4, 0xfffe, 0xffff, 1);
    } else {
        uVar1 = *(int *)(iVar2 + 0xe);
        if (CurGameTool == 10) {
            uVar4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            iVar2 = (int)*(long __far *)&WindPromptStrs;
            uVar4 = *(int *)(iVar2 + 0xc);
        } else if (CurGameTool == 0xb) {
            uVar4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            uVar4 = *(int *)(iVar2 + 0x44);
            v0 = 0x46;
            uVar1 = *(int *)((iVar2 = (int)*(long __far *)&WindPromptStrs) + v0);
        } else {
            goto LAB_1000_4d7c;
        }
        EditMessage(*(int *)(0 + 8), 0, 0xfffe, 0xffff, 1);
    }
LAB_1000_4d7c:
    clip_SetWin(0);
    win_SetObjSelectedState(0xf, param_1);
    clip_Off();
    iVar2 = 0x43;
    do {
        SetMenuItemState(iVar2, uVar1 = (iVar2 - GameSpeed) == 0x43 ? 0x10 : 0x20);
    } while (++iVar2 <= 70);
    if (GamePaused == 0) {
        uVar1 = 0x911;
    }
    SetMenuOptionText(0x41, uVar1, (char *)".\n");
    do {
        SetMenuItemState(iVar2, (-(*(int *)0x85f2 == 0) & 0x10U) + 0x10);
        iVar2 = iVar2 + 1;
        piVar3 = (int *)0x85f2 + 1;
    } while (iVar2 <= 54);
    *(int *)&songsOnFlag = *(int *)0x85f4;
    UpdateUserButtons();
    return 1;
}
