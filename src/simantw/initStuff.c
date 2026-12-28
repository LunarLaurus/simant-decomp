// 5:0000 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_initStuff" is 620 bytes, declared 576
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=88 size=44 slots=0 regs_local=0 regs_eval=0 bytes=397 (patch 0005)
#include "winapi.h"
extern char __far * __far * __far AdviceStrs;
extern int __far BFightMsgs;
extern int __far BoyMsgs;
extern int __far CasteStr;
extern int __far EggMsgs;
extern int __far EggStr;
extern char __far * __far * __far EndGameRatingStrs;
extern int __far * __far FracSineTab;
extern int __far HistGraphStrs;
extern int __far LoadStr;
extern char __far * __far * __far MiscStrs;
extern int __far ModeStr;
extern char __far * __far * __far MwinTitle;
extern int __far QueenMsgs;
extern int __far RFightMsgs;
extern int __far RestMsgs;
extern char __far * __far * __far ScenarioNameStrs;
extern int __far SpiderMsgs;
extern int __far WindPromptStrs;
static int g_1048_c2ac;
static int g_1048_c2ae;
static int g_1048_c2b0;
static int g_1048_c2b2;
static int g_1048_c2b4;
static int g_1048_c2b6;
static int g_1048_c2b8;
static int g_1048_c2ba;
static int g_1048_c2bc;
static int g_1048_c2be;
static int g_1048_c2c0;
static int g_1048_c2c2;
static int g_1048_c2c4;
static int g_1048_c2c6;
static int g_1048_c2c8;
static int g_1048_c2ca;
static int g_1048_c2cc;
static int g_1048_c2ce;
static int g_1048_c2d0;
extern int __far BootUpGame(void);
extern void __far FlipHandleWords(HANDLE mem);
extern void __far InitSimVars(void);
extern char __far * __far * __far LoadStringAnt(int id);
extern void __far OverlayOutsideTiles(void);
extern void __far Quit();
extern void __far SeedRRand(void);
extern void __far SeedSRand(void);
extern void __far SetSimCursor();
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far initSimWindows(void);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far initStuff(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  long lRet8;
  long lRet9;
  long lRet10;
  long lRet11;
  long lRet12;
  long lRet13;
  long lRet14;
  long lRet15;
  long lRet16;
  long lRet17;
  long lRet18;
  long lRet19;
  int v1;
  int v2;
  int v3;
  int l4;
  
                    /* Segment:    5
                       Offset:     00054200
                       Length:     9c4a
                       Min Alloc:  9c4a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lRet1 = LoadStringAnt(1000);
  v2 = (int)lRet1;
  v1 = g_1048_c2ac;
  *(int __far *)&MwinTitle = v2;
  *(int *)0x9be8 = (int)(lRet1 >> 16);
  lRet2 = LoadStringAnt(0x3e9);
  v2 = (int)lRet2;
  v1 = g_1048_c2ae;
  *(int __far *)&ScenarioNameStrs = v2;
  *(int *)0x7a4c = (int)(lRet2 >> 16);
  lRet3 = LoadStringAnt(0x3f2);
  v2 = (int)lRet3;
  v1 = g_1048_c2b0;
  *(int __far *)&WindPromptStrs = v2;
  *(int *)0x737c = (int)(lRet3 >> 16);
  lRet4 = LoadStringAnt(0x3fc);
  v2 = (int)lRet4;
  v1 = g_1048_c2b2;
  *(int __far *)&AdviceStrs = v2;
  *(int *)0x7c96 = (int)(lRet4 >> 16);
  lRet5 = LoadStringAnt(0x41a);
  v2 = (int)lRet5;
  v1 = g_1048_c2b4;
  *(int __far *)&HistGraphStrs = v2;
  *(int *)0x72ea = (int)(lRet5 >> 16);
  lRet6 = LoadStringAnt(0x44c);
  v2 = (int)lRet6;
  v1 = g_1048_c2b6;
  *(int __far *)&EggStr = v2;
  *(int *)0x809a = (int)(lRet6 >> 16);
  lRet7 = LoadStringAnt(0x44d);
  v2 = (int)lRet7;
  v1 = g_1048_c2b8;
  *(int __far *)&CasteStr = v2;
  *(int *)0x8076 = (int)(lRet7 >> 16);
  lRet8 = LoadStringAnt(0x44e);
  v2 = (int)lRet8;
  v1 = g_1048_c2ba;
  *(int __far *)&ModeStr = v2;
  *(int *)0x78b4 = (int)(lRet8 >> 16);
  lRet9 = LoadStringAnt(0x44f);
  v2 = (int)lRet9;
  v1 = g_1048_c2bc;
  *(int __far *)&LoadStr = v2;
  *(int *)0x7894 = (int)(lRet9 >> 16);
  lRet10 = LoadStringAnt(0x4b0);
  v2 = (int)lRet10;
  v1 = g_1048_c2be;
  *(int __far *)&BoyMsgs = v2;
  *(int *)0x9e8a = (int)(lRet10 >> 16);
  lRet11 = LoadStringAnt(0x4ba);
  v2 = (int)lRet11;
  v1 = g_1048_c2c0;
  *(int __far *)&SpiderMsgs = v2;
  *(int *)0x76a6 = (int)(lRet11 >> 16);
  lRet12 = LoadStringAnt(0x4c4);
  v2 = (int)lRet12;
  v1 = g_1048_c2c2;
  *(int __far *)&BFightMsgs = v2;
  *(int *)0x9c6a = (int)(lRet12 >> 16);
  lRet13 = LoadStringAnt(0x4ce);
  v2 = (int)lRet13;
  v1 = g_1048_c2c4;
  *(int __far *)&RFightMsgs = v2;
  *(int *)0xa0ee = (int)(lRet13 >> 16);
  lRet14 = LoadStringAnt(0x4d8);
  v2 = (int)lRet14;
  v1 = g_1048_c2c6;
  *(int __far *)&EggMsgs = v2;
  *(int *)0x810a = (int)(lRet14 >> 16);
  lRet15 = LoadStringAnt(0x4e2);
  v2 = (int)lRet15;
  v1 = g_1048_c2c8;
  *(int __far *)&QueenMsgs = v2;
  *(int *)0x9e90 = (int)(lRet15 >> 16);
  lRet16 = LoadStringAnt(0x4ec);
  v2 = (int)lRet16;
  v1 = g_1048_c2ca;
  *(int __far *)&RestMsgs = v2;
  *(int *)0xa078 = (int)(lRet16 >> 16);
  lRet17 = LoadStringAnt(0x76c);
  v2 = (int)lRet17;
  v1 = g_1048_c2cc;
  *(int __far *)&EndGameRatingStrs = v2;
  *(int *)0x78ae = (int)(lRet17 >> 16);
  lRet18 = LoadStringAnt(0x708);
  v2 = (int)lRet18;
  v1 = g_1048_c2ce;
  *(int __far *)&MiscStrs = v2;
  *(int *)0x7296 = (int)(lRet18 >> 16);
  v3 = db_LoadObject(1000,9,0);
  if (v3 == 0) {
    WinPrintf((char *)"Cannot GetResource (HEX, %d), ResErr %d\n",
              (char *)".\n",1000,l4);
    Quit((char *)"MemDeath",(char *)".\n",0);
  }
  FlipHandleWords(v3);
  lRet19 = mem_Lock(v3);
  v2 = (int)lRet19;
  v1 = g_1048_c2d0;
  *(int __far *)&FracSineTab = v2;
  *(int *)0x9fcc = (int)(lRet19 >> 16);
  mem_Unlock(v3);
  initSimWindows();
  OverlayOutsideTiles();
  v3 = BootUpGame();
  if (v3 == 0) {
    InitSimVars();
    SeedSRand();
    SeedRRand();
  }
  SetSimCursor(0);
  return;
}

