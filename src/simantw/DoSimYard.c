// 7:14a8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoSimYard" is 318 bytes, declared 262
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=40 size=56 slots=0 regs_local=0 regs_eval=0 bytes=181 (patch 0005)
extern int __far BoyMessOn;
extern long __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int ForSaleState;
extern int __far GlobalKey;
extern int __far NodeNum;
extern int __far RainCnt;
extern int RainOn;
extern int __far TERRAINset;
extern int __far YardCycle;
static int g_1048_c4f6;
extern void __far InitWater(void);
extern long __far MacTickCount(void);
extern int __far RRand(int range);
extern int __far SRand1(int range);
extern void __far SimBird(void);
extern void __far SimCat();
extern void __far SimColonies(void);
extern void __far SimDog();
extern void __far SimKidInside();
extern void __far SimKidOutside();

int __far DoSimYard(void)

{
  long lRet1;
  int v1;
  int v2;
  unsigned v3;
  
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
         ((v2 = RRand(0x20), v2 == 0 && (v2 = RRand(0x80), v2 == 0)))) {
        *(int *)&RainOn = 1;
        v2 = SRand1(0x96);
        RainCnt = v2 + 0x96;
        InitWater();
        lRet1 = MacTickCount();
        v3 = (int)lRet1;
        v1 = *(int *)&g_1048_c4f6;
        BoyMsgCnt = v3 + 300;
        *(int *)0x7d4c = (int)(lRet1 >> 16) + (unsigned)(0xfed3 < v3);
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

