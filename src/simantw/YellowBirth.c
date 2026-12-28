// 1:739e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YellowBirth" is 1014 bytes, declared 936
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=118 size=78 slots=39 regs_local=1 regs_eval=2 bytes=623 (patch 0005)
extern int BpopT;
extern int __far MeCmd;
extern int __far MeCrazyCnt;
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int __far MeDis;
extern int MeEgg;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeLastX;
extern int __far MeLastY;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int __far MeMoveMe;
extern int __far MeNestStarted;
extern int MePlane;
extern int __far MePrevDis;
extern int __far MeSteps;
extern int MeType;
extern int RpopT;
extern int grndTile[];
static int g_1048_ac9e;
static int g_1048_acaa;
static int g_1048_ac96;
static int g_1048_ac9c;
static int g_1048_aca2;
static int g_1048_aca8;
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far DoEditAndMapUpdateDraw(void);
extern void __far DoEditUpdateDraw(void);
extern void __far GotoMyAnt(void);
extern long __far MacTickCount(void);
extern void __far MakeBlkQueen(int x, int y, int dir);
extern void __far MakeRedQueen(int x, int y, int dir);
extern void __far RestartSimulation(void);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);
extern void __far SetSimCursor();
extern void __far StopSimulation(void);
extern long __far TickCount(void);
extern void __far YellowDialog();
extern void __far myBeginSong(int song, int priority);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far myDelay();
extern int __far mySongIsDone(void);
extern int __far mySoundIsDone(void);
extern int __far win_Events(void);
extern void __far win_FlushEvents(void);

void __far
YellowBirth(int a1,int a2,int a3,int a4,int a5)

{
  unsigned v1;
  int v2;
  unsigned v3;
  int in_DX;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  
  StopSimulation();
  v5 = MeType;
  v9 = *(int *)0x85f6;
  *(int *)0x85f6 = 0;
  *(int __far *)&MeMode = 0;
  if (a5 == 0) {
    MeEgg = 1;
    v8 = 0;
    v2 = a1;
    v6 = a2;
    v7 = a3;
  }
  else {
    ClearMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir);
    v8 = 0x60;
    v2 = MePlane;
    v6 = MeLocX;
    v7 = *(long *)&MeLocY;
  }
  SetMyLife(v2,v6,v7,v8,MeDir,0xff);
  if (a5 == 0) {
    GotoMyAnt();
  }
  DoEditAndMapUpdateDraw();
  if (a5 != 0) {
    myBeginSong(20000,0x7e);
    v1 = TickCount();
    v4 = in_DX + (unsigned)(0xfed3 < v1);
    in_DX = v4;
    v2 = mySongIsDone();
    while ((((v2 == 0 && (v3 = TickCount(), in_DX <= v4)) &&
            ((in_DX < v4 || (v3 < v1 + 300)))) && (v2 = win_Events(), v2 == 0))) {
      myDelay(1,0);
      v2 = mySongIsDone();
    }
    SetLife(a1,a2,a3,1);
    DoEditAndMapUpdateDraw();
  }
  win_FlushEvents();
  *(int *)0x85f6 = v9;
  myBeginSound(0x1c,0,0x7e);
  myDelay(0x2d,0);
  MeGoalPlane = MePlane;
  v9 = MeLocX;
  *(int __far *)&MeLastX = MeLocX;
  *(int __far *)&MeGoalX = v9;
  v9 = *(long *)&MeLocY;
  *(int __far *)&MeLastY = *(long *)&MeLocY;
  *(int __far *)&MeGoalY = v9;
  *(int __far *)&MeCmd = 0;
  *(int __far *)&MeMoveMe = 0;
  *(int __far *)&MeDis = 0;
  *(int __far *)&MePrevDis = 0;
  *(int __far *)&MeSteps = 0;
  *(int __far *)&MeCrazyCnt = 0xfffe;
  *(int __far *)&MeNestStarted = 1;
  SetMyHealth(100);
  if (a5 == 0) {
    if (v5 == 0x60) {
      MeDir = 2;
    }
    else {
      MeDir = 6;
    }
  }
  v5 = 2;
  do {
    v1 = MacTickCount();
    v2 = in_DX + (unsigned)(0xfff5 < v1);
    in_DX = v2;
    if (a5 == 0) {
      MeEgg = v5;
      SetMyLife(MePlane,MeLocX,*(long *)&MeLocY,0,MeDir,0xff);
    }
    else {
      SetLife(MePlane,a2,a3,v5);
    }
    DoEditUpdateDraw();
    v3 = MacTickCount();
    if ((in_DX <= v2) && ((in_DX < v2 || (v3 < v1 + 10)))) {
      while (v4 = win_Events(), v4 == 0) {
        myDelay(1,0);
        v3 = MacTickCount();
        if ((v2 <= in_DX) && ((v2 < in_DX || (v1 + 10 <= v3)))) break;
      }
    }
    v5 = v5 + 1;
    if (7 < v5) {
      win_FlushEvents();
      if (a5 != 0) {
        v5 = mySongIsDone();
        while (v5 == 0) {
          myDelay(5,0);
          v5 = mySongIsDone();
        }
      }
      myBeginSound(0x31,0,0x7e);
      if (a5 == 0) {
        SetMyLife(MePlane,MeLocX,*(long *)&MeLocY,a4,MeDir,0xff);
      }
      else {
        ClearMyLife(MePlane,MeLocX,*(long *)&MeLocY,MeType,MeDir);
        if (MePlane == 2) {
          MakeBlkQueen(MeLocX,*(long *)&MeLocY,MeDir);
          g_1048_ac9e = g_1048_ac9e + 1;
        }
        else {
          MakeRedQueen(MeLocX,*(long *)&MeLocY,MeDir);
          g_1048_acaa = g_1048_acaa + 1;
        }
        SetMyLife(MePlane,a2,a3,a4,MeDir ^ 4,0xff);
        if (((int *)grndTile)[1] == 0) {
          g_1048_ac96 = g_1048_ac96 + 1;
          g_1048_ac9c = g_1048_ac9c + -1;
          BpopT = BpopT + 1;
        }
        else {
          g_1048_aca2 = g_1048_aca2 + 1;
          g_1048_aca8 = g_1048_aca8 + -1;
          RpopT = RpopT + 1;
        }
      }
      DoEditUpdateDraw();
      v5 = mySoundIsDone();
      while (v5 == 0) {
        myDelay(5,0);
        v5 = mySoundIsDone();
      }
      if (a5 == 0) {
        v9 = 0x2afd;
      }
      else {
        v9 = 0x4e21;
      }
      myBeginSong(v9,0x7e);
      SetSimCursor(0);
      YellowDialog(0x238d,a5 + 1);
      RestartSimulation();
      return;
    }
  } while( 1 );
}

