// 7:14a8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoSimYard" is 312 bytes, declared 262
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=40 size=50 slots=0 regs_local=0 regs_eval=0 bytes=182 (patch 0005)
extern int __far BoyMessOn;
extern int __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int ForSaleState;
extern int __far GlobalKey;
extern int __far NodeNum;
extern int __far RainCnt;
extern int RainOn;
extern int __far TERRAINset;
extern int __far YardCycle;
static int DAT_1048_c4f6;
extern void __far InitWater();
extern long __far MacTickCount();
extern int __far RRand();
extern int __far SRand1();
extern void __far SimBird();
extern void __far SimCat();
extern void __far SimColonies();
extern void __far SimDog();
extern void __far SimKidInside();
extern void __far SimKidOutside();

void __far DoSimYard(void)

{
  long lRet1;
  int uVar1;
  int iVar2;
  unsigned uVar3;
  
  *(long __far *)&YardCycle = *(long __far *)&YardCycle + 1;
  if (0x3ff < *(long __far *)&YardCycle) {
    *(long __far *)&YardCycle = 0;
  }
  if (NodeNum < 0x26) {
    SimKidInside();
  }
  else {
    SimKidOutside();
  }
  SimBird();
  SimCat();
  if (ForSaleState == 0) {
    SimDog();
  }
  if (TERRAINset != 1) {
    if (RainOn == 0) {
      if ((GlobalKey == 0xa8) ||
         ((iVar2 = RRand(0x20), iVar2 == 0 && (iVar2 = RRand(0x80), iVar2 == 0)))) {
        *(int *)&RainOn = 1;
        iVar2 = SRand1(0x96);
        RainCnt = iVar2 + 0x96;
        InitWater();
        lRet1 = MacTickCount();
        uVar3 = (int)lRet1;
        uVar1 = *(int *)&DAT_1048_c4f6;
        BoyMsgCnt = uVar3 + 300;
        *(int *)0x7d4c = (int)(lRet1 >> 16) + (unsigned)(0xfed3 < uVar3);
        *(int __far *)&BoyMessOn = 1;
        *(int __far *)&BoyMsgOffset = 0;
      }
    }
    else {
      if (0 < RainCnt) {
        RainCnt = RainCnt + -1;
      }
      if (RainCnt < 1) {
        *(int *)&RainOn = 0;
      }
    }
  }
  SimColonies();
  return;
}

