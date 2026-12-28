// 3:c222 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcMapEvent" is 458 bytes, declared 434
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=12 size=24 slots=2 regs_local=0 regs_eval=0 bytes=255 (patch 0005)
#include "winapi.h"
extern int __far LessonTemp;
extern int __far SpidOn;
extern int showTrails;
static unsigned int g_1048_c1ea;
extern void __far AddFood();
extern void __far AddSomeAnts();
extern int __far ClearMapScentButtons();
extern void __far DoWinHelp();
extern int __far DrawCastePopUp();
extern void __far DrawMap();
extern void __far GotoMyAnt();
extern int __far MapAreaEvent();
extern int __far MapToYard();
extern int __far MapToolsMenu();
extern int __far MysteryButton();
extern int __far OpenCasteWindow();
extern int __far OpenHistoryWindow();
extern int __far OpenInfoWindow();
extern int __far OpenModeWindow();
extern int __far ScoreDialog();
extern int __far SetMapModeAnt();
extern int __far SetMapPlane();
extern void __far win_GetObjRect();
extern int __far win_ToTop();

void __far ProcMapEvent(int a1, int a2)
{
    int v2;
    int __far *le;
    long la[2];
    int l6;

    switch (*(int *)(0xc + a1)) {
    case 0x102:
        MapAreaEvent(a1, a2);
        break;
    case 0x105:
        MapToYard();
        break;
    case 0x106:
        v2 = 1;
        ClearMapScentButtons();
        goto LAB_1010_c291;
    case 0x107:
        ClearMapScentButtons();
        v2 = 2;
LAB_1010_c291:
        SetMapPlane(v2);
        break;
    case 0x108:
        ClearMapScentButtons();
        SetMapPlane(3);
        win_ToTop(0x100);
        break;
    case 0x109:
        SetMapModeAnt(4);
        win_ToTop(0x100);
        break;
    case 0x10a:
        v2 = 5;
        goto LAB_1010_c2cc;
    case 0x10b:
        v2 = 8;
        goto LAB_1010_c2cc;
    case 0x10c:
        v2 = 6;
        goto LAB_1010_c2cc;
    case 0x10d:
LAB_1010_c2cc:
        SetMapModeAnt(7);
        break;
    case 0x10e:
        if ((showTrails == 0) && (le = (int __far *)(((long)g_1048_c1ea << 16) | (unsigned)(int *)0x9bd2), SpidOn != 0)) {
            *(int __far *)&SpidOn = 0;
            DrawMap();
            *le = 1;
        }
        showTrails = (unsigned)(showTrails == 0);
        break;
    case 0x10f:
        OpenModeWindow();
        break;
    case 0x110:
        if ((GETASYNCKEYSTATE((char *)"lu %#lx\n", 0x11) & 0x8000) == 0) {
            GotoMyAnt();
        } else if ((GetAsyncKeyState((char *)")(%#x)\n", 0x10) & 0x8000) == 0) {
            AddFood(0x96, 1);
        } else {
            win_GetObjRect(0x110, la);
            AddSomeAnts(*(int *)(a1 + 8) < ((l6 + la[0]) / 2));
        }
        break;
    case 0x111:
        OpenCasteWindow();
        break;
    case 0x112:
        MysteryButton();
        return;
    case 0x114:
        ScoreDialog();
        return;
    case 0x115:
        OpenInfoWindow();
        return;
    case 0x116:
        *(int __far *)&LessonTemp = 1;
        DoWinHelp(0x103);
        break;
    case 0x117:
        MapToolsMenu();
        return;
    case 0x113:
        OpenHistoryWindow();
        return;
    case 0x118:
        DrawCastePopUp();
        break;
    }
}
