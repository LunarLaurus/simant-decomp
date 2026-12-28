// 3:c3d4 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcMapRibbonEvent" is 622 bytes, declared 626
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=227 size=4 slots=27 regs_local=1 regs_eval=0 bytes=339 (patch 0005)
extern int ELayerMode;
extern int __far LessonTemp;
extern int __far MapMode;
static int g_1048_bca8;
static int g_1048_bcd8;
extern int __far ClearMapScentButtons();
extern int __far DoBookMark();
extern void __far DoHealthSetY();
extern int __far DoUserButton();
extern void __far DoWarnSetB();
extern void __far DoWinHelp();
extern void __far DrawCastePopUp();
extern int __far ForceUpdateEdit();
extern int __far GotoSpider();
extern void __far MapToYard();
extern void __far OpenMiniMapWin();
extern int __far RibbonToolsMenu();
extern int __far ScoreDialog();
extern int __far SetMapModeAnt();
extern int __far SetMapPlane();
extern int __far win_GetObjRect();
extern int __far win_IsPointInObj();
extern int __far win_IsWinOpen();
extern void __far win_Open();

void __far ProcMapRibbonEvent(int a1, int a2)
{
    int v1;
    int v2;
    int l12[2];
    int le;
    int la[2];
    int l6;

    switch (*(int *)(a1 + 0xc)) {
    case 0x2202:
        v1 = win_IsWinOpen(0x100);
        if ((v1 == 0) && (v1 = win_IsWinOpen(0x1900), v1 == 0)) {
            win_Open(0x100);
        }
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
            BRINGWINDOWTOTOP(0x1030, g_1048_bca8);
            MapToYard();
        } else {
            BRINGWINDOWTOTOP(0x1030, g_1048_bcd8);
        }
        break;
    case 0x2203:
        ClearMapScentButtons();
        v2 = 2;
        goto LAB_1010_c49f;
    case 0x2204:
        ClearMapScentButtons();
        v2 = 3;
        goto LAB_1010_c49f;
    case 0x2205:
        ClearMapScentButtons();
        v2 = 1;
LAB_1010_c49f:
        SetMapPlane(v2);
        break;
    case 0x2206:
        win_GetObjRect(*(int *)(a1 + 0xc), la);
        win_GetObjRect((char *)"ayMemUnFormat(done)\n", l12);
        OpenMiniMapWin(((l6 - la[0]) >> 1) - ((le - l12[0]) >> 1) + la[0], 0);
        break;
    case 0x2207:
        GotoSpider();
        return;
    case 0x2208:
        *(int __far *)&LessonTemp = 1;
        DoWinHelp((char *)"ow handle is NULL.\n\r");
        break;
    case 0x2209:
        ScoreDialog();
        return;
    case 0x220a:
        RibbonToolsMenu();
        return;
    case 0x220b:
        SetMapModeAnt(4);
        if (MapMode == 4) {
            ELayerMode = 1;
            goto LAB_1010_c56b;
        }
        goto LAB_1010_c568;
    case 0x220c:
        SetMapModeAnt(5);
        if (MapMode == 5) {
            ELayerMode = 2;
            goto LAB_1010_c56b;
        }
        goto LAB_1010_c568;
    case 0x220d:
        SetMapModeAnt(8);
        if (MapMode == 8) {
            ELayerMode = 0;
            goto LAB_1010_c56b;
        }
        goto LAB_1010_c568;
    case 0x220e:
        SetMapModeAnt(6);
        if (MapMode == 6) {
            ELayerMode = 3;
            goto LAB_1010_c56b;
        }
        goto LAB_1010_c568;
    case 0x220f:
        SetMapModeAnt(7);
        if (MapMode == 7) {
            ELayerMode = 4;
            goto LAB_1010_c56b;
        }
LAB_1010_c568:
        ELayerMode = 0xffff;
LAB_1010_c56b:
        ForceUpdateEdit();
        return;
    case 0x2210:
    case 0x2211:
    case 0x2212:
    case 0x2213:
    case 0x2214:
    case 0x2215:
    case 0x2216:
    case 0x2217:
        DoUserButton(*(int *)(a1 + 0xc), *(int *)(a1 + 0xc) + -0x2210);
        break;
    case 0x2218:
    case 0x2219:
    case 0x221a:
    case 0x221b:
    case 0x221c:
    case 0x221d:
    case 0x221e:
        DoBookMark(*(int *)(a1 + 0xc) + -0x2218);
        break;
    case 0x2227:
        v1 = win_IsPointInObj(a1 + 8, a2, (char *)"t ERROR: Client window handle is NULL.\n\r");
        if (v1 == 0) {
            v1 = win_IsPointInObj(a1 + 8, a2, (char *)" ERROR: Client window handle is NULL.\n\r");
            if (v1 == 0) {
                DrawCastePopUp();
                return;
            }
            DoWarnSetB(a1, a2, (char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
        } else {
            DoHealthSetY(a1, a2, (char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI");
        }
        return;
    }
    return;
}
