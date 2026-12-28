// 7:6086 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RandYard" is 500 bytes, declared 476
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=124 size=24 slots=16 regs_local=1 regs_eval=8 bytes=310 (patch 0005)
extern int __far AMapPnt;
extern int __far AlwaysHealthy;
extern int __far BMapPnt;
extern int __far BlackWon;
extern int __far CurGameTool;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int ForSaleState;
extern int __far GameTime;
extern int __far HouseColonies;
extern int __far Invincible;
extern int __far IsGameOver;
extern int __far JustToBeMean;
extern int __far LastThemeSong;
extern int __far LastThemeTime;
extern int __far MapMode;
extern int MapPlane;
extern int MeLocX;
extern int MeLocY;
extern int __far MeNestStarted;
extern int MePlane;
extern int __far NeverHungry;
extern int __far RMapPnt;
extern int __far TimeTemp;
extern int __far YMapPnt;
extern int YardMode;
static int g_1048_c600;
static int g_1048_c602;
static int g_1048_c614;
static int __far g_1040_9f2e;
static int __far g_1040_9fb4;
static int __far g_1040_72f8;
extern void __far ClearHistory();
extern void __far ClrArrays();
extern void __far DoKeyDown();
extern void __far InitSimYard();
extern int __far RRand();
extern void __far RandWorld();
extern void __far initControls();

void __far RandYard(void)

{
  int v1;
  unsigned *v2;
  int v3;
  int v4;
  int __far *l12;
  int __far *le;
  int __far *la;
  int __far *l6;
  
  ClrArrays();
  ClearHistory(1);
  initControls();
  la = (int __far *)&CurYardPnt;
  *(int __far *)&CurYardPnt = 0xb;
  l6 = (int __far *)&YMapPnt;
  *(int __far *)&YMapPnt = 0xb;
  l12 = (int __far *)0x7a62;
  *(int *)0x7a62 = 8;
  le = (int __far *)0x78a0;
  *(int *)0x78a0 = 8;
  InitSimYard();
  *(int __far *)&CurGameTool = 0xffff;
  v4 = g_1048_c600;
  *(int *)0x8070 = 0;
  *(int __far *)&LastThemeTime = 0;
  v4 = g_1048_c602;
  *(int *)0x9b12 = 0;
  *(int __far *)&TimeTemp = 0;
  *(int __far *)&LastThemeSong = 0;
  *(int __far *)&HouseColonies = 0;
  *(int __far *)&JustToBeMean = 0;
  *(int __far *)&BlackWon = 0;
  *(int __far *)&IsGameOver = 0;
  ForSaleState = 0;
  *(int __far *)&AlwaysHealthy = 0;
  *(int __far *)&NeverHungry = 0;
  *(int __far *)&Invincible = 0;
  v4 = g_1048_c614;
  *(int *)0x76aa = 0;
  *(int __far *)&GameTime = 0;
  if (CurGameType < 2) {
    MapPlane = 2;
  }
  else {
    MapPlane = 1;
  }
  *(int __far *)&MapMode = MapPlane;
  YardMode = 0;
  v2 = (unsigned *)"DoKeyDown: Flash(done)(%d)\n";
  do {
    v1 = RRand(0x7fff);
    *v2 = v1 + 0x4000U & 0x7fff;
    v2 = v2 + 1;
  } while (v2 < (char *)"EX");
  v1 = CurGameType;
  if (v1 != 2) {
    v4 = *le;
    v3 = *l6;
    *(int __far *)&MeNestStarted = 1;
  }
  else {
    v4 = *le;
    v3 = *l6;
    *(int __far *)&MeNestStarted = 0;
  }
  RandWorld(*(int *)((*l12 * 0xc + *la) * 2 + 0x224),v1 != 2,1,v3,v4);
  if (MePlane < 2) {
    AMapPnt = MeLocX;
    g_1040_9f2e = *(long *)&MeLocY;
    return;
  }
  if (MePlane == 2) {
    BMapPnt = MeLocX;
    g_1040_9fb4 = *(long *)&MeLocY;
    return;
  }
  RMapPnt = MeLocX;
  g_1040_72f8 = *(long *)&MeLocY;
  return;
}

