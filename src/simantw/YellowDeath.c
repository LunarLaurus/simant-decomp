// 1:7746 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YellowDeath" is 1890 bytes, declared 1904
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=436 size=14 slots=29 regs_local=24 regs_eval=2 bytes=1349 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far BlackWon;
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern int ColonyTotalBlack;
extern int __far CurGameTool;
extern int __far CurGameType;
extern int ELayerMode;
extern int __far EditColumns;
extern int __far EditRows;
extern int __far IsGameOver;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern int __far MeCmd;
extern int __far MeCrazyCnt;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int __far MeDis;
extern int __far MeDropAlarm;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeLastX;
extern int __far MeLastY;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int __far MeMoveMe;
extern int MePlane;
extern int __far MePrevDis;
extern int __far MeStartedFight;
extern int __far MeSteps;
extern int MeType;
extern int __far RebornX;
extern int __far RebornY;
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
static int g_1048_bf4c;
static int g_1048_bf4a;
static int g_1048_23c2;
static int g_1048_bf4e;
extern void __far AnimYellowFight(int plane, int x, int y, int dir, int frames, int how);
extern void __far AnimYellowInsane();
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far DoEditAndMapUpdateDraw(void);
extern int __far DropMyObject(int a, int b, int c, int d, int e);
extern void __far EndLifeTransferMode(void);
extern void __far EndTargetMode(void);
extern void __far GotoMyAnt(void);
extern void InvalEuMap(int left, int top, int right, int bottom);
extern void __far LionDialog();
extern void __far PictStrnDialog(int a, int id, int always);
extern void __far RestartSimulation(void);
extern int __far SRand1();
extern void __far SetDefaultWindPrompt(int time);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far SetSimCursor();
extern void __far SpecialXfer();
extern void __far SpiderDialog();
extern void __far StopSimulation(void);
extern void __far UnRecruit(int all);
extern void __far UpdateEverything(void);
extern void __far YellowBirth();
extern void __far YellowDialog();
extern void __far myBeginSong();
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far win_SetObjSelectedState(int id, int selected);

void __far YellowDeath(int a1)

{
    int copy_a1 = a1;
  unsigned *v1;
  unsigned v2;
  unsigned char v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int __far *lc;
  unsigned l4;
  
  StopSimulation();
  if (CurGameTool == 10) {
    EndLifeTransferMode();
  }
  else if (CurGameTool == 0xb) {
    EndTargetMode();
  }
  SetSimCursor(6);
  SetDefaultWindPrompt(1);
  lc = (int __far *)&MeMode;
  if ((MeMode == 0) && ((MeType & 8) != 0)) {
    v7 = *(int *)0x85f6;
    *(int *)0x85f6 = 0;
    v4 = DropMyObject(MePlane,MeLocX,*(long *)&MeLocY,MeLocX,*(long *)&MeLocY);
    if (v4 == 0) {
      MeType = (int)*(char *)(((int)(MeType & 0x78) >> 3) + 0x94) << 3 | MeType & 0x80;
    }
    *(int *)0x85f6 = v7;
  }
  GotoMyAnt();
  DoEditAndMapUpdateDraw();
  if ((6 < copy_a1) && (copy_a1 < 10)) {
    AnimYellowInsane(MePlane,MeLocX,*(long *)&MeLocY,MeDir,MeType,copy_a1);
  }
  SetSimCursor(0);
  v7 = g_1048_bf4c;
  switch(copy_a1) {
  case 0:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    v4 = (-(unsigned)(MeStartedFight == 0) & 2) + 0x272e;
    if (*(int *)0x85f8 == 0) goto switchD_1000_7849_default;
    goto LAB_1000_7ab9;
  case 1:
    if (*(int *)0x85f8 != 0) {
      SpiderDialog();
    }
    goto LAB_1000_78b5;
  case 2:
    if (*(int *)0x85f8 != 0) {
      LionDialog();
    }
LAB_1000_78b5:
    v7 = g_1048_bf4a;
    v1 = (unsigned *)0x76a0;
    v2 = *v1;
    *v1 = *v1 + 1;
    *(int *)0x76a2 = *(int *)0x76a2 + (unsigned)(0xfffe < v2);
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    AnimYellowFight(MePlane,MeLocX,*(long *)&MeLocY,MeDir,MeType,copy_a1);
    goto switchD_1000_7849_default;
  case 3:
    myBeginSound(1,0,0x7e);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x272a;
LAB_1000_7931:
      v7 = 0;
code_r0x10007934:
      PictStrnDialog(v7,v8,1);
    }
    break;
  case 4:
    myBeginSound(1,0,0x7e);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x272c;
      goto LAB_1000_7931;
    }
    break;
  case 5:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x2732;
      v7 = 0x23c3;
      goto code_r0x10007934;
    }
    break;
  case 6:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x2734;
      v7 = 0x23c0;
      goto code_r0x10007934;
    }
    break;
  case 7:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x2736;
      v7 = 0x23be;
      goto code_r0x10007934;
    }
    break;
  case 8:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    if (*(int *)0x85f8 != 0) {
      PictStrnDialog((unsigned char *)&g_1048_23c2,0x2738,1);
    }
    v7 = g_1048_bf4e;
    v1 = (unsigned *)0x9b26;
    v2 = *v1;
    *v1 = *v1 + 1;
    *(int *)0x9b28 = *(int *)0x9b28 + (unsigned)(0xfffe < v2);
    goto switchD_1000_7849_default;
  case 9:
    v4 = SRand1(5,0x7e);
    myBeginSong(v4 + 0x4e27);
    if (*(int *)0x85f8 != 0) {
      v8 = 0x273a;
      v7 = 0x23bf;
      goto code_r0x10007934;
    }
    break;
  case 10:
    v1 = (unsigned *)0x99e0;
    v2 = *v1;
    *v1 = *v1 + 1;
    *(int *)0x99e2 = *(int *)0x99e2 + (unsigned)(0xfffe < v2);
    AnimYellowFight(MePlane,MeLocX,*(long *)&MeLocY,MeDir,MeType,10);
    if (*(int *)0x85f8 == 0) goto switchD_1000_7849_default;
    v4 = 0x273d;
LAB_1000_7ab9:
    PictStrnDialog(0x23c4,v4,1);
  default:
    goto switchD_1000_7849_default;
  }
  v7 = g_1048_bf4c;
  v1 = (unsigned *)0x99e0;
  v2 = *v1;
  *v1 = *v1 + 1;
  *(int *)0x99e2 = *(int *)0x99e2 + (unsigned)(0xfffe < v2);
switchD_1000_7849_default:
  if ((0 < copy_a1) && (copy_a1 < 3)) {
    YellowDialog(0x238c,0);
  }
  UpdateEverything();
  if (*lc == 0) {
    ClearMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir);
  }
  SetSimCursor(6);
  UnRecruit(1);
  if (MeDropAlarm != 0) {
    *(int __far *)&MeDropAlarm = 0;
    win_SetObjSelectedState(0x10,0);
    ELayerMode = 0xffff;
    InvalEuMap(0,0,*(int __far *)&EditColumns,*(int __far *)&EditRows);
  }
  v6 = 0;
  v4 = ListIndexB;
  for (v5 = v4; -1 < v5; v5 = v5 + -1) {
    if ((*(unsigned char __far *)((char __far *)&BlistT + v5) != 0) && (*(unsigned char __far *)((char __far *)&BlistT + v5) < 8)) {
      RebornY = (unsigned)*(unsigned char __far *)((char __far *)&BlistY + v5);
      RebornX = (unsigned)*(unsigned char __far *)((char __far *)&BlistX + v5);
      v6 = RebornX * 0x40 + RebornY;
      *(unsigned char __far *)((char __far *)&BlistT + v5) = 0;
      ((unsigned char *)LifeB)[v6] = 0;
      v6 = 1;
      *(int *)&MePlane = 2;
      break;
    }
  }
  if (v6 == 0) {
    for (; -1 < v4; v4 = v4 + -1) {
      v3 = *(unsigned char __far *)((char __far *)&BlistT + v4);
      if (((v3 != 0) && (7 < v3)) && (v3 < 0x68)) {
        RebornY = (unsigned)*(unsigned char __far *)((char __far *)&BlistY + v4);
        l4 = (unsigned)*(unsigned char __far *)((char __far *)&BlistT + v4);
        RebornX = (unsigned)*(unsigned char __far *)((char __far *)&BlistX + v4);
        v5 = RebornX * 0x40 + RebornY;
        *(unsigned char __far *)((char __far *)&BlistT + v4) = 0;
        ((unsigned char *)LifeB)[v5] = 0;
        v6 = 2;
        *(int *)&MePlane = 2;
        break;
      }
    }
  }
  v4 = ListIndexA;
  if (v6 == 0) {
    for (; -1 < v4; v4 = v4 + -1) {
      v3 = *(unsigned char __far *)((char __far *)&AlistT + v4);
      if (((v3 != 0) && (7 < v3)) && (v3 < 0x68)) {
        RebornY = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + v4);
        l4 = (unsigned)*(unsigned char __far *)((char __far *)&AlistT + v4);
        RebornX = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + v4);
        v5 = RebornX * 0x40 + RebornY;
        *(unsigned char __far *)((char __far *)&AlistT + v4) = 0;
        ((unsigned char *)LifeA)[v5] = 0;
        v6 = 2;
        *(int *)&MePlane = 1;
        break;
      }
    }
  }
  v4 = ListIndexR;
  if (v6 == 0) {
    for (; -1 < v4; v4 = v4 + -1) {
      v3 = *(unsigned char __far *)((char __far *)&RlistT + v4);
      if (((v3 != 0) && (7 < v3)) && (v3 < 0x68)) {
        RebornY = (unsigned)*(unsigned char __far *)((char __far *)&RlistY + v4);
        l4 = (unsigned)*(unsigned char __far *)((char __far *)&RlistT + v4);
        RebornX = (unsigned)*(unsigned char __far *)((char __far *)&RlistX + v4);
        v5 = RebornX * 0x40 + RebornY;
        *(unsigned char __far *)((char __far *)&RlistT + v4) = 0;
        ((unsigned char *)LifeR)[v5] = 0;
        v6 = 2;
        *(int *)&MePlane = 3;
        break;
      }
    }
  }
  if (v6 == 0) {
    RestartSimulation();
    if (CurGameType < 2) {
      *(int __far *)&IsGameOver = 1;
      *(int __far *)&BlackWon = 0;
      return;
    }
    if (CurGameType == 2) {
      if (1 < ColonyTotalBlack) {
        PictStrnDialog(0,0x274a,1);
        SpecialXfer();
        return;
      }
      *(int __far *)&IsGameOver = 1;
      *(int __far *)&BlackWon = 0;
      PictStrnDialog(0,0x2748,1);
      return;
    }
  }
  if (v6 == 1) {
    if (MeType == 0x60) {
      *(int *)&MeType = 0x10;
    }
    YellowBirth(*(int *)&MePlane,*(int __far *)&RebornX,*(int __far *)&RebornY,
                *(int *)&MeType,0);
  }
  else {
    *lc = 0;
    SetMyLife(*(int *)&MePlane,*(int __far *)&RebornX,*(int __far *)&RebornY,l4 & 0xf8,
              *(int *)&MeDir,(l4 & 0xf8) + MeDir);
    *(int __far *)&MeGoalPlane = *(int *)&MePlane;
    v7 = *(int __far *)&RebornX;
    *(int *)&MeLocX = v7;
    *(int __far *)&MeLastX = v7;
    *(int __far *)&MeGoalX = v7;
    v7 = *(int __far *)&RebornY;
    *(int *)&MeLocY = v7;
    *(int __far *)&MeLastY = v7;
    *(int __far *)&MeGoalY = v7;
    *(int __far *)&MeCmd = 0;
    *(int __far *)&MeMoveMe = 0;
    *(int __far *)&MeDis = 0;
    *(int __far *)&MePrevDis = 0;
    *(int __far *)&MeSteps = 0;
    *(int __far *)&MeCrazyCnt = 0xfffe;
    SetMyHealth(100);
    GotoMyAnt();
    DoEditAndMapUpdateDraw();
    PictStrnDialog(0,0x274b,1);
  }
  RestartSimulation();
  return;
}

