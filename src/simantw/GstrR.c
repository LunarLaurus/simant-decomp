// 7:03c2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GstrR" is 362 bytes, declared 332
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=129 size=30 slots=3 regs_local=13 regs_eval=2 bytes=250 (patch 0005)
extern int RpopT;
extern char __far * __far * __far AdviceStrs;
extern int __far BlkQueens;
extern int BpopT;
extern int __far FlyAwayR;
extern int HealthR;
extern int __far JustToBeMean;
extern int __far TilesDugR;
static int g_1048_aca8;
extern void __far EditMessage();
extern int __far SRand1(int range);
extern int __far SRand128(void);
extern int __far SRand32(void);
extern void __far myBeginSong(int song, int priority);

int __far GstrR(void)

{
  int v1;
  int v2;
  
  if ((FlyAwayR == 0) && (0x14 < *(int *)0xaca6 + *(int *)&g_1048_aca8)) {
    FlyAwayR = 200;
  }
  if (JustToBeMean == 0) {
    v2 = HealthR;
    if ((((v2 < 10) && (BpopT < RpopT >> 1)) && (0 < BpopT)) &&
       (0 < BlkQueens)) {
LAB_1030_0432:
      v2 = SRand1(100);
      JustToBeMean = v2 + 0x1e;
      myBeginSong(0x2b0a,0x3f);
      v1 = (int)((unsigned long)*(long __far *)&AdviceStrs >> 0x10);
      v2 = (int)*(long __far *)&AdviceStrs;
      EditMessage(*(int *)(v2 + 0x14),*(int *)(v2 + 0x16),0x78,0,0);
      return 0;
    }
    if (v2 < 0x1e) {
      v1 = 5;
    }
    else if (v2 < 0x32) {
      v1 = 4;
    }
    else {
      v2 = RpopT;
      if (TilesDugR < v2) {
        v1 = 3;
      }
      else {
        if (v2 * 2 <= TilesDugR) {
          if ((((v2 < 0x65) || (BpopT < 1)) ||
              ((BlkQueens < 1 || (v2 / 3 <= BpopT)))) &&
             (((v2 = SRand32(), v2 != 0 || (RpopT < 0x15)) ||
              ((RpopT <= BpopT || (v2 = SRand128(), v2 != 0)))))) {
            return 1;
          }
          goto LAB_1030_0432;
        }
        v1 = 2;
      }
    }
  }
  else {
    JustToBeMean = JustToBeMean + -1;
    v1 = 0;
  }
  return v1;
}

