// 3:e374 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_OpenMiniMapWin" is 1338 bytes, declared 1254
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=385 size=84 slots=107 regs_local=16 regs_eval=13 bytes=872 (patch 0005)
#include "winapi.h"
extern int __far GamePaused;
extern int __far MapPnt;
extern int __far OptionStates;
extern int displayType;
extern int editHeight;
extern int editWidth;
extern int __far miniJust;
extern int __far miniMapCursorRect;
extern int __far miniMapRect;
extern int __far miniXSize;
extern int __far miniYSize;
extern int mmapCursorState;
extern int __far multiplier;
static int g_1048_bcce;
static int g_1048_c234;
static int g_1048_bca8;
extern int __far CenterEdit();
extern void __far DrawMapCursor();
extern void __far EraseMapCursor();
extern void __far GRectInvOutline();
extern void __far GetMousePos();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far Mini_DrawMapI();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far OpenMapYard();
extern int __far PointInRect();
extern void __far SetPause();
extern void __far UpdateEdit();
extern int __far myButton();
extern void __far win_Close();
extern void __far win_FlushEvents();
extern int __far win_GetEvent();
extern int __far win_IsWinOpen();
extern void __far win_Open();

void __far OpenMiniMapWin(int a1, int a2)
{
    int v1;
    int v2;
    int v3;
    int v4;
    char *v5;
    int __far *l4c;
    int __far *l48;
    int __far *l44;
    int __far *l40;
    int __far *l3c;
    int __far *l38;
    int __far *l34;
    int __far *l30;
    int __far *l2c;
    int __far *l28;
    int __far *l24;
    unsigned char l20[8];
    int l18;
    unsigned char l10[8];
    int l8;
    int l6;
    int l4;

    l8 = *(int __far *)&GamePaused;
    if ((displayType & 1) == 0) {
        v1 = 1;
    } else {
        v1 = 2;
    }
    l28 = (int __far *)&miniYSize;
    *(int __far *)&miniYSize = v1;
    l24 = (int __far *)&miniXSize;
    *(int __far *)&miniXSize = v1;
    win_Open((char *)"ayMemUnFormat(done)\n", a1, a2);
    MySetCapture(g_1048_bcce);
    Mini_DrawMapI();
    v1 = g_1048_c234;
    v3 = *l28;
    l30 = (int __far *)0x7d30;
    l34 = (int __far *)0x7ef8;
    v2 = v3 * *(int *)0x7d30 + *(int *)0x7ef8;
    l2c = (int __far *)0x78e2;
    *(int *)0x78e2 = v2;
    l38 = (int __far *)0x78e6;
    *(int *)0x78e6 = v2 + v3 * editHeight;
    v1 = g_1048_c234;
    v3 = *l24;
    l44 = (int __far *)&MapPnt;
    l48 = (int __far *)&miniJust;
    l4c = (int __far *)&miniMapRect;
    v2 = v3 * MapPnt + miniJust + miniMapRect;
    l40 = (int __far *)&miniMapCursorRect;
    miniMapCursorRect = v2;
    l3c = (int __far *)0x78e4;
    *(int *)0x78e4 = v2 + v3 * editWidth;
    MSClipStart(g_1048_bcce);
    GRectInvOutline(0x78e0, v1, 1);
    MSClipEnd();
    mmapCursorState = 1;
    v5 = (char *)"Tempo: %lu %#lx\n";
    v3 = myButton();
    if (v3 != 0) {
        do {
            v3 = myButton();
        } while (v3 != 0);
        GetMousePos(&l6);
        v5 = g_1048_bcce;
        ScreenToClient((char *)"Tempo: %lu %#lx\n", &l6);
        v3 = PointInRect(&l6);
        if (v3 != 0) {
            win_Close((char *)"ayMemUnFormat(done)\n");
            MyReleaseCapture();
            OpenMapYard();
            return;
        }
    }
    SetPause(1, v5);
    v3 = win_IsWinOpen((char *)"ayMemUnFormat(done)\n");
    while (v3 != 0) {
        v3 = win_GetEvent(l20);
        if ((v3 != 0) && (v3 = myButton(), v3 != 0) && (v3 = win_IsWinOpen((char *)"ayMemUnFormat(done)\n"), v3 != 0)) {
            v3 = PointInRect(&l18);
            if (v3 == 0) {
                v5 = g_1048_bcce;
                GetClientRect((char *)"Tempo: %lu %#lx\n", l10);
                v3 = PointInRect(&l18);
                if (v3 == 0) {
                    win_Close((char *)"ayMemUnFormat(done)\n");
                } else {
                    MSClipStart(g_1048_bcce, v5);
                    GRectInvOutline(0x78e0, v1, 1);
                    MSClipEnd();
                    mmapCursorState = 0;
                    MSClipStart(g_1048_bca8);
                    EraseMapCursor();
                    MSClipEnd();
                    CenterEdit(l18, l4);
                    UpdateEdit();
                    MSClipStart(g_1048_bca8);
                    DrawMapCursor();
                    MSClipEnd();
                    v3 = *l28;
                    v2 = v3 * *l30 + *l34;
                    *l2c = v2;
                    *l38 = v2 + v3 * editHeight;
                    v3 = *l24;
                    v2 = v3 * *l44 + *l48 + *l4c;
                    *l40 = v2;
                    *l3c = v2 + v3 * editWidth;
                    MSClipStart(g_1048_bcce);
                    GRectInvOutline(0x78e0, v1, 1);
                    MSClipEnd();
                    mmapCursorState = 1;
                }
            } else {
                l6 = -0x8000;
                do {
                    if ((l6 != l18) || (l4 != l4)) {
                        l6 = l18;
                        v3 = (l18 - *l4c) / *l24;
                        if (multiplier == 0x40) {
                            v3 = v3 + -0x20;
                        }
                        v4 = l4 - *l34;
                        v2 = *l28;
                        if ((-1 < v3) && (v3 < multiplier)) {
                            MSClipStart(g_1048_bcce);
                            GRectInvOutline(0x78e0, v1, 1);
                            MSClipEnd();
                            mmapCursorState = 0;
                            MSClipStart(g_1048_bca8);
                            EraseMapCursor();
                            MSClipEnd();
                            v3 = CenterEdit(v3, v4 / v2);
                            if ((v3 != 0) && (OptionStates != 0)) {
                                UpdateEdit();
                            }
                            MSClipStart(g_1048_bca8);
                            DrawMapCursor();
                            MSClipEnd();
                            v3 = *l28;
                            v2 = v3 * *l30 + *l34;
                            *l2c = v2;
                            *l38 = v2 + v3 * editHeight;
                            v3 = *l24;
                            v2 = v3 * *l44 + *l48 + *l4c;
                            *l40 = v2;
                            *l3c = v2 + v3 * editWidth;
                            MSClipStart(g_1048_bcce);
                            GRectInvOutline(0x78e0, v1, 1);
                            MSClipEnd();
                            mmapCursorState = 1;
                        }
                    }
                    GetMousePos(&l18);
                    v5 = g_1048_bcce;
                    ScreenToClient((char *)"Tempo: %lu %#lx\n", &l18);
                    v3 = myButton(v5);
                } while (v3 != 0);
                if (OptionStates == 0) {
                    UpdateEdit();
                }
            }
        }
        v3 = win_IsWinOpen((char *)"ayMemUnFormat(done)\n");
    }
    MyReleaseCapture();
    win_FlushEvents();
    SetPause(l8);
}
