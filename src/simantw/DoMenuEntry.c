// 1:1876 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoMenuEntry" is 520 bytes, declared 503
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=111 size=17 slots=13 regs_local=12 regs_eval=5 bytes=331 (patch 0005)
#include "winapi.h"
extern int __far CurGameType;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int MePlane;
extern int YardMode;
extern int bHelp;
extern int editForce;
extern int fileWaitFlag;
extern FARPROC lpTimerFunc;
extern HWND rootWnd;
static int g_1048_bca8;
static int g_1048_be7a;
static int g_1048_0042;
extern int __far CenterEdit(int x, int y);
extern void __far CleanUp(void);
extern int DrawMapCursor(void);
extern void __far EraseMapCursor(void);
extern int __far LoadGame();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern int __far MenuQuit();
extern int __far NewGame(int how);
extern void __far ProcMenu();
extern void __far ProcMenuHelp(unsigned context);
extern void __far SaveGame();
extern void SetMapPlane(int plane);
extern void __far SetYardMode();
extern void __far UpdateEdit(void);
extern void __far YardToMap(void);
extern int __far win_IsWinOpen(int win);
extern void __far win_SetButtonBitmaps(int obj, int up, int down);
extern void __far win_SetObjSelectedState(int id, int selected);

void __far DoMenuEntry(int a1)

{
  unsigned int v1;
  unsigned int *v2;
  char *v3;
  int v4;
  int v5;
  unsigned char l12 [12];
  int l6;
  
  if (bHelp != 0) {
    bHelp = 0;
    ProcMenuHelp(a1);
    return;
  }
  l6 = a1;
  ProcMenu(l12);
  if (fileWaitFlag == 0) {
    return;
  }
  if (fileWaitFlag == 4) {
    v5 = rootWnd;
    KillTimer(0,0);
    v3 = (char *)"lu %#lx\n";
    v1 = LoadGame(0,0,v5);
    if (v1 == 0) {
      if ((CurGameType == -1) && (v1 = NewGame(0), v1 < 0)) {
code_r0x10001a0b:
        CleanUp();
        fileWaitFlag = 0;
        return;
      }
    }
    else {
      SetMapPlane(MePlane);
      if (MePlane == 0) {
        SetYardMode(YardMode);
      }
      else {
        v1 = win_IsWinOpen(0x100);
        if (v1 == 0) {
          YardToMap();
        }
      }
      v1 = CenterEdit(MeLocX,*(long *)&MeLocY);
      if (v1 != 0) {
        v1 = win_IsWinOpen(0x100);
        if (v1 != 0) {
          MSClipStart(g_1048_bca8);
          EraseMapCursor();
          DrawMapCursor();
          MSClipEnd();
        }
        *(int *)&editForce = 1;
        UpdateEdit();
      }
      v1 = 0;
      v2 = (int *)0x8aa0;
      do {
        v5 = g_1048_be7a;
        *v2 = 0xffff;
        v2[1] = 0;
        v2[2] = 0;
        v2[3] = 0;
        v2[4] = 0;
        win_SetButtonBitmaps
                  ((char *)"L.\n\r" + v1,
                   v1 + 0x3899,v1 + 0x3867);
        win_SetObjSelectedState
                  ((char *)"L.\n\r" + v1,0);
        win_SetButtonBitmaps(v1 + 0x2313,v1 + 0x3899,v1 + 0x3867);
        v3 = (char *)0x1030;
        win_SetObjSelectedState(v1 + 0x2313,0);
        v1 = v1 + 1;
        v2 = v2 + 5;
      } while (v2 < (int *)0x8ae6);
    }
  }
  else {
    v5 = rootWnd;
    if (fileWaitFlag == 5) {
      KillTimer(0,0);
      v4 = 1;
    }
    else {
      if (fileWaitFlag != 6) {
        if (fileWaitFlag != 8) {
          fileWaitFlag = 0;
          return;
        }
        v3 = (char *)")(%#x)\n";
        KillTimer(0,0);
        v1 = MenuQuit(v5);
        if (v1 != 0) goto code_r0x10001a0b;
        goto LAB_1000_1a4e;
      }
      KillTimer(0,0);
      v4 = 0;
    }
    v3 = (char *)"lu %#lx\n";
    SaveGame(v4,v5);
  }
LAB_1000_1a4e:
  SETTIMER(v3,lpTimerFunc,g_1048_0042,0x11,0);
  fileWaitFlag = 0;
  return;
}

