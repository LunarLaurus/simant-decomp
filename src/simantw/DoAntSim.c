// 6:0000 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoAntSim" is 734 bytes, declared 762
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=249 size=28 slots=1 regs_local=9 regs_eval=4 bytes=503 (patch 0005)
extern int __far AlwaysHealthy;
extern int __far CurGameType;
extern int __far Cycle;
extern int __far EggBalloonCnt;
extern int __far FightBalloonCnt;
extern int __far FlyAwayB;
extern int __far FlyAwayR;
extern int __far FoodA;
extern int __far GameTime;
extern int HealthB;
extern int HealthR;
extern int __far IsGameOver;
extern int __far LastEggPnt;
extern int __far LastFightPnt;
extern int __far LastQueenPnt;
extern int __far LastRestPnt;
extern int __far ModePopB;
extern int __far ModePopR;
extern int __far NextFeed;
extern int __far QueenBalloonCnt;
extern int __far RestBalloonCnt;
extern int __far gGameNeedsSaving;
static int __far g_1040_76aa;
static int __far g_1038_85fc;
static int __far g_1040_9fb8;
static int __far g_1040_72c6;
static int __far g_1040_79e0;
static int __far g_1040_80f6;
static int g_1048_c300;
static int g_1048_c302;
extern void __far AddFood();
extern void __far ColonySmellBN();
extern void __far ColonySmellBT();
extern void __far ColonySmellRN();
extern void __far ColonySmellRT();
extern void __far CompactListA();
extern void __far CompactListB();
extern void __far CompactListR();
extern void __far DoAntLions();
extern void __far DoAntMoveY();
extern void __far DoAntSimA();
extern void __far DoAntSimB();
extern void __far DoAntSimR();
extern void __far DoAntSimY();
extern void __far DoPillar();
extern int __far DoSimYard();
extern void __far DoWater();
extern void __far EndGameDialog();
extern void __far Feedback();
extern void __far FillHolesBN();
extern void __far FillHolesRN();
extern void __far FullCount();
extern void __far GetStrategy();
extern void __far HistUpdate();
extern void __far MakeRedInitiator();
extern void __far MoveSpider();
extern int __far SRand1();
extern void __far SmoothAlarm();

void __far DoAntSim(void)

{
  int *v1;
  int v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  
                    /* Segment:    6
                       Offset:     0005e000
                       Length:     9af4
                       Min Alloc:  9af4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  *(long __far *)&Cycle = *(long __far *)&Cycle + 1;
  if (0x1000 < (int)*(long __far *)&Cycle) {
    *(long __far *)&Cycle = 0;
  }
  v6 = 0xfffe < GameTime;
  GameTime = GameTime + 1;
  g_1040_76aa = g_1040_76aa + (unsigned)v6;
  if (g_1038_85fc == 1) {
    FightBalloonCnt = 0;
    RestBalloonCnt = 0;
    QueenBalloonCnt = 0;
    EggBalloonCnt = 0;
    g_1040_9fb8 = 0xffff;
    LastFightPnt = 0xffff;
    LastRestPnt = 0xffff;
    g_1040_72c6 = 0xffff;
    LastQueenPnt = 0xffff;
    g_1040_79e0 = 0xffff;
    LastEggPnt = 0xffff;
    g_1040_80f6 = 0xffff;
  }
  if ((*(long __far *)&Cycle & 0x3f) == 0) {
    if (AlwaysHealthy == 0) {
      v1 = (int *)&HealthB;
      *v1 = *v1 + -1;
      if (*v1 < 0) {
        *(int *)&HealthB = 0;
      }
    }
    v1 = (int *)&HealthR;
    *v1 = *v1 + -1;
    if (*v1 < 0) {
      *(int *)&HealthR = 0;
    }
    if ((CurGameType != 3) && (FoodA < NextFeed)) {
      AddFood(0x96,1);
      v4 = SRand1(0x32);
      NextFeed = v4 + 1;
    }
  }
  if ((*(long __far *)&Cycle & 0x1f) != 0) goto LAB_1028_0170;
  v4 = (int)(*(long __far *)&Cycle & 0x60) >> 5;
  if (v4 == 0) {
    CompactListA();
  }
  else {
    if (v4 == 1) {
      CompactListB();
      FillHolesBN();
      ColonySmellBN();
      ColonySmellBT();
      goto LAB_1028_0170;
    }
    if (v4 != 2) {
      if (v4 == 3) {
        CompactListR();
        FillHolesRN();
        ColonySmellRN();
        ColonySmellRT();
      }
      goto LAB_1028_0170;
    }
  }
  FullCount();
  HistUpdate();
  SmoothAlarm();
LAB_1028_0170:
  DoSimYard();
  DoWater();
  DoAntLions();
  MoveSpider();
  if ((*(long __far *)&Cycle & 1) != 0) {
    DoPillar();
  }
  GetStrategy();
  v2 = *(int *)&g_1048_c300;
  v5 = (int *)0x7be4;
  for (v4 = 0x14; v4 != 0; v4 = v4 + -1) {
    v3 = v5;
    v5 = v5 + 1;
    *v3 = 0;
  }
  v2 = *(int *)&g_1048_c302;
  v5 = (int *)0x786a;
  for (v4 = 0x14; v4 != 0; v4 = v4 + -1) {
    v3 = v5;
    v5 = v5 + 1;
    *v3 = 0;
  }
  if (FlyAwayB != 0) {
    FlyAwayB = FlyAwayB + -1;
  }
  if (FlyAwayR != 0) {
    FlyAwayR = FlyAwayR + -1;
  }
  DoAntSimA();
  DoAntSimB();
  DoAntSimR();
  DoAntSimY();
  ModePopB = *(int *)0x786e + *(int *)0x7870;
  *(int *)0x9e72 = *(int *)0x7872 + *(int *)0x7874;
  *(int *)0x9e74 = *(int *)0x786c;
  *(int *)0x9e76 = *(int *)0x7878;
  *(int *)0x9e78 = *(int *)0x7882;
  *(int *)0x9e7a = *(int *)0x7876;
  ModePopR = *(int *)0x7be8 + *(int *)0x7bea;
  *(int *)0xa086 = *(int *)0x7bec + *(int *)0x7bee;
  *(int *)0xa088 = *(int *)0x7be6;
  *(int *)0xa08a = *(int *)0x7bf2;
  *(int *)0xa08c = *(int *)0x7bfc;
  *(int *)0xa08e = *(int *)0x7bf0;
  if (*(int *)0x7c0a < 1) {
    MakeRedInitiator();
  }
  DoAntMoveY();
  Feedback();
  if (IsGameOver != 0) {
    EndGameDialog(0);
  }
  *(int __far *)&gGameNeedsSaving = 1;
  return;
}

