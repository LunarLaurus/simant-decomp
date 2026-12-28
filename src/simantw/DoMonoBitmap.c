// 2:364c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoMonoBitmap" is 1106 bytes, declared 870
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=436 size=236 slots=116 regs_local=27 regs_eval=19 bytes=811 (patch 0005)
#include "winapi.h"
extern int _backColor;
extern int _foreColor;
extern HANDLE clipDC;
extern char displayType;
extern int grndTile[];
extern int __far rgb;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock();

void __far
DoMonoBitmap(int a1,int a2,unsigned a3,int a4,int *a5,
            int a6,int a7)

{
  int v1;
  int *v2;
  int *v3;
  unsigned char *v4;
  unsigned v5;
  int v6;
  int v7;
  unsigned char *v8;
  int *v9;
  int v10;
  unsigned v11;
  unsigned v12;
  int v13;
  int v14;
  int *v15;
  int *v16;
  long v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  int __far *l22;
  unsigned char __far *le;
  int __far *la;
  int *l6;
  
  v20 = (char *)".\n";
  v19 = 0xbab2;
  v18 = 0;
  v6 = a4;
  v7 = a4 >> 0xf;
  v17 = _aFldiv(a3 + 0x1f,((int)a3 >> 0xf) + (unsigned)(0xffe0 < a3),0x20,0);
  v17 = _aFlmul(v17,v6,v7);
  v6 = (int)v17;
  v5 = v6 * 4;
  v12 = ((int)((unsigned long)v17 >> 0x10) << 1 | (unsigned)(v6 < 0)) << 1 | (unsigned)(v6 << 1 < 0);
  v13 = v12 + (0xffdf < v5);
  v6 = mem_Alloc(v5 + 0x20,v13,v18,v19,v20);
  v7 = mem_Alloc(0x30,0,0,0xbab5,(char *)".\n");
  if (((a6 == 0 && a5 == (int *)0x0) || (v6 == 0)) || (v7 == 0)) {
    if (v7 != 0) {
      mem_Free(v7);
    }
    if (v6 == 0) {
      return;
    }
    goto code_r0x100839a7;
  }
  v8 = (unsigned char *)mem_Lock(v6);
  v14 = v13;
  v9 = (int *)mem_Lock(v7);
  l22 = (int __far *)((long)(v14) << 16 | (unsigned)(v9));
  v21 = clipDC;
  SetBkMode((char *)"",1);
  if (a7 == 0) {
    la = (int __far *)((long)(a6) << 16 | (unsigned)(a5));
    le = (unsigned char __far *)((long)(v13) << 16 | (unsigned)(v8));
    if ((v12 != 0) || (v5 != 0)) {
      v10 = (v12 - 1) + (unsigned)(v5 != 0);
      v11 = v5;
      do {
        v2 = la;
        v4 = le;
        if ((int *)la == (int *)0xffff) {
          ((int *)&la)[1] = ((int *)&la)[1] + 0xa8;
        }
        la = (int *)
                  ((long)(((int *)&la)[1]) << 16 | (unsigned)((int *)((int)(int *)la + 1)));
        if ((unsigned char *)le == (unsigned char *)0xffff) {
          ((int *)&le)[1] = ((int *)&le)[1] + 0xa8;
        }
        le = le + 1;
        *v4 = *(unsigned char *)v2;
        v11 = v11 - 1;
      } while ((v11 != 0) || (v10 = v10 + -1, -1 < v10));
    }
  }
  else {
    v10 = (int)(a3 + 0x1f + ((int)(a3 + 0x1f) >> 0xf & 0x1fU)) >> 5;
    if (0 < a4) {
      l6 = a5;
      ((int *)&la)[0] = (int *)(v8 + (a4 + -1) * v10 * 4);
      le = (unsigned char *)
                ((long)((int)(a3 + 7 + ((int)(a3 + 7) >> 0xf & 7U)) >> 3) << 16 | (unsigned)(a4));
      do {
        v15 = l6;
        v16 = (int *)la;
        for (v11 = ((int *)&le)[1] >> 1; v11 != 0; v11 = v11 - 1) {
          v3 = v16;
          v16 = v16 + 1;
          v2 = v15;
          v15 = v15 + 1;
          *v3 = *v2;
        }
        for (v11 = (unsigned)(((unsigned long)le & 0x10000) != 0); v11 != 0; v11 = v11 - 1) {
          v3 = v16;
          v16 = (int *)((int)v16 + 1);
          v2 = v15;
          v15 = (int *)((int)v15 + 1);
          *(unsigned char *)v3 = *(unsigned char *)v2;
        }
        l6 = (int *)((int)l6 + ((int *)&le)[1]);
        ((int *)&la)[0] = (int *)la + v10 * -2;
        v1 = (int)(unsigned char *)le + -1;
        le = (unsigned char __far *)((long)(((int *)&le)[1]) << 16 | (unsigned)(v1));
      } while (v1 != 0);
    }
  }
  *l22 = 0x28;
  v9[1] = 0;
  v9[2] = a3;
  v9[3] = (int)a3 >> 0xf;
  v9[4] = a4;
  v9[5] = a4 >> 0xf;
  v9[6] = 1;
  v9[7] = 1;
  v9[9] = 0;
  v9[8] = 0;
  v9[10] = v5;
  v9[0xb] = v12;
  v9[0xd] = 0;
  v9[0xc] = 0;
  v9[0xf] = 0;
  v9[0xe] = 0;
  v9[0x11] = 0;
  v9[0x10] = 0;
  v9[0x13] = 0;
  v9[0x12] = 0;
  if ((*(unsigned char *)&displayType & 1) == 0) {
    v10 = (*(unsigned *)&_backColor & 0xf) * 4;
    *(unsigned char *)(v9 + 0x14) = *(unsigned char *)(v10 + -0x73be);
    *(unsigned char *)((int)v9 + 0x29) = *(unsigned char *)(v10 + -0x73bf);
    *(unsigned char *)(v9 + 0x15) = *(unsigned char __far *)((char __far *)&rgb + v10);
    *(unsigned char *)((int)v9 + 0x2b) = 0;
    v10 = (*(unsigned *)&_foreColor & 0xf) * 4;
    *(unsigned char *)(v9 + 0x16) = *(unsigned char *)(v10 + -0x73be);
    *(unsigned char *)((int)v9 + 0x2d) = *(unsigned char *)(v10 + -0x73bf);
    *(unsigned char *)(v9 + 0x17) = *(unsigned char __far *)((char __far *)&rgb + v10);
LAB_1008_393c:
    *(unsigned char *)((int)v9 + 0x2f) = 0;
  }
  else {
    if ((*(unsigned char *)((int)(long *)grndTile + 1) & 0x80) == 0) {
      *(unsigned char *)(v9 + 0x16) = 0xff;
      *(unsigned char *)((int)v9 + 0x2d) = 0xff;
      *(unsigned char *)(v9 + 0x17) = 0xff;
      *(unsigned char *)(v9 + 0x14) = 0;
      *(unsigned char *)((int)v9 + 0x29) = 0;
      *(unsigned char *)(v9 + 0x15) = 0;
      *(unsigned char *)((int)v9 + 0x2b) = 0;
      goto LAB_1008_393c;
    }
    *(unsigned char *)(v9 + 0x14) = 0xff;
    *(unsigned char *)((int)v9 + 0x29) = 0xff;
    *(unsigned char *)(v9 + 0x15) = 0xff;
    *(unsigned char *)(v9 + 0x16) = 0;
    *(unsigned char *)((int)v9 + 0x2d) = 0;
    *(unsigned char *)(v9 + 0x17) = 0;
    *(unsigned char *)((int)v9 + 0x2f) = 0;
    *(unsigned char *)((int)v9 + 0x2b) = 0;
  }
  v18 = *(int *)&clipDC;
  SETDIBITSTODEVICE((char *)")(%#x)\n",0,v9,v14,
                    v8,v13,a4,0,0,0,a4,a3,a2,a1);
  mem_Unlock(v6,v18,v21);
  mem_Free(v6);
  mem_Unlock(v7);
  v6 = v21;
code_r0x100839a7:
  mem_Free(v6);
  return;
}

