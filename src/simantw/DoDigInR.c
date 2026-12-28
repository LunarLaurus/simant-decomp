// 6:6f0c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoDigInR" is 768 bytes, declared 798
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=194 size=30 slots=48 regs_local=30 regs_eval=2 bytes=567 (patch 0005)
extern int __far EatCountR;
extern int __far FoodR;
extern int HealthR;
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapR[][64];
extern unsigned char __based(__segname("SEG8")) RlistM[];
extern unsigned char __based(__segname("SEG8")) RlistS[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern int RpopT;
extern int __far Tindex;
extern int grndTile[];
static int g_1048_c386;
static int g_1048_c3a4;
static int g_1048_aca4;
extern void __far AddAntToBList();
extern int __far DigTileThemR(int x, int y);
extern int __far FindInRList(int x, int y, int t);
extern void __far FixExitMapR(int x, int y);
extern int __far GetEnterDirR(int x, int y, int from);
extern int __far GetNewModeR(int caste);
extern int __far GetOutR(int x);
extern int __near GetWinner(int type, int other);
extern int __far IsItDirt(int tile);
extern int __far IsYellowAnt(int colony);
extern int __far SRand4(void);
extern int __far SRand64();
extern int __far SRand8();
extern void __far YellowFight(int list, int i);
extern void __far myBeginSound(int sound, int a, int volume);

void __far DoDigInR(int a1,int a2,unsigned char a3,int a4)

{
  char *v1;
  unsigned char v2;
  int v3;
  int v4;
  unsigned char v5;
  unsigned char v6;
  char v7;
  unsigned v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int __far *l12;
  unsigned char lc;
  char *la;
  
  if ((a4 != 2) && (a4 != 6)) {
    v5 = GetNewModeR(a4);
    v10 = Tindex;
LAB_1028_6f32:
    *(unsigned char __far *)((char __far *)&RlistM + v10) = v5;
    return;
  }
  la = (char *)GetEnterDirR(a1,a2,a3 & 7);
  if ((int)la < 0) {
    la = (char *)SRand8();
  }
  v8 = a3 & 0xf8 | (unsigned)la;
  v10 = a1 * 0x40 + a2;
  v5 = (unsigned char)v8;
  ((unsigned char *)LifeR)[v10] = v5;
  l12 = (int __far *)&Tindex;
  *(unsigned char __far *)((char __far *)&RlistT + Tindex) = v5;
  if (a2 == 0x3f) {
    v5 = GetNewModeR(a4);
    v10 = *l12;
    goto LAB_1028_6f32;
  }
  a2 = la[8] + a2;
  v12 = *la + a1;
  if (0x3f < v12) {
    return;
  }
  if (v12 < 0) {
    return;
  }
  if (0x3f < a2) {
    return;
  }
  if (a2 < 1) {
    GetOutR(a1);
    return;
  }
  v11 = v12 * 0x40 + a2;
  if (0x2f < (unsigned char)((unsigned char *)MapR)[v11]) {
    return;
  }
  v9 = IsItDirt(((unsigned char *)MapR)[v11]);
  if (v9 != 0) {
    v9 = DigTileThemR(v12,a2);
    v4 = g_1048_c386;
    if (v9 == 0) {
      *(unsigned char *)(*l12 + 0x44f0) = 0;
      return;
    }
    v9 = *l12;
    v1 = (char *)(v9 + 0x46e6);
    *v1 = *v1 + '\x18';
    *(unsigned char __far *)((char __far *)&RlistM + v9) = 5;
    myBeginSound(0x12,0,0);
  }
  ((unsigned char *)LifeR)[v10] = 0;
  v6 = ((unsigned char *)LifeR)[v11];
  if ((v6 < 8) || (0x67 < v6)) {
    v9 = IsYellowAnt(v6);
    if ((v9 == 0) || (((int *)grndTile)[1] != 0)) goto LAB_1028_7100;
    YellowFight(3,*l12);
  }
  else {
    v9 = FindInRList(v12,a2,v6);
    if (v9 < 0) {
LAB_1028_7100:
      v3 = 0;
      goto LAB_1028_7105;
    }
    v6 = GetWinner(v6,v8);
    v4 = g_1048_c386;
    *(unsigned char __far *)((char __far *)&RlistS + v9) = v6;
    v7 = (v6 & 0x80) + 0x70;
    *(char __far *)((char __far *)&RlistT + v9) = v7;
    ((unsigned char *)LifeR)[v11] = v7;
    *(unsigned char __far *)((char __far *)&RlistM + v9) = 10;
  }
  v3 = 1;
LAB_1028_7105:
  v4 = g_1048_c386;
  if (!v3) {
    v9 = *l12;
    v6 = *(unsigned char __far *)((char __far *)&RlistT + v9) & 0xf8 | (unsigned char)la;
    *(unsigned char __far *)((char __far *)&RlistT + v9) = v6;
    ((unsigned char *)LifeR)[v11] = v6;
    *(unsigned char __far *)((char __far *)&RlistX + v9) = (char)v12;
    *(unsigned char __far *)((char __far *)&RlistY + v9) = (char)a2;
    v9 = SRand64();
    if (((HealthR < v9) && (v2 = ((unsigned char *)MapR)[v10], 0xf < v2)) &&
       (v2 < 0x14)) {
      if (v2 == 0x10) {
        v5 = SRand8();
        ((unsigned char *)MapR)[v10] = v5;
      }
      else {
        ((unsigned char *)MapR)[v10] = ((unsigned char *)MapR)[v10] + -1;
      }
      if (0 < FoodR) {
        FoodR = FoodR + -1;
      }
      v4 = g_1048_c3a4;
      v10 = RpopT + g_1048_aca4;
      EatCountR = EatCountR + 5;
      if ((v10 >> 4 < EatCountR) && (*(int __far *)&EatCountR = 0, HealthR < 100)) {
        HealthR = HealthR + 1;
      }
    }
    v10 = SRand4();
    if (v10 == 0) {
      FixExitMapR(v12,a2);
    }
    if (((unsigned char *)MapR)[v11] == '\x14') {
      *(unsigned char *)(*l12 + 0x46e6) = 0;
      ((unsigned char *)LifeR)[v11] = 0;
      if ((v6 & 0x7f) < 0x30) {
        v10 = SRand8(3,0);
        v10 = v10 + 0x90;
      }
      else {
        v10 = SRand8(3,0);
        v10 = v10 + 0xb0;
      }
      AddAntToBList(v12,a2,v10);
      lc = (unsigned char)v10;
      ((unsigned char *)LifeB)[v11] = lc;
    }
  }
  return;
}

