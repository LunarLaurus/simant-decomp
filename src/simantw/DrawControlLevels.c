// 1:c7c4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawControlLevels" is 566 bytes, declared 538
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=174 size=28 slots=52 regs_local=9 regs_eval=12 bytes=428 (patch 0005)
#include "winapi.h"
extern int CastePopB;
extern POINT __far ModePopB;
extern unsigned char casteColors[];
extern unsigned char modeColors[];
static int __far DAT_1040_9e74;
extern int __far ConvColor();
extern void __far GRectFill();
extern void __far GRectOutline();
extern void __far GSetAttrib();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();
extern void __far font_SetFont();
extern void __far win_ClearObjToEOL();
extern void __far win_GetObjRect();
extern void __far win_PrintfAtObj();

void __far DrawControlLevels(char *param_1,int param_2,int param_3)

{
  int iVar1;
  unsigned *puVar2;
  int iVar3;
  long uVar4;
  long lVar5;
  int uVar6;
  int uVar7;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  unsigned *local_1e;
  char *local_1c;
  int local_1a;
  unsigned char *local_18;
  char *pcStack_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  unsigned *local_8;
  char *local_6;
  int local_4;
  
  font_SetFont(4);
  win_GetObjRect(0xc,&local_26);
  local_1a = (local_22 - local_26) / 5;
  local_12 = local_20 - local_24;
  if (param_1 == (char *)"s)(%#x)\n") {
    puVar2 = (unsigned *)0x9c74;
    local_18 = (unsigned char *)modeColors;
    local_10 = ModePopB.y + DAT_1040_9e74 + ModePopB.x;
    local_e = ((int)ModePopB.y >> 0xf) + ((int)DAT_1040_9e74 >> 0xf) +
              (unsigned)((unsigned)(ModePopB.y) + (unsigned)(DAT_1040_9e74) < (unsigned)(ModePopB.y)) + ((int)ModePopB.x >> 0xf) +
              (unsigned)((unsigned)(ModePopB.y + DAT_1040_9e74) + (unsigned)(ModePopB.x) < (unsigned)(ModePopB.y + DAT_1040_9e74));
  }
  else {
    puVar2 = (unsigned *)0x9b64;
    local_18 = (unsigned char *)casteColors;
    local_e = CastePopB >> 0xf;
    local_10 = CastePopB;
  }
  *(long *)&local_18 = (unsigned char __far *)((long)((char *)".\n") << 16 | (unsigned)(local_18));
  local_1c = (char *)"ip track.\n";
  local_a = 0;
  local_c = 0;
  local_14 = local_1a << 1;
  local_6 = (char *)"ip track.\n";
  iVar3 = 0;
  local_1e = puVar2;
  local_8 = puVar2;
  do {
    local_4 = ((unsigned)param_1 & 0xff00) + iVar3 + 9;
    if (param_3 == 0) {
      uVar7 = 0;
      uVar6 = 0xffff;
      lVar5 = _aFlmul(*puVar2,0,local_10,local_e);
      uVar4 = _aFuldiv(lVar5 + 0x3fff,uVar6,uVar7);
      uVar6 = 0x15d2;
    }
    else {
      uVar4 = _aFldiv((unsigned long)*puVar2 * 100 + 0x3fff,0xffff,0);
      uVar6 = 0x15cb;
    }
    win_PrintfAtObj(local_4,uVar6,(char *)".\n",uVar4);
    win_ClearObjToEOL(local_4);
    local_2e = local_26 + local_c;
    local_2a = local_2e + local_1a + -1;
    iVar1 = local_20 + -1;
    uVar7 = 0xffff;
    uVar6 = 1;
    local_28 = iVar1;
    uVar4 = _aFlmul(*puVar2,0,local_12,local_12 >> 0xf);
    local_2c = _aFldiv(uVar4,uVar6,uVar7);
    local_2c = local_2c + iVar1;
    if (local_2c + 1 < iVar1) {
      GRectFill(&local_2e);
      uVar6 = ConvColor(0xf,0);
      uVar6 = ConvColor(0xf,uVar6);
      GSetAttrib(uVar6);
      local_2a = local_2a + 1;
      local_28 = local_28 + 1;
      GRectOutline(&local_2e);
    }
    else {
      local_2c = local_20;
    }
    local_28 = local_2c + -1;
    local_2c = local_24 + -1;
    ConvColor(0);
    GRectFill(&local_2e);
    local_c = local_c + local_14;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  font_SetFont(0);
  return;
}

