// 7:5ab0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RandWorld" is 1568 bytes, declared 1493
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=296 size=75 slots=72 regs_local=37 regs_eval=1 bytes=1059 (patch 0005)
struct point {
    int x, y;
};
extern struct point __far AMapPnt;
extern struct point __far BMapPnt;
extern int __far BlackLost;
extern int __far CurGameType;
extern int __far Cycle;
extern int __far EditColumns;
extern long __far EditMsgDelay;
extern int __far EditRows;
extern unsigned char __based(__segname("SEG8")) ExitMapB[][64];
extern int __far FoodA;
extern int __far FoodB;
extern int __far FoodR;
extern int HealthB;
extern int HealthR;
extern int __far LastBlackEgg;
extern int __far LastRedEgg;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern struct point __far MapPnt;
extern unsigned char MapR[][64];
extern unsigned char __based(__segname("SEG8")) PherMapA[64][32];
extern unsigned char __based(__segname("SEG8")) PherMapBN[64][32];
extern unsigned char __based(__segname("SEG8")) PherMapBT[64][32];
extern unsigned char __based(__segname("SEG8")) PherMapF[][32];
extern unsigned char __based(__segname("SEG8")) PherMapRT[64][32];
extern struct point __far RMapPnt;
extern int __far RedLost;
extern int __far RedQueens;
extern int __far TERRAINset;
extern int __far TileMassXB;
extern int __far TileMassXR;
extern int __far TileMassYB;
extern int __far TileMassYR;
extern long __far TileTotXB;
extern long __far TileTotXR;
extern long __far TileTotYB;
extern long __far TileTotYR;
extern int __far TilesDugB;
extern int __far TilesDugR;
extern int __far WaterTable;
static int g_1048_78e8;
static int g_1048_c5b6;
static int g_1048_c5b8;
static int g_1048_c5ba;
static int g_1048_c5d8;
static int g_1048_c5da;
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void __far AddFood(int amount, int where);
extern void __far BuildAntListA(void);
extern void __far ClearHistory();
extern void __far ClearListB(void);
extern void __far ClearListR(void);
extern void __far CountAnts(void);
extern void __far DigOutBNest(int count);
extern void __far DigOutRNest(int count);
extern void DigTileR(int x, int y);
extern int InitSpider(void);
extern void __far InitYelloAnt();
extern void InvalEuMap(int left, int top, int right, int bottom);
extern void __far MakeMap(int row, int col);
extern void __far MakeNewHoleB(int x);
extern void __far MakeNewHoleR(int x);
extern void __far PlaceBlackQueen();
extern int __far SGRand(int range);
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far SRand2(void);
extern int __far SRand4(void);
extern int __far SRand64();
extern int __far SRand8(void);
extern void __far SetSRandSeed();

void __far
RandWorld(int a1,int a2,int a3,int a4,int a5)

{
  int v1;
  int *v2;
  char v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int l8;
  int l6;
  int l4;
  
  SetSRandSeed(a1,0);
  InitSpider();
  MakeMap(a4,a5);
  a2 = a2 + (a2 >> 2);
  a3 = a3 + (a3 >> 2);
  v9 = 0;
  do {
    v8 = 0;
    do {
      v7 = v9 + v8;
      ((unsigned char *)MapB)[v7] = 0x2e;
      ((unsigned char *)MapR)[v7] = 0x2e;
      *(unsigned char __far *)((char __far *)&ExitMapB + v7) = 0;
      ((char *)"ocPlayMemUnFormat")[v7] = '\0';
      ((unsigned char *)LifeB)[v7] = 0;
      ((unsigned char *)LifeR)[v7] = 0;
      ((unsigned char *)LifeA)[v7] = 0;
      ((unsigned char *)&g_1048_78e8)[v7] = 0;
      v8 = v8 + 1;
    } while (v8 < 0x40);
    v9 = v9 + 0x40;
  } while (v9 < 0x1000);
  v9 = 0;
  do {
    if (TERRAINset == 0) {
      v3 = SRand4();
      ((unsigned char *)MapB)[v9] = v3 + '\x1c';
      v3 = SRand4();
LAB_1030_5b5c:
      v3 = v3 + '\x1c';
    }
    else {
      if (3 < a5) {
        v3 = SRand1(2);
        ((unsigned char *)MapB)[v9] = v3 + '\x1c';
        v3 = SRand1(2);
        goto LAB_1030_5b5c;
      }
      ((unsigned char *)MapB)[v9] = 0x1e;
      v3 = '\x1e';
    }
    ((unsigned char *)MapR)[v9] = v3;
    v1 = g_1048_c5b6;
    *(unsigned char __far *)((char __far *)&ExitMapB + v9) = 0xff;
    ((char *)"ocPlayMemUnFormat")[v9] = -1;
    v9 = v9 + 0x40;
    if (0xfff < v9) {
      v9 = 0;
      do {
        v8 = 0;
        do {
          v7 = v9 + v8;
          *(unsigned char __far *)((char __far *)&PherMapF + v7) = 0;
          *(unsigned char __far *)((char __far *)&PherMapA + v7) = 0;
          *(unsigned char __far *)((char __far *)&PherMapBN + v7) = 0;
          *(unsigned char __far *)((char __far *)&PherMapBT + v7) = 0;
          *(unsigned char *)(v7 + 0x72d2) = 0;
          *(unsigned char __far *)((char __far *)&PherMapRT + v7) = 0;
          v8 = v8 + 1;
        } while (v8 < 0x20);
        v9 = v9 + 0x20;
      } while (v9 < 0x800);
      l8 = 0;
      v8 = SRand1(6);
      v7 = SRand2();
      v9 = a2;
      while (v6 = v9, 0 < v6) {
        v9 = v6 + -1;
        v4 = SGRand(0x80);
        v5 = SRand64();
        v5 = v4 * 0x40 + v5;
        if ((unsigned char)((unsigned char *)MapA)[v5] < 0x50) {
          if (((unsigned char *)LifeA)[v5] == '\0') {
            v6 = SRand16();
            if (v6 < v8 + 7) {
              v3 = SRand8();
              v3 = v3 + '\x10';
            }
            else if (v6 < -(v7 + -0xf)) {
              v3 = SRand8();
              v3 = v3 + '0';
            }
            else {
              v6 = SRand2();
              if (v6 == 0) {
                v3 = SRand8();
                v3 = v3 + '@';
              }
              else {
                v3 = SRand8();
                v3 = v3 + ' ';
              }
            }
            ((unsigned char *)LifeA)[v5] = v3;
          }
          else {
            l8 = l8 + 1;
            if (l8 < 0x32) {
              v9 = v6;
            }
          }
        }
      }
      l8 = 0;
      v8 = SRand1(6);
      v7 = SRand2();
      v9 = a3;
      while (v6 = v9, 0 < v6) {
        v9 = v6 + -1;
        v4 = SGRand(0x80);
        v5 = SRand64();
        v5 = (v4 + -0x7f) * -0x40 + v5;
        if ((unsigned char)((unsigned char *)MapA)[v5] < 0x50) {
          if (((unsigned char *)LifeA)[v5] == '\0') {
            v6 = SRand16();
            if (v6 < v8 + 7) {
              v3 = SRand8();
              v3 = v3 + -0x70;
            }
            else if (v6 < -(v7 + -0xf)) {
              v3 = SRand8();
              v3 = v3 + -0x50;
            }
            else {
              v6 = SRand2();
              if (v6 == 0) {
                v3 = SRand8();
                v3 = v3 + -0x40;
              }
              else {
                v3 = SRand8();
                v3 = v3 + -0x60;
              }
            }
            ((unsigned char *)LifeA)[v5] = v3;
          }
          else {
            l8 = l8 + 1;
            if (l8 < 0x32) {
              v9 = v6;
            }
          }
        }
      }
      v1 = *(int *)&g_1048_c5b8;
      v10 = (int *)0x8312;
      for (v9 = 0x20; v9 != 0; v9 = v9 + -1) {
        v2 = v10;
        v10 = v10 + 1;
        *v2 = 0;
      }
      v1 = *(int *)&g_1048_c5ba;
      v10 = (int *)0x82d2;
      for (v9 = 0x20; v9 != 0; v9 = v9 + -1) {
        v2 = v10;
        v10 = v10 + 1;
        *v2 = 0;
      }
      if ((CurGameType != 2) || (0 < a2)) {
        MakeNewHoleB(0x20);
      }
      if (0 < a3) {
        MakeNewHoleR(0x20);
      }
      v1 = *(int *)0xc5be;
      *(int *)0x9de4 = 0;
      *(int __far *)&TileTotYR = 0;
      v1 = *(int *)0xc5c0;
      *(int *)0x9dde = 0;
      *(int __far *)&TileTotXR = 0;
      v1 = *(int *)0xc5c2;
      *(int *)0x811c = 0;
      *(int __far *)&TileTotYB = 0;
      v1 = *(int *)0xc5c4;
      *(int *)0x8106 = 0;
      *(int __far *)&TileTotXB = 0;
      *(int __far *)&TilesDugB = 0;
      *(int __far *)&TilesDugR = 0;
      *(int __far *)&TileMassYR = 0;
      *(int __far *)&TileMassXR = 0;
      *(int __far *)&TileMassYB = 0;
      *(int __far *)&TileMassXB = 0;
      *(int __far *)&WaterTable = 0x40;
      if (1 < a2) {
        DigOutBNest(a2 * 0x10);
      }
      if (1 < a3) {
        DigOutRNest(a3 * 0x10);
      }
      BuildAntListA();
      ClearListB();
      ClearListR();
      *(int *)&g_1048_78e8 = 0;
      *(int __far *)&RedQueens = 0;
      v1 = *(int *)&g_1048_c5d8;
      *(int __far *)&LastBlackEgg = 0xffff;
      *(int *)0x8364 = 0xffff;
      v1 = *(int *)&g_1048_c5da;
      *(int __far *)&LastRedEgg = 0xffff;
      *(int *)0x8368 = 0xffff;
      if (0 < a3) {
        v9 = 0x20;
        l6 = 1;
        v8 = SRand4();
        if (1 < v8 + 7) {
          l6 = 1;
          do {
            DigTileR(v9,l6);
            v7 = SRand1(3);
            v7 = v7 + -1 + v9;
            if ((7 < v7) && (v7 < 0x39)) {
              v9 = v7;
            }
            l6 = l6 + 1;
          } while (l6 < v8 + 7);
        }
        l4 = 2;
        do {
          v8 = v9;
          DigTileR(v8,l6);
          v9 = v8 + 1;
          l6 = l6 + 1;
          l4 = l4 + -1;
        } while (l4 != 0);
        DigTileR(v9,l6);
        v1 = *(int *)&g_1048_c5da;
        LastRedEgg = v9;
        *(int *)0x8368 = l6;
        v8 = v8 + 3;
        DigTileR(v8,l6);
        DigTileR(v8 + *(char *)0x6,l6 + *(char *)0xe);
        DigTileR(v8 + *(char *)0x6 * 2,l6 + *(char *)0xe * 2);
        AddAntToRList(v8,l6,0xe2,9,0);
        AddAntToRList(v8 + *(char *)0x6,l6 + *(char *)0xe,0xea,9,0);
        RedQueens = RedQueens + 1;
      }
      if (0 < a2) {
        PlaceBlackQueen();
      }
      InitYelloAnt();
      *(int __far *)&FoodB = 0;
      *(int __far *)&FoodR = 0;
      *(int __far *)&FoodA = 0;
      if (CurGameType != 3) {
        AddFood(0xffff,0);
      }
      *(int *)&HealthB = 100;
      *(int *)&HealthR = 100;
      v1 = *(int *)0xc5e6;
      *(int *)0x9ea0 = 0;
      *(int __far *)&EditMsgDelay = 0;
      *(int __far *)&BlackLost = 0;
      *(int __far *)&RedLost = 0;
      *(int __far *)&Cycle = 0;
      ClearHistory(0);
      CountAnts();
      InvalEuMap(0,0,*(int __far *)&EditColumns,*(int __far *)&EditRows);
      *(int __far *)&MapPnt = 0x40;
      *(int __far *)&AMapPnt = 0x40;
      *(int *)0x7d30 = 0x20;
      *(int *)0x9f2e = 0x20;
      *(int __far *)&BMapPnt = 0x20;
      *(int __far *)&RMapPnt = 0x20;
      *(int *)0x9fb4 = 1;
      *(int *)0x72f8 = 1;
      return;
    }
  } while( 1 );
}

