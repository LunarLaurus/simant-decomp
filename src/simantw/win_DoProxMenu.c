// 7:de62 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DoProxMenu" is 1070 bytes, declared 993
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=259 size=77 slots=70 regs_local=23 regs_eval=10 bytes=764 (patch 0005)
#include "winapi.h"
#include "window.h"
struct event {
    
    char f00[0xc];
    int object;
    
    int f0e;
};
extern int __far activeAppFlag;
extern int lastProxObj;
extern int ribbonBarHeight;
extern HWND rootWnd;
extern HWND win_hwnd[];
extern int __far ButtonHeld();
extern void __far ButtonHeldInit(void);
extern void __far GRectInv();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far MyReleaseCapture(void);
extern HWND __far MySetCapture(HWND wnd);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern int __far win_GetEvent(struct event __far *event);
extern void __far win_LockWin();
extern void __far win_Open();
extern void __far win_UnlockWin();

int __far win_DoProxMenu(int a1, int a2, int a3, int a4)

{
  unsigned char *v1;
  int v2;
  int v3;
  int v4;
  int *v5;
  int *v6;
  int v7;
  unsigned v8;
  int v9;
  unsigned char l2a [12];
  unsigned l1e;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  int l8;
  int l6;
  unsigned l4;
  
  l6 = -1;
  la = a3;
  l8 = a4;
  v4 = (int)a1 >> 8;
  if (a2 == -2) {
    a2 = -1;
  }
  else {
    v9 = rootWnd;
    GetWindowRect(0,&l1a);
    win_LockWin(a1,v9);
    v3 = (a1 & 0xff) * 4;
    v9 = (int)((unsigned long)*(long *)((unsigned char *)win_handles + v4 * 4) >> 0x10);
    v7 = (int)*(long *)((unsigned char *)win_handles + v4 * 4);
    v5 = (int *)*(int *)(v3 + v7 + 0x2c);
    v9 = *(int *)(v3 + v7 + 0x2e);
    l12 = *v5;
    l10 = v5[1];
    le = v5[2];
    lc = v5[3];
    if (ribbonBarHeight != 0) {
      le = le + 1;
      lc = lc + 1;
    }
    win_UnlockWin(a1);
    v9 = 0xdef0;
    v3 = GetTopWindow((char *)")(%#x)\n",rootWnd);
    if (v3 != 0) {
      do {
        v7 = ISWINDOWVISIBLE(v9,v3,
                                (char *)")(%#x)\n");
        if (v7 != 0) break;
        v3 = GETNEXTWINDOW((char *)")(%#x)\n",2);
      } while (v3 != 0);
      if ((v3 != 0) &&
         (v3 = GETWINDOW((char *)")(%#x)\n",4),
         v3 != 0)) {
        GETWINDOW((char *)")(%#x)\n",4);
      }
    }
    CLIENTTOSCREEN((char *)")(%#x)\n",&la);
    if ((l14 < (lc - l10) + l8) &&
       (l8 = l8 + (l10 - lc), l8 < l18)) {
      l8 = l18;
    }
    if ((l16 < (le - l12) + la) &&
       (la = la + (l12 - le), la < l1a)) {
      la = l1a;
    }
    SCREENTOCLIENT((char *)")(%#x)\n",&la);
  }
  win_Open(a1,la,l8);
  v5 = (int *)win_hwnd + v4;
  MySetCapture(*v5);
  if (a2 == -1) {
    clip_Push();
    MSClipStart(*v5);
    v8 = lastProxObj;
    if ((lastProxObj != 0xffff) && ((char)lastProxObj != '\0')) {
      win_LockWin(lastProxObj);
      v9 = (int)
              ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)v8 >> 8) * 4) >> 0x10);
      v3 = (int)*(long *)((unsigned char *)win_handles + ((int)v8 >> 8) * 4) + 0x2c;
      v7 = (v8 & 0xff) * 4;
      GRectInv(*(int *)(v3 + v7),*(int *)(v3 + v7 + 2));
      win_UnlockWin(v8);
    }
    if ((a1 != 0xffff) && ((a1 & 0xff) != 0)) {
      win_LockWin(a1);
      v7 = (a1 & 0xff) * 4;
      v9 = (int)((unsigned long)*(long *)((unsigned char *)win_handles + v4 * 4) >> 0x10);
      v3 = (int)*(long *)((unsigned char *)win_handles + v4 * 4) + 0x2c;
      GRectInv(*(int *)(v3 + v7),*(int *)(v3 + v7 + 2));
      win_UnlockWin(a1);
    }
    MSClipEnd();
    lastProxObj = a1;
  }
  else {
    v8 = a2 + a1 + 2;
    clip_Push();
    MSClipStart(((int *)win_hwnd)[(int)v8 >> 8]);
    if ((lastProxObj != 0xffff) && ((char)lastProxObj != '\0')) {
      l4 = lastProxObj;
      win_LockWin(lastProxObj);
      v9 = (int)
              ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)l4 >> 8) * 4) >> 0x10);
      v6 = (int *)
               ((int)*(long *)((unsigned char *)win_handles + ((int)l4 >> 8) * 4) + 0x2c +
               (l4 & 0xff) * 4);
      GRectInv(*v6,v6[1]);
      win_UnlockWin(l4);
    }
    if ((v8 != 0xffff) && ((v8 & 0xff) != 0)) {
      win_LockWin(v8);
      v9 = (int)
              ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)v8 >> 8) * 4) >> 0x10);
      v6 = (int *)
               ((int)*(long *)((unsigned char *)win_handles + ((int)v8 >> 8) * 4) + 0x2c +
               (v8 & 0xff) * 4);
      GRectInv(*v6,v6[1]);
      win_UnlockWin(v8);
    }
    MSClipEnd();
    lastProxObj = v8;
  }
  clip_Pop();
  ButtonHeldInit();
LAB_1030_e13e:
  do {
    if ((*v5 == 0) ||
       (v3 = ISWINDOWVISIBLE((char *)"Tempo: %lu %#lx\n",*v5), v3 == 0)) {
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    if (!v2) goto LAB_1030_e1a4;
    v3 = ButtonHeld();
    if (v3 == 0) {
      l1e = lastProxObj;
    }
    else {
      v3 = win_GetEvent(l2a);
      if (v3 == 0) goto LAB_1030_e13e;
    }
  } while ((l1e < a1) || (a1 + 0x100 <= l1e));
  if (a1 + 2 <= l1e) {
    l6 = (l1e - a1) + -2;
  }
LAB_1030_e1a4:
  MyReleaseCapture();
  if (*v5 != 0) {
    v1 = (unsigned char *)((int)*(long *)((unsigned char *)win_handles + v4 * 4) + 0x1d);
    *v1 = *v1 & 0xfd;
    v4 = *v5;
    ShowWindow((char *)"Tempo: %lu %#lx\n",0);
    v9 = 0xe1d8;
    v4 = GetTopWindow((char *)")(%#x)\n",rootWnd,v4);
    if (v4 == 0) {
      v4 = 0;
    }
    else {
      do {
        v3 = ISWINDOWVISIBLE(v9,v4,
                                (char *)")(%#x)\n");
        if (v3 != 0) break;
        v4 = GETNEXTWINDOW((char *)")(%#x)\n",2);
      } while (v4 != 0);
      if ((v4 != 0) &&
         (v3 = GETWINDOW((char *)")(%#x)\n",4),
         v3 != 0)) {
        v4 = GETWINDOW((char *)")(%#x)\n",4);
      }
    }
    if (v4 != 0) {
      BringWindowToTop((char *)")(%#x)\n",v4);
      SENDMESSAGE((char *)")(%#x)\n",0,0,
                  *(int *)&activeAppFlag,0x86);
    }
  }
  lastProxObj = 0xffff;
  return l6;
}

