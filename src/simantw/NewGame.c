// 1:d6dc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_NewGame" is 740 bytes, declared 691
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=131 size=49 slots=13 regs_local=0 regs_eval=0 bytes=479 (patch 0005)
extern int __far CurExpTool;
extern int __far CurGameTool;
extern int __far CurGameType;
extern int __far GamePaused;
extern int __far JustXfered;
extern int __far LayDownQueenMode;
extern int MapPlane;
extern int MeLocX;
extern int MeLocY;
extern int MePlane;
extern int QueenStorageB;
extern int __far TutGiven;
extern int __far TutLesson;
extern int YardMode;
extern int editForce;
extern int __far gGameNeedsSaving;
static int g_1048_bccc;
static int g_1048_bcca;
static int g_1048_bca8;
static long g_1048_cf24;
static int g_1048_cf22;
extern int __far CenterEdit();
extern void __far ClearBookmarks();
extern void __far ClearLastFileName();
extern int __far DoScenario();
extern void __far DrawMapCursor();
extern void __far EditMessage();
extern void __far EndLifeTransferMode();
extern void __far EndTargetMode();
extern void __far EraseMapCursor();
extern int __far LoadGame();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MapToYard();
extern int __far OpenCasteWindow();
extern void __far OpenEditWindow();
extern void __far OpenModeWindow();
extern void __far RandYard();
extern void __far SetDefaultWindPrompt();
extern void __far SetEditWinTitle();
extern void __far SetMapPlane();
extern void __far SetMapTitle();
extern void __far SetPause();
extern void __far SetYardMode();
extern void __far UpdateEdit();
extern void __far UpdateLayQueenModeDisplay();
extern void __far YardToMap();
extern int __far win_IsWinOpen();
extern int __far win_IsWinZoomed();
extern void __far win_Open();
extern void __far win_SetButtonBitmaps();
extern void __far win_SetObjSelectedState();
extern void __far win_Zoom();

unsigned char __far NewGame(int a1)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int __far *l8;

    v3 = *(int __far *)&GamePaused;
    *(int __far *)&gGameNeedsSaving = 0;
    while (1) {
        SetPause(1);
        v1 = DoScenario(a1);
        SetPause(v3);
        EditMessage(0, 0, 0xfffe, 0xffff, 1);
        if (v1 == 0x205) {
            return -1;
        }
        if (v1 != 0x207) {
            break;
        }
        v1 = LoadGame(0, 0);
        if (v1 != 0) {
            v1 = 1;
code_r0x1000d867:
            OpenCasteWindow();
            INVALIDATERECT(0, 0, 0, 0, g_1048_bccc);
            OpenModeWindow();
            INVALIDATERECT((char *)")(%#x)\n", 0, 0, 0, g_1048_bcca);
            SetMapPlane(MapPlane);
            if (MapPlane == 0) {
                v2 = win_IsWinOpen(0x1900);
                if (v2 == 0) {
                    MapToYard();
                }
            } else {
                v2 = win_IsWinOpen(0x100);
                if (v2 == 0) {
                    YardToMap();
                }
            }
            SetMapTitle();
            OpenEditWindow();
            SetMapPlane(MePlane);
            if (MePlane == 0) {
                SetYardMode(YardMode);
            } else {
                v2 = win_IsWinOpen(0x100);
                if (v2 == 0) {
                    YardToMap();
                }
            }
            if ((v1 == 0) && (v2 = win_IsWinZoomed(0), v2 == 0)) {
                win_Zoom(0);
            }
            v2 = CenterEdit(MeLocX, *(long *)&MeLocY);
            if ((v2 != 0) && (v2 = win_IsWinOpen(0x100), v2 != 0)) {
                MSClipStart(g_1048_bca8);
                EraseMapCursor();
                DrawMapCursor();
                MSClipEnd();
            }
            *(int *)&editForce = 1;
            UpdateEdit();
            ClearBookmarks();
            ClearLastFileName();
            *(int __far *)&gGameNeedsSaving = 0;
            return v1;
        }
    }
    switch (v1) {
    case 0x202:
        v1 = 1;
        break;
    case 0x203:
        v1 = 2;
        break;
    case 0x204:
        v1 = 3;
        break;
    case 0x206:
        v1 = 0;
        break;
    }
    if ((-1 < v1) && (v1 < 4)) {
        l8 = (int __far *)&CurGameType;
        CurGameType = v1;
        switch (CurGameTool) {
        case 10:
            EndLifeTransferMode();
            break;
        case 0xb:
            EndTargetMode();
            break;
        }
        if ((g_1048_cf24 != 0) || (g_1048_cf22 != 0)) {
            if (*l8 == 3) {
                *(int __far *)&CurExpTool = 0;
                v4 = 0x38a4;
                v3 = 0x38d6;
            } else {
                v4 = 0x3856;
                v3 = 0x3888;
            }
            win_SetButtonBitmaps((char *)" handle is NULL.\n\r", v3, v4);
            win_SetObjSelectedState((char *)" handle is NULL.\n\r", 0);
        }
        SetDefaultWindPrompt(1);
        SetEditWinTitle(0, 0);
        QueenStorageB = 0;
        *(int __far *)&JustXfered = 1;
        *(int __far *)&LayDownQueenMode = 1;
        UpdateLayQueenModeDisplay();
        RandYard();
        if (*l8 == 0) {
            *(int __far *)&TutLesson = 1;
            *(int __far *)&TutGiven = 0;
            if (a1 == 0) {
                win_Open(0);
            }
        }
    }
    goto code_r0x1000d867;
}
