// 1:4fc2 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT byte 941 (1:536f): _SetMenuOptionText is at 2:4c9e, the program calls offset 31bf
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=29 size=0 slots=2 regs_local=2 regs_eval=0 bytes=800 (patch 0005)
extern int __far CurGameTool;
extern int __far GamePaused;
extern int __far GameSpeed;
extern int MapPlane;
extern int __far WindPromptStrs;
extern int YardMode;
extern int effectsOnFlag;
extern int fileWaitFlag;
extern int songsOnFlag;
static int DAT_1048_becc;
static int DAT_1048_bcec;
static int DAT_1048_bcd8;
extern int __far AboutDialog();
extern int __far EditMessage();
extern void __far EndLifeTransferMode();
extern void __far EndTargetMode();
extern void __far MakeEditOpen();
extern void __far MapToYard();
extern void __far NewGame();
extern int __far OpenCasteWindow();
extern int __far OpenEditWindow();
extern int __far OpenHistoryWindow();
extern int __far OpenInfoWindow();
extern int __far OpenMapYard();
extern int __far OpenModeWindow();
extern int __far ScoreDialog();
extern int __far SetMapPlane();
extern void __far SetMenuItemState();
extern void __far SetMenuOptionText();
extern void __far SetYardMode();
extern int __far StopSong();
extern int __far UpdateUserButtons();
extern void __far WinPrintf();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern int __far myBeginSong();
extern int __far win_IsWinOpen();
extern void __far win_SetObjSelectedState();
extern void __far win_Swap();

void __far ProcMenu(int param_1, short param_2)
{
    unsigned v3;
    int *v2;
    int *v1;
    unsigned int iVar4;
    int *piVar5;
    int uVar6;
    unsigned short v0;

    WinPrintf(0x920, (char *)".\n", *(int *)(param_1 + 0xc));
    v0 = DAT_1048_becc;
    switch (v3 = (unsigned)*(unsigned char *)(param_1 + 0xc)) {
    case 1:
        AboutDialog();
        break;
    case 0x14:
        break;
    default:
        if (v3 < 0x31) {
            break;
        }
        if (0x36 < v3) {
            break;
            case 3:
            myBeginSong(0x2711, 0x7e);
            NewGame(0);
            break;
            case 4:
            case 5:
            case 6:
            case 8:
            *(unsigned *)&fileWaitFlag = v3;
            break;
            case 0x11:
            OpenEditWindow();
            break;
            case 0x13:
            OpenModeWindow();
            break;
            case 0x15:
            OpenHistoryWindow();
            break;
            case 0x16:
            OpenInfoWindow();
            break;
            case 0x17:
            ScoreDialog();
            break;
            case 0x18:
            WINHELP(0x1000, 0, 0, 3, 0x76ac, (char *)"ip track.\n");
            break;
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            if ((*(unsigned *)&fileWaitFlag - 0x21) != YardMode) {
                SetYardMode(v3 - 0x21);
            }
            if (MapPlane != 0) {
                SetMapPlane(0);
            }
            iVar4 = win_IsWinOpen(0x1900);
            if (iVar4 == 0) {
                MapToYard();
            }
            if ((iVar4 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r")) != 0) {
                iVar4 = win_IsWinOpen((char *)"Insane");
                if (iVar4 == 0) {
                    win_Swap((char *)"ver window handle is NULL.\n\r", (char *)"Insane");
                    UPDATEWINDOW(0x1030, DAT_1048_bcec);
                }
            }
            BRINGWINDOWTOTOP((char *)")(%#x)\n", DAT_1048_bcd8);
            break;
            case 0x26:
            v0 = 1;
            goto code_r0x1000519d;
            case 0x27:
            v0 = 2;
            SetMapPlane(v0);
            MakeEditOpen();
            break;
            case 0x28:
            v0 = 3;
code_r0x1000519d:
            SetMapPlane(v0);
            MakeEditOpen();
            break;
            case 0x32:
            StopSong();
        }
        *(unsigned *)((*(unsigned *)&fileWaitFlag << 1) + -0x7a70) = (unsigned)(*(int *)((*(unsigned *)&fileWaitFlag << 1) + -0x7a70) == 0);
        iVar4 = 0x43;
        do {
            v0 = (iVar4 - GameSpeed) == 0x43 ? 0x10 : 0x20;
            SetMenuItemState(iVar4, v0);
            iVar4 = iVar4 + 1;
        } while (iVar4 < 0x47);
        v0 = GamePaused == 0 ? 0x911 : 0x900;
        SetMenuOptionText(0x41, v0, (char *)".\n");
        iVar4 = 0x31;
        piVar5 = (int *)0x85f2;
        do {
            SetMenuItemState(iVar4, (-(*piVar5 == 0) & 0x10U) + 0x10);
            piVar5 = piVar5 + 1;
            iVar4 = iVar4 + 1;
        } while (iVar4 < 0x37);
        goto code_r0x1000542d;
    case 0x12:
        OpenMapYard();
        break;
    case 0x41:
        *(unsigned char __far *)&GamePaused = *(unsigned char __far *)&GamePaused ^ 1;
        if ((iVar4 = GamePaused) == 0) {
            switch (CurGameTool) {
            case 10:
                EndLifeTransferMode();
                break;
            case 0xb:
                EndTargetMode();
                break;
            }
        }
        GamePaused = iVar4;
        if (iVar4 != 0) {
            if (CurGameTool == -1) {
                uVar6 = (unsigned long)*(long __far *)&WindPromptStrs >> 0x10;
                uVar6 = *(int *)((int)*(long __far *)&WindPromptStrs + 8);
                v0 = *(int *)(*(long __far *)&WindPromptStrs + 10);
                goto code_r0x10005303;
            }
            v0 = *(int *)((int)*(long __far *)&WindPromptStrs + 0xe);
            if (CurGameTool == 10) {
                uVar6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                uVar6 = *(int *)((int)*(long __far *)&WindPromptStrs + 0xc);
                goto code_r0x10005303;
            }
            if (CurGameTool == 0xb) {
                uVar6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v0 = *(int *)((int)*(long __far *)&WindPromptStrs + 0x46);
                uVar6 = *(int *)((int)*(long __far *)&WindPromptStrs + 0x44);
                goto code_r0x10005303;
            }
        } else {
            v0 = 0;
            uVar6 = 0;
code_r0x10005303:
            EditMessage(uVar6, v0, 0xfffe, 0xffff, 1);
        }
        clip_SetWin(0);
        clip_Off();
        iVar4 = 0x43;
        win_SetObjSelectedState(0xf, iVar4);
        do {
            v0 = (iVar4 - GameSpeed) != 0x43 ? 0x20 : 0x10;
            SetMenuItemState(iVar4, 0x20);
            iVar4 = iVar4 + 1;
        } while (iVar4 < 0x47);
        if (GamePaused == 0) {
            v0 = 0x911;
        } else {
            v0 = 0x900;
        }
        SetMenuOptionText(0x41, v0, (char *)".\n");
        iVar4 = 0x31;
        do {
            SetMenuItemState(iVar4, (-(*v1 == 0) & 0x10U) + 0x10);
            piVar5 += 1;
            iVar4 = 1 + iVar4;
        } while (iVar4 < 0x37);
        goto code_r0x1000542d;
    case 0x43:
        v0 = 0;
        goto LAB_1000_53af;
    case 0x44:
        v0 = 1;
        goto LAB_1000_53af;
    case 0x45:
        v0 = 2;
        goto LAB_1000_53af;
    case 0x46:
        v0 = 3;
LAB_1000_53af:
        iVar4 = 0x43;
        *(int __far *)&GameSpeed = 3;
        do {
            if ((iVar4 - GameSpeed) == 0x43) {
                v0 = 0x10;
            } else {
                v0 = 0x20;
            }
            SetMenuItemState(iVar4, v0);
            iVar4 += 1;
        } while (iVar4 < 0x47);
        if (GamePaused != 0) {
            v0 = 0x900;
        } else {
            v0 = 0x911;
        }
        SetMenuOptionText(0x41, *(int __far *)&GameSpeed, (char *)".\n");
        iVar4 = 0x31;
        piVar5 = (int *)0x85f2;
        do {
            SetMenuItemState(iVar4, (-(*piVar5 == 0) & 0x10U) + 0x10);
            piVar5 += 1;
            iVar4 = iVar4 + 1;
        } while (iVar4 < 0x37);
code_r0x1000542d:
        UpdateUserButtons();
        *(int *)&songsOnFlag = *(int *)0x85f4;
        v2 = (int *)&effectsOnFlag;
        *v2 = *(int *)0x85f6;
        break;
    }
    WinPrintf(0x934, (char *)".\n", v3);
}
