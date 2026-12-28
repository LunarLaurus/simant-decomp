// 1:b0bc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MysteryButton" is 640 bytes, declared 616
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=129 size=24 slots=12 regs_local=1 regs_eval=0 bytes=426 (patch 0005)
extern int __far AlwaysHealthy;
extern int __far CommandKey;
extern int __far FoodA;
extern int HealthB;
extern int HealthR;
extern int __far Invincible;
extern int __far ListIndexA;
extern unsigned char MapA[][64];
extern int __far MeSMode;
extern int __far RevSpider;
extern void __far AddBlackAnts(int count);
extern void __far AddFood(int amount, int where);
extern void __far AddRedAnts(int count);
extern void __far FullCount(void);
extern int __far IsItFood(int tile);
extern void __far KillSomeAnts(int red);
extern void __far MakeNewHoleB(int x);
extern void __far MakeNewHoleR(int x);
extern void __far PictStrnDialog(int a, int id, int always);
extern int __far RRand(int range);
extern int __far SRand16(void);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far myBeginSoundList();
extern void __far myBeginSoundReverse(int a, int b, int c);

void __far MysteryButton(void)

{
  unsigned char v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  
  v2 = RRand(0xf);
  switch(v2) {
  case 0:
  case 1:
    if (ListIndexA < 1000) {
      if (CommandKey == 1) {
        v5 = -(ListIndexA + -1000);
      }
      else {
        v5 = 0x20;
      }
      AddRedAnts(v5);
    }
    FullCount();
    if (ListIndexA < 1000) {
      if (CommandKey == 1) {
        v5 = -(ListIndexA + -1000);
      }
      else {
        v5 = 0x20;
      }
      AddRedAnts(v5);
    }
    goto LAB_1000_b15c;
  case 2:
    if (ListIndexA < 1000) {
      if (CommandKey == 1) {
        v5 = -(ListIndexA + -1000);
      }
      else {
        v5 = 0x20;
      }
      AddBlackAnts(v5);
    }
    FullCount();
    if (ListIndexA < 1000) {
      if (CommandKey == 1) {
        v5 = -(ListIndexA + -1000);
      }
      else {
        v5 = 0x20;
      }
      AddBlackAnts(v5);
    }
LAB_1000_b15c:
    FullCount();
    break;
  case 3:
    KillSomeAnts(0);
    v2 = 0;
    goto code_r0x1000b1d3;
  case 4:
    KillSomeAnts(1);
    v2 = 1;
code_r0x1000b1d3:
    KillSomeAnts(v2);
    break;
  case 5:
    AddFood(0x96,1);
    break;
  case 6:
    myBeginSoundReverse(0x20,0,0x7e);
    v5 = 0;
    do {
      v4 = 0;
      do {
        v3 = IsItFood(((unsigned char *)MapA)[v5 + v4]);
        if (v3 == 1) {
          v1 = SRand16();
          ((unsigned char *)MapA)[v5 + v4] = v1;
        }
        v4 = v4 + 1;
      } while (v4 < 0x40);
      v5 = v5 + 0x40;
    } while (v5 < 0x2000);
    *(int __far *)&FoodA = 0;
    return;
  case 7:
    myBeginSoundList(0);
    break;
  case 8:
    v5 = 0;
    do {
      MakeNewHoleR(v5);
      v5 = v5 + 2;
    } while (v5 < 0x40);
    return;
  case 9:
    v5 = 0;
    do {
      MakeNewHoleB(v5);
      v5 = v5 + 2;
    } while (v5 < 0x40);
    return;
  case 10:
    *(int __far *)&AlwaysHealthy = 0;
    HealthB = 0;
    HealthR = 0;
    return;
  case 0xb:
    Invincible = (unsigned)(Invincible == 0);
    if (Invincible != 0) {
      v2 = 0;
      goto LAB_1000_b316;
    }
    v2 = 0;
    v6 = 1;
    goto LAB_1000_b318;
  case 0xc:
    RevSpider = (unsigned)(RevSpider == 0);
    return;
  case 0xd:
    PictStrnDialog(0,0x2726,0);
    myBeginSoundList(1);
    PictStrnDialog(0,0x2728,0);
    break;
  case 0xe:
    *(int __far *)&MeSMode = 8;
    v2 = 0x2b77;
LAB_1000_b316:
    v6 = 2;
LAB_1000_b318:
    myBeginSound(v6,v2,0x7e);
  }
  return;
}

