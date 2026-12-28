// 2:332a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoBitmap" is 822 bytes, declared 678
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=320 size=144 slots=86 regs_local=22 regs_eval=13 bytes=623 (patch 0005)
#include "winapi.h"
extern HANDLE clipDC;
extern int __far egargb;
extern int __far rgb;
extern void __far ConvertBitmap();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock();

void __far
DoBitmap(int a1,int a2,int a3,int a4,unsigned char *a5,
        int a6,int a7)

{
  unsigned char *v1;
  unsigned char *v2;
  unsigned char v3;
  unsigned v4;
  int v5;
  int v6;
  unsigned char *v7;
  int *v8;
  unsigned v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int v14;
  long v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  int __far *l22;
  unsigned char __far *le;
  unsigned char __far *la;
  
  v18 = (char *)".\n";
  v17 = 0xbaac;
  v16 = 0;
  v5 = a4;
  v14 = a4 >> 0xf;
  v15 = _aFldiv(a3 * 4 + 0x1f,
                   (((a3 >> 0xf) << 1 | (unsigned)(a3 < 0)) << 1 | (unsigned)(a3 << 1 < 0)) +
                   (unsigned)(0xffe0 < (unsigned)(a3 * 4)),0x20,0);
  v15 = _aFlmul(v15,v5,v14);
  v14 = (int)v15;
  v4 = v14 * 4;
  v9 = ((int)((unsigned long)v15 >> 0x10) << 1 | (unsigned)(v14 < 0)) << 1 | (unsigned)(v14 << 1 < 0);
  v10 = v9 + (0xffdf < v4);
  v5 = mem_Alloc(v4 + 0x20,v10,v16,v17,v18);
  v6 = mem_Alloc(0x68,0,0,0xbaaf,(char *)".\n");
  if (((a6 == 0 && a5 == (unsigned char *)0x0) || (v5 == 0)) || (v6 == 0)) {
    if (v6 != 0) {
      mem_Free(v6);
    }
    if (v5 == 0) {
      return;
    }
  }
  else {
    v7 = (unsigned char *)mem_Lock(v5);
    v11 = v10;
    v8 = (int *)mem_Lock(v6);
    l22 = (int __far *)((long)(v11) << 16 | (unsigned)(v8));
    v19 = clipDC;
    SetBkMode((char *)"",1);
    if (a7 == 0) {
      la = (unsigned char __far *)((long)(a6) << 16 | (unsigned)(a5));
      le = (unsigned char __far *)((long)(v10) << 16 | (unsigned)(v7));
      if ((v9 != 0) || (v4 != 0)) {
        v12 = v14 * 4;
        v14 = (v9 - 1) + (unsigned)(v14 * -4 != 0);
        do {
          v2 = la;
          v1 = le;
          if ((unsigned char *)la == (unsigned char *)0xffff) {
            ((int *)&la)[1] = ((int *)&la)[1] + 0xa8;
          }
          la = la + 1;
          if ((unsigned char *)le == (unsigned char *)0xffff) {
            ((int *)&le)[1] = ((int *)&le)[1] + 0xa8;
          }
          le = le + 1;
          *v1 = *v2;
          v12 = v12 + -1;
        } while ((v12 != 0) || (v14 = v14 + -1, -1 < v14));
      }
    }
    else {
      ConvertBitmap(v7,v10,a5,a6,a4,a3,v19);
    }
    *l22 = 0x28;
    v8[1] = 0;
    v8[2] = a3;
    v8[3] = a3 >> 0xf;
    v8[4] = a4;
    v8[5] = a4 >> 0xf;
    v8[6] = 1;
    v8[7] = 4;
    v8[9] = 0;
    v8[8] = 0;
    v8[10] = v4;
    v8[0xb] = v9;
    v8[0xd] = 0;
    v8[0xc] = 0;
    v8[0xf] = 0;
    v8[0xe] = 0;
    v8[0x11] = 0;
    v8[0x10] = 0;
    v8[0x13] = 0;
    v8[0x12] = 0;
    v13 = v8 + 0x14;
    v14 = 0;
    do {
      if (*(int *)((char *)"") == 0) {
        *(unsigned char *)v13 = *(unsigned char *)(v14 + -0x73be);
        *(unsigned char *)((int)v13 + 1) = *(unsigned char *)(v14 + -0x73bf);
        v3 = *(unsigned char __far *)((char __far *)&rgb + v14);
      }
      else {
        *(unsigned char *)v13 = *(unsigned char *)(v14 + -0x73fe);
        *(unsigned char *)((int)v13 + 1) = *(unsigned char *)(v14 + -0x73ff);
        v3 = *(unsigned char __far *)((char __far *)&egargb + v14);
      }
      *(unsigned char *)(v13 + 1) = v3;
      *(unsigned char *)((int)v13 + 3) = 0;
      v13 = v13 + 2;
      v14 = v14 + 4;
    } while (v14 < 0x40);
    v16 = *(int *)&clipDC;
    SETDIBITSTODEVICE((char *)")(%#x)\n",0,v8,v11,
                      v7,v10,a4,0,0,0,a4,a3,a2,a1);
    mem_Unlock(v5,v16);
    mem_Free(v5);
    mem_Unlock(v6);
    v5 = v19;
  }
  mem_Free(v5);
  return;
}

