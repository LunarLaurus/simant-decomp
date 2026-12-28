// 3:a6ce OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcYardRibbonEvent" is 722 bytes, declared 714
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=222 size=8 slots=10 regs_local=7 regs_eval=4 bytes=450 (patch 0005)
extern int __far CurGameType;
extern int __far FlyAwayB;
extern int __far LayDownQueenMode;
extern int MeType;
extern int __far WindPromptStrs;
extern int YardMode;
static int g_1048_ac9a;
static int g_1048_ac9c;
static int g_1048_18b4;
static int g_1048_bcd8;
extern int __far DoBookMark();
extern void __far DoHealthSetY();
extern int __far DoUserButton();
extern void __far DoWarnSetB();
extern int __far DoWinHelp();
extern void __far DrawCastePopUp();
extern void __far DrawYardData();
extern void __far Draw_SimYard();
extern void __far EditMessage();
extern void __far PlaceQueenInYard();
extern void __far SetYardMode();
extern int __far UpdateLayQueenModeDisplay();
extern void __far YardToMap();
extern void __far myBeginSound();
extern int __far win_IsPointInObj();
extern int __far win_IsWinOpen();
extern void __far win_MakeObjSelected();
extern void __far win_MakeObjUnselected();
extern void __far win_Open();

void __far ProcYardRibbonEvent(int a1, int a2)
{
    int copy_a1 = a1;
    int v1;
    int v2;
    int v3;
    unsigned v4;

    switch (*(int *)(copy_a1 + 0xc)) {
    case 0x2302:
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            win_Open(0x1900);
        }
        YardToMap();
        return;
    case 0x2303:
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            win_Open(0x1900);
        }
        if ((int)YardMode < 2) {
            v4 = YardMode ^ 1;
        } else {
            v4 = 0;
        }
        break;
    case 0x2304:
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            win_Open(0x1900);
        }
        v4 = 2;
        break;
    case 0x2305:
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            win_Open(0x1900);
        }
        v4 = 3;
        break;
    case 0x2306:
        if (CurGameType == 2) {
            v1 = g_1048_ac9a + g_1048_ac9c;
            if ((MeType == 0x40) || (MeType == 0x20)) {
                v1 = v1 + -1;
            }
            if (v1 < 1) {
                myBeginSound(1, 0, 0x7e);
                v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v1 = (int)*(long __far *)&WindPromptStrs;
                v3 = *(int *)(v1 + 0x16);
                v2 = *(int *)(v1 + 0x14);
            } else {
                *(int __far *)&FlyAwayB = 200;
                v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                v1 = (int)*(long __far *)&WindPromptStrs;
                v3 = *(int *)(v1 + 0x1a);
                v2 = *(int *)(v1 + 0x18);
            }
        } else {
            myBeginSound(1, 0, 0x7e);
            v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v1 = (int)*(long __far *)&WindPromptStrs;
            v3 = *(int *)(v1 + 0x3e);
            v2 = *(int *)(v1 + 0x3c);
        }
        EditMessage(v2, v3, 0xb4, 0, 1);
        return;
    case 0x2307:
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            win_Open(0x1900);
        }
        win_MakeObjSelected(0x230a);
        win_MakeObjSelected(0x2307);
        PlaceQueenInYard();
        v1 = win_IsWinOpen(0x1900);
        if (v1 != 0) {
            Draw_SimYard(YardMode, 1);
            g_1048_18b4 = 0;
            UPDATEWINDOW(0x1030, g_1048_bcd8);
            g_1048_18b4 = 1;
            DrawYardData();
        }
        win_MakeObjUnselected(0x2307);
        return;
    case 0x2308:
        DoWinHelp(0x2308);
        return;
    case 0x2309:
        *(int __far *)&LayDownQueenMode = 1;
        goto LAB_1010_a901;
    case 0x230a:
        *(int __far *)&LayDownQueenMode = 0;
LAB_1010_a901:
        UpdateLayQueenModeDisplay();
        return;
    case 0x230b:
    case 0x230c:
    case 0x230d:
    case 0x230e:
    case 0x230f:
    case 0x2310:
    case 0x2311:
    case 0x2312:
        DoUserButton(*(int *)(copy_a1 + 0xc), *(int *)(copy_a1 + 0xc) + -0x230b);
        return;
    case 0x2313:
    case 0x2314:
    case 0x2315:
    case 0x2316:
    case 0x2317:
    case 0x2318:
    case 0x2319:
        DoBookMark(*(int *)(copy_a1 + 0xc) + -0x2313);
        return;
    default:
        return;
    case 0x2324:
        v1 = win_IsPointInObj(copy_a1 + 8, a2, (char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
        if (v1 == 0) {
            v1 = win_IsPointInObj(copy_a1 + 8, a2, (char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
            if (v1 == 0) {
                DrawCastePopUp();
                return;
            }
            DoWarnSetB(copy_a1, a2, (char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
        } else {
            DoHealthSetY(copy_a1, a2, (char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
        }
        return;
    }
    SetYardMode(v4);
    return;
}
