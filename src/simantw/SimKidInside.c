// 7:20b6 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimKidInside" is 2302 bytes, declared 2036
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=526 size=266 slots=86 regs_local=11 regs_eval=49 bytes=1503 (patch 0005)
extern unsigned char __far AlistT[];
extern int __far BoyDir;
extern int BoyFrame;
extern int BoyHere;
extern int __far BoyMessOn;
extern long __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int __far BoyPx;
extern int __far BoyPy;
extern int BoyX;
extern int BoyY;
extern int BpopT;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int __far FootHere;
extern int __far FootTog;
extern int __far FootX;
extern int __far FootY;
extern int ForSaleState;
extern unsigned char LifeA[][64];
extern int __far MapMode;
extern int MePlane;
extern int __far NodeCnt;
extern int __far NodeNum;
extern int RpopT;
extern int SpidX;
extern int SpidY;
extern int __far Tindex;
extern int YardMode;
static int g_1048_c50e;
static int g_1048_c50c;
static int g_1048_c4f6;
static int g_1048_2396;
static int g_1048_239a;
static int g_1048_239e;
static int g_1048_23a2;
static int g_1048_23a6;
static int g_1048_23aa;
static int g_1048_23ae;
static int g_1048_23c2;
static int g_1048_23d6;
static int g_1048_23ea;
static int g_1048_23fe;
static int g_1048_2412;
static int g_1048_2426;
static int g_1048_242a;
static int g_1048_242e;
static int g_1048_2432;
static int g_1048_2436;
static int g_1048_243a;
static int g_1048_243e;
static int g_1048_2456;
static int g_1048_2462;
static int g_1048_247a;
static int g_1048_2486;
static int g_1048_248c;
static int g_1048_2492;
static int g_1048_2498;
static int g_1048_249e;
static int g_1048_24a4;
static int g_1048_24aa;
static int g_1048_24ae;
static int g_1048_24b2;
static int g_1048_24b6;
static int g_1048_24ba;
static int g_1048_24be;
static int g_1048_24c2;
static int g_1048_24c8;
static int g_1048_24d4;
static int g_1048_24da;
static int g_1048_24e6;
static int g_1048_24ea;
static int g_1048_24ee;
static int g_1048_24f2;
static int g_1048_24f6;
static int g_1048_24fa;
static int g_1048_24fe;
static int g_1048_250e;
static int g_1048_2516;
static int g_1048_251e;
static int g_1048_2528;
static int g_1048_c51a;
static int g_1048_c518;
extern void __far DeadAntHere(int x, int y, int red);
extern int __far FindInAList(int x, int y);
extern int FootFall(int a1, int a2);
extern void __far KillSpider(void);
extern long __far MacTickCount(void);
extern int __far SRand1(int range);
extern int __far SRand128(void);
extern int __far SRand4(void);
extern int __far SRand64();
extern void __far YellowDeath(int a1);
extern void __far myBeginSound(int sound, int a, int volume);

extern unsigned char SimKidTab[];
extern unsigned char SimKidTab2[];

void __far SimKidInside(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  int v1;
  int *v2;
  char v3;
  unsigned char v4;
  int v5;
  unsigned v6;
  int v7;
  int v8;
  int v9;
  unsigned char v10;
  int v11;
  int *v12;
  int *v13;
  int v14;
  int __far *l1e;
  int __far *l1a;
  int __far *l10;
  unsigned __far *lc;
  unsigned l8;
  unsigned l6;
  unsigned l4;
  
  v14 = g_1048_c50e;
  v1 = g_1048_c50c;
  if (ForSaleState == 1) {
    return;
  }
  lc = (unsigned __far *)&NodeNum;
  if ((NodeNum < 0x1e) &&
     (v3 = *(char *)(NodeNum + 0x2380), NodeCnt = NodeCnt + 1,
     (int)v3 < NodeCnt)) {
    *(int __far *)&NodeCnt = 0;
    v5 = SRand1(3);
    if (v5 == 0) {
      v6 = *(unsigned *)(*lc + 0x2534);
LAB_1030_213c:
      l8 = v6 & 0xff;
    }
    else {
      if (v5 == 1) {
        v6 = *(unsigned *)(*lc + 0x254a);
        goto LAB_1030_213c;
      }
      if (v5 == 2) {
        v6 = *(unsigned *)(*lc + 0x2560);
        goto LAB_1030_213c;
      }
    }
    *lc = l8;
    if (l8 == 0x21) {
      lRet1 = MacTickCount();
      v6 = (int)lRet1;
      v1 = g_1048_c4f6;
      BoyMsgCnt = v6 + 300;
      *(int *)0x7d4c = (int)(lRet1 >> 16) + (unsigned)(0xfed3 < v6);
      *(int __far *)&BoyMessOn = 1;
      *(int __far *)&BoyMsgOffset = 0x14;
    }
    else if (l8 < 0x22) {
      v3 = (char)l8;
      if (v3 == '\x06') {
        lRet2 = MacTickCount();
        v6 = (int)lRet2;
        v1 = g_1048_c4f6;
        BoyMsgCnt = v6 + 300;
        *(int *)0x7d4c = (int)(lRet2 >> 16) + (unsigned)(0xfed3 < v6);
        *(int __far *)&BoyMessOn = 1;
        *(int __far *)&BoyMsgOffset = 0x15;
      }
      else if (v3 == '\a') {
        lRet3 = MacTickCount();
        v6 = (int)lRet3;
        v1 = g_1048_c4f6;
        BoyMsgCnt = v6 + 300;
        *(int *)0x7d4c = (int)(lRet3 >> 16) + (unsigned)(0xfed3 < v6);
        *(int __far *)&BoyMessOn = 1;
        *(int __far *)&BoyMsgOffset = 0x16;
      }
      else {
        if (v3 == '\x0e') {
          v5 = SRand1(3);
          v5 = v5 + 0xf;
        }
        else {
          if (v3 != '\x10') goto LAB_1030_2252;
          v5 = SRand1(2);
          v5 = v5 + 0x12;
        }
        if (v5 < 0x17) {
          lRet4 = MacTickCount();
          v6 = (int)lRet4;
          v1 = g_1048_c4f6;
          BoyMsgCnt = v6 + 300;
          *(int *)0x7d4c = (int)(lRet4 >> 16) + (unsigned)(0xfed3 < v6);
          *(int __far *)&BoyMessOn = 1;
          BoyMsgOffset = v5;
        }
      }
    }
  }
LAB_1030_2252:
  if (0x1d < (int)*lc) {
    if ((int)*lc < 0x27) {
      v6 = *lc;
      l8 = *(unsigned *)((v6 - 0x1e) * 2 + 0x2576);
      l4 = (unsigned)*(unsigned char *)(v6 + 0x256a);
      l6 = (unsigned)*(unsigned char *)(v6 + 0x2574);
      v5 = SRand1(*(unsigned char *)(v6 + 0x257e));
      if (v5 == 0) {
        *lc = (unsigned)*(unsigned char *)(v6 + 0x2588);
        *(int __far *)&NodeCnt = 0;
      }
    }
    goto switchD_1030_226c_caseD_10;
  }
  switch(*lc) {
  case 0:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2396 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_239a)[v5];
    v4 = ((unsigned char *)&g_1048_239e)[v5];
    break;
  case 1:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_23a2 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_23a6)[v5];
    v4 = ((unsigned char *)&g_1048_23aa)[v5];
    break;
  case 2:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_23ae + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_23c2)[v5];
    v4 = ((unsigned char *)&g_1048_23d6)[v5];
    break;
  case 3:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_23ea + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_23fe)[v5];
    v4 = ((unsigned char *)&g_1048_2412)[v5];
    break;
  case 4:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2426 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_242a)[v5];
    v4 = ((unsigned char *)&g_1048_242e)[v5];
    break;
  case 5:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2432 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_2436)[v5];
    v4 = ((unsigned char *)&g_1048_243a)[v5];
    break;
  case 6:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_243e + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((char *)SimKidTab)[v5];
    v4 = ((unsigned char *)&g_1048_2456)[v5];
    break;
  case 7:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2462 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((char *)SimKidTab2)[v5];
    v4 = ((unsigned char *)&g_1048_247a)[v5];
    break;
  case 8:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2486 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_248c)[v5];
    v4 = ((unsigned char *)&g_1048_2492)[v5];
    break;
  case 9:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_2498 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_249e)[v5];
    v4 = ((unsigned char *)&g_1048_24a4)[v5];
    break;
  case 10:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24aa + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24ae)[v5];
    v4 = ((unsigned char *)&g_1048_24b2)[v5];
    break;
  case 0xb:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24b6 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24ba)[v5];
    v4 = ((unsigned char *)&g_1048_24be)[v5];
    break;
  case 0xc:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24c2 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24c8)[v5];
    v4 = ((char *)",,,,,")[v5];
    break;
  case 0xd:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24d4 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24da)[v5];
    v4 = ((char *)",,,,,")[v5];
    break;
  case 0xe:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24e6 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24ea)[v5];
    v4 = ((unsigned char *)&g_1048_24ee)[v5];
    break;
  case 0xf:
    v5 = NodeCnt;
    l8 = *(unsigned *)((int)(int *)&g_1048_24f2 + v5) & 0xff;
    l4 = (unsigned)(unsigned char)((unsigned char *)&g_1048_24f6)[v5];
    v4 = ((unsigned char *)&g_1048_24fa)[v5];
    break;
  default:
    goto switchD_1030_226c_caseD_10;
  case 0x14:
    v5 = NodeCnt;
    l8 = ((int *)&g_1048_24fe)[v5];
    v4 = ((unsigned char *)&g_1048_250e)[v5];
    v10 = ((unsigned char *)&g_1048_2516)[v5];
    goto LAB_1030_24dc;
  case 0x15:
    v5 = NodeCnt;
    l8 = ((int *)&g_1048_251e)[v5];
    v4 = ((unsigned char *)&g_1048_2528)[v5];
    v10 = ((char *)"]IID@")[v5];
LAB_1030_24dc:
    l4 = (unsigned)v4;
    l6 = (unsigned)v10;
    goto switchD_1030_226c_caseD_10;
  }
  l6 = (unsigned)v4;
switchD_1030_226c_caseD_10:
  v6 = *lc;
  if (v6 == 0x26) {
    *(int __far *)&BoyDir = 1;
  }
  BoyHere = (unsigned)(v6 == 0x26);
  if ((NodeNum == 0x14) && (2 < NodeCnt)) {
    BoyHere = 1;
  }
  if ((NodeNum == 0x15) && (NodeCnt < 3)) {
    BoyHere = 1;
  }
  BoyX = l4;
  BoyY = l6;
  BoyFrame = l8;
  if (((MapMode == 0) && (YardMode < 2)) &&
     (((((l10 = (int __far *)((long)(g_1048_c50c) << 16 | (unsigned)((int *)0x8a84)), NodeCnt == 3 &&
         ((*lc == 0x14 && (l8 == 900)))) ||
        ((*l10 == 1 && ((*lc == 0x15 && (l8 == 0x387)))))) ||
       ((*l10 == 6 && ((*lc == 0x14 && (l8 == 6)))))) ||
      ((*l10 == 3 && ((*lc == 0x15 && (l8 == 1)))))))) {
    myBeginSound(0x18,0,0);
  }
  v7 = BoyY + BoyX + -200;
  BoyPx = v7 / 0x1c;
  *(int __far *)&FootHere = 0;
  *(unsigned __far *)&FootTog = (unsigned)(FootTog == 0);
  v5 = CurYardPnt;
  v11 = v5 * 0x10 + *(int *)0x7a62;
  v8 = BoyY - 0x26;
  v9 = v8 / 10;
  BoyPy = v9;
  if (v9 != *(int *)0x7a62) {
    return;
  }
  if (BoyPx != v5) {
    return;
  }
  if (v11 == 0) {
    return;
  }
  if (v11 == 1) {
    return;
  }
  if (v11 == 0x10) {
    return;
  }
  if (v11 == 0x20) {
    return;
  }
  if (((int)BoyFrame < 0) || (0xb < (int)BoyFrame)) {
    *(int __far *)&BoyDir = 2;
  }
  else {
    *(unsigned __far *)&BoyDir = (unsigned)*(unsigned char *)(BoyFrame + 0x25b0);
  }
  *(int __far *)&FootHere = 1;
  v14 = g_1048_c51a;
  v8 = v8 % 10;
  v12 = (int *)0x7a58;
  ((int *)&l1a)[0] = (int *)0x7a58;
  v13 = (int *)l1a;
  l1a = (int __far *)&FootY;
  FootY = v8;
  v1 = g_1048_c518;
  v7 = v7 % 0x1c;
  ((int *)&l1e)[0] = (int *)0x7a4e;
  v2 = (int *)l1e;
  l1e = (int __far *)&FootX;
  FootX = v7;
  *(unsigned __far *)&FootX = (unsigned char)((char)v7 * '\x04' + 6) & 0x7f;
  *(unsigned __far *)&FootY = (v8 + 1) * 6 & 0x3f;
  if ((*(unsigned char __far *)&BoyDir & 1) == 0) {
    v12 = v2;
    v14 = v1;
    if (FootTog != 0) goto LAB_1030_2784;
    v13 = (int *)0x7a4e;
  }
  else if (FootTog != 0) {
LAB_1030_2784:
    *v12 = *v12 + 6;
    goto LAB_1030_27a9;
  }
  *v13 = *v13 + -6;
LAB_1030_27a9:
  FootFall(*l1e,*l1a);
  myBeginSound(9,0,0x7e);
  l4 = 0;
  if (0 < (RpopT + BpopT) * 8) {
    do {
      v5 = SRand128();
      v7 = SRand64();
      if ((((unsigned char *)LifeA)[v5 * 0x40 + v7] != '\0') &&
         (Tindex = FindInAList(v5,v7), -1 < Tindex)) {
        DeadAntHere(v5,v7,*(unsigned char __far *)((char __far *)&AlistT + Tindex) & 0x80);
        *(unsigned char __far *)((char __far *)&AlistT + Tindex) = 0;
        ((unsigned char *)LifeA)[v5 * 0x40 + v7] = '\0';
      }
      if ((SpidX >> 4 == v5) && (SpidY >> 4 == v7)) {
        KillSpider();
      }
      l4 = l4 + 1;
    } while ((int)l4 < (RpopT + BpopT) * 8);
  }
  if (((CurGameType == 2) && (MePlane == 1)) && (v5 = SRand4(), v5 == 0)) {
    YellowDeath(9);
  }
  return;
}

