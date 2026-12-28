// 2:5e30 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertMonoMaskToTandy" is 236 bytes, declared 221
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=53 size=15 slots=9 regs_local=1 regs_eval=8 bytes=173 (patch 0005)
#include "winapi.h"
extern char displayType;
extern void __far MaskMono2Tandy();
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far ConvertMonoMaskToTandy(int a1)

{
  unsigned int v1;
  int v2;
  long v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int in_DX;
  int v8;
  char *v9;
  
  v4 = mem_Lock(a1);
  v1 = *(int *)(v4 + 8);
  v2 = *(int *)(v4 + 10);
  if (displayType == '\n') {
    v9 = (char *)"tdyballoon";
    v5 = v1 * 4 + 0x1f;
    v3 = (long)((int)(v5 + (v5 >> 0xf & 0x1fU)) >> 5) * (long)v2;
    v8 = (int)((unsigned long)v3 >> 0x10);
    v5 = ((int)v3 + 3) * 4;
  }
  else {
    v9 = (char *)"tdyballoon";
    v8 = v2 * v1 >> 0xf;
    v5 = (v2 * v1) / 2 + 0xc;
  }
  v6 = mem_Alloc(v5,0,1,v9,(char *)".\n");
  v7 = (int *)mem_Lock(v6);
  v7[4] = v1;
  v7[5] = v2;
  *v7 = 3;
  if (displayType == '\n') {
    *(unsigned char *)(v7 + 1) = 0x84;
  }
  else {
    *(unsigned char *)(v7 + 1) = 4;
  }
  MaskMono2Tandy(v4 + 8,in_DX,v7 + 4,v8);
  mem_Unlock(a1);
  mem_Unlock(v6);
  mem_Free(a1);
  return v6;
}

