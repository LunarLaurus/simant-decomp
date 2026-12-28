// 5:7576 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropMyFood" is 1218 bytes, declared 1093
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=354 size=125 slots=92 regs_local=28 regs_eval=12 bytes=977 (patch 0005)
extern int __far FoodB;
extern int __far FoodR;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int MeDir;
extern int MeType;
extern int __far DropFoodA(int a1,int a2);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern int __far IsClearTile(int plane, int x, int y);
extern int __far IsItFood(int tile);
extern int ZapEuMapAt(int a, int x, int y);
extern void __far myBeginSound(int sound, int a, int volume);

int __far DropMyFood(int a1, int a2, int a3, int a4, int a5)

{
    int copy_a3 = a3;
  unsigned char v1;
  int v2;
  unsigned char v3;
  unsigned v4;
  int v5;
  int v6;
  char *l12;
  int l10;
  int le;
  int lc;
  unsigned la;
  char *l8;
  int l6;
  
  if ((MeType != 0x18) && (MeType != 0x38)) {
    return 0;
  }
  lc = 0;
  v2 = GetDir(a2,copy_a3,a4,a5);
  if (v2 < 1) {
    l8 = MeDir;
  }
  else {
    l8 = (char *)(v2 + -1);
  }
  l6 = 0;
  do {
    if (7 < l6) break;
    l12 = (char *)((unsigned char)(*(char *)(l6 + 0x6c) + (char)l8) & 7);
    l10 = *l12 + a2;
    le = l12[8] + copy_a3;
    if (a1 < 2) {
      if (((l10 < 0) || (0x7f < l10)) || ((le < 0 || (0x3f < le))))
      goto LAB_1020_7632;
LAB_1020_761b:
      v5 = 1;
    }
    else {
      if ((((-1 < l10) && (l10 < 0x40)) && (-1 < le)) && (le < 0x40))
      goto LAB_1020_761b;
LAB_1020_7632:
      v5 = 0;
    }
    if (v5) {
      v4 = 0xffff;
      if (a1 < 2) {
        if ((((l10 < 0) || (0x7f < l10)) || (le < 0)) || (0x3f < le))
        goto LAB_1020_766e;
LAB_1020_7656:
        v5 = 1;
      }
      else {
        if (((-1 < l10) && (l10 < 0x40)) && ((-1 < le && (le < 0x40))))
        goto LAB_1020_7656;
LAB_1020_766e:
        v5 = 0;
      }
      if (v5) {
        if (-1 < a1) {
          if (a1 < 2) {
            v3 = ((unsigned char *)LifeA)[l10 * 0x40 + le];
          }
          else if (a1 == 2) {
            v3 = ((unsigned char *)LifeB)[l10 * 0x40 + le];
          }
          else {
            if (a1 != 3) goto LAB_1020_76ab;
            v3 = ((unsigned char *)LifeR)[l10 * 0x40 + le];
          }
          v4 = (unsigned)v3;
        }
LAB_1020_76ab:
        if (v4 == 0) {
          v4 = 0xffff;
        }
      }
      if ((int)v4 < 0) {
        la = 0xffff;
        if (a1 < 2) {
          if (((l10 < 0) || (0x7f < l10)) || ((le < 0 || (0x3f < le))))
          goto LAB_1020_76ec;
LAB_1020_76d4:
          v5 = 1;
        }
        else {
          if (((-1 < l10) && (l10 < 0x40)) && ((-1 < le && (le < 0x40))))
          goto LAB_1020_76d4;
LAB_1020_76ec:
          v5 = 0;
        }
        if ((v5) && (-1 < a1)) {
          if (a1 < 2) {
            v3 = ((unsigned char *)MapA)[l10 * 0x40 + le];
          }
          else if (a1 == 2) {
            v3 = ((unsigned char *)MapB)[l10 * 0x40 + le];
          }
          else {
            if (a1 != 3) goto LAB_1020_7729;
            v3 = ((unsigned char *)MapR)[l10 * 0x40 + le];
          }
          la = (unsigned)v3;
        }
LAB_1020_7729:
        if (a1 < 2) {
          v2 = IsItFood(la);
        }
        else if (((int)la < 0x10) || (0x13 < (int)la)) {
          v2 = 0;
        }
        else {
          v2 = 1;
        }
        if ((v2 == 0) || (2 < ((unsigned char)la & 3))) {
          v2 = IsClearTile(a1,l10,le);
          if ((v2 == 0) && (la != 0x38)) goto LAB_1020_7785;
          la = 0x10;
        }
        else {
          la = la + 1;
        }
        lc = 1;
      }
    }
LAB_1020_7785:
    l6 = l6 + 1;
  } while (lc == 0);
  if (lc == 0) {
    l12 = l8;
    l10 = a2;
    le = copy_a3;
    if (a1 < 2) {
      if (((a2 < 0) || (0x7f < a2)) || ((copy_a3 < 0 || (0x3f < copy_a3))))
      goto LAB_1020_77ea;
LAB_1020_77cc:
      v5 = 1;
    }
    else {
      if ((((-1 < a2) && (a2 < 0x40)) && (-1 < copy_a3)) && (copy_a3 < 0x40))
      goto LAB_1020_77cc;
LAB_1020_77ea:
      v5 = 0;
    }
    if (v5) {
      la = 0xffff;
      if (a1 < 2) {
        if (a2 < 0) goto LAB_1020_780a;
        v6 = SBORROW2(a2,0x7f);
        v2 = a2 + -0x7f;
        v5 = a2 == 0x7f;
LAB_1020_782c:
        if (((!v5 && v6 == v2 < 0) || (copy_a3 < 0)) || (0x3f < copy_a3))
        goto LAB_1020_780a;
        v5 = 1;
      }
      else {
        if (-1 < a2) {
          v6 = SBORROW2(a2,0x3f);
          v2 = a2 + -0x3f;
          v5 = a2 == 0x3f;
          goto LAB_1020_782c;
        }
LAB_1020_780a:
        v5 = 0;
      }
      if ((v5) && (-1 < a1)) {
        if (a1 < 2) {
          v3 = ((unsigned char *)MapA)[copy_a3 + a2 * 0x40];
        }
        else if (a1 == 2) {
          v3 = ((unsigned char *)MapB)[copy_a3 + a2 * 0x40];
        }
        else {
          if (a1 != 3) goto LAB_1020_786f;
          v3 = ((unsigned char *)MapR)[copy_a3 + a2 * 0x40];
        }
        la = (unsigned)v3;
      }
LAB_1020_786f:
      if (a1 < 2) {
        v2 = IsItFood(la);
      }
      else if (((int)la < 0x10) || (0x13 < (int)la)) {
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      if ((v2 == 0) || (2 < ((unsigned char)la & 3))) {
        v2 = IsClearTile(a1,a2,copy_a3);
        if ((v2 == 0) && (la != 0x38)) goto LAB_1020_78c6;
        la = 0x10;
      }
      else {
        la = la + 1;
      }
      lc = 1;
    }
  }
LAB_1020_78c6:
  if (lc == 0) {
    return 0;
  }
  MeDir = l12;
  if (a1 < 2) {
    DropFoodA(l10,le);
    goto LAB_1020_7999;
  }
  if (a1 < 2) {
    if (((l10 < 0) || (0x7f < l10)) || ((le < 0 || (0x3f < le))))
    goto LAB_1020_7926;
LAB_1020_7909:
    v5 = 1;
  }
  else {
    if ((((-1 < l10) && (l10 < 0x40)) && (-1 < le)) && (le < 0x40))
    goto LAB_1020_7909;
LAB_1020_7926:
    v5 = 0;
  }
  if (v5) {
    if (-1 < a1) {
      v1 = (unsigned char)la;
      if (a1 < 2) {
        ((unsigned char *)MapA)[l10 * 0x40 + le] = v1;
      }
      else if (a1 == 2) {
        ((unsigned char *)MapB)[l10 * 0x40 + le] = v1;
      }
      else if (a1 == 3) {
        ((unsigned char *)MapR)[le + l10 * 0x40] = v1;
      }
    }
    ZapEuMapAt(a1,l10,le);
  }
  if (a1 == 2) {
    FoodB = FoodB + 1;
  }
  else {
    FoodR = FoodR + 1;
  }
LAB_1020_7999:
  GETASYNCKEYSTATE(0,0x10);
  MeType = MeType & 0xf7;
  myBeginSound(0x1d,0,0x7e);
  return lc;
}

