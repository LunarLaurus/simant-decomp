// 3:11e0 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateEdit" is 774 bytes, declared 694
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=225 size=80 slots=30 regs_local=16 regs_eval=6 bytes=490 (patch 0005)
#include "winapi.h"
extern int MapPlane;
extern int __far MapPnt;
extern int __far TERRAINset;
extern int __far editBufInvalidFlag;
extern int editForce;
extern int editHeight;
extern int __far editTileRect;
extern int editWidth;
extern int scrollBarFlag;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_14e0;
static int g_1048_14e2;
static int g_1048_bf92;
static int g_1048_14e4;
static int g_1048_14e6;
extern void __far DrawEditGraphs();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far ResetEditScrollRange();
extern void __far ScrollEditArrays();
extern int __far win_IsWinExposed();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();

void __far UpdateEdit(void)
{
    int v1;
    int v2;
    int v3;
    char *v4;
    int v5;
    int v6;
    int v7;
    int __far *l14;
    int __far *l10;
    int lc;
    int la;
    int l8;
    int l6;
    int l4;

    v4 = (char *)0x1030;
    v1 = win_IsWinOpen(0);
    v2 = g_1048_14e0;
    if (v1 != 0) {
        if (scrollBarFlag == 0) {
            if ((g_1048_14e0 != -1) && (g_1048_14e2 != -1) && (l10 = (int __far *)(((long)g_1048_bf92 << 16) | (unsigned)(int *)0x7d2e), (MapPnt != g_1048_14e0) || (*(int *)0x7d30 != g_1048_14e2)) && (((*l10 - editWidth) < g_1048_14e0) && (g_1048_14e0 < (*l10 + editWidth)) && (l14 = (int __far *)(((long)g_1048_bf92 << 16) | (unsigned)(int *)0x7d30), (*(int *)0x7d30 - editHeight) < g_1048_14e2) && ((g_1048_14e2 < (*(int *)0x7d30 + editHeight)) && (g_1048_14e4 == MapPlane))) && (TERRAINset == g_1048_14e6)) {
                v4 = (char *)0x1030;
                v2 = win_IsWinInFront(0);
                if (v2 != 0) {
                    v4 = (char *)0x1030;
                    v1 = win_IsWinExposed(0);
                    v2 = g_1048_14e0;
                    if (v1 != 0) {
                        l4 = g_1048_14e2;
                        v7 = 0;
                        v3 = CreateRectRgn(0x1030, 1, 1, 0);
                        lc = editTileRect;
                        la = *(int *)0x9b0a;
                        l8 = lc + tileWidth * editWidth;
                        l6 = la + tileHeight * editHeight;
                        v6 = win_hwnd;
                        SCROLLWINDOW((char *)")(%#x)\n", &lc, 0, &lc, (l4 - *l14) * tileHeight, (v2 - *l10) * tileWidth);
                        v5 = win_hwnd;
                        GETUPDATERGN((char *)")(%#x)\n", 0, v3);
                        VALIDATERGN((char *)")(%#x)\n", v3, win_hwnd, v5, v6);
                        v5 = win_hwnd;
                        UpdateWindow((char *)")(%#x)\n", win_hwnd, v7);
                        INVALIDATERGN((char *)")(%#x)\n", 0, v3, win_hwnd, v5);
                        v4 = (char *)")(%#x)\n";
                        DeleteObject((char *)")(%#x)\n", v3);
                        *(int __far *)&editBufInvalidFlag = 1;
                        ScrollEditArrays(g_1048_14e0 - *l10, g_1048_14e2 - *l14);
                    }
                }
            }
        } else {
            l4 = g_1048_14e2;
            v7 = 0;
            v3 = CreateRectRgn(0x1030, 1, 1, 0);
            lc = editTileRect;
            la = *(int *)0x9b0a;
            l8 = lc + tileWidth * editWidth;
            l6 = la + tileHeight * editHeight;
            v6 = win_hwnd;
            SCROLLWINDOW((char *)")(%#x)\n", &lc, &lc, (l4 - *(int *)0x7d30) * tileHeight, (v2 - MapPnt) * tileWidth);
            v5 = win_hwnd;
            GETUPDATERGN((char *)")(%#x)\n", 0, v3);
            VALIDATERGN((char *)")(%#x)\n", v3, win_hwnd, v5, v6);
            v5 = win_hwnd;
            UpdateWindow((char *)")(%#x)\n", win_hwnd, v7);
            INVALIDATERGN((char *)")(%#x)\n", 0, v3, win_hwnd, v5);
            v4 = (char *)")(%#x)\n";
            DeleteObject((char *)")(%#x)\n", v3);
        }
        if (TERRAINset != g_1048_14e6) {
            editForce = 1;
        }
        g_1048_14e0 = MapPnt;
        g_1048_14e2 = *(int *)0x7d30;
        g_1048_14e4 = MapPlane;
        g_1048_14e6 = TERRAINset;
        FUN_1010_16d4();
        editForce = 0;
        UPDATEWINDOW(v4, win_hwnd);
        ResetEditScrollRange();
        MSClipStart(win_hwnd);
        DrawEditGraphs();
        MSClipEnd();
    }
    return;
}
