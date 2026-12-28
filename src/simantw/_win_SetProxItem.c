// 7:dd0c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "__win_SetProxItem" is 196 bytes, declared 197
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=38 size=1 slots=4 regs_local=6 regs_eval=0 bytes=127 (patch 0005)
#include "winapi.h"
#include "window.h"
extern int lastProxObj;
extern HWND win_hwnd[];
extern void __far GRectInv();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern void __far win_LockWin();
extern void __far win_UnlockWin();

void __far _win_SetProxItem(unsigned a1)

{
  unsigned v1;
  int v2;
  int v3;
  int v4;
  
  clip_Push();
  MSClipStart(((int *)win_hwnd)[(int)a1 >> 8]);
  v1 = lastProxObj;
  if ((lastProxObj != 0xffff) && ((char)lastProxObj != '\0')) {
    win_LockWin(lastProxObj);
    v4 = (int)
            ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)v1 >> 8) * 4) >> 0x10);
    v2 = (int)*(long *)((unsigned char *)win_handles + ((int)v1 >> 8) * 4) + 0x2c;
    v3 = (v1 & 0xff) * 4;
    GRectInv(*(int *)(v2 + v3),*(int *)(v2 + v3 + 2));
    win_UnlockWin(v1);
  }
  if ((a1 != 0xffff) && ((a1 & 0xff) != 0)) {
    win_LockWin(a1);
    v4 = (int)
            ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)a1 >> 8) * 4) >> 0x10);
    v2 = (int)*(long *)((unsigned char *)win_handles + ((int)a1 >> 8) * 4) + 0x2c;
    v3 = (a1 & 0xff) * 4;
    GRectInv(*(int *)(v2 + v3),*(int *)(v2 + v3 + 2));
    win_UnlockWin(a1);
  }
  MSClipEnd();
  lastProxObj = a1;
  clip_Pop();
  return;
}

