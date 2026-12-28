// 6:04d8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoAntSimA" is 1452 bytes, declared 1348
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=439 size=104 slots=36 regs_local=14 regs_eval=1 bytes=1062 (patch 0005)
extern int __far AlistM;
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far CurGameType;
extern int __far FlyAwayB;
extern int __far FlyAwayR;
extern int HealthB;
extern int HealthR;
extern unsigned char LifeA[];
extern int __far ListIndexA;
extern unsigned char MapA[];
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int __far TERRAINset;
extern int __far Tindex;
static int g_1048_c316;
static int g_1048_c318;
static int g_1048_c31a;
extern void __far DeadAntHere();
extern int __far DoAttackAnt();
extern int __far DoDigOutAntA();
extern int __far DoFightA();
extern int __far DoForageAnt();
extern int __far DoRandAntA();
extern int __far DoRandAntAA();
extern int __far DoRecruitAnt();
extern int __far DoRedInitiator();
extern int __far DoRepoExit();
extern int __far DoReturnFoodAnt();
extern int __far DoToAlarm();
extern int __far DoToNestAnt();
extern int __far FindInAList();
extern int __far GoInNest();
extern int __far InvalQueenStorageDisp();
extern int __far IsValidA();
extern int __far RestBalloons();
extern int __far SRand1();
extern int __far SRand16();
extern int __far SRand2();
extern int __far SRand256();
extern int __far SRand32();
extern int __far SRand4();

unsigned __near DoAntSimA(void)

{
  unsigned *v1;
  int *v2;
  int v3;
  unsigned char v4;
  unsigned char v5;
  int v6;
  int v7;
  unsigned v8;
  unsigned char v9;
  unsigned v10;
  int v11;
  unsigned v12;
  unsigned v13;
  char *v14;
  int v15;
  
  v3 = g_1048_c316;
  v14 = (char *)".\n";
  v8 = *(unsigned __far *)&ListIndexA;
  *(unsigned __far *)&Tindex = v8;
  v10 = v8;
  do {
    if ((int)v10 < 1) {
      return v8;
    }
    Tindex = Tindex + -1;
    v6 = SRand256();
    if ((v6 == 0) && ((*(unsigned __far *)((char __far *)&AlistT + Tindex) & 0xff) != 0)) {
      if ((*(unsigned __far *)((char __far *)&AlistT + Tindex) & 0x80) == 0) {
        v6 = HealthB;
      }
      else {
        v6 = HealthR;
      }
      v7 = SRand32();
      if (v6 < v7) {
        v6 = Tindex;
        v3 = *(int *)&g_1048_c318;
        DeadAntHere(*(unsigned char __far *)((char __far *)&AlistX + v6),*(unsigned char __far *)((char __far *)&AlistY + v6),
                    *(unsigned char __far *)((char __far *)&AlistT + v6) & 0x80);
        *(unsigned char __far *)((char __far *)&AlistT + Tindex) = 0;
        v3 = *(int *)&g_1048_c31a;
        v1 = (unsigned *)0x9b26;
        v8 = *v1;
        *v1 = *v1 + 1;
        *(int *)0x9b28 = *(int *)0x9b28 + (unsigned)(0xfffe < v8);
      }
    }
    v9 = *(unsigned char __far *)((char __far *)&AlistT + Tindex);
    v8 = (unsigned)v9;
    v10 = (unsigned)v9;
    if (v10 != 0) {
      v12 = *(unsigned __far *)((char __far *)&AlistM + Tindex) & 0xff;
      if ((v9 & 0x80) == 0) {
        v2 = (int *)(v12 * 2 + 0x786a);
        *v2 = *v2 + 1;
      }
      else {
        v2 = (int *)(v12 * 2 + 0x7be4);
        *v2 = *v2 + 1;
      }
      v6 = Tindex;
      v8 = v12 * 2;
      switch(v12) {
      case 0:
        v8 = DoRandAntA(*(int __far *)&Tindex);
        break;
      case 1:
      case 4:
        v6 = Tindex;
LAB_1028_0828:
        v8 = DoToNestAnt(v6);
        break;
      case 2:
        v8 = DoForageAnt(*(int __far *)&Tindex);
        break;
      case 3:
        v8 = DoReturnFoodAnt(*(int __far *)&Tindex);
        break;
      case 5:
        v8 = DoDigOutAntA(*(int __far *)&Tindex);
        break;
      case 6:
        v8 = DoRecruitAnt(*(int __far *)&Tindex);
        break;
      case 7:
        v8 = DoAttackAnt(*(int __far *)&Tindex);
        break;
      case 8:
        v6 = Tindex;
        v4 = *(unsigned char __far *)((char __far *)&AlistX + v6);
        v5 = *(unsigned char __far *)((char __far *)&AlistY + v6);
        ((unsigned char *)LifeA)[(unsigned)v4 * 0x40 + (unsigned)v5] = v9;
        v8 = SRand1(200);
        if (v8 == 0) {
          v8 = 0;
          *(unsigned char __far *)((char __far *)&AlistT + v6) = 0;
          ((unsigned char *)LifeA)[(unsigned)v5 + (unsigned)v4 * 0x40] = 0;
        }
        break;
      case 9:
        v13 = *(unsigned __far *)((char __far *)&AlistX + Tindex) & 0xff;
        v12 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + Tindex);
        ((unsigned char *)LifeA)[v13 * 0x40 + v12] = v9;
        v8 = v10 & 0xff7f;
        v14 = 0;
        if (0x67 < (unsigned char)v8) {
          v7 = (int)((char *)(v10 & 7))[8] + v12;
          v11 = (int)*(char *)(v10 & 7) + v13;
          if (((unsigned char)((unsigned char *)LifeA)[v11 * 0x40 + v7] - v10 == -8) ||
             (v7 = FindInAList(v11,v7), -1 < v7)) {
            v15 = 0;
          }
          else {
            v15 = 1;
          }
          if (v15) {
            v8 = 0;
            ((unsigned char *)LifeA)[v13 * 0x40 + v12] = 0;
            *(unsigned char __far *)((char __far *)&AlistT + v6) = 0;
          }
          else {
            v8 = 0;
          }
        }
        break;
      case 10:
        v8 = DoFightA(*(int __far *)&Tindex);
        break;
      case 0xb:
        v8 = DoToAlarm(*(int __far *)&Tindex);
        break;
      case 0xc:
        v6 = Tindex;
        if ((v9 & 0x80) == 0) {
          v3 = *(int *)&g_1048_c318;
          v9 = *(unsigned char *)((*(unsigned char __far *)((char __far *)&AlistX + v6) & 0xfe) * 0x10 +
                            (unsigned)(*(unsigned char __far *)((char __far *)&AlistY + v6) >> 1) + 0x62d2);
        }
        else {
          v3 = *(int *)&g_1048_c318;
          v9 = *(unsigned char *)((*(unsigned char __far *)((char __far *)&AlistX + v6) & 0xfe) * 0x10 +
                            (unsigned)(*(unsigned char __far *)((char __far *)&AlistY + v6) >> 1) + 0x72d2);
        }
        if (v9 < 0x6e) goto LAB_1028_0828;
        v8 = DoRandAntAA(v6);
        break;
      case 0xd:
        v6 = Tindex;
        v12 = *(unsigned __far *)((char __far *)&AlistX + v6) & 0xff;
        v10 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + v6);
        v7 = IsValidA(v12,v10);
        if (v7 == 0) {
LAB_1028_0867:
          v15 = 0;
        }
        else {
          if (TERRAINset != 0) {
            if ((0x7f < (unsigned char)((unsigned char *)MapA)[v12 * 0x40 + v10]) &&
               ((unsigned char)((unsigned char *)MapA)[v12 * 0x40 + v10] < 0x90)) goto LAB_1028_089d;
            goto LAB_1028_0867;
          }
          if (((unsigned char *)MapA)[v12 * 0x40 + v10] != 'P') goto LAB_1028_0867;
LAB_1028_089d:
          v15 = 1;
        }
        if (v15) {
          v8 = GoInNest(v12,v10,v6);
        }
        else {
          v8 = SRand4();
          if (v8 == 0) {
            *(unsigned char __far *)((char __far *)&AlistM + v6) = 2;
          }
          else if (*(int *)0x85fc == 1) {
            v8 = RestBalloons(v12,v10,1);
          }
        }
        break;
      case 0xe:
        v6 = Tindex;
        v7 = SRand2();
        if (v7 == 0) {
          v8 = DoToNestAnt(v6);
        }
        else {
          v8 = DoRandAntAA(v6);
        }
        if ((*(unsigned char __far *)((char __far *)&AlistT + v6) & 0x80) == 0) {
          v6 = FlyAwayB;
          v7 = v6 + -100;
          v15 = v7 == 0;
        }
        else {
          v6 = FlyAwayR;
          v7 = v6 + -100;
          v15 = v6 == 100;
        }
        if (!v15 && SBORROW2(v6,100) == v7 < 0) {
          *(unsigned char __far *)((char __far *)&AlistM + Tindex) = 0xf;
        }
        break;
      case 0xf:
        v8 = DoRepoExit(*(int __far *)&Tindex);
        break;
      case 0x10:
        v6 = Tindex;
        v8 = SRand32();
        if ((v8 == 0) &&
           ((((v9 & 0x80) == 0 && (SwarmCntB < 0x32)) ||
            (((v9 & 0x80) != 0 && (SwarmCntR < 0x32)))))) {
          v8 = 0;
          v3 = *(int *)&g_1048_c318;
          *(unsigned char __far *)((char __far *)&AlistT + v6) = 0;
          ((unsigned char *)LifeA)
          [(unsigned)*(unsigned char __far *)((char __far *)&AlistY + v6) + (*(unsigned __far *)((char __far *)&AlistX + v6) & 0xff) * 0x40] = 0;
          if (CurGameType == 2) {
            if ((v9 & 0x80) == 0) {
              SwarmCntB = SwarmCntB + 1;
            }
            else {
              SwarmCntR = SwarmCntR + 1;
            }
            v8 = SRand16();
            if (v8 == 0) {
              if ((v9 & 0x80) == 0) {
                QueenStorageB = QueenStorageB + 1;
                v8 = InvalQueenStorageDisp();
              }
              else {
                QueenStorageR = QueenStorageR + 1;
              }
            }
          }
        }
        break;
      case 0x13:
        v8 = DoRedInitiator(*(int __far *)&Tindex);
      }
    }
    v3 = *(int *)&g_1048_c316;
    v10 = *(unsigned __far *)&Tindex;
  } while( 1 );
}

