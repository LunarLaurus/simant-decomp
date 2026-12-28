// 3:5b2c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoEditScrollLine" is 336 bytes, declared 322
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=45 size=14 slots=6 regs_local=3 regs_eval=0 bytes=158 (patch 0005)
#include "winapi.h"
extern char displayType;
extern HANDLE editBuf;
extern int editHeight;
extern int editWidth;
extern int tileHeight;
extern int tileWidth;
extern HWND win_hwnd[];
static int g_1048_143e;
static int g_1048_1440;
static int g_1048_1442;
static int g_1048_1444;
static int g_1048_bca8;
extern int DrawMapCursor(void);
extern void __far EditScrollDownColor();
extern void __far EditScrollLeftColor();
extern void __far EditScrollRightColor();
extern void __far EditScrollUpColor();
extern void __far EraseMapCursor(void);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far UpdateEdit(void);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern int __far win_IsWinOpen(int win);

void __far DoEditScrollLine(unsigned char a1)

{
  long lRet1;
  int v1;
  int v2;
  long in_DX;
  
  if ((displayType & 1) == 0) {
    lRet1 = mem_Lock(editBuf);
    v1 = (int)lRet1;
    if (a1 == 0x75) {
      EditScrollUpColor(v1,(int)(lRet1 >> 16),g_1048_143e,g_1048_1440,g_1048_1442,g_1048_1444,
                        editHeight,editWidth,tileHeight,tileWidth);
    }
    else if (a1 < 0x76) {
      if (a1 == 100) {
        EditScrollDownColor(v1,in_DX,g_1048_143e,g_1048_1440,g_1048_1442,g_1048_1444,
                            editHeight,editWidth,tileHeight,tileWidth);
      }
      else if (a1 == 0x6c) {
        EditScrollLeftColor(v1,in_DX,g_1048_143e,g_1048_1440,g_1048_1442,g_1048_1444,
                            editHeight,editWidth,tileHeight,tileWidth);
      }
      else if (a1 == 0x72) {
        EditScrollRightColor
                  (v1,in_DX,g_1048_143e,g_1048_1440,g_1048_1442,g_1048_1444,editHeight,
                   editWidth,tileHeight,tileWidth);
      }
    }
    mem_Unlock(editBuf);
    FUN_1010_16d4();
    INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,0,0,win_hwnd);
    UpdateWindow((char *)")(%#x)\n",win_hwnd);
  }
  else {
    UpdateEdit();
  }
  v2 = win_IsWinOpen(0x100);
  if (v2 != 0) {
    MSClipStart(g_1048_bca8);
    EraseMapCursor();
    DrawMapCursor();
    MSClipEnd();
  }
  return;
}

