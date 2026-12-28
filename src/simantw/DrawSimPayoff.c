// 1:cda8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSimPayoff" is 478 bytes, declared 401
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=80 size=77 slots=24 regs_local=7 regs_eval=0 bytes=274 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int MapPlane;
extern int YardMode;
static int g_1048_15da;
static int g_1048_bcda;
extern int __far DialogAbortOrCont(void);
extern void __far DialogDone(void);
extern void __far DialogWaitInit(int seconds);
extern void __far DrawYard(void);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern long __far MacTickCount(void);
extern void __far MapToYard(void);
extern void SetMapPlane(int plane);
extern void __far SetYardMode();
extern void __far myBeginSong(int song, int priority);
extern void __far myDelay();
extern int __far mySongIsDone(void);
extern void __far win_Close(int obj);
extern int __far win_DrawBitMap(int x, int y, int bitmap);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_LockWin();
extern void __far win_Open(int window);
extern void __far win_SetObjBitmap(int id, int bitmap);
extern void __far win_UnlockWin();

void __far DrawSimPayoff(void)

{
  unsigned v1;
  int v2;
  int in_DX;
  int *v3;
  int v4;
  int l18;
  int l16;
  int l10;
  int le;
  unsigned lc;
  int la;
  unsigned l8;
  int l6;
  int l4;
  
  MapToYard();
  if (YardMode != 0) {
    SetYardMode(0);
  }
  if (MapPlane != 0) {
    SetMapPlane(0);
  }
  DrawYard();
  myDelay(0x96,0);
  win_LockWin((char *)"p - yard");
  win_SetObjBitmap((char *)" - yard",0x3f48);
  win_Open((char *)"p - yard");
  win_GetObjRect((char *)" - yard",&l18);
  win_UnlockWin((char *)"p - yard");
  v4 = 0x4e23;
  le = 1;
  v1 = MacTickCount();
  l8 = v1 + 0x1e;
  in_DX = in_DX + (unsigned)(0xffe1 < v1);
  l6 = in_DX;
  v1 = MacTickCount();
  lc = v1 + 600;
  in_DX = in_DX + (unsigned)(0xfda7 < v1);
  la = in_DX;
  DialogWaitInit(10);
  v2 = DialogAbortOrCont();
  while (((v2 == 0 && (v1 = MacTickCount(), in_DX <= la)) &&
         ((in_DX < la || (v1 < lc))))) {
    v2 = mySongIsDone();
    if ((v2 != 0) && (v4 < 0x4e25)) {
      myBeginSong(v4,0x7e);
      v4 = v4 + 1;
    }
    v1 = MacTickCount();
    if ((l6 <= in_DX) && ((l6 < in_DX || (l8 <= v1)))) {
      l10 = v4;
      v1 = MacTickCount();
      l8 = v1 + 8;
      in_DX = in_DX + (unsigned)(0xfff7 < v1);
      v3 = (int *)&g_1048_15da;
      l6 = in_DX;
      do {
        v4 = l18 + *v3;
        l4 = v3[-1] + l16;
        MSClipStart(g_1048_bcda);
        win_DrawBitMap(v4,l4,le + 0x3f52);
        MSClipEnd();
        v3 = v3 + 2;
      } while (v3 < (char *)"lloc");
      le = le + 1;
      v4 = l10;
      if (2 < le) {
        le = 0;
      }
    }
    v2 = DialogAbortOrCont();
  }
  DialogDone();
  myDelay(300,0);
  win_Close((char *)"p - yard");
  return;
}

