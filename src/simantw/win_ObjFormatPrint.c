// 7:d8b4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_ObjFormatPrint" is 614 bytes, declared 552
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=267 size=62 slots=67 regs_local=19 regs_eval=12 bytes=478 (patch 0005)
#include "winapi.h"
extern int clipDC;
extern int ribbonBarHeight;
extern unsigned char win_handles[];
extern void __far Punt();
extern int __far Ralloc();
extern int __far RallocRealloc();
extern void __far font_SetFont();
extern void __far gr_CenterStrInRectClear();
extern void __far vsprintf();
extern void __far win_LockWin();
extern void __far win_SetColorFromObjNum();
extern void __far win_UnlockWin();

void __far win_ObjFormatPrint(unsigned a1)

{
    unsigned copy_a1 = a1;
  char *v1;
  char *v2;
  long v3;
  int *v4;
  unsigned v5;
  unsigned v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  int v12;
  char l78 [100];
  int l14;
  int l12;
  int l10;
  int le;
  int __far *lc;
  unsigned l8;
  int l6;
  int uStack_4;
  
  win_LockWin(copy_a1);
  v7 = ((int)copy_a1 >> 8) * 4;
  v8 = *(int *)((unsigned char *)win_handles + v7);
  l8 = *(unsigned *)(v7 + -0x3164);
  if (*(int *)(v8 + 0xc) <= (int)(copy_a1 & 0xff)) {
    Punt((char *)"Attempt to get obj address outsize window",
         (char *)".\n");
  }
  v3 = *(long *)((copy_a1 & 0xff) * 4 + v8 + 0x2c);
  uStack_4 = (int)((unsigned long)v3 >> 0x10);
  l6 = (int)v3;
  if ((*(unsigned char *)(l6 + 0x24) & 1) != 0) {
    vsprintf(l78);
    vsprintf(l78);
    v9 = l78;
    l8 = 0xffff;
    do {
      if (l8 == 0) break;
      l8 = l8 - 1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    l8 = ~l8;
    v4 = (int *)*(int *)(l6 + 0x2a);
    v8 = *(int *)(l6 + 0x2c);
    lc = (int __far *)((long)(v8) << 16 | (unsigned)((int *)lc));
    if (v8 == 0 && v4 == (int *)0x0) {
      v8 = (int)(l8 + 8) >> 0xf;
      v4 = (int *)
               Ralloc(l8 + 8,v8,1,(char *)"formatStr",
                      (char *)".\n");
      lc = (int __far *)((long)(v8) << 16 | (unsigned)(v4));
      *(int *)(l6 + 0x2a) = v4;
      *(int *)(l6 + 0x2c) = v8;
    }
    else {
      lc = (int __far *)((long)(v8) << 16 | (unsigned)(v4));
      v9 = (char *)*v4;
      v5 = 0xffff;
      do {
        if (v5 == 0) break;
        v5 = v5 - 1;
        v1 = v9;
        v9 = v9 + 1;
      } while (*v1 != '\0');
      if ((int)(~v5 + 1) < (int)l8) {
        v7 = (int)(l8 + 4) >> 0xf;
        v4 = (int *)RallocRealloc(v4,v8,l8 + 4,v7,1);
        *(int *)(l6 + 0x2a) = v4;
        *(int *)(l6 + 0x2c) = v7;
        lc = (int __far *)((long)(v7) << 16 | (unsigned)(v4));
      }
    }
    v10 = (char *)*lc;
    v11 = ((int *)lc)[1];
    v9 = l78;
    v5 = 0xffff;
    do {
      if (v5 == 0) break;
      v5 = v5 - 1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    v5 = ~v5;
    v9 = v9 + -v5;
    for (v6 = v5 >> 1; v6 != 0; v6 = v6 - 1) {
      v2 = v10;
      v10 = v10 + 2;
      v1 = v9;
      v9 = v9 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v5 = (unsigned)((v5 & 1) != 0); v5 != 0; v5 = v5 - 1) {
      v2 = v10;
      v10 = v10 + 1;
      v1 = v9;
      v9 = v9 + 1;
      *v2 = *v1;
    }
    font_SetFont((int)*(char *)(l6 + 0x28));
    l8 = copy_a1;
    win_SetColorFromObjNum(copy_a1);
    win_LockWin(l8);
    v8 = (l8 & 0xff) * 4;
    v11 = (int)
             ((unsigned long)*(long *)((unsigned char *)win_handles + ((int)l8 >> 8) * 4) >> 0x10);
    v7 = (int)*(long *)((unsigned char *)win_handles + ((int)l8 >> 8) * 4);
    v4 = (int *)*(int *)(v8 + v7 + 0x2c);
    v11 = *(int *)(v8 + v7 + 0x2e);
    l14 = *v4;
    l12 = v4[1];
    l10 = v4[2];
    le = v4[3];
    if (ribbonBarHeight != 0) {
      l10 = l10 + 1;
      le = le + 1;
    }
    win_UnlockWin(l8);
    SAVEDC((char *)"Tempo: %lu %#lx\n",clipDC);
    v12 = clipDC;
    INTERSECTCLIPRECT((char *)")(%#x)\n",le,l10,
                      l12,l14);
    gr_CenterStrInRectClear(&l14);
    v11 = clipDC;
    RestoreDC((char *)"Tempo: %lu %#lx\n",0xffff);
    font_SetFont(0,v11,v12);
  }
  win_UnlockWin(copy_a1);
  return;
}

