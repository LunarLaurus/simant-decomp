// 3:7022 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_processExp" is 602 bytes, declared 604
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=141 size=2 slots=20 regs_local=13 regs_eval=2 bytes=395 (patch 0005)
#include "winapi.h"
extern int __far CurExpTool;
extern int __far ExpCursAnimCycle;
extern int __far ExpLastPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far UDcntr;
extern int __far editTileRect;
extern unsigned int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int rootWnd;
extern int tileHeight;
extern int tileWidth;
static int g_1048_c25e;
extern void __far DoTool();
extern void __far DrawEdit();
extern void __far DrawMap();
extern void __far GetMousePos();
extern int __far IsValidLocation();
extern void __far MakeDMap();
extern int __far MyGetTopWindow();
extern void __far UpdateEdit();
extern int __far myButton();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();

void __far processExp(int a1, int a2)
{
    int v1;
    int v2;
    unsigned char v3;
    int v4;
    int v5;
    int v6;
    unsigned v7;
    int lc;
    int la;
    int l6;

    v1 = g_1048_c25e;
    v7 = 0;
    ExpLastPnt = a1;
    *(int *)0x7d48 = a2;
    v4 = IsValidLocation(MapPlane, a1, a2);
    if (v4 != 0) {
        DoTool(a1, a2);
    }
    v4 = win_IsWinInFront(0);
    if (v4 == 0) {
        MakeDMap(1);
        DrawMap();
        v4 = win_IsWinOpen(0);
        if (v4 != 0) {
            UpdateEdit();
            DrawEdit();
        }
    } else {
        UpdateEdit();
        DrawEdit();
        v4 = win_IsWinOpen(0x100);
        if (v4 != 0) {
            MakeDMap(1);
            DrawMap();
        }
    }
    v4 = myButton();
    while (v4 == 1) {
        GetMousePos(&lc);
        v5 = MyGetTopWindow(rootWnd);
        ScreenToClient(0x1030, &lc);
        UDcntr = UDcntr + 1;
        v4 = win_IsWinInFront(0x100, v5);
        v1 = g_1048_c25e;
        if (v4 == 0) {
            v2 = (lc - editTileRect) / tileWidth + MapPnt;
            l6 = (la - *(int *)0x9b0a) / tileHeight + *(int *)0x7d30;
        } else {
            v2 = (lc - mapTileRect) / mapXsize;
            l6 = (la - *(int *)0x8112) / mapYsize;
            if (1 < MapPlane) {
                v2 = v2 + -0x20;
            }
        }
        v4 = l6;
        if ((v2 != a1) || (l6 != a2)) {
            ExpLastPnt = a1;
            *(int *)0x7d48 = a2;
            a1 = v2;
            v6 = IsValidLocation(MapPlane, v2, l6);
            a2 = v4;
            if (v6 != 0) {
                DoTool(v2, v4);
            }
        }
        if ((4 < CurExpTool) && (v4 = IsValidLocation(MapPlane, v2, l6), v4 != 0)) {
            DoTool(v2, l6);
            *(unsigned char __far *)&ExpCursAnimCycle = *(unsigned char __far *)&ExpCursAnimCycle ^ 1;
        }
        v3 = (char)v7 + 1;
        v7 = v3 & 0x3f;
        v4 = win_IsWinInFront(0, v5);
        if (v4 == 0) {
            MakeDMap(1);
            DrawMap();
            v4 = win_IsWinOpen(0);
            if ((v4 != 0) && ((v3 & 3) == 0)) {
                UpdateEdit();
                DrawEdit();
            }
        } else {
            UpdateEdit();
            DrawEdit();
            v4 = win_IsWinOpen(0x100);
            if ((v4 != 0) && ((v3 & 3) == 0)) {
                MakeDMap(1);
                DrawMap();
            }
        }
        v4 = myButton();
    }
}
