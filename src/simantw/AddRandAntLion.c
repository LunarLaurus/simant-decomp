// 7:4222 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddRandAntLion" is 316 bytes, declared 285
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=42 size=31 slots=20 regs_local=11 regs_eval=6 bytes=218 (patch 0005)
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern unsigned char __far LionListT[10];
extern unsigned char __far LionListX[10];
extern unsigned char __far LionListY[10];
extern int __far IsClear3x3(int plane, int x, int y);
extern int __far IsClearTile(int plane, int x, int y);
extern int __far SRand1(int range);
extern void __far SetMap(int plane, int x, int y, int tile);

void __far AddRandAntLion(void)

{
  char v1;
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char *v7;
  unsigned char la;
  
  v6 = 0;
  while( 1 ) {
    v3 = SRand1(0x40);
    v4 = SRand1(0x41);
    v3 = v3 + v4;
    v4 = SRand1(0x20);
    v5 = SRand1(0x21);
    v5 = v5 + v4;
    v4 = IsClear3x3(1,v3,v5);
    if ((v4 == 1) || ((v4 = IsClearTile(1,v3,v5), v4 == 1 && (99 < v6)))) break;
    v6 = v6 + 1;
    if (199 < v6) {
      return;
    }
  }
  SetMap(1,v3,v5,0x38);
  v7 = (char *)0x0;
  do {
    v1 = v7[8];
    v2 = *v7;
    v6 = IsClearTile(1,v2 + v3,v1 + v5);
    if (v6 == 1) {
      SetMap(1,v2 + v3,v1 + v5,(unsigned char)v7[0x25e8] + 0x30);
    }
    v6 = LionIndex;
    v7 = v7 + 1;
  } while ((int)v7 < 8);
  *(unsigned char __far *)((char __far *)&LionListX + LionIndex) = (char)v3;
  la = (unsigned char)v5;
  *(unsigned char __far *)((char __far *)&LionListY + v6) = la;
  *(unsigned char __far *)((char __far *)&LionListM + v6) = 0;
  *(unsigned char __far *)((char __far *)&LionListS + v6) = 0;
  *(unsigned char __far *)((char __far *)&LionListT + v6) = 0;
  if (v6 < 9) {
    LionIndex = LionIndex + 1;
  }
  return;
}

