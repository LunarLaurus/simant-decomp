// 6:1a0a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoToAlarm" is 616 bytes, declared 682
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=156 size=66 slots=38 regs_local=19 regs_eval=3 bytes=476 (patch 0005)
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
extern int __far GetAlarmDir(int x, int y, int dir);
extern int __far GetNewMode(int caste, int flags);
extern int __near GetWinner(int type, int other);
extern void __near GoInNest(int x, int y, int ant);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);
extern int __far SRand4(void);
extern int __far SRand8(void);
extern void __far YellowFight(int list, int i);

void __near DoToAlarm(int a1)

{
  unsigned v1;
  int v2;
  int v3;
  unsigned char v4;
  unsigned char v5;
  unsigned char v6;
  unsigned v7;
  int v8;
  unsigned v9;
  char *v10;
  int v11;
  int v12;
  unsigned char *v13;
  unsigned v14;
  unsigned char l12;
  unsigned char l10;
  unsigned char la;
  unsigned char l4;
  
  v1 = *(unsigned __far *)((char __far *)&AlistX + a1);
  v14 = v1 & 0xff;
  v7 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
  v5 = *(unsigned char __far *)((char __far *)&AlistT + a1);
  v9 = (unsigned)v5;
  v8 = IsValidA(v14,v7);
  if (v8 != 0) {
    if (TERRAINset == 0) {
      if (((unsigned char *)MapA)[v14 * 0x40 + v7] == 'P') {
LAB_1028_1a75:
        v2 = 1;
        goto LAB_1028_1a78;
      }
    }
    else if ((0x7f < (unsigned char)((unsigned char *)MapA)[v14 * 0x40 + v7]) &&
            ((unsigned char)((unsigned char *)MapA)[v14 * 0x40 + v7] < 0x90)) goto LAB_1028_1a75;
  }
  v2 = 0;
LAB_1028_1a78:
  if (v2) {
    GoInNest(v14,v7,a1);
    return;
  }
  la = v5 & 0xf8;
  if ((*(char *)((v1 & 0xfe) * 0x10 + ((int)v7 >> 1) + 0x52d2) == '\0') &&
     (v8 = SRand4(), v8 == 0)) {
    ((unsigned char *)LifeA)[v14 * 0x40 + v7] = *(unsigned char __far *)((char __far *)&AlistT + a1);
    v4 = GetNewMode((int)(v9 & 0x78) >> 3,v9);
    *(unsigned char __far *)((char __far *)&AlistM + a1) = v4;
    return;
  }
  v9 = v9 & 7;
  v10 = (char *)GetAlarmDir(v14,v7,v9);
  v8 = (int)*v10 + v14;
  v11 = (int)v10[8] + v7;
  if (Barrier < (int)(unsigned)(unsigned char)((unsigned char *)MapA)[v8 * 0x40 + v11]) {
    v8 = SRand8();
    la = *(unsigned char *)(v9 * 8 + v8 + 0x24) | la;
    *(unsigned char __far *)((char __far *)&AlistT + a1) = la;
    ((unsigned char *)LifeA)[v14 * 0x40 + v7] = la;
    return;
  }
  v13 = (unsigned char *)LifeA + v8 * 0x40 + v11;
  v6 = *v13;
  if (v6 != 0) {
    v12 = IsYellowAnt(v6);
    if (v12 == 1) {
      if (((v5 ^ ((char *)grndTile)[2]) & 0x80) != 0) {
        YellowFight(1,a1);
        return;
      }
    }
    else if (((v6 ^ v5) & 0x80) != 0) {
      v4 = *(unsigned char __far *)((char __far *)&AlistT + a1);
      *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
      ((unsigned char *)LifeA)[v7 + v14 * 0x40] = 0;
      v12 = FindInAList(v8,v11);
      if (v12 < 0) {
        return;
      }
      v5 = GetWinner(*(unsigned char __far *)((char __far *)&AlistT + v12),v4);
      v3 = g_1048_c318;
      v6 = (v5 & 0x80) + 0x70;
      *(unsigned char __far *)((char __far *)&AlistT + v12) = v6;
      *v13 = v6;
      *(unsigned char __far *)((char __far *)&AlistM + v12) = 10;
      *(unsigned char __far *)((char __far *)&AlistS + v12) = v5;
      AlarmHere2(v8,v11,0x28);
      return;
    }
    v8 = SRand8();
    la = la | *(unsigned char *)(v9 * 8 + v8 + 0x24);
    *(unsigned char __far *)((char __far *)&AlistT + a1) = la;
    ((unsigned char *)LifeA)[v7 + v14 * 0x40] = la;
    return;
  }
  l4 = (unsigned char)v10;
  *v13 = l4 | la;
  *(unsigned char __far *)((char __far *)&AlistT + a1) = l4 | la;
  ((unsigned char *)LifeA)[v14 * 0x40 + v7] = 0;
  l12 = (unsigned char)v8;
  *(unsigned char __far *)((char __far *)&AlistX + a1) = l12;
  l10 = (unsigned char)v11;
  *(unsigned char __far *)((char __far *)&AlistY + a1) = l10;
  return;
}

