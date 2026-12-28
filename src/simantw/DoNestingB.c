// 6:44a8 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestingB" is 738 bytes, declared 797
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=193 size=59 slots=37 regs_local=10 regs_eval=0 bytes=535 (patch 0005)
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern int BpopT;
extern int __far EatCountB;
extern int __far FoodB;
extern int HealthB;
extern unsigned char LifeB[][64];
extern unsigned char MapB[][64];
extern int __far Tindex;
static int g_1048_c352;
static int g_1048_c374;
static int g_1048_ac98;
extern int __far FindInBList(int x, int y, int t);
extern int __far GetEnterDirB(int x, int y, int from);
extern int __far GetExitDirB(int x, int y, int range);
extern int __far GetNewModeB(int caste);
extern void __far PlaceEggB(int x, int y, int type);
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far SRand8(void);
extern int __far TryMoveDirB(int x, int y, int dir);

void __far DoNestingB(int a1,int a2,unsigned char a3,int a4)

{
    int copy_a4 = a4;
  unsigned char v1;
  unsigned char v2;
  unsigned char v3;
  int v4;
  int v5;
  unsigned char v6;
  int v7;
  unsigned l4;
  
  l4 = a3 & 7;
  v2 = *(unsigned char __far *)((char __far *)&BlistS + Tindex) & 7;
  v7 = a1 * 0x40 + a2;
  v1 = ((unsigned char *)LifeB)[v7];
  v6 = *(unsigned char __far *)((char __far *)&BlistS + Tindex) >> 3;
  if (copy_a4 == 1) {
    if (v6 == 0) {
      l4 = GetEnterDirB(a1,a2,l4);
      if ((int)l4 < 0) {
        *(unsigned char __far *)((char __far *)&BlistS + Tindex) = v2 | 8;
      }
      goto LAB_1028_479c;
    }
    if ((v1 == 0) || (8 < v1)) {
      *(char __far *)((char __far *)&BlistT + Tindex) = *(char __far *)((char __far *)&BlistT + Tindex) + '\b';
      PlaceEggB(a1,a2,v2);
      v5 = g_1048_c352;
      v4 = Tindex;
      ((unsigned char *)LifeB)[v7] = *(unsigned char __far *)((char __far *)&BlistT + v4);
      *(unsigned char __far *)((char __far *)&BlistS + v4) = 8;
      v3 = GetNewModeB(1);
      *(unsigned char __far *)((char __far *)&BlistM + Tindex) = v3;
    }
    v7 = GetExitDirB(a1,a2,l4);
  }
  else {
    if (copy_a4 != 2) {
      v4 = SRand1(100);
      if (((HealthB < v4) && (v1 = ((unsigned char *)MapB)[v7], 0xf < v1)) &&
         (v1 < 0x14)) {
        if (v1 == 0x10) {
          v3 = SRand8();
          ((unsigned char *)MapB)[v7] = v3;
        }
        else {
          ((unsigned char *)MapB)[v7] = ((unsigned char *)MapB)[v7] + -1;
        }
        if (0 < FoodB) {
          FoodB = FoodB + -1;
        }
        v5 = g_1048_c374;
        v7 = BpopT + g_1048_ac98;
        EatCountB = EatCountB + 5;
        if ((v7 >> 4 < EatCountB) && (*(int __far *)&EatCountB = 0, HealthB < 100)) {
          HealthB = HealthB + 1;
        }
      }
      v7 = SRand8();
      if (v7 == 0) {
        v3 = GetNewModeB(copy_a4);
        *(unsigned char __far *)((char __far *)&BlistM + Tindex) = v3;
      }
      goto LAB_1028_479c;
    }
    if (v6 == 0) {
      if ((v1 == 0) || (7 < v1)) {
        v4 = SRand1(100);
        if (HealthB < v4) {
          v1 = ((unsigned char *)MapB)[v7];
          if ((0xf < v1) && (v1 < 0x14)) {
            if (v1 == 0x10) {
              v3 = SRand8();
              ((unsigned char *)MapB)[v7] = v3;
            }
            else {
              ((unsigned char *)MapB)[v7] = ((unsigned char *)MapB)[v7] + -1;
            }
            if (0 < FoodB) {
              FoodB = FoodB + -1;
            }
            v5 = g_1048_c374;
            v7 = BpopT + g_1048_ac98;
            EatCountB = EatCountB + 5;
            if ((v7 >> 4 < EatCountB) && (*(int __far *)&EatCountB = 0, HealthB < 100)) {
              HealthB = HealthB + 1;
            }
          }
        }
        else {
          v7 = SRand16();
          if (v7 == 0) {
            v3 = GetNewModeB(2);
            *(unsigned char __far *)((char __far *)&BlistM + Tindex) = v3;
          }
        }
      }
      else {
        v7 = FindInBList(a1,a2,v1);
        if (-1 < v7) {
          *(unsigned char __far *)((char __far *)&BlistT + v7) = 0;
          v7 = Tindex;
          *(char __far *)((char __far *)&BlistT + Tindex) = *(char __far *)((char __far *)&BlistT + Tindex) + -8;
          *(unsigned char __far *)((char __far *)&BlistS + v7) = v1;
          return;
        }
      }
      goto LAB_1028_479c;
    }
    v7 = SRand8();
    if (v7 == 0) {
      *(unsigned char __far *)((char __far *)&BlistS + Tindex) = 0;
    }
    v7 = GetExitDirB(a1,a2,l4);
  }
  if (v7 == 0) {
    l4 = SRand8();
  }
  else {
    l4 = v7 - 1;
  }
LAB_1028_479c:
  v7 = TryMoveDirB(a1,a2,l4);
  if (v7 == 0) {
    v5 = SRand8();
    TryMoveDirB(a1,a2,v5);
  }
  return;
}

