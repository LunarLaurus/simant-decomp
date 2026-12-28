// 1:ab90 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferPatch" is 388 bytes, declared 385
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=99 size=3 slots=4 regs_local=16 regs_eval=0 bytes=274 (patch 0005)
extern int BpopT;
extern int ColonyTotalBlack;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int HealthR;
extern int __far JustXfered;
extern int __far MeNestStarted;
extern int MeType;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int __far YMapPnt;
extern int __far YMapPopR;
static int __far g_1040_78a0;
static int __far g_1040_7a62;
static int g_1048_c0f2;
extern void __far ClearBookmarks();
extern void __far DrawMap();
extern void __far InvalQueenStorageDisp();
extern void __far PictStrnDialog();
extern void __far RandWorld();
extern void __far myBeginSong();
extern void __far myBeginSound();

void __far XferPatch(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  
  v2 = g_1040_78a0;
  v1 = YMapPnt;
  if ((YMapPnt == CurYardPnt) && (g_1040_7a62 == g_1040_78a0)) {
    return;
  }
  if (CurGameType == 2) {
    if ((ColonyTotalBlack < 2) && (BpopT < 2)) {
      myBeginSound(1,0,0x7e);
      v5 = 1;
      v4 = 0x2712;
    }
    else {
      v3 = YMapPnt * 0x10 + g_1040_78a0;
      if ((*(char *)(v3 + 0xa4) == '\0') && ((MeType != 0x40 || (MeNestStarted != 0))))
      {
        myBeginSound(1,0,0x7e);
        v5 = 1;
        v4 = 0x2714;
      }
      else {
        myBeginSong(0x2afa,0x7e);
        v4 = *(int *)&g_1048_c0f2;
        CurYardPnt = v1;
        *(int *)0x7a62 = v2;
        DrawMap();
        *(int __far *)&JustXfered = 1;
        *(int *)&QueenStorageB = 0;
        *(int *)&QueenStorageR = 0;
        *(int __far *)&SwarmCntB = 0;
        *(int __far *)&SwarmCntR = 0;
        InvalQueenStorageDisp();
        *(int __far *)&MeNestStarted = 1;
        RandWorld(*(int *)((v2 * 0xc + v1) * 2 + 0x224),*(unsigned char *)(v3 + 0xa4),
                  *(unsigned char __far *)((char __far *)&YMapPopR + v3),v1,v2);
        if (*(char __far *)((char __far *)&YMapPopR + v3) == '\0') {
          *(int *)&HealthR = 0;
        }
        ClearBookmarks();
        if (v3 < 0x25) {
          v5 = 0;
          v4 = 0x2717;
        }
        else {
          v5 = 0;
          v4 = 0x2716;
        }
      }
    }
  }
  else {
    myBeginSound(1,0,0x7e);
    v5 = 1;
    v4 = 10000;
  }
  PictStrnDialog(0,v4,v5);
  return;
}

