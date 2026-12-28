// 2:4cce OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ms_LoadPopUpResource" is 444 bytes, declared 359
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=134 size=85 slots=48 regs_local=17 regs_eval=7 bytes=309 (patch 0005)
#include "winapi.h"
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern int __far mem_malloc();

int * __far ms_LoadPopUpResource(int a1,int *a2)

{
  long lRet1;
  long lRet2;
  unsigned char *v1;
  unsigned char *v2;
  unsigned char v3;
  int v4;
  int v5;
  unsigned v6;
  unsigned char *v7;
  int *v8;
  unsigned char *v9;
  unsigned v10;
  unsigned v11;
  int *v12;
  int v13;
  char *v14;
  unsigned char __far *l1a;
  int le;
  int *lc;
  int __far *l8;
  int l4;
  
  v4 = db_LoadObject(a1,6,1);
  if (v4 == 0) {
    WinPrintf((char *)"\nCouldn't load menu %d",
              (char *)".\n",a1);
    *a2 = 0;
    return (int *)0x0;
  }
  lRet1 = mem_Lock(v4);
  v5 = (int)lRet1;
  v6 = (unsigned)*(unsigned char *)(v5 + 1);
  v7 = (unsigned char *)(v5 + 2);
  l4 = 0;
  lRet2 = ((long)((int)(lRet1 >> 16)) << 16 | (unsigned)(v7));
  l1a = (unsigned char __far *)(int)lRet2;
  v5 = (int)(lRet2 >> 16);
  v14 = (char *)".\n";
  if (v6 != 0) {
    l4 = 0;
    v10 = v6;
    do {
      l4 = l4 + *v7 + 2;
      v5 = *v7 + 1;
      v7 = v7 + v5;
      v10 = v10 - 1;
      v14 = 0;
    } while (v10 != 0);
  }
  v8 = (int *)mem_malloc((v6 + 1) * 4 + l4,0xbafd,v14);
  l8 = (int __far *)((long)(v5) << 16 | (unsigned)(v8 + v6 * 2 + 2));
  le = 0;
  lc = v8;
  if (v6 != 0) {
    do {
      v3 = *l1a;
      v10 = (unsigned)v3;
      if (v10 == 0) break;
      v13 = (int)((unsigned long)l8 >> 0x10);
      v12 = (int *)l8;
      *lc = v12;
      lc[1] = v13;
      *(unsigned char *)l8 = 0x20;
      v9 = (unsigned char *)l1a + 1;
      v7 = (unsigned char *)((int)v12 + 1);
      for (v11 = (unsigned)(v3 >> 1); v11 != 0; v11 = v11 - 1) {
        v2 = v7;
        v7 = v7 + 2;
        v1 = v9;
        v9 = v9 + 2;
        *(int *)v2 = *(int *)v1;
      }
      for (v11 = (unsigned)((v3 & 1) != 0); v11 != 0; v11 = v11 - 1) {
        v2 = v7;
        v7 = v7 + 1;
        v1 = v9;
        v9 = v9 + 1;
        *v2 = *v1;
      }
      *(unsigned char *)((int)v12 + v10 + 1) = 0;
      l8 = (int __far *)((long)(v13) << 16 | (unsigned)((int *)((int)v12 + v10 + 2)));
      l1a = (unsigned char __far *)((long)(((int *)&l1a)[1]) << 16 | (unsigned)((unsigned char *)l1a + v10 + 1));
      le = le + 1;
      lc = lc + 2;
    } while (le < (int)v6);
  }
  v8[le * 2 + 1] = 0;
  v8[le * 2] = 0;
  mem_Unlock(v4);
  *a2 = le;
  return v8;
}

