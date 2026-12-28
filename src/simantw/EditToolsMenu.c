// 3:67c6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditToolsMenu" is 522 bytes, declared 506
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=76 size=16 slots=23 regs_local=3 regs_eval=1 bytes=318 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int __far CurExpTool;
extern int __far CurGameType;
extern int MapPlane;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int MeType;
extern char displayType;
extern HWND win_hwnd[];
static int g_1048_bca8;
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern int __far DoExpMenu();
extern int InitSpider(void);
extern void __far InitYelloAnt();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far SetEditWinTitle();
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern void __far clip_SetWin();
extern void __far myBeginSong(int song, int priority);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far win_DoProxMenu(int menu, int item, int x, int y);
extern void __far win_DrawBitMapAtObjNum(int num, int bitmap);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern int __far win_IsWinOpen(int win);

void __far EditToolsMenu(void)

{
  int v1;
  char *v2;
  int __far *l12;
  int __far *le;
  unsigned char la [2];
  int l8;
  int l6;
  
  if ((displayType == '\n') || (displayType == '\t')) {
    v2 = (char *)" handle is NULL.\n\r";
  }
  else {
    v2 = (char *)0x7;
  }
  win_GetObjRect(v2,la);
  le = (int __far *)&CurGameType;
  v1 = CurGameType;
  if (v1 == 1) {
    v1 = win_DoProxMenu(0xa00,0xffff,l6 + 2,l8);
    if (-1 < v1) {
      *le = 3;
      ClearMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir);
      InitYelloAnt();
      *(int __far *)&MeMode = 2;
      InitSpider();
      SetEditWinTitle(0,0);
      myBeginSound(2,0,0x7e);
      return;
    }
  }
  else {
    if (v1 == 2) {
      win_DoProxMenu(0xb00,0xffff,l6 + 2,l8);
      return;
    }
    if (v1 != 3) {
      return;
    }
    v1 = DoExpMenu(l6 + 2,l8,7);
    WinPrintf((char *)"\nITEM=%x, startTool=%x",
              (char *)".\n",v1);
    if (v1 != -1) {
      if (v1 == 7) {
        *le = 1;
        InitYelloAnt();
        if (MapPlane == 1) {
          SetMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir,0xff);
        }
        SetEditWinTitle(0,0);
        myBeginSong(0x2afb,0x7e);
      }
      l12 = (int __far *)&CurExpTool;
      CurExpTool = v1;
      v1 = win_IsWinOpen(0);
      if (v1 != 0) {
        clip_Push();
        clip_SetWin(0);
        MSClipStart(win_hwnd);
        win_DrawBitMapAtObjNum
                  (7,(char *)"UnFormat)(%u)\n" + *l12);
        MSClipEnd();
        clip_Pop();
      }
      v1 = win_IsWinOpen(0x100);
      if (v1 != 0) {
        clip_Push();
        clip_SetWin(0x100);
        MSClipStart(g_1048_bca8);
        win_DrawBitMapAtObjNum
                  (0x117,(char *)"UnFormat)(%u)\n" + *l12);
        MSClipEnd();
        clip_Pop();
      }
    }
  }
  return;
}

