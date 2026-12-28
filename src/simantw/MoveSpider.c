// 5:4704 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MoveSpider" is 3350 bytes, declared 3165
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=819 size=185 slots=143 regs_local=80 regs_eval=36 bytes=2294 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern int __far CurGameType;
extern int __far DeathCnt;
extern int __far EatCnt;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far MeCmd;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int __far MeSMode;
extern int MeType;
extern int __far OptionStates[];
extern int __far RevSpider;
extern int __far SCorpseBase;
extern int __far SMode;
extern int __far Scycle;
extern int __far Scycle2;
extern int __far SeatX;
extern int __far SeatY;
extern int __far SpX;
extern int __far SpY;
extern int __far SpidBurpCnt;
extern int SpidDir;
extern int __far SpidOn;
extern int __far SpidRevenge;
extern int SpidX;
extern int SpidY;
extern int __far Starg;
extern int __far StargLife;
extern int __far SuserX;
extern int __far SuserY;
extern int __far TERRAINset;
static int g_1048_c448;
static int g_1048_c440;
static int g_1048_c43c;
static int g_1048_c44c;
static int g_1048_c438;
static int g_1048_c436;
static int g_1048_c464;
static int g_1048_c462;
static int g_1048_c456;
extern void __far DeadAntHere(int x, int y, int red);
extern int __far DropFoodA(int a1,int a2);
extern int __far GetBestDir(int plane, int x, int y, int tx, int ty);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern void __far GotoMyAnt(void);
extern int __far IsValidA(int x, int y);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern void __far PictStrnDialog(int a, int id, int always);
extern int __far SFoundAnt();
extern int __far SRand1(int a1);
extern int __far SRand2(void);
extern int __far SRand256();
extern int __far SRand4(void);
extern int __far SpiderScan(void);
extern void __far YellowDeath(int a1);
extern void __far myBeginSound();

void __far MoveSpider(void)

{
  int *v1;
  unsigned *v2;
  char v3;
  int v4;
  int v5;
  unsigned v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned v11;
  char *v12;
  int __far *l30;
  int __far *l2c;
  int __far *l28;
  int __far *l24;
  int __far *l20;
  int __far *l1c;
  int __far *l18;
  int __far *l14;
  char l10;
  char le;
  int la;
  
  v12 = (char *)".\n";
  *(unsigned __far *)&Scycle2 = Scycle2 + 1U & 0x3ff;
  v4 = SpidX >> 4;
  v5 = SpidY >> 4;
  l14 = (int __far *)&MeMode;
  if (((MeMode == 1) &&
      (l18 = (int __far *)((long)(g_1048_c448) << 16 | (unsigned)((int *)0x729e)), SMode != 2))
     && (SMode != 3)) {
    if (MeSMode == 7) {
      v4 = SFoundAnt();
      l1c = (int __far *)&Starg;
      Starg = v4;
      if (v4 != -2) goto LAB_1020_4785;
    }
    else if (MeSMode == 8) {
      SpiderScan();
    }
    l20 = (int __far *)&SuserY;
    l24 = (int __far *)&SuserX;
    v4 = GetDis(MeLocX,*(long *)&MeLocY,*(int __far *)&SuserX,*(int __far *)&SuserY);
    if (v4 < 1) {
      *(int __far *)&Scycle = 2;
      return;
    }
    v5 = GetBestDir(1,MeLocX,*(long *)&MeLocY,*l24,*l20);
    if (v5 == -1) {
      return;
    }
    if (v5 == -2) {
      v5 = GetDir(MeLocX,*(long *)&MeLocY,*l24,*l20);
      v5 = v5 + -1;
      if (v5 < 0) {
        return;
      }
    }
    SpidDir = (int)*(char *)(SpidDir * 8 + v5 + 0x24);
    if ((MeCmd == 0) || (v4 < 3)) {
      v4 = SpidDir;
      SpidX = SpidX + (int)*(char __far *)((char __far *)&SpX + v4);
      SpidY = SpidY + (int)*(char __far *)((char __far *)&SpY + v4);
      v6 = Scycle + 1;
    }
    else {
      v4 = SpidDir;
      SpidX = SpidX + *(char __far *)((char __far *)&SpX + v4) * 5;
      SpidY = SpidY + *(char __far *)((char __far *)&SpY + v4) * 5;
      v6 = Scycle + 2;
    }
    Scycle = v6 & 0x3ff;
    MeLocX = SpidX >> 4;
    MeLocY = SpidY >> 4;
LAB_1020_491e:
    if (OptionStates == 0) {
      return;
    }
    GotoMyAnt();
    return;
  }
  l28 = (int __far *)&SpidOn;
  if (SpidOn == 0) {
    if (CurGameType == 0) {
      return;
    }
    v4 = SRand1(300);
    if (v4 != 0) {
      return;
    }
    v7 = SRand1(0x400);
    SpidX = ((unsigned)(unsigned char)((char)((unsigned)v7 >> 8) + '\x02') << 8 | (unsigned char)((char)v7));
    *l28 = 1;
    *(int __far *)&SMode = 1;
    *(int __far *)&RevSpider = 0;
    v4 = SRand1(2);
    if (v4 != 0) {
      SpidY = 1;
      SpidDir = 4;
      return;
    }
    SpidY = 0x3ff;
    SpidDir = 0;
    return;
  }
  if (((*(unsigned char __far *)&Scycle2 & 3) == 0) &&
     (l18 = (int __far *)((long)(g_1048_c448) << 16 | (unsigned)((int *)0x729e)), SMode < 5)) {
    la = 0;
    v9 = -1;
    do {
      v8 = -1;
      do {
        v10 = v5 + v8;
        if ((((-1 < v9 + v4) && (v4 + v9 < 0x80)) && (-1 < v10)) &&
           ((v10 < 0x40 && (((unsigned char *)LifeA)[v10 + (v4 + v9) * 0x40] != '\0')))) {
          la = la + 1;
        }
        v8 = v8 + 1;
      } while (v8 < 3);
      v9 = v9 + 1;
    } while (v9 < 3);
    if (8 < la) {
      *l18 = 5;
      *(int __far *)&DeathCnt = 500;
      *(int __far *)&Scycle = 0;
      if (*l14 == 1) {
        *l14 = 0;
        YellowDeath(3);
        return;
      }
      PictStrnDialog(0,0x273e,0);
      v7 = g_1048_c440;
      l2c = (int __far *)&SpidRevenge;
      if (SpidRevenge < 5) {
        SpidRevenge = SpidRevenge + 1;
      }
      if (*l2c < 3) {
        return;
      }
      if (*l2c < 5) {
        *(int __far *)&MeSMode = 7;
      }
      else {
        *(int __far *)&MeSMode = 8;
      }
      if (SpidRevenge < 6) {
        return;
      }
      v4 = SRand2();
      if (v4 != 0) {
        return;
      }
      *l2c = 0;
      *(int __far *)&MeSMode = 0;
      return;
    }
    if (4 < la) {
      *l18 = 4;
    }
  }
  l18 = (int __far *)&SMode;
  if ((SMode < 4) && (MeSMode == 8)) {
    SpiderScan();
  }
  switch(*l18) {
  case 0:
    *(int __far *)&Scycle = 2;
    v4 = SRand1(0x96);
    if (v4 == 0) {
      *l18 = 1;
    }
    v4 = SFoundAnt();
    l1c = (int __far *)&Starg;
    Starg = v4;
    if (v4 != -2) {
LAB_1020_4785:
      *l18 = 2;
      if (-1 < *l1c) {
        *(unsigned __far *)&StargLife = (unsigned)*(unsigned char *)(*l1c + 0x2f62);
        return;
      }
      *(int __far *)&StargLife = 0xff;
      return;
    }
    v4 = SRand1(0x1e);
    if (v4 == 0) {
      v4 = SRand1(8);
      SpidDir = (int)*(char *)(v4 + SpidDir * 8 + 0x24);
    }
    if (MeSMode == 8) {
      SpiderScan();
    }
    break;
  case 1:
    if (RevSpider == 0) {
      v4 = (int)*(char __far *)((char __far *)&SpX + SpidDir);
      v5 = (int)*(char __far *)((char __far *)&SpY + SpidDir);
      v6 = Scycle + 1;
    }
    else {
      v4 = -(int)*(char __far *)((char __far *)&SpX + SpidDir);
      v5 = -(int)*(char __far *)((char __far *)&SpY + SpidDir);
      v6 = Scycle - 1;
    }
    SpidY = SpidY + v5;
    SpidX = SpidX + v4;
    *(unsigned __far *)&Scycle = v6 & 0x3ff;
    v4 = SRand1(0x14);
    if (v4 == 0) {
      v4 = SRand1(8);
      SpidDir = (int)*(char *)(v4 + SpidDir * 8 + 0x24);
    }
    v4 = SFoundAnt();
    l1c = (int __far *)&Starg;
    Starg = v4;
    if (v4 != -2) goto LAB_1020_4785;
    goto LAB_1020_5058;
  case 2:
    if (Starg < 0) {
      if (1 < MePlane) goto LAB_1020_4d71;
    }
    else if (((*(unsigned char __far *)((char __far *)&AlistT + Starg) ^ (unsigned char)StargLife) & 0xf0) != 0) {
      *l18 = 0;
      Starg = -2;
      if (*l14 != 1) {
        Starg = -2;
        return;
      }
      v4 = SpidY >> 4;
      SuserX = SpidX >> 4;
      SuserY = v4;
      MeLocX = SuserX;
      MeLocY = v4;
      if (MeSMode == 6) {
        MeSMode = 0;
      }
      goto LAB_1020_491e;
    }
    if (Starg < 0) {
      v9 = MeLocY - v5;
      v8 = MeLocX - v4;
      if (v8 < 0) {
        v8 = -v8;
      }
      if (v9 < 0) {
        v9 = -v9;
      }
      v9 = v9 + v8;
    }
    else {
      v9 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + Starg) - v5;
      v8 = (*(unsigned __far *)((char __far *)&AlistX + Starg) & 0xff) - v4;
      if (v8 < 0) {
        v8 = -v8;
      }
      if (v9 < 0) {
        v9 = -v9;
      }
      v9 = v9 + v8;
    }
    if ((0x40 < v9) && (*l14 != 1)) {
LAB_1020_4d71:
      *l18 = 0;
      Starg = -2;
      return;
    }
    v12 = 0;
    if (1 < v9) {
      if (Starg < 0) {
        v6 = *(unsigned *)&MeLocY;
        v11 = *(unsigned *)&MeLocX;
      }
      else {
        v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + Starg);
        v11 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + Starg);
      }
      v4 = GetDir(v4,v5,v11,v6);
      SpidDir = (int)*(char *)(SpidDir * 8 + v4 + 0x23);
      if (Starg < 0) {
        v7 = 0x7e;
      }
      else {
        v7 = 0xfffb;
      }
      myBeginSound(0x2f,0,v7);
      if (RevSpider == 0) {
        v4 = SpidDir;
        SpidX = SpidX + *(char __far *)((char __far *)&SpX + v4) * 5;
        SpidY = SpidY + *(char __far *)((char __far *)&SpY + v4) * 5;
        v7 = *(int *)&g_1048_c43c;
        v6 = Scycle + 2;
      }
      else {
        v4 = SpidDir;
        SpidX = SpidX + *(char __far *)((char __far *)&SpX + v4) * -5;
        SpidY = SpidY + *(char __far *)((char __far *)&SpY + v4) * -5;
        v7 = *(int *)&g_1048_c43c;
        v6 = Scycle - 2;
      }
      *(unsigned __far *)&Scycle = v6 & 0x3ff;
      if (*l14 == 1) {
        MeLocX = SpidX >> 4;
        MeLocY = SpidY >> 4;
        if (OptionStates != 0) {
          GotoMyAnt();
        }
      }
      break;
    }
    *l18 = 3;
    SpidX = (*(unsigned *)&SpidX & 0xfff0) + 8;
    SpidY = (*(unsigned *)&SpidY & 0xfff0) + 8;
  case 3:
    if (*l14 == 1) {
      MeLocX = SpidX >> 4;
      MeLocY = SpidY >> 4;
      if (MeSMode == 6) {
        *(int __far *)&MeSMode = 0;
      }
      if (OptionStates != 0) {
        GotoMyAnt();
      }
    }
    v7 = *(int *)&g_1048_c44c;
    l1c = (int __far *)&Starg;
    if (Starg == -2) {
LAB_1020_51cf:
      v6 = *(char __far *)((char __far *)&SeatX + SpidDir) + v4 & 0x7f;
      v11 = *(char __far *)((char __far *)&SeatY + SpidDir) + v5 & 0x3f;
      if ((TERRAINset == 0) && ((unsigned char)((unsigned char *)MapA)[v6 * 0x40 + v11] < 0x18)) {
        v3 = SRand4();
        ((unsigned char *)MapA)[v6 * 0x40 + v11] = v3 + *(char __far *)&SCorpseBase + 0x10;
      }
      v7 = *(int *)&g_1048_c438;
      if (0 < EatCnt) {
        EatCnt = EatCnt + -1;
        if ((EatCnt % 10 == 0) && (v4 = SRand2(), v4 != 0)) {
          v4 = SRand256(0xfffb);
          myBeginSound(0x2c,v4 * 8 + 0x2777);
        }
        break;
      }
      v7 = *(int *)&g_1048_c436;
      v1 = (int *)0x8072;
      *v1 = *v1 + -1;
      if (((*v1 == 0) && (*(int __far *)&SpidBurpCnt = 10, *(int *)0x85fc != 0)) &&
         (v9 = SRand2(), v9 == 0)) {
        myBeginSound(10,0,10);
      }
      DeadAntHere(v6,v11,*(int __far *)&SCorpseBase);
    }
    else {
      if (Starg < 0) {
        le = (char)v5;
        l10 = (char)v4;
        MoveMyLife(*(int *)&MePlane,*(char __far *)((char __far *)&SeatX + SpidDir) + l10 & 0x7f,
                   *(char __far *)((char __far *)&SeatY + SpidDir) + le & 0x3f,*(int *)&MeType,
                   *(int *)&MeDir);
        YellowDeath(1);
        *(int __far *)&SCorpseBase = 0;
LAB_1020_51ab:
        *l1c = -2;
        if (MeSMode < 7) {
          v7 = 0x32;
        }
        else {
          v7 = 0xb;
        }
        *(int __far *)&EatCnt = v7;
        goto LAB_1020_51cf;
      }
      if ((((unsigned char)*(unsigned __far *)&StargLife ^ *(unsigned char __far *)((char __far *)&AlistT + Starg)) & 0xf0) == 0) {
        if ((*(unsigned __far *)&StargLife & 0x80) == 0) {
          v7 = *(int *)&g_1048_c464;
          v2 = (unsigned *)0x76a0;
          v6 = *v2;
          *v2 = *v2 + 1;
          *(int *)0x76a2 = *(int *)0x76a2 + (unsigned)(0xfffe < v6);
          *(int __far *)&SCorpseBase = 0;
        }
        else {
          v7 = *(int *)&g_1048_c462;
          v2 = (unsigned *)0x7d5c;
          v6 = *v2;
          *v2 = *v2 + 1;
          *(int *)0x7d5e = *(int *)0x7d5e + (unsigned)(0xfffe < v6);
          *(int __far *)&SCorpseBase = 4;
        }
        v9 = *l1c;
        v7 = *(int *)&g_1048_c456;
        ((unsigned char *)LifeA)
        [(unsigned)*(unsigned char __far *)((char __far *)&AlistY + v9) + (*(unsigned __far *)((char __far *)&AlistX + v9) & 0xff) * 0x40] = 0;
        *(unsigned char __far *)((char __far *)&AlistT + v9) = 0;
        goto LAB_1020_51ab;
      }
      *l1c = -2;
    }
    *l18 = 0;
    if (*l14 == 1) {
      if (MeSMode == 6) {
        *(int __far *)&MeSMode = 0;
      }
      SuserX = v4;
      SuserY = v5;
    }
    break;
  case 4:
    v4 = SRand1(8);
    SpidDir = (int)*(char *)(v4 + SpidDir * 8 + 0x24);
    if (RevSpider == 0) {
      v4 = *(char __far *)((char __far *)&SpX + SpidDir) * 5;
      v5 = *(char __far *)((char __far *)&SpY + SpidDir) * 5;
      v6 = Scycle + 2;
    }
    else {
      v4 = *(char __far *)((char __far *)&SpX + SpidDir) * -5;
      v5 = *(char __far *)((char __far *)&SpY + SpidDir) * -5;
      v6 = Scycle - 2;
    }
    SpidY = SpidY + v5;
    SpidX = SpidX + v4;
    *(unsigned __far *)&Scycle = v6 & 0x3ff;
LAB_1020_5058:
    v4 = SRand1(0x32);
    if (v4 == 0) {
      *l18 = 0;
      *(int __far *)&Scycle = 2;
    }
    break;
  case 5:
    l30 = (int __far *)&DeathCnt;
    v1 = (int *)0x72e0;
    *v1 = *v1 + -1;
    if (*v1 == 0) {
      *l28 = 0;
      *l18 = 0;
      DropFoodA(v4,v5);
      DropFoodA(v4,v5);
      DropFoodA(v4,v5);
      return;
    }
    v4 = SRand1(1000);
    if (v4 < *l30) {
      if (*l30 < 0x191) {
        v4 = SRand1(2);
        v4 = v4 + 2;
      }
      else {
        v4 = SRand1(3);
        v4 = v4 + 1;
      }
      Scycle = v4;
    }
  }
  v4 = IsValidA(SpidX >> 4,SpidY >> 4);
  if ((v4 == 0) && (*l28 = 0, *l14 == 1)) {
    *l14 = 0;
    YellowDeath(4);
  }
  if ((TERRAINset != 0) &&
     (0x90 < (unsigned char)((unsigned char *)MapA)[(SpidY >> 4) + (*(unsigned *)&SpidX & 0xfff0) * 4])) {
    *l28 = 0;
  }
  return;
}

