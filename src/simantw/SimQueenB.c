// 6:3dc2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimQueenB" is 638 bytes, declared 667
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=161 size=29 slots=24 regs_local=10 regs_eval=4 bytes=425 (patch 0005)
extern int __far AlwaysHealthy;
extern unsigned char __far BlistT[];
extern int BpopT;
extern int __far Cycle;
extern int __far EatCountB;
extern int HealthB;
extern int __far LastBlackEgg;
extern unsigned char LifeB[][64];
extern int __far Tindex;
static int g_1048_78e8;
static int g_1048_c372;
static int g_1048_c374;
static int g_1048_c378;
extern int __far FindInBList(int x, int y, int t);
extern int __far InNestBounds(int x, int y);
extern void __far PictStrnDialog(int a, int id, int always);
extern void __far PlaceEggB(int x, int y, int type);
extern void __far QueenBalloons();
extern int __far QueenMoveB(int x, int y, int type);
extern int __far SRand128(void);
extern int __far SRand64();

void __far SimQueenB(int a1,int a2,int a3,int a4)

{
  unsigned v1;
  int *v2;
  unsigned *v3;
  int v4;
  int v5;
  int v6;
  char *v7;
  unsigned v8;
  int v9;
  
  if (a3 == 0xc) {
    v6 = SRand64();
    if (v6 == 0) {
      if (HealthB == 0) {
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
        ((unsigned char *)LifeB)[a2 + a1 * 0x40] = 0;
        PictStrnDialog(0,0x271f,1);
        return;
      }
      v6 = QueenMoveB(a1,a2,a4);
      if (v6 != 0) {
        return;
      }
    }
    v8 = *(unsigned __far *)((char __far *)&BlistT + Tindex) & 0xff;
    v7 = (char *)((unsigned char)((unsigned char)*(unsigned __far *)((char __far *)&BlistT + Tindex) ^ 0xfc) & 7);
    v9 = v7[8] + a2;
    v6 = *v7 + a1;
    if (((unsigned)(unsigned char)((unsigned char *)LifeB)[v6 * 0x40 + v9] == v8 + 8) ||
       (v6 = FindInBList(v6,v9,v8 + 8), -1 < v6)) {
      v4 = 0;
    }
    else {
      v4 = 1;
    }
    if (v4) {
      v8 = 0;
      *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
      *(int *)&g_1048_78e8 = *(int *)&g_1048_78e8 + -1;
    }
    ((unsigned char *)LifeB)[a2 + a1 * 0x40] = (char)v8;
    if (*(int *)0x85fc != 0) {
      QueenBalloons(a1,a2,2);
      return;
    }
  }
  else if (a3 == 0xd) {
    v8 = *(unsigned __far *)((char __far *)&BlistT + Tindex);
    ((unsigned char *)LifeB)[a1 * 0x40 + a2] = (char)v8;
    if (0 < *(int *)&g_1048_78e8) {
      v9 = ((char *)(v8 & 7))[8] + a2;
      v1 = (v8 & 0xff) - 8;
      v6 = *(char *)(v8 & 7) + a1;
      if (((unsigned char)((unsigned char *)LifeB)[v6 * 0x40 + v9] == v1) ||
         (v6 = FindInBList(v6,v9,v1), -1 < v6)) {
        v4 = 0;
      }
      else {
        v4 = 1;
      }
      if (v4) {
        *(int *)&g_1048_78e8 = *(int *)&g_1048_78e8 + -1;
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
        ((unsigned char *)LifeB)[a1 * 0x40 + a2] = 0;
        return;
      }
    }
    v7 = (char *)(((unsigned char)a4 ^ 0xfc) & 7);
    a2 = v7[8] + a2;
    a1 = *v7 + a1;
    v6 = InNestBounds(a1,a2);
    v5 = g_1048_c372;
    if (v6 != 0) {
      LastBlackEgg = a1;
      *(int *)0x8364 = a2;
      if (((*(unsigned char __far *)&Cycle & 0xf) == 0) && (v6 = SRand128(), v6 <= HealthB)) {
        PlaceEggB(a1,a2,1);
        v5 = g_1048_c374;
        v2 = (int *)0x7402;
        *v2 = *v2 + -1;
        if ((*v2 < 0) && ((EatCountB = BpopT >> 5, 0 < HealthB && (AlwaysHealthy == 0))))
        {
          HealthB = HealthB + -1;
        }
        v5 = g_1048_c378;
        v3 = (unsigned *)0x9af8;
        v8 = *v3;
        *v3 = *v3 + 1;
        *(int *)0x9afa = *(int *)0x9afa + (unsigned)(0xfffe < v8);
      }
    }
  }
  return;
}

