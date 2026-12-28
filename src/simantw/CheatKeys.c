// 4:67de OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CheatKeys" is 1166 bytes, declared 1155
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=232 size=11 slots=13 regs_local=13 regs_eval=5 bytes=724 (patch 0005)
#include "winapi.h"
extern int __far AlwaysHealthy;
extern int __far BColoniesStarted;
extern int HealthB;
extern int HealthR;
extern int __far Invincible;
extern int MeHealth;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far NeverHungry;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far RColoniesStarted;
extern int __far RevSpider;
extern int __far SimAntClientFlag;
extern int __far SimAntClientNum;
extern int __far SimAntDataFlag;
extern int __far SimAntServerFlag;
extern int __far SimAntServerNum;
extern HANDLE hInst;
extern int __far ncbHead;
extern int __far ncbTail;
extern HWND rootWnd;
extern int theNetBiosBuffer;
extern int theNetBiosBufferH;
static int g_1048_1d8c;
static int g_1048_c2a4;
static int g_1048_c2a6;
static int g_1048_003e;
extern void __far DrawSimPayoff();
extern int __far GtInitiateDDE();
extern int __far GtRegisterClass(HANDLE instance);
extern void __far InvalQueenStorageDisp(void);
extern void __far MakeBlkQueen(int x, int y, int dir);
extern void __far MakeNewHoleB(int a1);
extern void __far MakeNewHoleR(int x);
extern void __far MakeRedQueen(int x, int y, int dir);
extern int __far NbAddName();
extern int __far NbCheck(void);
extern void __far NbPostListen();
extern void __far PictStrnDialog(int a, int id, int always);
extern void __far PlaceEggB();
extern void __far PlaceEggR();
extern int __far RRand(int range);
extern int __far SRand2(void);
extern int __far SRand8();
extern void __far SetMyHealth(int health);
extern void __far SetSimCursor();
extern void __far UpdateEverything(void);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int access(const char __far *path, int mode);
extern int __far mem_Alloc();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far myBeginSoundList();

void __far CheatKeys(int a1)

{
  long lRet1;
  char *v1;
  unsigned char v2;
  unsigned v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  int __far *l8;
  
  WinPrintf((char *)"CHEAT %d",(char *)".\n",a1);
  switch(a1) {
  case 0:
    myBeginSound(10,0,0x7e);
    QueenStorageR = QueenStorageR + 10;
    break;
  case 1:
    myBeginSound(1,0,0x7e);
    v6 = 100;
    goto LAB_1018_6860;
  case 2:
    myBeginSound(1,0,0x7e);
    v6 = 1;
LAB_1018_6860:
    SetMyHealth(v6);
    break;
  case 3:
    v6 = 0x2724;
    goto LAB_1018_6883;
  case 4:
    PictStrnDialog(0,0x2726,0);
    UpdateEverything();
    SetSimCursor(6);
    myBeginSoundList(0);
    SetSimCursor(0);
    v6 = 0x2728;
LAB_1018_6883:
    PictStrnDialog(0,v6,0);
    break;
  case 5:
    v5 = 0;
    do {
      MakeNewHoleB(v5);
      v5 = v5 + 1;
    } while (v5 < 0x40);
    break;
  case 6:
    v5 = 0;
    do {
      MakeNewHoleR(v5);
      v5 = v5 + 1;
    } while (v5 < 0x40);
    break;
  case 7:
    MakeBlkQueen(MeLocX + 2,*(long *)&MeLocY,2);
    break;
  case 8:
    MakeRedQueen(MeLocX + 2,*(long *)&MeLocY,2);
    break;
  case 9:
    v5 = 0x10;
    do {
      v8 = RRand(6);
      v8 = SRand8(v8 + 1);
      v9 = (char *)SRand8(*(char *)(v8 + 8) + *(long *)&MeLocY);
      PlaceEggB(*v9 + MeLocX);
      v5 = v5 + -1;
    } while (v5 != 0);
    break;
  case 10:
    v5 = 0x10;
    do {
      v8 = RRand(6);
      v8 = SRand8(v8 + 0x81);
      v9 = (char *)SRand8(*(char *)(v8 + 8) + *(long *)&MeLocY);
      PlaceEggR(*v9 + MeLocX);
      v5 = v5 + -1;
    } while (v5 != 0);
    break;
  case 0xb:
    HealthB = 100;
    break;
  case 0xc:
    HealthR = 100;
    break;
  case 0xd:
    HealthR = 0;
    break;
  case 0xe:
    *(int __far *)&AlwaysHealthy = 0;
    HealthB = 0;
    break;
  case 0xf:
    QueenStorageB = QueenStorageB + 10;
    InvalQueenStorageDisp();
    v6 = 0x29;
    goto LAB_1018_69f0;
  case 0x10:
    v3 = (unsigned)(Invincible == 0);
    Invincible = v3;
    goto LAB_1018_6a0b;
  case 0x11:
    v3 = (unsigned)(RevSpider == 0);
    RevSpider = v3;
LAB_1018_6a0b:
    if (v3 == 0) {
LAB_1018_6a18:
      v6 = 1;
    }
    else {
LAB_1018_6a0f:
      v6 = 2;
    }
LAB_1018_69f0:
    myBeginSound(v6,0,0x7e);
    break;
  case 0x12:
    myBeginSound(2,0,0x7e);
    v5 = 0;
    do {
      v8 = 0;
      BColoniesStarted = BColoniesStarted + 0x10;
      do {
        v1 = (char *)(v8 + v5 + 0xa4);
        *v1 = *v1 + '\x04';
        v8 = v8 + 1;
      } while (v8 < 0x10);
      v5 = v5 + 0x10;
    } while (v5 < 0xc0);
    break;
  case 0x13:
    myBeginSound(1,0,0x7e);
    v5 = 0;
    do {
      v8 = 0;
      do {
        v4 = SRand2();
        if (v4 == 0) {
          v1 = (char *)(v8 + v5 + 0xa4);
          *v1 = *v1 + '\x01';
          BColoniesStarted = BColoniesStarted + 1;
        }
        else {
          v1 = (char *)(v8 + v5 + 0x164);
          *v1 = *v1 + '\x01';
          RColoniesStarted = RColoniesStarted + 1;
        }
        v8 = v8 + 1;
      } while (v8 < 0x10);
      v5 = v5 + 0x10;
    } while (v5 < 0xc0);
    return;
  case 0x14:
    DrawSimPayoff();
    return;
  case 0x15:
    NeverHungry = (unsigned)(NeverHungry == 0);
    if (NeverHungry != 0) {
      MeHealth = 100;
      goto LAB_1018_6a0f;
    }
    goto LAB_1018_6a18;
  case 0x16:
    AlwaysHealthy = (unsigned)(AlwaysHealthy == 0);
    if (AlwaysHealthy == 0) goto LAB_1018_6a18;
    HealthB = 100;
    goto LAB_1018_6a0f;
  case 0x17:
    if (g_1048_1d8c == 0) {
      GtRegisterClass(hInst);
      g_1048_1d8c = 1;
    }
    v5 = GtInitiateDDE(rootWnd,hInst);
    if (v5 != 0) {
      *(int __far *)&SimAntDataFlag = 1;
      return;
    }
    v10 = (char *)"Unable to access database.";
    v9 = (char *)"SimAnt For Windows";
    goto LAB_1018_6c56;
  case 0x18:
    v5 = NbCheck();
    if (v5 != 0) {
      *(int __far *)&SimAntServerFlag = 1;
      v2 = NbAddName((char *)"SERVANT",(char *)".\n"
                       );
      *(unsigned char __far *)&SimAntServerNum = v2;
      return;
    }
    v10 = (char *)"Unable to access network.";
    v9 = (char *)"SimAnt For Windows";
    goto LAB_1018_6c56;
  case 0x19:
    v5 = NbCheck();
    if (v5 != 0) {
      *(int __far *)&SimAntClientFlag = 1;
      *(int __far *)&ncbTail = 0;
      *(int __far *)&ncbHead = 0;
      l8 = (int __far *)((long)(g_1048_c2a4) << 16 | (unsigned)((int *)&theNetBiosBufferH));
      if (theNetBiosBufferH == 0) {
        v6 = mem_Alloc(0x2000,0,0,(char *)"Net Bios Buffer",
                          (char *)".\n");
        *l8 = v6;
        lRet1 = mem_Lock(v6);
        v7 = (int)lRet1;
        v6 = g_1048_c2a6;
        *(int *)&theNetBiosBuffer = v7;
        *(int *)&g_1048_003e = (int)(lRet1 >> 16);
      }
      v2 = NbAddName((char *)"CLIEANT",(char *)".\n"
                       );
      *(unsigned char __far *)&SimAntClientNum = v2;
      NbPostListen((char *)"CLIEANT",(char *)".\n",
                   (char *)"SERVANT",(char *)".\n",0x3c
                   ,0,0x1d72,0x1000);
      return;
    }
    v10 = (char *)"Unable to access network.";
    v9 = (char *)"SimAnt For Windows";
LAB_1018_6c56:
    MESSAGEBOX((char *)"",0x30,v9,
               (char *)".\n",v10,
               (char *)".\n");
  }
  return;
}

