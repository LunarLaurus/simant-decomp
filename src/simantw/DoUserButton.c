// 1:04c4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoUserButton" is 928 bytes, declared 994
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=267 size=66 slots=63 regs_local=19 regs_eval=9 bytes=675 (patch 0005)
#include "winapi.h"
extern int __far GamePaused;
extern int __far GameSpeed;
extern int __far OptionStates;
extern int __far SpidOn;
extern int lpTimerFunc;
extern int rootWnd;
extern int showTrails;
extern int win_hwnd;
static int g_1048_be6e;
static int g_1048_bcee;
static int g_1048_be74;
static int g_1048_be76;
static int g_1048_0042;
extern void __far ButtonHeldEnd();
extern void __far ButtonHeldInit();
extern void __far DrawMap();
extern void __far EditMessage();
extern void __far GotoMyAnt();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far MysteryButton();
extern void __far OpenCasteWindow();
extern void __far OpenHistoryWindow();
extern void __far OpenInfoWindow();
extern void __far OpenModeWindow();
extern void __far SaveGame();
extern void __far SetMenuEntries();
extern void __far SetPause();
extern void __far SetUserButton();
extern void __far StopSong();
extern void __far YardToMap();
extern void __far _win_SetProxItem();
extern void __far win_Close();
extern int __far win_GetEvent();
extern void __far win_GetObjRect();
extern int __far win_GetProxEvent();
extern int __far win_IsWinOpen();
extern void __far win_Open();

void __far DoUserButton(int a1, int a2)
{
    int copy_a2 = a2;
    char v4;
    unsigned v2;
    int v3;
    int v5;
    int __far *l36;
    unsigned __far *l32;
    int __far *l2a;
    unsigned char l26[8];
    int l1e;
    int l16[4];
    int le;
    int lc;
    char *l8;
    int l6;
    int l4;

    v4 = (char)((unsigned)a1 >> 8);
    if (v4 == '\"') {
        l4 = 0x12;
    } else {
        l4 = 0x22;
    }
    l8 = (char *)".\n";
    v2 = GETASYNCKEYSTATE();
    v5 = g_1048_be6e;
    if ((v2 & 0x8000) != 0) {
        l6 = *(int __far *)&GamePaused;
        win_GetObjRect(a1, l16);
        win_Open(0x2400, l16[0], 0);
        MySetCapture(g_1048_bcee);
        copy_a2 = copy_a2 * 2;
        l2a = (int __far *)(((long)l8 << 16) | (unsigned)(int *)(copy_a2 + l4));
        _win_SetProxItem(*(int *)(copy_a2 + l4) + 0x2402);
        ButtonHeldInit();
        SetPause(1);
        do {
            l4 = win_GetEvent(l26);
        } while (l4 == 0);
        ButtonHeldEnd();
        SetPause(l6);
        MyReleaseCapture();
        l4 = win_GetProxEvent();
        _win_SetProxItem(0x2400);
        v5 = g_1048_bcee;
        GetWindowRect(0x1030, l16);
        win_Close(0x2400, v5);
        le = l1e;
        ClientToScreen(0x1030, &le);
        v3 = PTINRECT((char *)")(%#x)\n", le, lc, l16);
        if (v3 == 0) {
            return;
        }
        v3 = l4 + -0x2402;
        *l2a = v3;
        v2 = GetAsyncKeyState((char *)")(%#x)\n", 0x10);
        if ((v2 & 0x8000) == 0) {
            *(int *)(copy_a2 + 0x22) = v3;
            *(int *)(copy_a2 + 0x12) = v3;
            SetUserButton(a1, *l2a);
            if (v4 == '\"') {
                l4 = *l2a;
                a1 = a1 + 0xfb;
            } else {
                l4 = *l2a;
                a1 = a1 + -0xfb;
            }
        } else {
            l4 = *l2a;
        }
        SetUserButton(a1, l4);
        return;
    }
    switch (*(int *)(copy_a2 * 2 + l4)) {
    case 0:
        OpenModeWindow();
        break;
    case 1:
        OpenCasteWindow();
        break;
    case 2:
        OpenHistoryWindow();
        break;
    case 3:
        OpenInfoWindow();
        break;
    case 4:
        l32 = (unsigned __far *)(((long)g_1048_be74 << 16) | (unsigned)(unsigned *)&showTrails);
        if ((showTrails == 0) && (l36 = (int __far *)(((long)g_1048_be76 << 16) | (unsigned)(int *)0x9bd2), SpidOn != 0)) {
            *(int __far *)&SpidOn = 0;
            DrawMap();
            *l36 = 1;
        }
        *l32 = (unsigned)(*l32 == 0);
        break;
    case 5:
        *(unsigned char __far *)&GamePaused = *(unsigned char __far *)&GamePaused ^ 1;
        SetPause(*(int __far *)&GamePaused);
        break;
    case 6:
        if (GameSpeed == 3) {
            GameSpeed = 0;
        } else {
            GameSpeed = GameSpeed + 1;
        }
        SetMenuEntries();
        l4 = GameSpeed;
        switch (l4) {
        case 0:
            v5 = 0x14b;
            break;
        case 1:
            v5 = 0x160;
            break;
        case 2:
            v5 = 0x177;
            break;
        default:
            if (l4 != 3) {
                return;
            }
            v5 = 0x18c;
            break;
        }
        EditMessage(v5, (char *)".\n", 0xb4, 0, 1);
        return;
    case 7:
        *(unsigned *)0x85f4 = (unsigned)(*(int *)0x85f4 == 0);
        SetMenuEntries();
        if (*(int *)0x85f4 == 0) {
            StopSong();
            return;
        }
        break;
    case 8:
        MysteryButton();
        return;
    case 9:
        *(unsigned *)0x85f6 = (unsigned)(*(int *)0x85f6 == 0);
        goto code_r0x100007d9;
    case 10:
        *(unsigned *)0x85fc = (unsigned)(*(int *)0x85fc == 0);
        goto code_r0x100007d9;
    case 0xb:
        *(unsigned __far *)&OptionStates = (unsigned)(OptionStates == 0);
        goto code_r0x100007d9;
    case 0xc:
        *(unsigned *)0x85f8 = (unsigned)(*(int *)0x85f8 == 0);
        goto code_r0x100007d9;
    case 0xd:
        *(unsigned *)0x85fa = (unsigned)(*(int *)0x85fa == 0);
code_r0x100007d9:
        SetMenuEntries();
        return;
    case 0xe:
        v5 = rootWnd;
        KillTimer(0x1000, 0);
        SaveGame(1, v5);
        SETTIMER((char *)"lu %#lx\n", lpTimerFunc, g_1048_0042, 0x11, 0);
        return;
    case 0xf:
        l4 = win_IsWinOpen(0x1900);
        if (l4 != 0) {
            YardToMap();
        }
        l4 = win_IsWinOpen(0);
        if (l4 == 0) {
            win_Open(0);
        }
        BRINGWINDOWTOTOP(0x1030, win_hwnd);
        UpdateWindow((char *)")(%#x)\n", win_hwnd);
        GotoMyAnt();
    }
}
