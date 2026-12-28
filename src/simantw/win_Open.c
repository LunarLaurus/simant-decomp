// 7:ca2e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_Open" is 1572 bytes, declared 1385
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=675 size=187 slots=126 regs_local=39 regs_eval=17 bytes=1132 (patch 0005)
#include "winapi.h"
#include "window.h"
extern HANDLE hInst;
extern int ribbonBarHeight;
extern HWND rootWnd;
extern HWND win_hwnd[];
extern void __far clip_Off(void);
extern int __far strchr();
extern void __far win_LockWinHigh();
extern void __far win_Recalc(int a1);
extern void __far win_UnlockWin();

void __far
win_Open(int a1,int a2,int a3,int a4,int a5)

{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  int *v10;
  char *v11;
  char *v12;
  int v13;
  char *in_stack_0000ffc6;
  int l20;
  int l1e;
  int *l1c;
  int l1a;
  char *l16;
  int l14;
  unsigned l12;
  int *l10;
  int le;
  int lc;
  int *la;
  int uStack_8;
  char *l6;
  char *l4;
  
  l12 = 0;
  l14 = 0;
  v9 = 0;
  l20 = 0;
  l1e = 0;
  win_LockWinHigh(a1);
  v8 = a1 >> 8;
  v1 = *(int *)((unsigned char *)win_handles + v8 * 4);
  v5 = *(int *)(v8 * 4 + -0x3164);
  *(long *)&la = ((long)(v5) << 16 | (unsigned)(v1));
  *(int *)(v1 + 0x10) = a2;
  *(int *)(v1 + 0x12) = a3;
  *(int *)(v1 + 0x14) = a4;
  *(int *)(v1 + 0x16) = a5;
  win_Recalc(a1);
  la = *(int **)((unsigned char *)win_handles + v8 * 4);
  uStack_8 = *(int *)(v8 * 4 + -0x3164);
  *(unsigned char *)((int)la + 0x1d) = *(unsigned char *)((int)la + 0x1d) | 2;
  if (*(int *)((int)*(long *)(la + 0x16) + 0x18) != 5) {
    l1e = ribbonBarHeight;
  }
  if ((*(unsigned char *)(la + 0xe) & 4) == 0) {
    if (ribbonBarHeight != 0) {
      v9 = -4;
      l20 = -4;
    }
  }
  else {
    l14 = 0;
    l12 = 200;
    v1 = GETSYSTEMMETRICS();
    v9 = v1 + -0x12;
    if (ribbonBarHeight != 0) {
      v9 = v1 + -0x14;
      l20 = -4;
    }
  }
  if ((*(unsigned char *)(la + 0xe) & 8) == 0) {
    if ((*(unsigned char *)(la + 0xe) & 4) == 0) {
      l12 = l12 | 0x40;
      v1 = GETSYSTEMMETRICS(0,5);
      v2 = GetSystemMetrics((char *)")(%#x)\n",7);
      v2 = (v1 + v2) * 2;
      v1 = GetSystemMetrics((char *)")(%#x)\n",6);
      in_stack_0000ffc6 = (char *)")(%#x)\n";
      v3 = GetSystemMetrics((char *)")(%#x)\n",8);
      v1 = (v1 + v3) * 2;
    }
    else {
      l12 = l12 | 0x80;
      v2 = GETSYSTEMMETRICS(0,5);
      v2 = v2 * 2;
      v1 = GetSystemMetrics((char *)")(%#x)\n",6);
      v1 = v1 * 2;
    }
  }
  else {
    l12 = l12 | 0x34;
    v1 = GETSYSTEMMETRICS(0,0x20);
    v2 = GetSystemMetrics((char *)")(%#x)\n",2);
    v2 = v1 * 2 + v2;
    v3 = GetSystemMetrics((char *)")(%#x)\n",0x21);
    in_stack_0000ffc6 = (char *)")(%#x)\n";
    v1 = GetSystemMetrics((char *)")(%#x)\n",3);
    v1 = v3 * 2 + v1;
  }
  l20 = l20 + v2;
  v12 = (char *)")(%#x)\n";
  if (((int *)win_hwnd)[v8] == 0) {
    if ((*(unsigned char *)(la + 0xe) & 0x10) != 0) {
      l12 = l12 | 0xca;
    }
    if ((*(unsigned char *)(la + 0xe) & 0x80) != 0) {
      l12 = l12 | 0x100;
    }
    if ((*(unsigned char *)((int)la + 0x1d) & 1) != 0) {
      l12 = l12 | 0xc9;
    }
    l12 = l12 | 0x4400;
    l1c = (int *)0x0;
    l1a = 0;
    l16 = (char *)0x0;
    if (la[6] < 1) {
      v4 = (char *)0x0;
    }
    else {
      l1c = (int *)0x0;
      v10 = la + 0x16;
      le = uStack_8;
      lc = 0;
      v2 = 0;
      v4 = (char *)0x0;
      l10 = v10;
      do {
        v11 = (char *)((unsigned long)*(long *)v10 >> 0x10);
        l6 = (char *)*(long *)v10;
        if (*(char *)((int)l6 + 0x21) == '\f') {
          v4 = (char *)((int)l6 + 0x2a);
          l16 = v11;
LAB_1030_cdde:
          l12 = l12 | 0xc0;
        }
        else if (*(char *)((int)l6 + 0x21) == '\x12') {
          l1c = (int *)*(int *)((int)l6 + 0x2a);
          l1a = *(int *)((int)l6 + 0x2c);
          if (l1a == 0 && l1c == (int *)0x0) {
            v4 = (char *)((int)l6 + 0x2e);
            v12 = (char *)"";
            v7 = v11;
            l4 = v11;
            v3 = strchr(v4,v11,0x25);
            l16 = v11;
            if (v7 != (char *)0x0 || v3 != 0) {
              v4 = (char *)0x0;
              l16 = (char *)0x0;
            }
          }
          goto LAB_1030_cdde;
        }
        v10 = v10 + 2;
        v2 = v2 + 1;
      } while (v2 < la[6]);
    }
    if (l1a != 0 || l1c != (int *)0x0) {
      v4 = (char *)*l1c;
      l16 = (char *)l1c[1];
    }
    if (l16 == (char *)0x0 && v4 == (char *)0x0) {
      l6 = (char *)"Generic Window";
      l4 = (char *)".\n";
    }
    else {
      l4 = l16;
      l6 = v4;
    }
    v5 = CREATEWINDOW(v12,0,0,hInst,0,rootWnd,(v9 + v1) - (la[1] - la[3]),
                         (la[2] - *la) + l20,la[1] - l1e,*la,l14,
                         l12,l6,l4,(char *)"GenericWindow",
                         (char *)".\n",in_stack_0000ffc6);
    ((int *)win_hwnd)[v8] = v5;
    v5 = ((int *)win_hwnd)[v8];
    SETPROP((char *)")(%#x)\n",a1,
            (char *)"INDEX",(char *)".\n");
    if ((l12 & 8) != 0) {
      v13 = ((int *)win_hwnd)[v8];
      v6 = GETSYSTEMMENU((char *)")(%#x)\n",0);
      v1 = GetMenuItemCount((char *)")(%#x)\n",v6,
                               v6,v13,v5);
      REMOVEMENU((char *)")(%#x)\n",0x400,v1 + -3);
      v1 = GetMenuItemCount((char *)")(%#x)\n",v6,
                               v6);
      INSERTMENU((char *)")(%#x)\n",0xbda7,
                 (char *)".\n",0xf060,0x400,v1 + -2);
      v5 = v6;
      REMOVEMENU((char *)")(%#x)\n",0,0xf130);
      v1 = GetMenuItemCount((char *)")(%#x)\n",v6,
                               v6,v5);
      REMOVEMENU((char *)")(%#x)\n",0x400,v1 + -1);
      APPENDMENU((char *)")(%#x)\n",0,0,0,0x800);
      APPENDMENU((char *)")(%#x)\n",0xbdb6,
                 (char *)".\n",0xf040,0);
    }
    BringWindowToTop((char *)")(%#x)\n",
                     ((int *)win_hwnd)[v8]);
    v12 = (char *)((int *)win_hwnd)[v8];
    SHOWWINDOW((char *)")(%#x)\n",5);
    INVALIDATERECT((char *)")(%#x)\n",1,0,0,
                   ((int *)win_hwnd)[v8]);
  }
  else {
    v12 = (char *)")(%#x)\n";
    v2 = IsWindowVisible((char *)")(%#x)\n",
                            ((int *)win_hwnd)[v8]);
    if (v2 != 0) {
      BringWindowToTop((char *)")(%#x)\n",
                       ((int *)win_hwnd)[v8]);
      goto LAB_1030_cf3d;
    }
    if ((((*(int *)((int)*(long *)(la + 0x16) + 0x18) == 5) ||
         ((*(int *)((int)*(long *)(la + 0x16) + 0x18) != 0 &&
          (*(int *)((int)*(long *)(la + 0x16) + 0x10) != a1)))) ||
        ((*(int *)((int)*(long *)(la + 0x16) + 0x1a) != 0 &&
         (*(int *)((int)*(long *)(la + 0x16) + 0x12) != a1)))) ||
       (((*(int *)((int)*(long *)(la + 0x16) + 0x1c) != 0 &&
         (*(int *)((int)*(long *)(la + 0x16) + 0x14) != a1)) ||
        ((*(int *)((int)*(long *)(la + 0x16) + 0x1e) != 0 &&
         (*(int *)((int)*(long *)(la + 0x16) + 0x16) != a1)))))) {
      v5 = ((int *)win_hwnd)[v8];
      SETWINDOWPOS((char *)")(%#x)\n",0x20,
                   (v9 + v1) - (la[1] - la[3]),(la[2] - *la) + l20,
                   la[1] - l1e,*la,0);
      BringWindowToTop((char *)")(%#x)\n",
                       ((int *)win_hwnd)[v8],v5);
LAB_1030_ccdf:
      v12 = (char *)((int *)win_hwnd)[v8];
      v5 = 1;
    }
    else {
      v5 = ((int *)win_hwnd)[v8];
      BringWindowToTop((char *)")(%#x)\n",v5);
      v1 = IsZoomed((char *)")(%#x)\n",
                       ((int *)win_hwnd)[v8]);
      if (v1 == 0) goto LAB_1030_ccdf;
    }
    SHOWWINDOW((char *)")(%#x)\n",v5);
  }
  UpdateWindow((char *)")(%#x)\n",
               ((int *)win_hwnd)[v8],v12);
LAB_1030_cf3d:
  clip_Off();
  win_UnlockWin(a1);
  v12 = (char *)"lu %#lx\n";
  do {
    do {
      do {
        v1 = PEEKMESSAGE(v12,1,0x209,0x200,0,&l14);
        v12 = (char *)")(%#x)\n";
      } while (v1 != 0);
      v12 = (char *)")(%#x)\n";
      v1 = PEEKMESSAGE((char *)")(%#x)\n",1,0x108,0x100,
                          0,&l14);
    } while (v1 != 0);
    v12 = (char *)")(%#x)\n";
    v1 = PEEKMESSAGE((char *)")(%#x)\n",1,0x21,0x21,0,
                        &l14);
  } while (v1 != 0);
  return;
}

