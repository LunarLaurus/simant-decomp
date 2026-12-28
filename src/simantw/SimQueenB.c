// 6:3dc2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimQueenB" is 598 bytes, declared 667
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=136 size=69 slots=26 regs_local=12 regs_eval=5 bytes=384 (patch 0005)
extern int __far Cycle;
extern int __far EatCountB;
extern int HealthB;
extern long __far LastBlackEgg;
extern unsigned char LifeB[][64];
extern int __far BlkQueens;
extern unsigned char __far BlistT[];
extern int BpopT;
extern int __far Tindex;
static int g_1048_c3a2;
static int g_1048_c3a4;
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
  int v3;
  int v4;
  unsigned int v5;
  char *v6;
  unsigned v7;
  long v8;
  
  if (a3 == 0xc) {
    v5 = SRand64();
    if (v5 == 0) {
      if (HealthB == 0) {
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
        ((unsigned char *)LifeB)[a2 + a1 * 0x40] = 0;
        PictStrnDialog(0,0x2720,1);
        return;
      }
      v5 = QueenMoveB(a1,a2,a4);
      if (v5 != 0) {
        return;
      }
    }
    v7 = *(unsigned __far *)((char __far *)&BlistT + Tindex) & 0xff;
    v6 = (char *)((unsigned char)((unsigned char)*(unsigned __far *)((char __far *)&BlistT + Tindex) ^ 0xfc) & 7);
    v8 = v6[8] + a2;
    v5 = *v6 + a1;
    if (((unsigned)(unsigned char)((unsigned char *)LifeB)[v5 * 0x40 + v8] == v7 + 8) ||
       (v5 = FindInBList(v5,v8,v7 + 8), -1 < v5)) {
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    if (v3) {
      v7 = 0;
      *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
      BlkQueens = BlkQueens + -1;
    }
    ((unsigned char *)LifeB)[a2 + a1 * 0x40] = (char)v7;
    if (*(int *)0x85fc != 0) {
      QueenBalloons(a1,a2,3);
      return;
    }
  }
  else if (a3 == 0xd) {
    v7 = *(unsigned __far *)((char __far *)&BlistT + Tindex);
    ((unsigned char *)LifeB)[a1 * 0x40 + a2] = (char)v7;
    if (0 < BlkQueens) {
      v8 = ((char *)(v7 & 7))[8] + a2;
      v1 = (v7 & 0xff) - 8;
      v5 = *(char *)(v7 & 7) + a1;
      if (((unsigned char)((unsigned char *)LifeB)[v5 * 0x40 + v8] == v1) ||
         (v5 = FindInBList(v5,v8,v1), -1 < v5)) {
        v3 = 0;
      }
      else {
        v3 = 1;
      }
      if (v3) {
        BlkQueens = BlkQueens + -1;
        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
        ((unsigned char *)LifeB)[a1 * 0x40 + a2] = 0;
        return;
      }
    }
    v6 = (char *)(((unsigned char)a4 ^ 0xfc) & 7);
    a2 = v6[8] + a2;
    a1 = *v6 + a1;
    v5 = InNestBounds(a1,a2);
    v4 = g_1048_c3a2;
    if (v5 != 0) {
      LastBlackEgg = a1;
      *(int *)0x8368 = a2;
      if (((*(unsigned char __far *)&Cycle & 0xf) == 0) && (v5 = SRand128(), v5 <= HealthB)) {
        PlaceEggB(a1,a2,0x81);
        v4 = g_1048_c3a4;
        v2 = (int *)0x7c8e;
        *v2 = *v2 + -1;
        if ((*v2 < 0) && (EatCountB = BpopT >> 5, 0 < HealthB)) {
          HealthB = HealthB + -1;
        }
      }
    }
  }
  return;
}

