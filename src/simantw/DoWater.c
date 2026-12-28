// 5:07c6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoWater" is 652 bytes, declared 773
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=193 size=121 slots=45 regs_local=20 regs_eval=1 bytes=460 (patch 0005)
extern int __far ClearRainFlag;
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int RainOn;
extern unsigned char __far RxTab[];
extern unsigned char __far RyTab[];
extern int __far TERRAINset;
extern int __far WaterTable;
static int g_1048_c2ea;
extern void __far DrownBList(int row);
extern void __far DrownRList(int row);
extern void __far PlaceDrop(int i);
extern int __far SRand1(int range);
extern int ZapEuMapAt(int a, int x, int y);
extern void __far myBeginSound(int sound, int a, int volume);

void __far DoWater(void)

{
  unsigned char v1;
  unsigned char v2;
  int v3;
  unsigned char v4;
  char v5;
  unsigned v6;
  int v7;
  unsigned v8;
  int v9;
  int __far *le;
  int la;
  
  if ((RainOn != 0) && (TERRAINset == 0)) {
    v7 = SRand1(0x32);
    if (v7 == 0) {
      myBeginSound(0x29,0,0x40);
    }
    *(int __far *)&ClearRainFlag = 1;
    v7 = SRand1(10);
    v3 = g_1048_c2ea;
    if ((v7 == 0) && (4 < WaterTable)) {
      WaterTable = WaterTable + -1;
      v7 = WaterTable;
      DrownBList(v7);
      DrownRList(v7);
      v9 = 0;
      la = v7;
      do {
        if ((unsigned char)((unsigned char *)MapB)[la] < 0x20) {
          v5 = 'N';
        }
        else {
          v5 = ((unsigned char *)MapB)[la] + 0x2f;
        }
        ((unsigned char *)MapB)[la] = v5;
        if ((unsigned char)((unsigned char *)MapR)[la] < 0x20) {
          v5 = 'N';
        }
        else {
          v5 = ((unsigned char *)MapR)[la] + 0x2f;
        }
        ((unsigned char *)MapR)[la] = v5;
        ZapEuMapAt(2,v9,v7);
        ZapEuMapAt(3,v9,v7);
        la = la + 0x40;
        v9 = v9 + 1;
      } while (v9 < 0x40);
    }
    v7 = 0;
    do {
      v6 = (unsigned)*(unsigned char __far *)((char __far *)&RyTab + v7);
      v8 = (unsigned)*(unsigned char __far *)((char __far *)&RxTab + v7);
      v1 = ((unsigned char *)MapA)[v8 * 0x40 + v6];
      if ((v1 < 0x74) || (0x76 < v1)) {
        if (v1 == 0x77) {
          v4 = SRand1(0xe);
          ((unsigned char *)MapA)[v8 * 0x40 + v6] = v4;
        }
        PlaceDrop(v7);
      }
      else {
        ((unsigned char *)MapA)[v8 * 0x40 + v6] =
             ((unsigned char *)MapA)[v8 * 0x40 + v6] + '\x01';
      }
      v7 = v7 + 1;
    } while (v7 < 100);
    return;
  }
  if (TERRAINset == 0) {
    if (ClearRainFlag == 1) {
      v7 = 0;
      ClearRainFlag = 0;
      do {
        v1 = *(unsigned char __far *)((char __far *)&RyTab + v7);
        v2 = *(unsigned char __far *)((char __far *)&RxTab + v7);
        if ((0x73 < (unsigned char)((unsigned char *)MapA)[(unsigned)v2 * 0x40 + (unsigned)v1]) &&
           ((unsigned char)((unsigned char *)MapA)[(unsigned)v2 * 0x40 + (unsigned)v1] < 0x78)) {
          v4 = SRand1(0xe);
          ((unsigned char *)MapA)[(unsigned)v2 * 0x40 + (unsigned)v1] = v4;
        }
        v7 = v7 + 1;
      } while (v7 < 100);
    }
    le = (int __far *)((long)(*(int *)&g_1048_c2ea) << 16 | (unsigned)((int *)0x99d8));
    if ((WaterTable < 0x40) && (v7 = SRand1(10), v7 == 0)) {
      v9 = 0;
      v7 = *le;
      la = v7;
      do {
        if (((unsigned char *)MapB)[la] == 'N') {
          v5 = SRand1(8);
        }
        else {
          v5 = ((unsigned char *)MapB)[la] + -0x2f;
        }
        ((unsigned char *)MapB)[la] = v5;
        if (((unsigned char *)MapR)[la] == 'N') {
          v5 = SRand1(8);
        }
        else {
          v5 = ((unsigned char *)MapR)[la] + -0x2f;
        }
        ((unsigned char *)MapR)[la] = v5;
        ZapEuMapAt(2,v9,v7);
        ZapEuMapAt(3,v9,v7);
        la = la + 0x40;
        v9 = v9 + 1;
      } while (v9 < 0x40);
      *le = *le + 1;
    }
    return;
  }
  return;
}

