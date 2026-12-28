// 1:673a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_SpiderDialog" is 674 bytes, declared 537
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=119 size=137 slots=46 regs_local=16 regs_eval=7 bytes=373 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int __far AnTab;
extern int grndTile[];
static int g_1048_bcda;
extern int __far DialogAbortOrCont(void);
extern void __far DialogDone(void);
extern void __far DialogWaitInit(int seconds);
extern char __far * __far * __far LoadStringAnt(int id);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern long __far MacTickCount(void);
extern void __far MyReleaseCapture();
extern HWND __far MySetCapture(HWND wnd);
extern void __far PictureDialog();
extern void __far RestartSimulation(void);
extern int __far SRand1(int range);
extern void __far StopSimulation(void);
extern void __far UpdateAllWindows(void);
extern void __far db_PurgeObject(int id, int type);
extern void __far free();
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far win_Close(int obj);
extern int __far win_DrawBitMap(int a1, int a2, int a3);
extern int __far win_Events(void);
extern void __far win_FlushEvents(void);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_LockWin();
extern void __far win_Open();
extern void __far win_SetObjBitmap(int id, int bitmap);
extern void __far win_UnlockWin();

void __far SpiderDialog(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  int *v1;
  unsigned char v2;
  int v3;
  int *v4;
  int in_DX;
  int *v5;
  long *v6;
  int v7;
  int v8;
  int v9;
  int l14;
  int l12;
  int lc;
  int la;
  long __far *l8;
  int l4;
  
  win_LockWin((char *)"p - yard");
  win_SetObjBitmap((char *)" - yard",12000);
  win_Open((char *)"p - yard");
  lc = MySetCapture(g_1048_bcda);
  win_GetObjRect((char *)" - yard",&l14);
  v7 = 0;
  myBeginSound(0x2d,0,0x7e);
  MacTickCount();
  lRet1 = MacTickCount();
  v2 = (int)lRet1;
  in_DX = (int)(lRet1 >> 16) + (unsigned)(0xfff7 < v2);
  lRet2 = ((long)(v2 + 8) << 16 | (unsigned)((int *)l8));
  l8 = (int __far *)(int)lRet2;
  l4 = (int)(lRet2 >> 16);
  DialogWaitInit(8);
  v8 = AnTab + 0x2ee1;
  l14 = l14 + 0x2e;
  l12 = l12 + 0x4d;
  ((char *)grndTile)[1] = ((char *)grndTile)[1] & 0x7f;
  v3 = DialogAbortOrCont();
  while ((v3 == 0 && (v3 = win_Events(), v3 == 0))) {
    lRet3 = MacTickCount();
    v2 = (int)lRet3;
    if ((l4 <= (int)(lRet3 >> 16)) && ((l4 < (int)(lRet3 >> 16) || (((int *)&l8)[1] <= v2)))) {
      lRet4 = MacTickCount();
      v2 = (int)lRet4;
      in_DX = (int)(lRet4 >> 16) + (unsigned)(0xfff7 < v2);
      lRet5 = ((long)(v2 + 8) << 16 | (unsigned)((int *)l8));
      l8 = (int __far *)(int)lRet5;
      v7 = v7 + 1;
      l4 = (int)(lRet5 >> 16);
      if (3 < v7) {
        v7 = 0;
        myBeginSound(0x2d,0,0x7e);
      }
      v8 = *(int *)(v7 * 2 + -0x7804) + 0x2ee1;
      MSClipStart(g_1048_bcda);
      win_DrawBitMap(l14,l12,v8);
      MSClipEnd();
    }
    v3 = DialogAbortOrCont();
  }
  DialogDone();
  v7 = SRand1(2);
  v7 = 0x2740 - (unsigned)(v7 == 0);
  if (v8 != 0) {
    MSClipStart(g_1048_bcda);
    win_DrawBitMap(l14,l12,v8);
    MSClipEnd();
  }
  StopSimulation();
  l4 = 0;
  lRet6 = LoadStringAnt(v7);
  v4 = (int *)(int)lRet6;
  lRet7 = ((long)((int)(lRet6 >> 16)) << 16 | (unsigned)(v4));
  l8 = (int __far *)(int)lRet7;
  if (((int)(lRet7 >> 16) != 0 || v4 != (int *)0x0) && (v5 = v4, v4[1] != 0 || *l8 != 0)) {
    do {
      l4 = l4 + 1;
      v6 = v5 + 2;
      v1 = v5 + 3;
      v5 = v6;
      la = v7;
    } while (*v1 != 0 || *v6 != 0);
  }
  PictureDialog(v4,(int)(lRet7 >> 16),l4,0,1);
  if (((int *)&l8)[1] != 0 || (int *)l8 != (int *)0x0) {
    free((int *)l8,((int *)&l8)[1]);
    db_PurgeObject(v7,4);
  }
  RestartSimulation();
  win_FlushEvents();
  v9 = 0x1030;
  win_UnlockWin((char *)"p - yard");
  if (lc != 0) {
    v9 = 0x1030;
    v7 = ISWINDOWVISIBLE(0x1030,lc);
    if (v7 != 0) {
      MySetCapture(lc);
      goto LAB_1000_693f;
    }
  }
  MyReleaseCapture(v9);
LAB_1000_693f:
  win_Close((char *)"p - yard");
  UpdateAllWindows();
  return;
}

