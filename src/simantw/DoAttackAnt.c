// 6:2a40 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoAttackAnt" is 596 bytes, declared 640
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=174 size=44 slots=55 regs_local=13 regs_eval=8 bytes=473 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far Barrier;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern char grndTile[];
static int g_1048_c318;
extern void __near AlarmHere2(int x, int y, int strength);
extern int __far FindInAList(int x, int y);
extern int __far GetNestDir(int x, int y, int dir, int nest);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoAttackAnt(int a1)

{
    int copy_a1 = a1;
  unsigned char v1;
  int v2;
  int v3;
  unsigned char v4;
  unsigned char v5;
  unsigned v6;
  unsigned v7;
  int v8;
  unsigned v9;
  char *v10;
  int v11;
  int v12;
  unsigned char *v13;
  unsigned v14;
  unsigned char l10;
  unsigned char le;
  
  v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + copy_a1);
  v7 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + copy_a1);
  v9 = *(unsigned __far *)((char __far *)&AlistT + copy_a1);
  v14 = v9 & 0xff;
  v8 = IsValidA(v6,v7);
  if (v8 != 0) {
    if (TERRAINset == 0) {
      if (((unsigned char *)MapA)[v7 + v6 * 0x40] == 'P') {
LAB_1028_2ab5:
        v2 = 1;
        goto LAB_1028_2ab8;
      }
    }
    else if ((0x7f < (unsigned char)((unsigned char *)MapA)[v7 + v6 * 0x40]) &&
            ((unsigned char)((unsigned char *)MapA)[v7 + v6 * 0x40] < 0x90)) goto LAB_1028_2ab5;
  }
  v2 = 0;
LAB_1028_2ab8:
  if (v2) {
    GoInNest(v6,v7,copy_a1);
    return;
  }
  v8 = (int)(v9 & 0x78) >> 3;
  if (*(int *)(v8 * 2 + 0x74) == 1) {
    v14 = (int)*(char *)(v8 + 0x94) << 3 | v9 & 0x87;
  }
  v4 = (unsigned char)v14;
  le = v4 & 0xf8;
  v9 = v14 & 7;
  v10 = (char *)GetNestDir(v6,v7,v9,v14 ^ 0x80);
  v8 = (int)*v10 + v6;
  v11 = (int)v10[8] + v7;
  if (Barrier < (int)(unsigned)(unsigned char)((unsigned char *)MapA)[v8 * 0x40 + v11]) {
    v8 = SRand8();
    v4 = *(unsigned char *)(v9 * 8 + v8 + 0x24);
  }
  else {
    v13 = (unsigned char *)LifeA + v8 * 0x40 + v11;
    v5 = *v13;
    if (v5 == 0) {
      le = (unsigned char)v10 | le;
      *v13 = le;
      *(unsigned char __far *)((char __far *)&AlistT + copy_a1) = le;
      ((unsigned char *)LifeA)[v7 + v6 * 0x40] = 0;
      l10 = (unsigned char)v8;
      *(unsigned char __far *)((char __far *)&AlistX + copy_a1) = l10;
      *(unsigned char __far *)((char __far *)&AlistY + copy_a1) = (char)v11;
      return;
    }
    v12 = IsYellowAnt(v5);
    if (v12 == 1) {
      if (((v4 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
        YellowFight(1,copy_a1);
        return;
      }
    }
    else if (((v5 ^ v4) & 0x80) != 0) {
      v1 = *(unsigned char __far *)((char __far *)&AlistT + copy_a1);
      *(unsigned char __far *)((char __far *)&AlistT + copy_a1) = 0;
      ((unsigned char *)LifeA)[v7 + v6 * 0x40] = 0;
      v12 = FindInAList(v8,v11);
      if (v12 < 0) {
        return;
      }
      v4 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v12),v1);
      v3 = g_1048_c318;
      v5 = (v4 & 0x80) + 0x70;
      *(unsigned char __far *)((char __far *)&AlistT + v12) = v5;
      *v13 = v5;
      *(unsigned char __far *)((char __far *)&AlistM + v12) = 10;
      *(unsigned char __far *)((char __far *)&AlistS + v12) = v4;
      AlarmHere2(v8,v11,0x28);
      return;
    }
    v8 = SRand8();
    v4 = *(unsigned char *)(v9 * 8 + v8 + 0x24);
  }
  *(unsigned char __far *)((char __far *)&AlistT + copy_a1) = v4 | le;
  ((unsigned char *)LifeA)[v7 + v6 * 0x40] = v4 | le;
  return;
}

