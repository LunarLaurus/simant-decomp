// 3:6ee2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoExpMenu" is 324 bytes, declared 320
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=41 size=4 slots=15 regs_local=3 regs_eval=1 bytes=210 (patch 0005)
#include "winapi.h"
struct event {
    
    char f00[0xc];
    int object;
    
    int f0e;
};
extern int __far CurExpTool;
extern int __far GamePaused;
extern int lastProxObj;
extern int openSub;
extern HWND ribbonBarWnd;
extern HWND rootWnd;
static int g_1048_bcb8;
extern void __far ButtonHeldEnd(void);
extern void __far ButtonHeldInit(void);
extern void __far EditMessage();
extern HWND __far MyGetTopWindow(HWND parent);
extern void __far MyReleaseCapture(void);
extern HWND __far MySetCapture(HWND wnd);
extern int __far SetPause();
extern void __far _win_SetProxItem();
extern void __far win_Close(int obj);
extern int __far win_GetEvent(struct event __far *event);
extern int __far win_GetProxEvent(void);
extern int __far win_IsWinOpen(int win);
extern void __far win_Open();

int __far DoExpMenu(int a1,int a2)

{
  int v1;
  int v2;
  unsigned v3;
  int v4;
  unsigned char l1a [12];
  unsigned le;
  int la;
  int l8;
  int l6;
  int l4;
  
  v4 = -1;
  v1 = *(int __far *)&GamePaused;
  la = a1;
  l8 = a2;
  if (ribbonBarWnd == 0) {
    MyGetTopWindow(rootWnd);
    ClientToScreen(0x1030,&la);
    SCREENTOCLIENT((char *)")(%#x)\n",&la);
  }
  win_Open(0x900,la,l8);
  MySetCapture(g_1048_bcb8);
  _win_SetProxItem(CurExpTool + 0x902);
  ButtonHeldInit();
  SetPause(1);
  l4 = 0xffff;
  l6 = v1;
  do {
    v2 = win_IsWinOpen(0x900);
    if (v2 == 0) {
      ButtonHeldEnd();
      goto LAB_1010_6fd3;
    }
    v2 = win_GetEvent(l1a);
  } while (v2 == 0);
  if (openSub == -1) {
    if (0x901 < le) {
      v4 = le - 0x902;
    }
  }
  else if ((char)le != '\0') {
    v3 = win_GetProxEvent();
    v4 = (v3 & 0xff) - 2;
    *(char *)((v3 & 0xff) + 0x85fe) = (char)le + -2;
  }
LAB_1010_6fd3:
  SetPause(v1);
  EditMessage(0,0,0xfffe,0xffff,1);
  MyReleaseCapture();
  if (openSub != -1) {
    win_Close(openSub);
  }
  win_Close(0x900);
  *(int *)&lastProxObj = 0xffff;
  return v4;
}

