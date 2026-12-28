// 5:04de OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CountAnts" is 712 bytes, declared 725
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=185 size=13 slots=0 regs_local=26 regs_eval=5 bytes=544 (patch 0005)
extern int __far BlackWon;
extern int BpopT;
extern int CastePopB;
extern int CastePopR;
extern int ColonyTotalRed;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int __far IsGameOver;
extern int __far JustXfered;
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern int __far MeMode;
extern int MeType;
extern int RpopT;
extern int __far TemCensus;
extern long grndTile[];
static int g_1048_c2d2;
static int g_1048_ac96;
static int g_1048_ac98;
static int g_1048_ac9a;
static int g_1048_ac9c;
static int g_1048_ac9e;
static int g_1048_aca2;
static int g_1048_aca4;
static int g_1048_aca8;
static int g_1048_acaa;
static int __far g_1040_7a62;
extern void __far PictStrnDialog();
extern int __far SRand1();
extern void __far myBeginSong();

void __far CountAnts(void)

{
  unsigned char *v1;
  int *v2;
  int *v3;
  int v4;
  unsigned v5;
  int v6;
  int *v7;
  int v8;
  char *v9;
  
  v8 = g_1048_c2d2;
  CastePopR = 0;
  CastePopB = 0;
  v7 = (int *)0x7c4e;
  for (v4 = 0x20; v4 != 0; v4 = v4 + -1) {
    v3 = v7;
    v7 = v7 + 1;
    *v3 = 0;
  }
  v4 = ListIndexA;
  v9 = (char *)".\n";
  while (0 < v4) {
    v6 = v4 + -1;
    v1 = (unsigned char *)(v4 + 0x2f61);
    v4 = v6;
    v9 = 0;
    if (*v1 != 0) {
      v2 = (int *)(((int)(*v1 & 0xfffb) >> 2) + 0x7c4e);
      *v2 = *v2 + 1;
    }
  }
  v4 = ListIndexB;
  while (0 < v4) {
    v6 = v4 + -1;
    v1 = (unsigned char *)(v4 + 0x3d17);
    v4 = v6;
    v9 = 0;
    if (*v1 != 0) {
      v2 = (int *)(((int)(*v1 & 0xfffb) >> 2) + 0x7c4e);
      *v2 = *v2 + 1;
    }
  }
  v4 = ListIndexR;
  while (0 < v4) {
    v6 = v4 + -1;
    v1 = (unsigned char *)(v4 + 0x46e5);
    v4 = v6;
    v9 = 0;
    if (*v1 != 0) {
      v2 = (int *)(((int)(*v1 & 0xfffb) >> 2) + 0x7c4e);
      *v2 = *v2 + 1;
    }
  }
  if (MeMode == 0) {
    if (*(int *)((int)(long *)grndTile + 2) == 0) {
      v8 = *(int *)&g_1048_c2d2;
      v5 = *(unsigned *)&MeType & 0xfffb;
    }
    else {
      v8 = *(int *)&g_1048_c2d2;
      v5 = *(unsigned *)&MeType & 0xfffb | 0x80;
    }
    v2 = (int *)(((int)v5 >> 2) + 0x7c4e);
    *v2 = *v2 + 1;
  }
  v8 = *(int *)&g_1048_c2d2;
  *(int *)&CastePopB = *(int __far *)&TemCensus;
  *(int *)&g_1048_ac96 = *(int *)0x7c50 + *(int *)0x7c52 + *(int *)0x7c54 + *(int *)0x7c58;
  *(int *)&g_1048_ac98 = *(int *)0x7c5a + *(int *)0x7c5c + *(int *)0x7c60;
  *(int *)&g_1048_ac9a = *(int *)0x7c56;
  *(int *)&g_1048_ac9c = *(int *)0x7c5e;
  if (((*(int *)&g_1048_ac9e != 0) && (*(int *)0x7c66 == 0)) && (JustXfered == 0)) {
    myBeginSong(0x2b0c,0x7e);
    PictStrnDialog(0,0x271a,1);
    if (CurGameType < 2) {
      PictStrnDialog(0,0x271b,1);
      *(int __far *)&IsGameOver = 1;
      *(int __far *)&BlackWon = 0;
    }
  }
  v8 = *(int *)&g_1048_c2d2;
  *(int *)&g_1048_ac9e = *(int *)0x7c66;
  *(int *)&CastePopR = *(int *)0x7c6e;
  *(int *)&g_1048_aca2 = *(int *)0x7c70 + *(int *)0x7c72 + *(int *)0x7c74 + *(int *)0x7c78;
  *(int *)&g_1048_aca4 = *(int *)0x7c7a + *(int *)0x7c7c + *(int *)0x7c80;
  *(int *)0xaca6 = *(int *)0x7c76;
  *(int *)&g_1048_aca8 = *(int *)0x7c7e;
  if (((*(int *)&g_1048_acaa != 0) && (*(int *)0x7c86 == 0)) && (JustXfered == 0)) {
    myBeginSong(0x2b0d,0x7e);
    PictStrnDialog(0,0x271c,1);
    if (CurGameType < 2) {
      PictStrnDialog(0,0x271d,1);
      *(int __far *)&IsGameOver = 1;
      *(int __far *)&BlackWon = 1;
    }
    v9 = 0;
    if (((CurGameType == 2) && (ColonyTotalRed == 1)) &&
       ((CurYardPnt == 0xb && (g_1040_7a62 == 8)))) {
      v4 = SRand1(6);
      *(unsigned char *)(v4 * 0x10 + 0x184) = 0x14;
    }
  }
  BpopT =
       *(int *)&g_1048_ac96 + *(int *)&g_1048_ac98 + *(int *)&g_1048_ac9a +
       *(int *)&g_1048_ac9c + *(int *)&g_1048_ac9e;
  v4 = *(int *)0x7c86;
  *(int *)&g_1048_acaa = v4;
  RpopT =
       v4 + *(int *)&g_1048_aca2 + *(int *)&g_1048_aca4 + *(int *)0xaca6 +
       *(int *)&g_1048_aca8;
  *(int __far *)&JustXfered = 0;
  return;
}

