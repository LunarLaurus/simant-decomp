// 7:2b24 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimCat" is 694 bytes, declared 663
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=228 size=31 slots=3 regs_local=5 regs_eval=2 bytes=466 (patch 0005)
extern int BoyHere;
extern int __far CatCycle;
extern int __far CatDelay;
extern int __far CatDir;
extern int CatFrame;
extern int CatOn;
extern int CatX;
extern int CatY;
extern int __far DogDir;
extern int DogX;
extern int DogY;
extern int __far GlobalKey;
extern int __far MapMode;
extern int YardMode;
static int g_1048_c510;
static int g_1048_c4fe;
extern int __far GetDis();
extern int __far MacTickCount();
extern int __far SRand16();
extern int __far SRand64();
extern int __far myBeginSound();

void __far SimCat(void)

{
  unsigned v1;
  int v2;
  int in_DX;
  int v3;
  int v4;
  int v5;
  
  v5 = g_1048_c510;
  if (CatOn == 0) {
    v1 = MacTickCount();
    if (in_DX < *(int *)0x7380) {
      return;
    }
    if ((in_DX <= *(int *)0x7380) && (v1 <= *(unsigned __far *)&CatDelay)) {
      return;
    }
    v1 = MacTickCount();
    v5 = g_1048_c4fe;
    CatDelay = v1 + 200;
    *(int *)0x7380 = in_DX + (unsigned)(0xff37 < v1);
    v2 = SRand16();
    if ((v2 != 0) && (GlobalKey != 0x8d)) {
      return;
    }
    CatOn = 1;
    CatX = 0xfc;
    CatY = 0x19;
    *(int __far *)&CatDir = 2;
    CatFrame = 0;
    *(int __far *)&CatCycle = 0;
    return;
  }
  CatCycle = CatCycle + 1 & 0xfff;
  if (CatOn != 1) {
    if (CatOn != 2) {
      if (CatFrame + 1 < 0x1e) {
        CatFrame = CatFrame + 1;
        return;
      }
      CatFrame = 0;
      CatOn = 0;
      v1 = MacTickCount();
      v5 = g_1048_c4fe;
      CatDelay = v1 + 600;
      *(int *)0x7380 = in_DX + (unsigned)(0xfda7 < v1);
      return;
    }
    CatFrame = CatFrame + 1;
    if (0xc < CatFrame) {
      CatFrame = 0xb;
    }
    CatCycle = CatCycle + 1;
    if (CatCycle < 0x1f) {
      return;
    }
    *(int __far *)&CatCycle = 0;
    CatOn = 1;
    if (CatDir == 2) {
      CatFrame = 0;
    }
    else {
      CatFrame = 3;
    }
    return;
  }
  v3 = *(char *)*(int __far *)&CatDir * 4 + CatX;
  v4 = ((char *)*(int __far *)&CatDir)[8] * 4 + CatY;
  v2 = SRand16();
  if (((v2 == 0) || (v3 < 0xfc)) || (0x1ef < v3)) {
    if (CatDir == 2) {
      CatDir = 6;
LAB_1030_2bd6:
      *(int *)&CatFrame = 4;
    }
    else {
      CatDir = 2;
LAB_1030_2be7:
      *(int *)&CatFrame = 1;
    }
  }
  else {
    CatX = v3;
    CatY = v4;
    CatFrame = CatFrame + 1;
    if (CatDir == 2) {
      if (2 < CatFrame) goto LAB_1030_2be7;
    }
    else if (5 < CatFrame) goto LAB_1030_2bd6;
  }
  if (((MapMode == 0) && (YardMode < 2)) && (v2 = SRand64(), v2 == 0)) {
    v5 = 0xd;
LAB_1030_2c13:
    myBeginSound(v5,0,5);
    return;
  }
  v2 = SRand16();
  if (((v2 == 0) && (100 < CatCycle)) && ((DogDir == 2 && (BoyHere == 0)))
     ) {
    *(int *)&CatOn = 2;
    *(int __far *)&CatCycle = 0;
    *(int *)&CatFrame = 10;
    return;
  }
  if (((0x32 < CatCycle) &&
      (v1 = GetDis(*(int *)&CatX,*(int *)&CatY,*(int *)&DogX,
                      *(int *)&DogY), in_DX == 0)) && (v1 < 0x961)) {
    *(int *)&CatOn = 3;
    *(int *)&CatFrame = 0x14;
    if ((MapMode == 0) && (YardMode < 2)) {
      v5 = 0xe;
      goto LAB_1030_2c13;
    }
  }
  return;
}

