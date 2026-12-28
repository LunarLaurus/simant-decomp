// 1:4fc2 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcMenu" is 1266 bytes, declared 1186
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=29 size=80 slots=2 regs_local=2 regs_eval=0 bytes=818 (patch 0005)
extern int __far CurGameTool;
extern int __far GamePaused;
extern int __far GameSpeed;
extern int MapPlane;
extern int __far WindPromptStrs;
extern int YardMode;
extern int effectsOnFlag;
extern int fileWaitFlag;
extern int songsOnFlag;
static int g_1048_becc;
static int g_1048_bcec;
static int g_1048_bcd8;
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

void __far ProcMenu(int a1, int a2)
{
    unsigned v1;
    int v2;
    int v3;
    int v4;
    int *v5;
    int v6;
    char *v7;

    WinPrintf(0x920, (char *)".\n", *(int *)(a1 + 0xc));
    v2 = g_1048_becc;
    v1 = (unsigned)*(unsigned char *)(a1 + 0xc);
    switch (v1) {
    case 1:
        AboutDialog();
        break;
    default:
        if ((v1 < 0x31) || (0x36 < v1)) {
            break;
        }
        goto LAB_1000_51b9;
    case 3:
        myBeginSong(0x2711, 0x7e);
        NewGame(0);
        break;
    case 4:
    case 5:
    case 6:
    case 8:
        *(unsigned *)&fileWaitFlag = v1;
        break;
    case 0x11:
        OpenEditWindow();
        break;
    case 0x12:
        OpenMapYard();
        break;
    case 0x13:
        OpenModeWindow();
        break;
    case 0x14:
        OpenCasteWindow();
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
        if ((v1 - 0x21) != YardMode) {
            SetYardMode(v1 - 0x21);
        }
        if (MapPlane != 0) {
            SetMapPlane(0);
        }
        v4 = win_IsWinOpen(0x1900);
        if (v4 == 0) {
            MapToYard();
        }
        v7 = (char *)0x1030;
        v4 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
        if (v4 != 0) {
            v7 = (char *)0x1030;
            v4 = win_IsWinOpen((char *)"Insane");
            if (v4 == 0) {
                win_Swap((char *)"ver window handle is NULL.\n\r", (char *)"Insane");
                v7 = (char *)")(%#x)\n";
                UPDATEWINDOW(0x1030, g_1048_bcec);
            }
        }
        BRINGWINDOWTOTOP(v7, g_1048_bcd8);
        break;
    case 0x26:
        v2 = 1;
        goto code_r0x1000519d;
    case 0x27:
        v2 = 2;
        goto code_r0x1000519d;
    case 0x28:
        v2 = 3;
code_r0x1000519d:
        SetMapPlane(v2);
        MakeEditOpen();
        break;
    case 0x32:
        StopSong();
LAB_1000_51b9:
        *(unsigned *)(v1 * 2 + -0x7a70) = (unsigned)(*(int *)(v1 * 2 + -0x7a70) == 0);
        v4 = 0x43;
        do {
            if ((v4 - GameSpeed) == 0x43) {
                v2 = 0x10;
            } else {
                v2 = 0x20;
            }
            SetMenuItemState(v4, v2);
            v4 = v4 + 1;
        } while (v4 < 0x47);
        if (GamePaused == 0) {
            v2 = 0x911;
        } else {
            v2 = 0x900;
        }
        SetMenuOptionText(0x41, v2, (char *)".\n");
        v4 = 0x31;
        v5 = (int *)0x85f2;
        do {
            SetMenuItemState(v4, (-(*v5 == 0) & 0x10U) + 0x10);
            v5 = v5 + 1;
            v4 = v4 + 1;
        } while (v4 < 0x37);
        goto code_r0x1000542d;
    case 0x41:
        *(unsigned char __far *)&GamePaused = *(unsigned char __far *)&GamePaused ^ 1;
        v4 = GamePaused;
        if (v4 == 0) {
            switch (CurGameTool) {
            case 10:
                EndLifeTransferMode();
                break;
            case 0xb:
                EndTargetMode();
                break;
            }
        }
        GamePaused = v4;
        if (v4 == 0) {
            v2 = 0;
            v6 = 0;
code_r0x10005303:
            EditMessage(v6, v2, 0xfffe, 0xffff, 1);
        } else {
            if (CurGameTool == -1) {
                v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v3 = (int)*(long __far *)&WindPromptStrs;
                v2 = *(int *)(v3 + 10);
                v6 = *(int *)(v3 + 8);
                goto code_r0x10005303;
            }
            if (CurGameTool == 10) {
                v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v3 = (int)*(long __far *)&WindPromptStrs;
                v2 = *(int *)(v3 + 0xe);
                v6 = *(int *)(v3 + 0xc);
                goto code_r0x10005303;
            }
            if (CurGameTool == 0xb) {
                v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v3 = (int)*(long __far *)&WindPromptStrs;
                v2 = *(int *)(v3 + 0x46);
                v6 = *(int *)(v3 + 0x44);
                goto code_r0x10005303;
            }
        }
        clip_SetWin(0);
        win_SetObjSelectedState(0xf, v4);
        clip_Off();
        v4 = 0x43;
        do {
            if ((v4 - GameSpeed) == 0x43) {
                v2 = 0x10;
            } else {
                v2 = 0x20;
            }
            SetMenuItemState(v4, v2);
            v4 = v4 + 1;
        } while (v4 < 0x47);
        if (GamePaused == 0) {
            v2 = 0x911;
        } else {
            v2 = 0x900;
        }
        SetMenuOptionText(0x41, v2, (char *)".\n");
        v4 = 0x31;
        v5 = (int *)0x85f2;
        do {
            SetMenuItemState(v4, (-(*v5 == 0) & 0x10U) + 0x10);
            v5 = v5 + 1;
            v4 = v4 + 1;
        } while (v4 < 0x37);
        goto code_r0x1000542d;
    case 0x43:
        v2 = 0;
        goto LAB_1000_53af;
    case 0x44:
        v2 = 1;
        goto LAB_1000_53af;
    case 0x45:
        v2 = 2;
        goto LAB_1000_53af;
    case 0x46:
        v2 = 3;
LAB_1000_53af:
        *(int __far *)&GameSpeed = v2;
        v4 = 0x43;
        do {
            if ((v4 - GameSpeed) == 0x43) {
                v2 = 0x10;
            } else {
                v2 = 0x20;
            }
            SetMenuItemState(v4, v2);
            v4 = v4 + 1;
        } while (v4 < 0x47);
        if (GamePaused == 0) {
            v2 = 0x911;
        } else {
            v2 = 0x900;
        }
        SetMenuOptionText(0x41, v2, (char *)".\n");
        v4 = 0x31;
        v5 = (int *)0x85f2;
        do {
            SetMenuItemState(v4, (-(*v5 == 0) & 0x10U) + 0x10);
            v5 = v5 + 1;
            v4 = v4 + 1;
        } while (v4 < 0x37);
code_r0x1000542d:
        UpdateUserButtons();
        *(int *)&songsOnFlag = *(int *)0x85f4;
        *(int *)&effectsOnFlag = *(int *)0x85f6;
    }
    WinPrintf(0x934, (char *)".\n", v1);
}
