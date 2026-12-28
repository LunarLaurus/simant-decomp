// 2:6a6c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_SetObjectPos" is 980 bytes, declared 974
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=348 size=6 slots=76 regs_local=41 regs_eval=16 bytes=885 (patch 0005)
#include "winapi.h"
extern int __far lastAddedPtr;
extern int __far yardBalloonPtr;
extern void __far gr_BitMapSize();
extern unsigned __far hanim_AddAnimObject(int a1, unsigned a2, int a3, int a4, int a5);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far sprintf();

void __far hanim_SetObjectPos(int a1, int a2, int a3, int a4, int a5, int a6)

{
  long lRet1;
  long lRet2;
  long lRet3;
  unsigned char *v1;
  int *v2;
  int v3;
  unsigned char *v4;
  int v5;
  int extraout_DX;
  int v6;
  int v7;
  unsigned char *v8;
  int v9;
  char *v10;
  int __far *l120;
  unsigned char l11c [256];
  unsigned l1c;
  int l1a;
  int l18;
  int l16;
  int __far *l14;
  int *l10;
  int iStack_e;
  int lc;
  int la;
  int l8;
  unsigned char *l6;
  int iStack_4;
  
  lRet1 = mem_Lock(a4);
  v2 = (int *)(int)lRet1;
  lRet2 = ((long)((int)(lRet1 >> 16)) << 16 | (unsigned)(v2));
  l14 = (int __far *)(int)lRet2;
  l10 = (int *)*v2;
  l120 = (int __far *)((long)((int)(lRet2 >> 16)) << 16 | (unsigned)(v2 + 1));
  v3 = mem_Lock(v2[1]);
  iStack_e = 0;
  lc = 0;
  v10 = (char *)".\n";
  if (0 < *l14) {
    v6 = 0;
    lRet3 = ((long)(((int *)&l14)[1]) << 16 | (unsigned)(v2));
    l14 = (int __far *)(int)lRet3;
    v7 = v3;
    do {
      v5 = (int)(lRet3 >> 16);
      v10 = 0;
      la = v7;
      if (*(int *)(v7 + 0x20) == a5) goto LAB_1008_6ae9;
      v7 = v7 + 0x2c;
      v6 = v6 + 1;
    } while (v6 < *l14);
  }
  v7 = 0;
  v5 = 0;
  v6 = l18;
  la = v3;
LAB_1008_6ae9:
  l18 = v6;
  l8 = (int)(lRet3 >> 16);
  if (v5 == 0 && v7 == 0) {
    iStack_4 = (int)(lRet3 >> 16);
    MESSAGEBOX(0,(char *)"lu %#lx\n",0xa91,v10,0xaa7,v10);
    goto LAB_1008_6e1c;
  }
  if (a1 == 0x8000) {
    a1 = *(unsigned *)(v7 + 0x16);
  }
  else {
    *(unsigned *)(v7 + 0x16) = a1;
  }
  if (a2 == -0x8000) {
    a2 = *(int *)(v7 + 0x18);
  }
  else {
    *(int *)(v7 + 0x18) = a2;
  }
  if (a3 == -0x8000) {
    a3 = *(int *)(v7 + 0x26);
  }
  if (a6 == -0x8000) {
    a6 = *(int *)(v7 + 0x24);
  }
  iStack_4 = v5;
  if (a6 == -1) {
    if (a3 < 30000) {
      gr_BitMapSize(&l1c);
    }
    else {
      v9 = (int)((unsigned long)*(long __far *)&yardBalloonPtr >> 0x10);
      v3 = (int)*(long __far *)&yardBalloonPtr;
      l1c = *(unsigned *)(v3 + 8);
      l1a = *(int *)(v3 + 10);
    }
    a6 = l1a + a2;
  }
  if (*(int *)(v7 + 0x24) == a6) {
    if (*(int *)(v7 + 0x26) != a3) {
      *(int *)(v7 + 0x26) = a3;
      if (a3 < 30000) {
        gr_BitMapSize(&l1c);
      }
      else {
        v9 = (int)((unsigned long)*(long __far *)&yardBalloonPtr >> 0x10);
        v3 = (int)*(long __far *)&yardBalloonPtr;
        l1c = *(unsigned *)(v3 + 8);
        l1a = *(int *)(v3 + 10);
      }
      if ((((*(unsigned *)(v7 + 0x1a) ^ l1c) & 0xfff8) != 0) ||
         (*(int *)(v7 + 0x1c) != l1a)) goto LAB_1008_6c54;
    }
    *(unsigned *)(v7 + 0xe) = a1 & 0xfff8;
    *(unsigned *)(v7 + 0x12) = (a1 & 0xfff8) + *(int *)(v7 + 0x1a) + 0xf & 0xfff8;
    *(int *)(v7 + 0x10) = a2;
    *(int *)(v7 + 0x14) = a2 + *(int *)(v7 + 0x1c);
    *(unsigned char *)(v7 + 4) = 1;
    for (; l18 < (int)l10; l18 = l18 + 1) {
      *(unsigned char *)(v7 + 3) = 1;
      v7 = v7 + 0x2c;
    }
  }
  else {
LAB_1008_6c54:
    mem_Unlock(*l120);
    mem_Unlock(a4);
    v2 = (int *)mem_Lock(a4);
    iStack_e = v5;
    v4 = (unsigned char *)mem_Lock(v2[1]);
    l8 = 0;
    if (0 < *v2) {
      v3 = 0;
      v8 = v4;
      do {
        v7 = v5;
        v10 = 0;
        l10 = v2;
        v1 = v8;
        if (*(int *)(v8 + 0x20) == a5) goto LAB_1008_6cce;
        v8 = v8 + 0x2c;
        v3 = v3 + 1;
      } while (v3 < *v2);
    }
    v8 = (unsigned char *)0x0;
    v7 = 0;
    v3 = l16;
    v1 = v4;
LAB_1008_6cce:
    l16 = v3;
    *(long *)&l6 = (unsigned char __far *)((long)(v5) << 16 | (unsigned)(v1));
    if (v7 == 0 && v8 == (unsigned char *)0x0) {
      la = v5;
      sprintf(l11c);
      MESSAGEBOX((char *)"",
                 (char *)"lu %#lx\n",0xa45,v10,l11c);
      v7 = extraout_DX;
    }
    else {
      v8[5] = 1;
      *v8 = 0;
      la = v7;
      if (l16 < *v2) {
        do {
          v8[3] = 1;
          l16 = l16 + 1;
          v8 = v8 + 0x2c;
          v10 = 0;
        } while (l16 < *v2);
      }
    }
    l10 = v2;
    mem_Unlock(v2[1]);
    mem_Unlock(a4);
    iStack_e = hanim_AddAnimObject(a4,a1,a2,a3,a6);
    v2 = (int *)mem_Lock(a4);
    l14 = (int __far *)((long)(v7) << 16 | (unsigned)(v2));
    l120 = (int __far *)((long)(v7) << 16 | (unsigned)(v2 + 1));
    la = mem_Lock(v2[1]);
    lc = 0;
    if (0 < *l14) {
      v3 = 0;
      l6 = (unsigned char *)la;
      do {
        iStack_4 = v7;
        if (*(int *)((int)l6 + 0x20) == a5) goto LAB_1008_6e02;
        l6 = (unsigned char *)((int)l6 + 0x2c);
        v3 = v3 + 1;
        v10 = 0;
      } while (v3 < *l14);
    }
    iStack_4 = 0;
    l6 = (unsigned char *)0x0;
    v3 = l18;
LAB_1008_6e02:
    l18 = v3;
    *(int *)((int)l6 + 0x20) = iStack_e;
    *(int *)((int)*(long __far *)&lastAddedPtr + 0x20) = a5;
    l8 = v7;
  }
LAB_1008_6e1c:
  mem_Unlock(*l120);
  mem_Unlock(a4);
  return;
}

