// 4:610c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_PopUpInfoWindow" is 1460 bytes, declared 1231
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=464 size=229 slots=217 regs_local=41 regs_eval=16 bytes=1002 (patch 0005)
#include "winapi.h"
extern int clipDC;
extern int clipWind;
extern int hInst;
extern int rootWnd;
static int g_1048_bcb0;
static int g_1048_c286;
static int __far g_1038_a7ee;
extern int __far MyGetTopWindow();
extern int __far StillDown();
extern void __far WinPrintf();
extern void __far clip_Push();
extern void __far clip_SubInclude();
extern int __far db_GetObjectSize();
extern int __far db_LoadObject();
extern void __far db_PurgeObject();
extern void __far db_ReleaseHandle();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far win_Events();
extern void __far win_GetObjRect();
extern int __far win_GetStyleTextHeight();
extern void __far win_PrintStyleTextInRect();
extern void __far win_SetColorFromObjNum();

void __far PopUpInfoWindow(int a1, int a2, int a3, int a4)
{
    int copy_a2 = a2;
    unsigned char v1;
    int *v2;
    int v3;
    int v4;
    int v5;
    unsigned char *v6;
    char *v8;
    char *v9;
    int v10;
    int v12;
    int v13;
    int v14;
    int v15;
    char *v16;
    int __far *l5c;
    unsigned char l54[8];
    int l4c;
    int l4a;
    int l44;
    int l42;
    int l3c;
    int l3a;
    int l38;
    int l36;
    int l34;
    int l32;
    int l2c;
    int l2a;
    int l28;
    int l26;
    int l24;
    int l22;
    int l20;
    int l1e;
    int l1c;
    int l1a;
    int __far *l18;
    int le;
    int la;
    int l8;
    int __far *l6;

    v8 = (char *)".\n";
    copy_a2 = copy_a2 + -4;
    a3 = a3 + 4;
    win_GetObjRect(0x502, &l2c);
    clip_Push();
    clip_SubInclude(&l2c);
    l24 = (l28 - l2c) / 2;
    l22 = l26 - l2a;
    v5 = l24 >> 0xf;
    l34 = a1 - l24 / 2 + l2c;
    l38 = l24 / 2 + a1 + l2c;
    l2c = l2c + 4;
    if (l34 < l2c) {
        l38 = l2c + l24 + 8;
        l34 = l2c;
    }
    l28 = l28 + -4;
    if (l28 < l38) {
        l34 = l28 - l24 + -8;
        l38 = l28;
    }
    WinPrintf((char *)"PopUpInfoWindow(%d)\n", (char *)".\n", a4);
    l1c = db_LoadObject(a4, 10, 1);
    if (l1c != 0) {
        l20 = mem_Lock(l1c);
        l18 = (int *)0x0;
        l1e = v5;
        l1a = db_LoadObject(a4, 0x15, 1);
        if (l1a != 0) {
            v2 = (int *)mem_Lock(l1a);
            l18 = (int __far *)(((long)v5 << 16) | (unsigned)v2);
            l6 = (int *)0x0;
            v2 = (int *)db_GetObjectSize(a4, 0x15);
            if (v2 != (int *)0x0) {
                v3 = (int)(CONCAT12((int *)0xfffe < v2, (int)v2 + 1) >> 1);
                v5 = (v3 != 0) - 1;
                do {
                    do {
                        v6 = (unsigned char *)((int)(int *)l6 + (int)(int *)l18);
                        v1 = *v6;
                        l8 = CONCAT11(v1, (unsigned char)l8);
                        *v6 = v6[1];
                        v6[1] = v1;
                        l6 = (int __far *)CONCAT22(((int *)&l6)[1] + (unsigned)((int *)0xfffd < (int *)l6), (int *)l6 + 1);
                        v3 = v3 + -1;
                    } while (v3 != 0);
                    v5 = v5 + -1;
                } while (-1 < v5);
            }
            if ((((int *)&l18)[1] == 0) && ((int *)l18 == (int *)0x0)) {
                v2 = (int *)0x0;
                la = 0;
            } else {
                v2 = (int *)l18 + 1;
                la = ((int *)&l18)[1];
            }
            le = 0;
            v8 = 0;
            if (0 < *l18) {
                l8 = *l18;
                l6 = (int __far *)(((long)la << 16) | (unsigned)v2);
                v5 = l8;
                do {
                    v3 = *v2;
                    *v2 = v2[1];
                    v2[1] = v3;
                    v2 = v2 + 10;
                    v5 = v5 + -1;
                } while (v5 != 0);
            }
        }
        v5 = win_GetStyleTextHeight(l20, l1e, (int *)l18, ((int *)&l18)[1], l24, 2, 5);
        v5 = v5 + 5;
        l6 = (int __far *)(((long)v5 << 16) | (unsigned)(int *)l6);
        if ((l22 + -10) < (v5 + a3)) {
            l32 = l2a - v5 + copy_a2;
        } else {
            l32 = a3 + l2a;
            copy_a2 = a3 + v5;
        }
        l36 = l2a + copy_a2;
        l3c = l34;
        l3a = l32;
        v5 = GETSYSTEMMETRICS(0x1030, 7);
        l3c = l3c - (v5 + 4);
        v5 = GetSystemMetrics((char *)")(%#x)\n", 7);
        l38 = l38 + v5 + 4;
        v5 = GetSystemMetrics((char *)")(%#x)\n", 8);
        l3a = l3a - (v5 + 4);
        v5 = GetSystemMetrics((char *)")(%#x)\n", 8);
        l36 = l36 + v5 + 4;
        if (l3a < l2a) {
            l3a = l2a;
            v5 = GetSystemMetrics((char *)")(%#x)\n", 8);
            l36 = (v5 + 4) * 2 + ((int *)&l6)[1] + l3a;
        } else if (l26 < l36) {
            l36 = l26;
            v5 = GetSystemMetrics((char *)")(%#x)\n", 8);
            l3a = (v5 + 4) * -2 - ((int *)&l6)[1] + l36;
        }
        win_SetColorFromObjNum(0x502);
        v15 = *(int *)&rootWnd;
        GetWindowRect(0x1030, &l44);
        v13 = *(int *)&g_1048_bcb0;
        GETWINDOWRECT((char *)")(%#x)\n", &l4c);
        v4 = *(int *)&g_1048_c286;
        l5c = (int __far *)0xa7ee;
        if (*(int *)0xa7ee == 0) {
            v16 = (char *)"GenericWindow";
            v14 = 0x1c59;
            v12 = 0x5440;
            v10 = 0;
            v5 = l4c - l44 + l3c;
            v4 = 4;
            v9 = (char *)")(%#x)\n";
            v3 = GetSystemMetrics((char *)")(%#x)\n", 4, v5, 0, 0x5440, 0x1c59, v8, (char *)"GenericWindow", v8, v13, v15);
            v15 = CREATEWINDOW((char *)")(%#x)\n", 0, 0, *(int *)&hInst, 0, *(int *)&rootWnd, l36 - l3a, l38 - l34, v3 - l42 + l4a + l3a, v9, v4, v5, v10, v12, v14, v8, v16);
            *l5c = v15;
            SETPROP((char *)")(%#x)\n", 0xffff, (char *)"INDEX", v8);
        } else {
            v15 = 0;
            v13 = 4;
            v8 = (char *)")(%#x)\n";
            v5 = GetSystemMetrics((char *)")(%#x)\n", 4, l4c - l44 + l3c, 0, *(int *)0xa7ee);
            SETWINDOWPOS((char *)")(%#x)\n", 0x20, l36 - l3a, l38 - l34, v5 - l42 + l4a + l3a, v8, v13);
            SHOWWINDOW((char *)")(%#x)\n", 5);
        }
        BringWindowToTop((char *)")(%#x)\n", *l5c, v15);
        UpdateWindow((char *)")(%#x)\n", *l5c);
        l34 = 4;
        v5 = GetSystemMetrics((char *)")(%#x)\n", 7);
        l38 = (v5 + 4) * -2 - l3c + l38 + l34;
        l32 = 4;
        v5 = GetSystemMetrics((char *)")(%#x)\n", 8);
        l36 = (v5 + 4) * -2 - l3a + l36 + l32;
        v4 = *l5c;
        *(int *)&clipWind = v4;
        v4 = GetDC((char *)")(%#x)\n", v4);
        *(int *)&clipDC = v4;
        GETCLIENTRECT((char *)")(%#x)\n", l54);
        v6 = l54;
        v15 = 0;
        v4 = GetStockObject((char *)")(%#x)\n", 0, v6);
        FILLRECT((char *)")(%#x)\n", v4, v15, v6);
        win_PrintStyleTextInRect(l20, l1e, (int *)l18, ((int *)&l18)[1], &l34);
        v4 = *(int *)&clipWind;
        RELEASEDC((char *)")(%#x)\n", *(int *)&clipDC);
        *(int *)&clipWind = 0;
        *(int *)&clipDC = 0;
        if (l1a != 0) {
            mem_Unlock(l1a, v4);
            db_PurgeObject(a4, 0x15);
        }
        mem_Unlock(l1c, v4);
        db_ReleaseHandle(l1c);
    }
    v5 = StillDown();
    while (v5 != 0) {
        win_Events();
        v5 = MyGetTopWindow(*(int *)&rootWnd);
        if (v5 != g_1038_a7ee) {
            BRINGWINDOWTOTOP(0x1030, g_1038_a7ee);
        }
        v5 = StillDown();
    }
    if (*(int *)0xa7ee != 0) {
        v4 = *(int *)0xa7ee;
        ShowWindow((char *)"Tempo: %lu %#lx\n", 0);
        BringWindowToTop((char *)")(%#x)\n", *(int *)&g_1048_bcb0, v4);
    }
}
