// 1:80a0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_LionDialog" is 530 bytes, declared 449
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=115 size=81 slots=31 regs_local=9 regs_eval=0 bytes=340 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern char displayType;
extern char grndTile[];
static int g_1048_bcda;
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern long __far MacTickCount(void);
extern void __far MyReleaseCapture();
extern HWND __far MySetCapture(HWND wnd);
extern void __far UpdateAllWindows(void);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far mySoundIsDone(void);
extern void __far win_Close(int obj);
extern int __far win_DrawBitMap(int x, int y, int bitmap);
extern int __far win_Events(void);
extern void __far win_FlushEvents(void);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern int __far win_IsWinOpen(int win);
extern void __far win_LockWin();
extern void __far win_Open(int window);
extern void __far win_SetObjBitmap(int id, int bitmap);
extern void __far win_UnlockWin();

void __far LionDialog(void)

{
  int v1;
  unsigned v2;
  unsigned int in_DX;
  unsigned v3;
  int v4;
  int v5;
  int l18;
  int l16;
  int l10;
  int le;
  int lc;
  unsigned la;
  int l8;
  unsigned l6;
  int l4;
  
  if (*(int *)0x85f8 == 0) {
    return;
  }
  win_LockWin((char *)"p - yard");
  win_SetObjBitmap((char *)" - yard",0x23f0);
  win_Open((char *)"p - yard");
  l10 = MySetCapture(g_1048_bcda);
  win_GetObjRect((char *)" - yard",&l18);
  lc = l16;
  myBeginSound(0x26,0,0x7e);
  le = l18;
  do {
    v1 = mySoundIsDone();
  } while (v1 == 0);
  v3 = 1;
  v2 = MacTickCount();
  l6 = v2 + 300;
  in_DX = in_DX + (unsigned)(0xfed3 < v2);
  l4 = in_DX;
  v2 = MacTickCount();
  la = v2 + 0x1e;
  in_DX = in_DX + (unsigned)(0xffe1 < v2);
  l8 = in_DX;
  win_FlushEvents();
  ((char *)grndTile)[1] = ((char *)grndTile)[1] & 0x7f;
  v1 = win_Events();
  while ((((v1 == 0 && (v2 = MacTickCount(), in_DX <= l4)) &&
          ((in_DX < l4 || (v2 < l6)))) &&
         (v1 = win_IsWinOpen((char *)"p - yard"), v1 != 0))) {
    v2 = MacTickCount();
    if ((l8 <= in_DX) && ((l8 < in_DX || (la <= v2)))) {
      v2 = MacTickCount();
      la = v2 + 0x1e;
      in_DX = in_DX + (unsigned)(0xffe1 < v2);
      l8 = in_DX;
      MSClipStart(g_1048_bcda);
      v1 = l18;
      v4 = lc;
      if (displayType != '\n') {
        v1 = *(int *)(v3 * 4 + -0x76a4) + l18;
        v4 = *(int *)(v3 * 4 + -0x76a2) + lc;
      }
      win_DrawBitMap(v1,v4,v3 + 0x23f0);
      MSClipEnd();
      if ((v3 & 1) != 0) {
        myBeginSound(0x25,0,0x7e);
      }
      v3 = v3 + 1;
      if (3 < (int)v3) {
        v3 = 2;
      }
    }
    v1 = win_Events();
  }
  win_FlushEvents();
  v5 = 0x1030;
  win_UnlockWin((char *)"p - yard");
  if (l10 != 0) {
    v5 = 0x1030;
    v1 = ISWINDOWVISIBLE(0x1030,l10);
    if (v1 != 0) {
      MySetCapture(l10);
      goto LAB_1000_824d;
    }
  }
  MyReleaseCapture(v5);
LAB_1000_824d:
  win_Close((char *)"p - yard");
  UpdateAllWindows();
  return;
}

