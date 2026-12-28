// 6:1234 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoRandAntAA" is 522 bytes, declared 588
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=133 size=66 slots=35 regs_local=16 regs_eval=3 bytes=408 (patch 0005)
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
extern int __far GetRandDir(int x, int y, int dir);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoRandAntAA(int a1)

{
  unsigned char v1;
  int v2;
  int v3;
  unsigned char v4;
  unsigned char v5;
  unsigned v6;
  int v7;
  unsigned v8;
  char *v9;
  int v10;
  int v11;
  unsigned char *v12;
  unsigned v13;
  unsigned char l12;
  unsigned char l10;
  unsigned char le;
  unsigned char l4;
  
  v13 = *(unsigned __far *)((char __far *)&AlistX + a1) & 0xff;
  v6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
  v4 = *(unsigned char __far *)((char __far *)&AlistT + a1);
  v7 = IsValidA(v13,v6);
  if (v7 != 0) {
    if (TERRAINset == 0) {
      if (((unsigned char *)MapA)[v13 * 0x40 + v6] == 'P') {
LAB_1028_129f:
        v2 = 1;
        goto LAB_1028_12a2;
      }
    }
    else if ((0x7f < (unsigned char)((unsigned char *)MapA)[v13 * 0x40 + v6]) &&
            ((unsigned char)((unsigned char *)MapA)[v13 * 0x40 + v6] < 0x90)) goto LAB_1028_129f;
  }
  v2 = 0;
LAB_1028_12a2:
  if (v2) {
    GoInNest(v13,v6,a1);
    return;
  }
  le = v4 & 0xf8;
  v8 = v4 & 7;
  v9 = (char *)GetRandDir(v13,v6,v8);
  v7 = (int)*v9 + v13;
  v10 = (int)v9[8] + v6;
  if ((int)(unsigned)(unsigned char)((unsigned char *)MapA)[v7 * 0x40 + v10] <= Barrier) {
    v12 = (unsigned char *)LifeA + v7 * 0x40 + v10;
    v5 = *v12;
    if (v5 == 0) {
      l4 = (unsigned char)v9;
      *v12 = l4 | le;
      *(unsigned char __far *)((char __far *)&AlistT + a1) = l4 | le;
      ((unsigned char *)LifeA)[v13 * 0x40 + v6] = 0;
      l12 = (unsigned char)v7;
      *(unsigned char __far *)((char __far *)&AlistX + a1) = l12;
      l10 = (unsigned char)v10;
      *(unsigned char __far *)((char __far *)&AlistY + a1) = l10;
      return;
    }
    v11 = IsYellowAnt(v5);
    if (v11 == 1) {
      if (((v4 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
        YellowFight(1,a1);
        return;
      }
    }
    else if (((v5 ^ v4) & 0x80) != 0) {
      v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
      *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
      ((unsigned char *)LifeA)[v6 + v13 * 0x40] = 0;
      v11 = FindInAList(v7,v10);
      if (v11 < 0) {
        return;
      }
      v4 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v11),v1);
      v3 = g_1048_c318;
      v5 = (v4 & 0x80) + 0x70;
      *(unsigned char __far *)((char __far *)&AlistT + v11) = v5;
      *v12 = v5;
      *(unsigned char __far *)((char __far *)&AlistM + v11) = 10;
      *(unsigned char __far *)((char __far *)&AlistS + v11) = v4;
      AlarmHere2(v7,v10,0x28);
      return;
    }
    v7 = SRand8();
    le = le | *(unsigned char *)(v8 * 8 + v7 + 0x24);
    *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
    ((unsigned char *)LifeA)[v6 + v13 * 0x40] = le;
    return;
  }
  v7 = SRand8();
  le = *(unsigned char *)(v8 * 8 + v7 + 0x24) | le;
  *(unsigned char __far *)((char __far *)&AlistT + a1) = le;
  ((unsigned char *)LifeA)[v13 * 0x40 + v6] = le;
  return;
}

