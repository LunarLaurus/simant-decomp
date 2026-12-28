// 7:65ce OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PlaceBlackQueen" is 316 bytes, declared 332
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=71 size=16 slots=13 regs_local=28 regs_eval=0 bytes=238 (patch 0005)
extern int __far LastBlackEgg;
extern int __far RebornX;
extern int __far RebornY;
static int g_1048_c5d8;
static int g_1048_78e8;
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far DigTileB(int x, int y);
extern int __far SRand1(int range);
extern int __far SRand2(void);
extern int __far SRand4(void);

void __far PlaceBlackQueen(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int l6;
  int l4;
  
  v5 = 0x20;
  l6 = 1;
  v2 = SRand4();
  if (1 < v2 + 7) {
    l6 = 1;
    v4 = 0;
    do {
      DigTileB(v5,l6);
      v3 = SRand2();
      if (v3 == 0) {
        v4 = SRand1(3);
        v4 = v4 + -1;
      }
      v3 = v4 + v5;
      if ((7 < v3) && (v3 < 0x39)) {
        v5 = v3;
      }
      l6 = l6 + 1;
    } while (l6 < v2 + 7);
  }
  l4 = 2;
  do {
    v2 = v5;
    DigTileB(v2,l6);
    v5 = v2 + 1;
    l6 = l6 + 1;
    l4 = l4 + -1;
  } while (l4 != 0);
  DigTileB(v5,l6);
  v1 = g_1048_c5d8;
  LastBlackEgg = v5;
  *(int *)0x8364 = l6;
  RebornX = v5;
  RebornY = l6;
  v2 = v2 + 3;
  DigTileB(v2,l6);
  DigTileB(v2 + *(char *)0x6,l6 + *(char *)0xe);
  DigTileB(v2 + *(char *)0x6 * 2,l6 + *(char *)0xe * 2);
  AddAntToBList(v2,l6,0x62,9,0);
  AddAntToBList(v2 + *(char *)0x6,l6 + *(char *)0xe,0x6a,9,0);
  *(int *)&g_1048_78e8 = *(int *)&g_1048_78e8 + 1;
  return;
}

