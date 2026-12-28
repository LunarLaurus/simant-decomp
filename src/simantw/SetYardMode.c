// 1:9f94 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetYardMode" is 1042 bytes, declared 1009
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=296 size=33 slots=128 regs_local=12 regs_eval=23 bytes=773 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int OldMapPlane;
extern int YardMode;
extern char displayType;
extern int mapBuf;
extern int __far mapXsize;
extern int __far mapYsize;
extern HWND ribbonBarWnd;
static int g_1048_bcd8;
extern void __far AllocateMapBuffer(void);
extern void __far DrawBitMapToBuffer();
extern void __far DrawYard(void);
extern void SetMapPlane(int plane);
extern void __far SetMapTitle(void);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern void __far clip_SetWin();
extern void __far gr_BitMapSize();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern int __far win_IsWinOpen(int win);
extern void __far win_LockWin();
extern void __far win_MakeObjInvisible(int obj);
extern void __far win_MakeObjSelectable(int obj);
extern void __far win_MakeObjSelected(int id);
extern void __far win_MakeObjVisible(int obj);
extern void __far win_SetObjBitmap(int id, int bitmap);
extern void __far win_Swap();
extern void __far win_UnlockWin();
extern void __far win_YardClosed(int x, int y, int redraw);

void __far SetYardMode(int a1)

{
    int copy_a1 = a1;
  long lRet1;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int __far *l26;
  int __far *l22;
  unsigned char l1e [2];
  int l1c;
  int l1a;
  int l18;
  unsigned char l16 [2];
  int l14;
  int l12 [2];
  int le [2];
  int la;
  int l8;
  int l6;
  int l4;
  
  if (copy_a1 == 4) {
    SetMapPlane(OldMapPlane);
    goto code_r0x1000a37d;
  }
  AllocateMapBuffer();
  lRet1 = mem_Lock(*(int *)&mapBuf);
  l6 = (int)lRet1;
  l4 = (int)(lRet1 >> 16);
  if ((copy_a1 == 0) || (copy_a1 == 1)) {
    YardMode = copy_a1;
    win_LockWin(0x1900);
    win_MakeObjInvisible(0x1903);
    win_MakeObjInvisible((char *)"balloon");
    win_MakeObjSelectable(0x1902);
    win_MakeObjInvisible((char *)"on");
    win_UnlockWin(0x1900);
    win_YardClosed(l6,l4,1);
    win_SetObjBitmap(0x1903,copy_a1 + 7000);
    gr_BitMapSize(l16);
    l22 = (int __far *)&mapXsize;
    l26 = (int __far *)&mapYsize;
    v2 = mapYsize * 0x40;
    if (l14 < mapYsize * 0x40) {
      v2 = l14;
    }
    DrawBitMapToBuffer(l6,l4,0,0,v2,mapXsize << 7,copy_a1 + 7000,le);
    if (displayType == 10) {
      v5 = 0x1b5a;
    }
    else {
      v5 = 0x1b5b;
    }
    v6 = le;
    v3 = *l22;
    v1 = *l26 * 0x40;
    if (l14 < *l26 * 0x40) {
      v1 = l14;
    }
    v4 = 0;
    la = la + -1;
  }
  else {
    YardMode = copy_a1;
    win_LockWin(0x1900);
    win_MakeObjInvisible(0x1903);
    win_MakeObjInvisible((char *)"balloon");
    win_UnlockWin(0x1900);
    win_MakeObjSelectable(0x1902);
    win_YardClosed(l6,l4,0);
    if ((displayType & 1) == 0) {
      win_MakeObjVisible((char *)"on");
      if ((displayType == 10) || (displayType == 9)) {
        gr_BitMapSize(l16);
        v6 = &l8;
        v5 = 0x1b6c;
        goto LAB_1000_a185;
      }
      gr_BitMapSize(l16);
      v2 = l14;
      gr_BitMapSize(l16);
      v2 = v2 + l14;
      gr_BitMapSize(l16);
      v2 = v2 + l14;
      v4 = mapYsize * 0x40;
      if (v2 < mapYsize * 0x40) {
        v4 = v2;
      }
      DrawBitMapToBuffer(l6,l4,0,0,v4,mapXsize << 7,0x1b6e,&l8);
      v4 = l8;
      v3 = mapYsize * 0x40;
      if (v2 < mapYsize * 0x40) {
        v3 = v2;
      }
      DrawBitMapToBuffer(l6,l4,0,l8,v3,mapXsize << 7,0x1b6d,&l8);
      v6 = &l8;
      v5 = 0x1b6c;
      v3 = mapXsize;
      v1 = mapYsize * 0x40;
      if (v2 < mapYsize * 0x40) {
        v1 = v2;
      }
      v4 = v4 + l8;
    }
    else {
      win_MakeObjInvisible((char *)"on");
      gr_BitMapSize(l16);
      v6 = l12;
      v5 = 0x1b5a;
LAB_1000_a185:
      v3 = mapXsize;
      v1 = mapYsize * 0x40;
      if (l14 < mapYsize * 0x40) {
        v1 = l14;
      }
      v4 = 0;
    }
    la = 0;
  }
  DrawBitMapToBuffer(l6,l4,la,v4,v1,v3 << 7,v5,v6);
  mem_Unlock(*(int *)&mapBuf);
  v2 = win_IsWinOpen(0x1900);
  if ((v2 == 0) && (v2 = win_IsWinOpen(0x100), v2 != 0)) {
    win_Swap(0x100,0x1900);
  }
  win_GetObjRect(0x1903,l1e);
  l1a = ((unsigned)(unsigned char)(l1e[1] + '\x02') << 8 | (unsigned char)(l1e[0]));
  l18 = l1c + 0xe2;
  INVALIDATERECT(0x1030,0,l1e,g_1048_bcd8);
  UpdateWindow((char *)")(%#x)\n",g_1048_bcd8);
  clip_Push();
  clip_SetWin(0x1900);
  if (ribbonBarWnd == 0) {
    v5 = *(int *)(YardMode * 2 + 0x158e);
  }
  else {
    v5 = *(int *)(YardMode * 2 + 0x1586);
  }
  win_MakeObjSelected(v5);
  clip_Pop();
  DrawYard();
code_r0x1000a37d:
  SetMapTitle();
  return;
}

