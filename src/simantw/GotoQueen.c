// 1:a912 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GotoQueen" is 440 bytes, declared 420
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=73 size=20 slots=18 regs_local=0 regs_eval=0 bytes=258 (patch 0005)
#include "winapi.h"
extern unsigned char __far AlistT[];
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern unsigned char __far BlistT[];
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern int MapPlane;
extern unsigned char __far RlistT[];
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern int __far UDMapFlip;
static int g_1048_bca8;
extern int __far CenterEdit(int x, int y);
extern void __far DrawMap(void);
extern int DrawMapCursor(void);
extern void __far EraseMapCursor(void);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far SetMapPlaneLocation(int plane, int x, int y);
extern void __far UpdateEdit(void);
extern int __far win_IsWinOpen(int win);

void __far GotoQueen(int a1)

{
  int v1;
  int v2;
  unsigned char v3;
  unsigned char v4;
  
  v1 = 0;
  do {
    if ((*(unsigned char __far *)((char __far *)&BlistT + v1) & 0xf8) == a1) {
      v3 = *(unsigned char __far *)((char __far *)&BlistX + v1);
      v4 = *(unsigned char __far *)((char __far *)&BlistY + v1);
      v1 = win_IsWinOpen(0x100);
      if (v1 != 0) {
        MSClipStart(*(int *)&g_1048_bca8);
        EraseMapCursor();
        MSClipEnd();
      }
      if (MapPlane == 2) goto LAB_1000_a9f8;
      v2 = 2;
      goto code_r0x1000aa73;
    }
    v1 = v1 + 1;
  } while (v1 < 500);
  v1 = 0;
  do {
    if ((*(unsigned char __far *)((char __far *)&AlistT + v1) & 0xf8) == a1) {
      v3 = *(unsigned char __far *)((char __far *)&AlistX + v1);
      v4 = *(unsigned char __far *)((char __far *)&AlistY + v1);
      v1 = win_IsWinOpen(0x100);
      if (v1 != 0) {
        MSClipStart(*(int *)&g_1048_bca8);
        EraseMapCursor();
        MSClipEnd();
      }
      if (MapPlane == 1) goto LAB_1000_a9f8;
      v2 = 1;
      goto code_r0x1000aa73;
    }
    v1 = v1 + 1;
  } while (v1 < 1000);
  v1 = 0;
  while ((*(unsigned char __far *)((char __far *)&RlistT + v1) & 0xf8) != a1) {
    v1 = v1 + 1;
    if (499 < v1) {
      return;
    }
  }
  v3 = *(unsigned char __far *)((char __far *)&RlistX + v1);
  v4 = *(unsigned char __far *)((char __far *)&RlistY + v1);
  v1 = win_IsWinOpen(0x100);
  if (v1 != 0) {
    MSClipStart(*(int *)&g_1048_bca8);
    EraseMapCursor();
    MSClipEnd();
  }
  if (MapPlane == 3) {
LAB_1000_a9f8:
    v1 = CenterEdit(v3,v4);
    if (v1 != 0) {
      UpdateEdit();
    }
    *(int __far *)&UDMapFlip = 0;
  }
  else {
    v2 = 3;
code_r0x1000aa73:
    SetMapPlaneLocation(v2,v3,v4);
    v1 = win_IsWinOpen(0x100);
    if (v1 != 0) {
      DrawMap();
    }
  }
  v1 = win_IsWinOpen(0x100);
  if (v1 != 0) {
    MSClipStart(*(int *)&g_1048_bca8);
    DrawMapCursor();
    MSClipEnd();
  }
  return;
}

