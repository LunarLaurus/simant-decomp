// 3:de76 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RibbonToolsMenu" is 658 bytes, declared 649
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=64 size=9 slots=28 regs_local=3 regs_eval=4 bytes=439 (patch 0005)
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
static long g_1048_cf24;
static int g_1048_cf22;
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern int __far DoExpMenu();
extern int InitSpider(void);
extern void __far InitYelloAnt();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far SetEditWinTitle();
extern void __far SetExpTool(int tool);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern void __far clip_SetWin();
extern void __far myBeginSong(int song, int priority);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far win_DoProxMenu(int menu, int item, int x, int y);
extern void __far win_DrawBitMapAtObjNum(int num, int bitmap);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_GetObjSize(int obj, int __far *size);
extern int __far win_IsWinOpen(int win);
extern void __far win_SetButtonBitmaps(int obj, int up, int down);
extern void __far win_SetObjSelectedState(int id, int selected);

void __far RibbonToolsMenu(void)

{
  int v1;
  char *v2;
  int v3;
  int __far *l12;
  int le [2];
  int la;
  int l6 [2];
  
  if ((displayType == '\n') || (displayType == '\t')) {
    v2 = (char *)" handle is NULL.\n\r";
  }
  else {
    v2 = (char *)0x7;
  }
  win_GetObjRect(v2,le);
  l12 = (int __far *)&CurGameType;
  v1 = CurGameType;
  if (v1 == 1) {
    win_GetObjSize(0xa00,l6);
    v1 = win_DoProxMenu(0xa00,0xfffe,((la - l6[0]) + le[0]) / 2,0);
    if (-1 < v1) {
      SetExpTool(*(int __far *)&CurExpTool);
      *l12 = 3;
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
      win_GetObjSize(0xb00,l6);
      win_DoProxMenu(0xb00,0xfffe,((la - l6[0]) + le[0]) / 2,0);
      return;
    }
    if (v1 != 3) {
      return;
    }
    win_GetObjSize(0x900,l6);
    v1 = DoExpMenu(((la - l6[0]) + le[0]) / 2,0);
    if (v1 != -1) {
      if (v1 == 7) {
        *l12 = 1;
        InitYelloAnt();
        if (MapPlane == 1) {
          SetMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir,0xff);
        }
        SetEditWinTitle(0,0);
        myBeginSong(0x2afb,0x7e);
      }
      SetExpTool(v1);
      v1 = win_IsWinOpen(0);
      if (v1 != 0) {
        clip_Push();
        clip_SetWin(0);
        MSClipStart(win_hwnd);
        win_DrawBitMapAtObjNum
                  (7,(char *)"UnFormat)(%u)\n" + CurExpTool);
        MSClipEnd();
        clip_Pop();
      }
      v1 = win_IsWinOpen(0x100);
      if (v1 != 0) {
        clip_Push();
        clip_SetWin(0x100);
        MSClipStart(g_1048_bca8);
        win_DrawBitMapAtObjNum
                  (0x117,(char *)"UnFormat)(%u)\n" +
                         CurExpTool);
        MSClipEnd();
        clip_Pop();
      }
      if (g_1048_cf24 != 0 || g_1048_cf22 != 0) {
        v1 = CurExpTool;
        if (v1 == 7) {
          v3 = 0x3856;
          v1 = 0x3888;
        }
        else {
          v3 = v1 + 0x38a4;
          v1 = v1 + 0x38d6;
        }
        win_SetButtonBitmaps
                  ((char *)" handle is NULL.\n\r",v1,v3);
        win_SetObjSelectedState((char *)" handle is NULL.\n\r",0);
      }
    }
  }
  return;
}

