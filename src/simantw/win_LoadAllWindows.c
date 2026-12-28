// 7:c806 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_LoadAllWindows" is 594 bytes, declared 552
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=198 size=42 slots=20 regs_local=13 regs_eval=5 bytes=428 (patch 0005)
#include "winapi.h"
#include "window.h"
extern char displayType;
extern HWND win_hwnd[];
extern int __far win_numOfColors;
extern int __far win_numOfGroups;
extern int __far win_numOfWindows;
static int g_1048_c6cc;
static int g_1048_c6ce;
static int g_1048_bd54;
static int g_1048_bd56;
static int g_1048_bd58;
static int g_1048_bd5a;
static int g_1048_806a;
static int g_1048_c6d6;
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_PurgeObject(int id, int type);
extern void __far db_UnhookObject();
extern void __far font_InitFonts();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far win_LoadWindow();
extern void __far win_LockInit(void);

int __far win_LoadAllWindows(void)

{
  long lRet1;
  int *v1;
  unsigned char *v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  unsigned v8;
  int v9;
  int v10;
  unsigned char *v11;
  int *v12;
  unsigned char l10 [6];
  int la;
  int *l8;
  int *l6;
  int *l4;
  
  v4 = GetDesktopWindow();
  lRet1 = GETWINDOWRECT((char *)")(%#x)\n",l10);
  v9 = (int)(lRet1 >> 16);
  font_InitFonts(v4);
  win_LockInit();
  v4 = g_1048_c6cc;
  v11 = (unsigned char *)0x77b2;
  for (v7 = 0xb4; v6 = g_1048_c6ce, v7 != 0; v7 = v7 + -1) {
    v2 = v11;
    v11 = v11 + 1;
    *v2 = 0;
  }
  l4 = (int *)0x7f02;
  do {
    *l4 = g_1048_bd54;
    l4[1] = g_1048_bd56;
    l4[2] = g_1048_bd58;
    l4[3] = g_1048_bd5a;
    l4 = l4 + 4;
  } while (l4 < (int *)&g_1048_806a);
  if (displayType == '\t') {
    if (la < 0x1e1) {
      v7 = 5;
    }
    else {
      v7 = 7;
    }
  }
  else if (displayType == '\n') {
    if (la < 0x1e1) {
      v7 = 0;
    }
    else {
      v7 = 8;
    }
  }
  else {
    v7 = (int)displayType;
  }
  l4 = (int *)db_LoadObject(v7,9,0);
  if (l4 != (int *)0x0) {
    v5 = (int *)mem_Lock(l4);
    v4 = g_1048_c6ce;
    v12 = (int *)0x7f02;
    for (v7 = 0xa0; v7 != 0; v7 = v7 + -1) {
      v3 = v12;
      v12 = v12 + 1;
      v1 = v5;
      v5 = v5 + 1;
      *v3 = *v1;
    }
    mem_Unlock(l4);
    if (displayType == '\t') {
      if (la < 0x1e1) {
        v7 = 5;
      }
      else {
        v7 = 7;
      }
    }
    else if (displayType == '\n') {
      if (la < 0x1e1) {
        v7 = 0;
      }
      else {
        v7 = 8;
      }
    }
    else {
      v7 = (int)displayType;
    }
    db_PurgeObject(v7,9);
  }
  v7 = db_LoadObject(0x80,0,0);
  if (v7 == 0) {
    Punt((char *)"Cannot load resource\nplease try another",
         (char *)".\n");
  }
  else {
    v5 = (int *)mem_Lock(v7);
    *(int __far *)&win_numOfWindows = *v5;
    *(int __far *)&win_numOfColors = v5[1];
    *(int __far *)&win_numOfGroups = v5[2];
    mem_Unlock(v7);
    db_PurgeObject(0x80,0);
  }
  v6 = db_LoadObject(0x81,0,0);
  l8 = (int *)mem_Lock(v6);
  v4 = g_1048_c6d6;
  v12 = (int *)0x78ec;
  v5 = l8;
  for (v8 = win_numOfColors * 3 & 0x7fff; v8 != 0; v8 = v8 - 1) {
    v3 = v12;
    v12 = v12 + 1;
    v1 = v5;
    v5 = v5 + 1;
    *v3 = *v1;
  }
  for (v7 = 0; v7 != 0; v7 = v7 + -1) {
    v3 = v12;
    v12 = (int *)((int)v12 + 1);
    v1 = v5;
    v5 = (int *)((int)v5 + 1);
    *(unsigned char *)v3 = *(unsigned char *)v1;
  }
  l6 = (int *)v9;
  mem_Unlock(v6);
  db_PurgeObject(0x81,0);
  l4 = (int *)0x0;
  if (0 < win_numOfWindows) {
    l6 = (int *)win_hwnd;
    v10 = 0;
    v7 = 0;
    do {
      win_LoadWindow(v10);
      db_UnhookObject(v7,0);
      *l6 = 0;
      v10 = v10 + 0x100;
      v7 = v7 + 1;
      l6 = l6 + 1;
    } while (v7 < win_numOfWindows);
  }
  return 1;
}

