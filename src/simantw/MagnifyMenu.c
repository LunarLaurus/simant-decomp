// 3:6b4c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MagnifyMenu" is 498 bytes, declared 471
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=93 size=27 slots=56 regs_local=13 regs_eval=7 bytes=329 (patch 0005)
#include "winapi.h"
extern unsigned char LifeA[];
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern int __far MapPnt;
extern int __far editTileRect;
extern int rootWnd;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_cb6c;
static int g_1048_cb6e;
static int g_1048_cb70;
static int g_1048_bce0;
extern int __far ButtonHeld();
extern void __far ButtonHeldEnd();
extern void __far ButtonHeldInit();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far UpdateAllWindows();
extern void __far win_Close();
extern void __far win_DrawWindow();
extern void __far win_FlushEvents();
extern void __far win_GetObjRect();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();
extern void __far win_Open();

unsigned __far MagnifyMenu(int a1,int a2,int a3)

{
  int v1;
  unsigned char v2;
  int v3;
  int v4;
  int v5;
  int l1c;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  unsigned l8;
  int l6;
  int l4;
  
  if (a3 < 2) {
    v2 = ((unsigned char *)LifeA)[a1 * 0x40 + a2];
  }
  else if (a3 == 2) {
    v2 = ((unsigned char *)LifeB)[a1 * 0x40 + a2];
  }
  else {
    v2 = ((unsigned char *)LifeR)[a1 * 0x40 + a2];
  }
  l8 = (unsigned)v2;
  if (l8 != 0) {
    l4 = ((a1 - MapPnt) + 1) * tileWidth + editTileRect;
    l6 = ((a2 - *(int *)0x7d30) + -1) * tileHeight + *(int *)0x9b0a;
    v5 = rootWnd;
    GetWindowRect(0,&l1c);
    win_GetObjRect(0x1d00,&l14);
    lc = l4;
    la = l6;
    v4 = win_hwnd;
    ClientToScreen(0x1030,&lc);
    if ((l16 < (le - l12) + la) &&
       (la = la + (l12 - le), la < l1a)) {
      la = l1a;
    }
    if ((l18 < (l10 - l14) + lc) &&
       (lc = lc + (l14 - l10), lc < l1c)) {
      lc = l1c;
    }
    v3 = rootWnd;
    SCREENTOCLIENT((char *)")(%#x)\n",&lc);
    g_1048_cb6c = a1;
    g_1048_cb6e = a2;
    g_1048_cb70 = a3;
    win_Open(0x1d00,lc,la,v3,v4,v5);
    MySetCapture(g_1048_bce0);
    win_FlushEvents();
    ButtonHeldInit();
    v1 = win_IsWinOpen(0x1d00);
    while ((v1 != 0 && (v1 = ButtonHeld(), v1 != 0))) {
      v1 = win_IsWinInFront(0x1d00);
      if (v1 == 0) {
        BRINGWINDOWTOTOP(0x1030,g_1048_bce0);
        MSClipStart(g_1048_bce0);
        win_DrawWindow(0x1d00);
        MSClipEnd();
        MySetCapture(g_1048_bce0);
      }
      v1 = win_IsWinOpen(0x1d00);
    }
    ButtonHeldEnd();
    MyReleaseCapture();
    win_Close(0x1d00);
    UpdateAllWindows();
    return l8;
  }
  return 0xffff;
}

