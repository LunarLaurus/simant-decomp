// 2:6410 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_AddAnimObject" is 620 bytes, declared 650
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=225 size=30 slots=50 regs_local=25 regs_eval=15 bytes=571 (patch 0005)
#include "winapi.h"
extern int displayType;
extern POINT __far lastAddedPtr;
extern int __far yardBalloonPtr;
extern void __far gr_BitMapSize();
extern int __far mem_Alloc();
extern long __far mem_Lock();
extern int __far mem_Realloc();
extern void __far mem_Unlock();
extern void __far memmove();

unsigned __far
hanim_AddAnimObject(int param_1,unsigned param_2,int param_3,int param_4,int param_5)

{
    int copy_param_4 = param_4;
  long lRet1;
  long lRet2;
  unsigned char *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  unsigned char *puVar6;
  int uVar7;
  int local_1e;
  int local_1c;
  unsigned local_1a;
  int __far *local_18;
  unsigned char *local_14;
  int iStack_12;
  int local_10;
  int local_e;
  int local_a;
  int local_8;
  unsigned char *local_6;
  unsigned local_4;
  
  lRet1 = mem_Lock(param_1);
  piVar3 = (int *)(int)lRet1;
  iVar4 = piVar3[1];
  local_10 = *piVar3;
  ((int *)&local_18)[1] = (int)(lRet1 >> 16);
  if (piVar3[2] == local_10) {
    piVar3[2] = local_10 + 2;
    iVar4 = mem_Realloc(iVar4,(local_10 + 2) * 0x2c,0,1);
    piVar3[1] = iVar4;
  }
  local_18 = (int __far *)((long)(((int *)&local_18)[1]) << 16 | (unsigned)(piVar3));
  lRet2 = mem_Lock(iVar4);
  local_6 = (unsigned char *)(int)lRet2;
  do {
    local_1a = ((int *)local_18)[3] & 0x7fff;
    ((int *)local_18)[3] = ((int *)local_18)[3] + 1;
    local_8 = 0;
    if (0 < *local_18) {
      iVar5 = 0;
      puVar6 = local_6;
      do {
        local_a = (int)(lRet2 >> 16);
        iVar2 = iVar5;
        if (*(unsigned *)(puVar6 + 0x20) == local_1a) goto LAB_1008_64b6;
        puVar6 = puVar6 + 0x2c;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *local_18);
    }
    puVar6 = (unsigned char *)0x0;
    local_a = 0;
    iVar5 = local_e;
    iVar2 = local_8;
LAB_1008_64b6:
    local_8 = iVar2;
    local_e = iVar5;
  } while (local_a != 0 || puVar6 != (unsigned char *)0x0);
  local_14 = local_6;
  iStack_12 = (int)(lRet2 >> 16);
  if (copy_param_4 < 30000) {
    gr_BitMapSize(&local_1e);
  }
  else {
    uVar7 = (int)((unsigned long)*(long __far *)&yardBalloonPtr >> 0x10);
    iVar5 = (int)*(long __far *)&yardBalloonPtr;
    local_1e = *(int *)(iVar5 + 8);
    local_1c = *(int *)(iVar5 + 10);
  }
  if (param_5 == -1) {
    param_5 = local_1c + param_3;
  }
  local_6 = (unsigned char *)iStack_12;
  local_e = 0;
  puVar6 = local_14;
  if (0 < local_10) {
    do {
      if (param_5 < *(int *)(puVar6 + 0x24)) break;
      puVar6 = puVar6 + 0x2c;
      local_e = local_e + 1;
    } while (local_e < local_10);
  }
  if (local_10 != local_e) {
    memmove(puVar6 + 0x2c,iStack_12,puVar6,iStack_12,(local_10 - local_e) * 0x2c);
  }
  puVar1 = local_6;
  *local_18 = *local_18 + 1;
  lastAddedPtr.y = (int)local_6;
  lastAddedPtr.x = puVar6;
  puVar6[3] = 1;
  *puVar6 = 1;
  puVar6[4] = 0;
  puVar6[1] = 0;
  puVar6[5] = 0;
  *(int *)(puVar6 + 0x24) = param_5;
  *(int *)(puVar6 + 0x1a) = local_1e;
  *(int *)(puVar6 + 0x1c) = local_1c;
  *(unsigned *)(puVar6 + 0x16) = param_2;
  *(int *)(puVar6 + 0x18) = param_3;
  *(unsigned *)(puVar6 + 0x20) = local_1a;
  param_2 = param_2 & 0xfff8;
  *(unsigned *)(puVar6 + 0xe) = param_2;
  local_4 = param_2 + local_1e + 0xf & 0xfff8;
  *(unsigned *)(puVar6 + 0x12) = local_4;
  *(int *)(puVar6 + 0x10) = param_3;
  *(int *)(puVar6 + 0x14) = param_3 + local_1c;
  *(int *)(puVar6 + 8) = 0xffff;
  *(int *)(puVar6 + 0xc) = 0xffff;
  *(int *)(puVar6 + 10) = 0xffff;
  *(int *)(puVar6 + 6) = 0xffff;
  if ((*(unsigned char *)&displayType & 1) == 0) {
    if (*(char *)&displayType == '\x02') {
      iVar5 = ((int)(local_4 - param_2) / 2) * local_1c + 4;
    }
    else {
      iVar5 = (((int)((local_4 - param_2) + ((int)(local_4 - param_2) >> 0xf & 7U)) >> 3) * local_1c
              + 1) * 4;
    }
  }
  else {
    iVar5 = ((int)((local_4 - param_2) + ((int)(local_4 - param_2) >> 0xf & 7U)) >> 3) * local_1c +
            4;
  }
  *(int *)(puVar6 + 0x1e) = iVar5;
  *(int *)(puVar6 + 0x26) = copy_param_4;
  uVar7 = mem_Alloc(*(int *)(puVar6 + 0x1e) * 3,0,1,0xa0c);
  *(int *)(puVar6 + 0x22) = uVar7;
  mem_Unlock(iVar4);
  mem_Unlock(param_1);
  return local_1a;
}

