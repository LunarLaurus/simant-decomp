// 1:493e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitPalette" is 782 bytes, declared 718
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=326 size=64 slots=69 regs_local=38 regs_eval=7 bytes=655 (patch 0005)
#include "winapi.h"
extern HANDLE paletteH;
extern int __far rgb;
extern int __far calloc();
extern void __far free();

void __far InitPalette(void)

{
  unsigned v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int *v8;
  unsigned char *v9;
  unsigned char *v10;
  int v11;
  unsigned long v12;
  int v13;
  unsigned l14;
  int *l12;
  int l10;
  unsigned le;
  unsigned lc;
  int l4;
  
  if (paletteH != 0) {
    return;
  }
  v2 = GetDesktopWindow();
  v3 = GetDC((char *)")(%#x)\n",v2);
  v13 = v3;
  v4 = GETDEVICECAPS((char *)")(%#x)\n",0xc);
  v2 = 0xe;
  v6 = v3;
  v5 = GETDEVICECAPS((char *)")(%#x)\n",0xe);
  v5 = v5 * v4;
  if (v5 == 0) {
    le = 1;
    lc = 0;
  }
  else {
    l14 = 1;
    l12 = (int *)0x0;
    if ((v5 < 0) || (v5 != 0)) {
      v4 = (v5 >> 0xf) + -1 + (unsigned)(v5 != 0);
      do {
        do {
          v11 = (int)l14 < 0;
          l14 = l14 << 1;
          l12 = (int *)((int)l12 << 1 | (unsigned)v11);
          v5 = v5 + -1;
        } while (v5 != 0);
        v4 = v4 + -1;
      } while (-1 < v4);
    }
    le = l14;
    lc = (unsigned)l12;
  }
  if ((lc == 0) && (le < 0x15)) {
    l10 = 0;
  }
  else {
    v2 = v3;
    v12 = GETDEVICECAPS((char *)")(%#x)\n",0x26);
    l10 = (int)(v12 >> 0x10);
    if ((v12 & 0x100) != 0) {
      v1 = le - 0x14;
      l12 = (int *)calloc(1,(le - 0x12) * 4,v2,v6,v13);
      *l12 = 0x300;
      l12[1] = v1;
      if (0 < (int)v1) {
        v4 = 0;
        v8 = l12;
        do {
          v5 = (v4 % 0xf) * 4;
          *(unsigned char *)(v8 + 2) = *(unsigned char __far *)((char __far *)&rgb + v5);
          *(unsigned char *)((int)v8 + 5) = *(unsigned char *)(v5 + -0x73bf);
          *(unsigned char *)(v8 + 3) = *(unsigned char *)(v5 + -0x73be);
          *(unsigned char *)((int)v8 + 7) = 4;
          v4 = v4 + 1;
          v8 = v8 + 2;
        } while (v4 < (int)v1);
      }
      l4 = 0;
      v9 = (unsigned char *)0x8c7c;
      v10 = (unsigned char *)0x8c40;
      v8 = l12;
      do {
        *(unsigned char *)(v8 + 2) = *v10;
        *(unsigned char *)((int)v8 + 5) = v10[1];
        *(unsigned char *)(v8 + 3) = v10[2];
        *(unsigned char *)((int)v8 + 7) = 4;
        v7 = l12 + (v1 - l4) * 2;
        *(unsigned char *)v7 = *v9;
        *(unsigned char *)((int)v7 + 1) = v9[1];
        *(unsigned char *)(v7 + 1) = v9[2];
        *(unsigned char *)((int)v7 + 3) = 4;
        v9 = v9 + -4;
        l4 = l4 + 1;
        v10 = v10 + 4;
        v8 = v8 + 2;
      } while (v10 < (unsigned char *)0x8c80);
      if ((lc != le < 0x14) || (0x1f < v1)) {
        l4 = 0;
        v9 = (unsigned char *)0x8c3c;
        v8 = l12 + 0x22;
        v10 = (unsigned char *)0x8c00;
        do {
          *(unsigned char *)v8 = *v10;
          *(unsigned char *)((int)v8 + 1) = v10[1];
          *(unsigned char *)(v8 + 1) = v10[2];
          *(unsigned char *)((int)v8 + 3) = 4;
          v4 = v1 - l4;
          *(unsigned char *)(l12 + v4 * 2 + -0x20) = *v9;
          *(unsigned char *)((int)l12 + v4 * 4 + -0x3f) = v9[1];
          *(unsigned char *)(l12 + v4 * 2 + -0x1f) = v9[2];
          *(unsigned char *)((int)l12 + v4 * 4 + -0x3d) = 4;
          v9 = v9 + -4;
          v8 = v8 + 2;
          l4 = l4 + 1;
          v10 = v10 + 4;
        } while (v10 < (unsigned char *)0x8c40);
      }
      goto LAB_1000_4bde;
    }
  }
  l12 = (int *)calloc(1,0x48,v2,v6,v13);
  *l12 = 0x300;
  l12[1] = 0x10;
  v10 = (unsigned char *)0x8c40;
  v8 = l12;
  do {
    *(unsigned char *)(v8 + 2) = *v10;
    *(unsigned char *)((int)v8 + 5) = v10[1];
    *(unsigned char *)(v8 + 3) = v10[2];
    *(unsigned char *)((int)v8 + 7) = 4;
    v10 = v10 + 4;
    v8 = v8 + 2;
  } while (v10 < (unsigned char *)0x8c80);
LAB_1000_4bde:
  v2 = l10;
  v6 = CREATEPALETTE((char *)"",l12);
  *(int *)&paletteH = v6;
  free(l12,l10,v2);
  GETDESKTOPWINDOW((char *)"");
  RELEASEDC((char *)")(%#x)\n",v3);
  return;
}

