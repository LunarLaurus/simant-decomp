// 6:4eb0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoDigOutB" is 672 bytes, declared 686
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=132 size=14 slots=41 regs_local=24 regs_eval=0 bytes=516 (patch 0005)
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern int BpopT;
extern int __far EatCountB;
extern unsigned char __based(__segname("SEG8")) ExitMapB[][64];
extern int __far FoodB;
extern int HealthB;
extern unsigned char LifeB[][64];
extern unsigned char MapB[][64];
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c352;
static int g_1048_c374;
static int g_1048_ac98;
extern int __far FindInBList(int x, int y, int t);
extern int __far GetExitDirB(int x, int y, int range);
extern int __far GetOutB(int x);
extern int __near GetWinner(int type, int other);
extern int __far IsItDirt(int tile);
extern int __far IsYellowAnt(int colony);
extern int __near RandTurn(int dir);
extern int __far SRand64();
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __far DoDigOutB(int a1, int a2, int a3)

{
  char *v1;
  int v2;
  int v3;
  int v4;
  char v5;
  unsigned char v6;
  int v7;
  unsigned v8;
  int v9;
  int v10;
  int v11;
  char *v12;
  int __far *l14;
  unsigned char lc;
  
  v7 = GetExitDirB(a1,a2,a3 & 7);
  if (v7 < 1) {
    v12 = (char *)RandTurn(a3 & 7);
  }
  else {
    v12 = (char *)(v7 + -1);
  }
  v8 = a3 & 0xf8 | (unsigned)v12;
  v10 = a1 * 0x40 + a2;
  v6 = (unsigned char)v8;
  ((unsigned char *)LifeB)[v10] = v6;
  l14 = (int __far *)&Tindex;
  *(unsigned char __far *)((char __far *)&BlistT + Tindex) = v6;
  v7 = *v12 + a1;
  a2 = v12[8] + a2;
  if (v7 < 0) {
    return;
  }
  if (0x3f < v7) {
    return;
  }
  if (0x3f < a2) {
    return;
  }
  if (a2 < 1) {
    GetOutB(a1);
    return;
  }
  v11 = v7 * 0x40 + a2;
  if (0x2f < (unsigned char)((unsigned char *)MapB)[v11]) {
    *(char __far *)((char __far *)&ExitMapB + v10) = *(char __far *)((char __far *)&ExitMapB + v10) + -1;
    v3 = g_1048_c352;
    v7 = (int)(a3 & 0x78) >> 3;
    if ((v7 == 5) || (v7 == 9)) {
      v10 = *l14;
      v1 = (char *)(v10 + 0x3d18);
      *v1 = *v1 + -0x18;
      *(unsigned char __far *)((char __far *)&BlistM + v10) = 4;
    }
    if ((v7 != 2) && (v7 != 6)) {
      return;
    }
    *(unsigned char *)(*l14 + 0x3b22) = 4;
    return;
  }
  v9 = IsItDirt(((unsigned char *)MapB)[v11]);
  if (v9 != 0) {
    return;
  }
  ((unsigned char *)LifeB)[v10] = 0;
  if (((((unsigned char *)LifeB)[v11] & 0x80) == 0) ||
     ((v10 = IsYellowAnt(((unsigned char *)LifeB)[v11]), v10 != 0 && (((int *)grndTile)[1] == 0))))
  goto LAB_1028_50b4;
  v4 = ((unsigned char *)LifeB)[v11];
  v10 = IsYellowAnt(v4);
  if ((v10 == 1) && (((int *)grndTile)[1] != 0)) {
    YellowFight(2,*l14);
LAB_1028_5049:
    v2 = 1;
  }
  else {
    if (((0x87 < v4) && (v4 < 0xe8)) &&
       (v10 = FindInBList(v7,a2,v4), -1 < v10)) {
      v4 = GetWinner(v4,v8);
      v3 = g_1048_c352;
      *(unsigned char __far *)((char __far *)&BlistS + v10) = v4;
      v5 = (v4 & 0x80) + 0x70;
      *(char __far *)((char __far *)&BlistT + v10) = v5;
      ((unsigned char *)LifeB)[v11] = v5;
      *(unsigned char __far *)((char __far *)&BlistM + v10) = 10;
      goto LAB_1028_5049;
    }
    v2 = 0;
  }
  if (v2) {
    return;
  }
LAB_1028_50b4:
  v3 = g_1048_c352;
  v10 = *l14;
  lc = (unsigned char)v12;
  lc = *(unsigned char __far *)((char __far *)&BlistT + v10) & 0xf8 | lc;
  ((unsigned char *)LifeB)[v11] = lc;
  *(unsigned char __far *)((char __far *)&BlistT + v10) = lc;
  *(unsigned char __far *)((char __far *)&BlistX + v10) = (char)v7;
  *(unsigned char __far *)((char __far *)&BlistY + v10) = (char)a2;
  v7 = SRand64();
  if (((HealthB < v7) && (v4 = ((unsigned char *)MapB)[v11], 0xf < v4)) && (v4 < 0x14))
  {
    if (v4 == 0x10) {
      v6 = SRand8();
      ((unsigned char *)MapB)[v11] = v6;
    }
    else {
      ((unsigned char *)MapB)[v11] = ((unsigned char *)MapB)[v11] + -1;
    }
    if (0 < FoodB) {
      FoodB = FoodB + -1;
    }
    v3 = g_1048_c374;
    v7 = BpopT + g_1048_ac98;
    EatCountB = EatCountB + 5;
    if ((v7 >> 4 < EatCountB) && (*(int __far *)&EatCountB = 0, HealthB < 100)) {
      HealthB = HealthB + 1;
    }
  }
  return;
}

