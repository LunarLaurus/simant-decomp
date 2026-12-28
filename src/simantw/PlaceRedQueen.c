// 7:67da OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PlaceRedQueen" is 296 bytes, declared 299
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=58 size=3 slots=15 regs_local=14 regs_eval=0 bytes=215 (patch 0005)
extern int __far LastRedEgg;
extern int __far RedQueens;
static int g_1048_c5da;
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void DigTileR(int x, int y);
extern int __far SRand1(int range);
extern int __far SRand4(void);

void __far PlaceRedQueen(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int l6;
  int l4;
  
  v4 = 0x20;
  l6 = 1;
  v2 = SRand4();
  if (1 < v2 + 7) {
    l6 = 1;
    do {
      DigTileR(v4,l6);
      v3 = SRand1(3);
      v3 = v3 + -1 + v4;
      if ((7 < v3) && (v3 < 0x39)) {
        v4 = v3;
      }
      l6 = l6 + 1;
    } while (l6 < v2 + 7);
  }
  l4 = 2;
  do {
    v2 = v4;
    DigTileR(v2,l6);
    v4 = v2 + 1;
    l6 = l6 + 1;
    l4 = l4 + -1;
  } while (l4 != 0);
  DigTileR(v4,l6);
  v1 = g_1048_c5da;
  LastRedEgg = v4;
  *(int *)0x8368 = l6;
  v2 = v2 + 3;
  DigTileR(v2,l6);
  DigTileR(v2 + *(char *)0x6,l6 + *(char *)0xe);
  DigTileR(v2 + *(char *)0x6 * 2,l6 + *(char *)0xe * 2);
  AddAntToRList(v2,l6,0xe2,9,0);
  AddAntToRList(v2 + *(char *)0x6,l6 + *(char *)0xe,0xea,9,0);
  RedQueens = RedQueens + 1;
  return;
}

