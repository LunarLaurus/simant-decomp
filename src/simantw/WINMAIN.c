// 1:3fda OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "WINMAIN" is 2008 bytes, declared 1546
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=719 size=462 slots=100 regs_local=24 regs_eval=21 bytes=1091 (patch 0005)
#include "winapi.h"
extern int __far OptionStates;
extern int __far UDMapFlip;
extern int __far UDcntr;
extern int antCursor;
extern int digCursor;
extern int displayType;
extern int dropCursor;
extern int effectsOnFlag;
extern int foodCursor;
extern int hInst;
extern int lpTimerFunc;
extern int magCursor;
extern int mainRootWnd;
extern int paletteFlag;
extern int ribbonBarWnd;
extern int rockCursor;
extern int rootWnd;
extern int songsOnFlag;
extern int sprayCursor;
static int g_1048_06a7;
static int g_1048_cf24;
static int g_1048_cf22;
static int g_1048_bcea;
static int g_1048_be70;
static int g_1048_0042;
extern void __far CleanUp();
extern void __far CustomerIDDialog();
extern void __far IBMInitStuff();
extern int __far InitApplication();
extern int __far InitInstance();
extern void __far LoadMonoPats();
extern int __far NewGame();
extern void __far PatchColorArrays();
extern void __far PopMsg();
extern void __far Quit();
extern void __far SetDebugFlag();
extern void __far SetMenuEntries();
extern void __far SetUpPalette();
extern void __far SetUserButton();
extern void __far ShowIntro();
extern void __far WinPrintf();
extern void __far db_SetDataBase();
extern void __far snd_Install();
extern void __far sprintf();
extern void __far win_Recalc();

int __far __pascal WINMAIN(int a1, int a2, int a3, int a4, int a5)
{
    int copy_a5 = a5;
    int *v1;
    int *v2;
    int v3;
    int v4;
    char *v5;
    unsigned v6;
    int v7;
    int v8;
    int v9;
    int *v10;
    int *v11;
    int v12;
    int v13;
    int v14;
    long v15;
    int v16;
    char *v17;
    int v18;
    char *v19;
    char *v20;
    unsigned char l64[32];
    unsigned char l44[32];
    unsigned char l24[4];
    int l20;
    unsigned char l12[4];
    int le;
    int lc;
    int la;
    int l8[2];
    int l4;

    la = 1;
    v20 = (char *)".\n";
    v4 = FINDWINDOW(0, 0, 0, 0x69f);
    if (v4 != 0) {
        BringWindowToTop((char *)")(%#x)\n", v4);
        return 0;
    }
    SetDebugFlag(1, v20);
    if ((a4 == 0) && (v4 = InitApplication(copy_a5), v4 == 0)) {
        return 0;
    }
    v4 = InitInstance(copy_a5, a1);
    if (v4 == 0) {
        return 0;
    }
    v11 = (int *)&g_1048_06a7;
    v10 = (int *)0x8b3e;
    v4 = 5;
    v13 = 1;
    do {
        if (v4 == 0) {
            break;
        }
        v4 = v4 + -1;
        v2 = v11;
        v11 = v11 + 1;
        v1 = v10;
        v10 = v10 + 1;
        v13 = *v1 == *v2;
    } while (v13);
    v14 = 0;
    if (v13) {
        v4 = v4 + 1;
        v14 = v4 == 0;
        do {
            if (v4 == 0) {
                break;
            }
            v4 = v4 + -1;
            v2 = v11;
            v11 = (int *)((int)v11 + 1);
            v1 = v10;
            v10 = (int *)((int)v10 + 1);
            v14 = (char)*v1 == (char)*v2;
        } while (v14);
    }
    if (v14) {
        PopMsg(0x6b2, (char *)".\n");
        return 0;
    }
    l8[0] = 4;
    v5 = (char *)GETDC((char *)"Tempo: %lu %#lx\n", 0);
    v20 = (char *)l8;
    v19 = (char *)0x0;
    v4 = ESCAPE((char *)")(%#x)\n", 0, 0, v20, 2, 8);
    if (v4 == 0) {
        v20 = (char *)0x4097;
        v6 = GETDEVICECAPS((char *)")(%#x)\n", 0x26);
        if ((v6 & 0x100) == 0) {
            v20 = (char *)")(%#x)\n";
            v19 = (char *)0x40a4;
            v4 = GETDEVICECAPS((char *)")(%#x)\n", 0xc);
            if (v4 < 8) {
                v20 = (char *)0xe;
                v19 = (char *)")(%#x)\n";
                v4 = GETDEVICECAPS((char *)")(%#x)\n", 0xe);
                if (v4 < 8) {
                    v19 = (char *)0xc;
                    v20 = v5;
                    v4 = GETDEVICECAPS((char *)")(%#x)\n", 0xc);
                    if (v4 < 2) {
                        v19 = v5;
                        GETDEVICECAPS((char *)")(%#x)\n", 0xe);
                    }
                }
            }
            goto LAB_1000_40dd;
        }
    }
    paletteFlag = 1;
    SetUpPalette(1, v19, v20);
LAB_1000_40dd:
    v18 = 0;
    RELEASEDC((char *)")(%#x)\n", v5);
    IBMInitStuff(a2, a3, v18, v19, v20);
    if ((g_1048_cf24 != 0) || (g_1048_cf22 != 0)) {
        v4 = mainRootWnd;
        GetClientRect((char *)"Tempo: %lu %#lx\n", l12);
        win_Recalc((char *)"ver window handle is NULL.\n\r", v4);
        v4 = g_1048_cf22;
        l4 = g_1048_cf24;
        g_1048_bcea = ribbonBarWnd;
        SETPROP(0x1030, (char *)"ver window handle is NULL.\n\r", 0x6e6, (char *)".\n");
        v12 = l4;
        v16 = g_1048_bcea;
        SETWINDOWPOS((char *)")(%#x)\n", 2, *(int *)(v4 + 6) - *(int *)(v4 + 2), le, 0, 0, 0);
        v7 = rootWnd;
        SETWINDOWPOS((char *)")(%#x)\n", 1, 0, 0, *(int *)(v4 + 6) - *(int *)(v4 + 2), 0, 0);
        v18 = rootWnd;
        SETWINDOWPOS((char *)")(%#x)\n", 2, *(int *)(v4 + 2) - *(int *)(v4 + 6) + lc, le, 0, 0, 0);
        INVALIDATERECT((char *)")(%#x)\n", 0, 0, 0, g_1048_bcea);
        UpdateWindow((char *)")(%#x)\n", g_1048_bcea, v18, v7, v16);
    }
    db_SetDataBase(0x6ec, (char *)".\n");
    snd_Install();
    v7 = GETPROFILEINT((char *)"Tempo: %lu %#lx\n", *(int __far *)&OptionStates, 0x6f2, (char *)".\n", 0x6fc);
    v18 = g_1048_be70;
    *(int __far *)&OptionStates = v7;
    v7 = GETPROFILEINT((char *)")(%#x)\n", *(int *)0x85f4, 0x703, (char *)".\n", 0x709);
    v18 = g_1048_be70;
    *(int *)0x85f4 = v7;
    v17 = (char *)".\n";
    v7 = GETPROFILEINT((char *)")(%#x)\n", *(int *)0x85f6, 0x710, (char *)".\n", 0x718);
    v18 = g_1048_be70;
    *(int *)0x85f6 = v7;
    v5 = (char *)".\n";
    v7 = GETPROFILEINT((char *)")(%#x)\n", *(int *)0x85f8, 0x71f, (char *)".\n", 0x726);
    v18 = g_1048_be70;
    *(int *)0x85f8 = v7;
    v19 = (char *)".\n";
    v7 = GETPROFILEINT((char *)")(%#x)\n", *(int *)0x85fa, 0x72d, (char *)".\n", 0x736);
    v18 = g_1048_be70;
    *(int *)0x85fa = v7;
    v20 = (char *)".\n";
    v7 = GETPROFILEINT((char *)")(%#x)\n", *(int *)0x85fc, 0x73d, (char *)".\n", 0x743);
    v18 = g_1048_be70;
    *(int *)0x85fc = v7;
    *(int *)&songsOnFlag = *(int *)0x85f4;
    *(int *)&effectsOnFlag = *(int *)0x85f6;
    if ((displayType & 1) != 0) {
        LoadMonoPats(v20, v19, v5, v17);
    }
    if (displayType == 10) {
        PatchColorArrays();
    }
    ShowIntro();
    CustomerIDDialog();
    v4 = NewGame(1);
    if (v4 < 0) {
        Quit(0x74a, (char *)".\n", 0);
        CleanUp();
        l20 = 0;
    } else {
        v18 = 0x1000;
        v15 = MAKEPROCINSTANCE((char *)")(%#x)\n", hInst, 0x2440);
        v4 = 0;
        v12 = 0;
        do {
            g_1048_0042 = (int)((unsigned long)v15 >> 0x10);
            lpTimerFunc = (int)v15;
            sprintf(l44);
            v20 = (char *)".\n";
            v7 = GETPROFILEINT((char *)"", *(int *)(v4 + 0x12), l44, 0x76c);
            *(int *)(v4 + 0x12) = v7;
            SetUserButton((char *)"e is NULL.\n\r" + v12, v7, v20, v18);
            sprintf(l44);
            v20 = (char *)".\n";
            v7 = GETPROFILEINT((char *)"", *(int *)(v4 + 0x22), l44, 0x784);
            *(int *)(v4 + 0x22) = v7;
            SetUserButton(v12 + 0x230b, v7, v20);
            v15 = ((long)g_1048_0042 << 16) | (unsigned)lpTimerFunc;
            v12 = v12 + 1;
            v4 = v4 + 2;
        } while (v4 < 0x10);
        SetMenuEntries();
        magCursor = LOADCURSOR((char *)")(%#x)\n", 0x32a, (char *)".\n");
        rockCursor = LOADCURSOR((char *)")(%#x)\n", 0x334, (char *)".\n");
        digCursor = LOADCURSOR((char *)")(%#x)\n", 0x33f, (char *)".\n");
        antCursor = LOADCURSOR((char *)")(%#x)\n", 0x349, (char *)".\n");
        foodCursor = LOADCURSOR((char *)")(%#x)\n", 0x353, (char *)".\n");
        dropCursor = LOADCURSOR((char *)")(%#x)\n", 0x35e, (char *)".\n");
        v16 = hInst;
        sprayCursor = LOADCURSOR((char *)")(%#x)\n", 0x369, (char *)".\n");
        *(int __far *)&UDcntr = 0;
        *(int __far *)&UDMapFlip = 0;
        v7 = rootWnd;
        SETTIMER((char *)")(%#x)\n", lpTimerFunc, g_1048_0042, 0x11, 0);
        v18 = hInst;
        v8 = LOADACCELERATORS((char *)")(%#x)\n", 0x78b, (char *)".\n");
        v3 = v8;
        v4 = la;
        v12 = l4;
        while (l4 = v3, (mainRootWnd != 0) && (v4 = GETMESSAGE((char *)")(%#x)\n", 0, 0, 0, l24, v18), v12 = l4, v4 != 0)) {
            v18 = rootWnd;
            v9 = TRANSLATEACCELERATOR((char *)")(%#x)\n", l24, 0, v8);
            v3 = l4;
            v12 = l4;
            if (v9 == 0) {
                TranslateMessage((char *)")(%#x)\n", l24);
                DispatchMessage((char *)")(%#x)\n", l24);
                v3 = l4;
                v12 = l4;
            }
        }
        l4 = v12;
        la = v4;
        v4 = GETCAPTURE((char *)")(%#x)\n", v18, v7, v16);
        if (v4 != 0) {
            WinPrintf(0x79c, (char *)".\n");
            RELEASECAPTURE((char *)"Tempo: %lu %#lx\n");
        }
        if (OptionStates == 0) {
            v18 = 0x7b6;
        } else {
            v18 = 0x7b4;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x7b8, (char *)".\n", 0x7c2);
        if (*(int *)0x85f4 == 0) {
            v18 = 0x7cb;
        } else {
            v18 = 0x7c9;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x7cd, (char *)".\n", 0x7d3);
        if (*(int *)0x85f6 == 0) {
            v18 = 0x7dc;
        } else {
            v18 = 0x7da;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x7de, (char *)".\n", 0x7e6);
        if (*(int *)0x85f8 == 0) {
            v18 = 0x7ef;
        } else {
            v18 = 0x7ed;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x7f1, (char *)".\n", 0x7f8);
        if (*(int *)0x85fa == 0) {
            v18 = 0x801;
        } else {
            v18 = 0x7ff;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x803, (char *)".\n", 0x80c);
        if (*(int *)0x85fc == 0) {
            v18 = 0x815;
        } else {
            v18 = 0x813;
        }
        WRITEPROFILESTRING((char *)")(%#x)\n", v18, (char *)".\n", 0x817, (char *)".\n", 0x81d);
        v4 = 0;
        do {
            sprintf(l44);
            sprintf(l64);
            WRITEPROFILESTRING((char *)"", l64, l44, 0, 0x837);
            sprintf(l44);
            sprintf(l64);
            WRITEPROFILESTRING((char *)"", l64, l44, 0, 0x852);
            v4 = v4 + 2;
        } while (v4 < 0x10);
        FreeProcInstance((char *)")(%#x)\n", 0x2440);
    }
    if (la != 0) {
        return 0;
    }
    return l20;
}
