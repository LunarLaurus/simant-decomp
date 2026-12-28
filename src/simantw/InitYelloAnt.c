// 7:6492 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitYelloAnt" is 340 bytes, declared 315
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=68 size=25 slots=9 regs_local=7 regs_eval=0 bytes=186 (patch 0005)
extern int __far CurGameType;
extern int ELayerMode;
extern unsigned char MapA[][64];
extern int MeBase;
extern int __far MeDropAlarm;
extern int __far MeEggCarried;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int __far MeNestStarted;
extern int MePlane;
extern int MeType;
extern int __far RebornX;
extern int __far RebornY;
extern int grndTile[];
extern void __far ResetYellowVars(int plane, int x, int y);
extern int __far SRand16(void);
extern int __far SRand8(void);
extern void __far SetMyHealth(int health);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int value);

void __far InitYelloAnt(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int l8;
  int l6;
  
  MeBase = 0;
  *(int __far *)&MeEggCarried = 0xfd;
  if (MeDropAlarm != 0) {
    *(int __far *)&MeDropAlarm = 0;
    ELayerMode = 0xffff;
  }
  SetMyHealth(100);
  v4 = CurGameType;
  if (v4 == 3) {
    MePlane = 1;
    ((int *)grndTile)[1] = 0;
    *(int __far *)&MeMode = 2;
    MeLocX = 0x40;
    *(long *)&MeLocY = 0x20;
    MeType = 0x10;
  }
  else {
    ((int *)grndTile)[1] = 0;
    *(int __far *)&MeMode = 0;
    if ((v4 == 2) && (MeNestStarted == 0)) {
      l6 = 0x40;
      l8 = 0x20;
      v4 = 0;
      do {
        v1 = SRand16();
        v2 = SRand16();
        v2 = (v1 - v2) + 0x20;
        v1 = SRand8();
        v3 = SRand8();
        v1 = (v1 - v3) + 0x20;
        if ((unsigned char)((unsigned char *)MapA)[v1 + v2 * 0x40] < 0x10) break;
        v4 = v4 + 1;
        v1 = l8;
        v2 = l6;
      } while (v4 < 100);
      l6 = v2;
      l8 = v1;
      v6 = 0x40;
      v5 = 1;
    }
    else {
      v6 = 0x10;
      l8 = RebornY;
      l6 = RebornX;
      v5 = 2;
    }
    SetMyLife(v5,l6,l8,v6,2,0xff);
  }
  ResetYellowVars(MePlane,MeLocX,*(long *)&MeLocY);
  return;
}

