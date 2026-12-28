// 1:5d9e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawCastePopUp" is 822 bytes, declared 814
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=148 size=8 slots=79 regs_local=30 regs_eval=13 bytes=572 (patch 0005)
#include "winapi.h"
extern int CastePopB[];
extern int CastePopR[];
extern int __far GamePaused;
extern int __far LessonTemp;
extern int _foreColor;
extern int rootWnd;
static int g_1048_cf24;
static int g_1048_cf22;
static int g_1048_cef8;
static int *g_1048_cef6;
static int g_1048_bcd4;
extern int __far ButtonHeld();
extern void __far ButtonHeldInit();
extern void __far GBoxFill();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far SetPause();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far font_CharWidth();
extern int __far font_FontHeight();
extern void __far font_PrintStr();
extern void __far font_SetFont();
extern void __far sprintf();
extern void __far win_Close();
extern void __far win_Events();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_LockWin();
extern void __far win_Open();
extern void __far win_SetColorFromObjNum();
extern void __far win_UnlockWin();

void __far DrawCastePopUp(void)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    long v8;
    int v9;
    int v11;
    int v12;
    unsigned char l52[30];
    int l34;
    int l32;
    int l30;
    int l2e;
    unsigned char l2c[4];
    int l28;
    unsigned char l24[4];
    int l1c;
    int l1a;
    int l16;
    int l14;
    int le;
    int lc;
    int l6;
    int l4;

    l1c = *(int __far *)&GamePaused;
    SetPause(1);
    *(int __far *)&LessonTemp = 1;
    l4 = 2;
    if ((g_1048_cf24 == 0) && (g_1048_cf22 == 0)) {
        win_Open((char *)"MDLG.DLL");
    } else {
        v11 = rootWnd;
        GetClientRect(0, l24);
        win_GetObjRect((char *)"er window handle is NULL.\n\r", l2c);
        win_LockWin((char *)"MDLG.DLL", v11);
        l4 = g_1048_cef8;
        v7 = *g_1048_cef6;
        v4 = g_1048_cef6[2];
        v3 = GETSYSTEMMETRICS(0x1030, 7, 0);
        if (l28 < l28) {
        }
        win_Open((char *)"MDLG.DLL", v7 - v4 + v3 * -2 + l28);
        win_UnlockWin((char *)"MDLG.DLL");
    }
    MySetCapture(g_1048_bcd4);
    ButtonHeldInit();
    win_GetObjRect((char *)"LG.DLL", &l34);
    font_SetFont(2);
    l6 = 0;
    v7 = 0x30;
    do {
        v4 = font_CharWidth(v7);
        if (l6 < v4) {
            l6 = v4;
        }
        v7 = v7 + 1;
    } while (v7 < 0x3a);
    l14 = l6 * 4 + l34 + 2;
    v2 = -(l14 - l30);
    lc = font_FontHeight();
    le = -l32 - (lc * 0xc - l2e) + 3;
    l1a = le % 5;
    l16 = 0;
    le = le / 5;
    l4 = 2;
    v7 = 2;
    v9 = 1;
    do {
        if (v9 < *(int *)((int)(int *)CastePopB + v7)) {
            v9 = *(int *)((int)(int *)CastePopB + v7);
        }
        if (v9 < *(int *)((int)(int *)CastePopR + v7)) {
            v9 = *(int *)((int)(int *)CastePopR + v7);
        }
        v7 = v7 + 2;
    } while (v7 < 0xc);
    MSClipStart(g_1048_bcd4);
    v3 = 0;
    v4 = lc * 2 + le;
    v7 = l32;
    do {
        l16 = l16 + l1a;
        if (5 < l16) {
            v7 = v7 + 1;
            l16 = l16 + -5;
        }
        if (v3 == 10) {
            v7 = v7 + -1;
        }
        v12 = v9 >> 0xf;
        v6 = v2 >> 0xf;
        v1 = *(int *)((int)(int *)CastePopB + v3);
        v8 = _aFlmul(v1, v1 >> 0xf, v2, v6);
        l4 = _aFldiv(v8, v9, v12);
        v1 = *(int *)((int)(int *)CastePopR + v3);
        v8 = _aFlmul(v1, v1 >> 0xf, v2, v6);
        l6 = _aFldiv(v8, v9, v12);
        win_SetColorFromObjNum((char *)"G.DLL");
        sprintf(l52);
        font_PrintStr(l34, v7, l52);
        if ((v3 != 0) && (l4 != 0)) {
            GBoxFill(l14, v7 + 1, l14 + l4, lc + v7 + -3, _foreColor);
        }
        win_SetColorFromObjNum((char *)".DLL");
        sprintf(l52);
        font_PrintStr(l34, lc + v7, l52);
        if ((v3 != 0) && (l6 != 0)) {
            GBoxFill(l14, lc + v7 + 1, l14 + l6, lc * 2 + v7 + -3, _foreColor);
        }
        v7 = v7 + v4;
        v3 = v3 + 2;
    } while (v3 < 0xc);
    MSClipEnd();
    font_SetFont(0);
    ButtonHeldInit();
    do {
        win_Events();
        v7 = win_IsWinOpen((char *)"MDLG.DLL");
        if (v7 == 0) {
            break;
        }
        v7 = ButtonHeld();
    } while (v7 != 0);
    MyReleaseCapture();
    win_Close((char *)"MDLG.DLL");
    SetPause(l1c);
}
