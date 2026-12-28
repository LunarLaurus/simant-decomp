// 2:3b48 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoFastMonoBitmap" is 390 bytes, declared 337
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=165 size=53 slots=25 regs_local=6 regs_eval=8 bytes=300 (patch 0005)
#include "winapi.h"
extern HANDLE clipDC;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock();

void __far
DoFastMonoBitmap(int a1,int a2,unsigned a3,int a4,int a5,
                int a6)

{
  long lRet1;
  int v1;
  int *v2;
  int v3;
  long v4;
  int v5;
  int v6;
  int v7;
  
  v1 = mem_Alloc(0x30,0,0,0xbabb,(char *)".\n");
  if ((a6 == 0 && a5 == 0) || (v1 == 0)) {
    if (v1 == 0) {
      return;
    }
  }
  else {
    v2 = (int *)mem_Lock(v1);
    v7 = clipDC;
    SetBkMode(0,1);
    *v2 = 0x28;
    v2[1] = 0;
    v2[2] = a3;
    v2[3] = (int)a3 >> 0xf;
    v3 = a4 >> 0xf;
    v2[4] = a4;
    v2[5] = v3;
    v2[6] = 1;
    v2[7] = 1;
    v2[9] = 0;
    v2[8] = 0;
    v5 = a4;
    v4 = _aFldiv(a3 + 0x1f,((int)a3 >> 0xf) + (unsigned)(0xffe0 < a3),0x20,0);
    lRet1 = _aFlmul(v4,v5,v3);
    v4 = (int)lRet1;
    v5 = (int)v4;
    v2[10] = v5 * 4;
    v2[0xb] = ((int)((unsigned long)v4 >> 0x10) << 1 | (unsigned)(v5 < 0)) << 1 |
                  (unsigned)(v5 << 1 < 0);
    v2[0xd] = 0;
    v2[0xc] = 0;
    v2[0xf] = 0;
    v2[0xe] = 0;
    v2[0x11] = 0;
    v2[0x10] = 0;
    v2[0x13] = 0;
    v2[0x12] = 0;
    *(unsigned char *)(v2 + 0x16) = 0xff;
    *(unsigned char *)((int)v2 + 0x2d) = 0xff;
    *(unsigned char *)(v2 + 0x17) = 0xff;
    *(unsigned char *)(v2 + 0x14) = 0;
    *(unsigned char *)((int)v2 + 0x29) = 0;
    *(unsigned char *)(v2 + 0x15) = 0;
    *(unsigned char *)((int)v2 + 0x2b) = 0;
    *(unsigned char *)((int)v2 + 0x2f) = 0;
    v6 = clipDC;
    SETDIBITSTODEVICE((char *)"",0,v2,(int)(lRet1 >> 16),a5,a6,
                      a4,0,0,0,a4,a3,a2,a1);
    mem_Unlock(v1,v6,v7);
  }
  mem_Free(v1);
  return;
}

