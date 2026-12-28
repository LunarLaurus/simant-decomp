// 1:08a6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoBookMark" is 482 bytes, declared 513
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=117 size=31 slots=11 regs_local=5 regs_eval=2 bytes=349 (patch 0005)
#include "winapi.h"
extern int __far MapMode;
extern int MapPlane;
extern int __far MapPnt;
extern int YardMode;
extern int __far bookMark;
extern int editHeight;
extern int editWidth;
extern int win_hwnd;
static int g_1048_be7a;
extern int __far EditMessage();
extern int __far GotoMapPoint();
extern void __far MapToYard();
extern void __far SetMapModeAnt();
extern void __far SetYardMode();
extern void __far YardToMap();
extern void __far myBeginSound();
extern int __far win_IsWinOpen();
extern void __far win_Open();
extern void __far win_SetButtonBitmaps();
extern void __far win_SetObjSelectedState();

void __far DoBookMark(int a1)

{
  int v1;
  unsigned v2;
  int v3;
  int v4;
  
  v2 = GETASYNCKEYSTATE();
  if ((v2 & 0x8000) != 0) {
    v3 = a1 * 10;
    *(int __far *)((char __far *)&bookMark + v3) = MapPlane;
    v1 = g_1048_be7a;
    v4 = *(int *)0x7d30;
    *(int *)(v3 + -0x755e) = *(int __far *)&MapPnt;
    *(int *)(v3 + -0x755c) = v4;
    v4 = g_1048_be7a;
    *(int *)(v3 + -0x755a) = *(int __far *)&MapMode;
    *(int *)(v3 + -0x7558) = YardMode;
    win_SetButtonBitmaps
              ((char *)"L.\n\r" + a1,
               a1 + 0x38dd,a1 + 0x38ab);
    win_SetObjSelectedState((char *)"L.\n\r" + a1,0)
    ;
    win_SetButtonBitmaps(a1 + 0x2313,a1 + 0x38dd,a1 + 0x38ab);
    win_SetObjSelectedState(a1 + 0x2313,0);
    v4 = 0x1a2;
code_r0x10000966:
    EditMessage(v4,(char *)".\n",0xb4,0,1);
    return;
  }
  a1 = a1 * 10;
  if (*(int __far *)((char __far *)&bookMark + a1) == -1) {
    myBeginSound(1,0,0x7e);
    v4 = 0x1bc;
    goto code_r0x10000966;
  }
  v3 = win_IsWinOpen(0);
  if (v3 == 0) {
    win_Open(0);
  }
  BRINGWINDOWTOTOP(0x1030,win_hwnd);
  UpdateWindow((char *)")(%#x)\n",win_hwnd);
  v3 = MapMode;
  if ((v3 != 0) || (*(int *)(a1 + -0x755a) != 0)) {
    if ((v3 == 0) || (*(int *)(a1 + -0x755a) != 0)) {
      if ((v3 == 0) && (*(int *)(a1 + -0x755a) != 0)) {
        YardToMap();
      }
      SetMapModeAnt(*(int *)(a1 + -0x755a));
      goto LAB_1000_0a47;
    }
    MapToYard();
  }
  SetYardMode(*(int *)(a1 + -0x7558));
LAB_1000_0a47:
  GotoMapPoint(*(int __far *)((char __far *)&bookMark + a1),editWidth / 2 + *(int *)(a1 + -0x755e),
               editHeight / 2 + *(int *)(a1 + -0x755c));
  v3 = win_IsWinOpen(0);
  if (v3 == 0) {
    win_Open(0);
  }
  BRINGWINDOWTOTOP(0x1030,win_hwnd);
  UpdateWindow((char *)")(%#x)\n",win_hwnd);
  return;
}

