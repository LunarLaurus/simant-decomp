// 5:6842 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoLifeExchange" is 3240 bytes, declared 3379
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=959 size=139 slots=197 regs_local=81 regs_eval=33 bytes=2774 (patch 0005)
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern int MeBase;
extern int MeDir;
extern int MeEgg;
extern int __far MeEggCarried;
extern int MeHealth;
extern int __far MeHealthCntDwn;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int __far MeSMode;
extern int MeType;
extern int __far MeWantFood;
extern int __far MeWarnHealth;
extern int __far SMode;
extern int SpidX;
extern int SpidY;
extern int __far Starg;
extern int __far SuserX;
extern int __far SuserY;
extern int grndTile[];
extern void __far AddAntToAList(int x, int y, int type, int mode, int s);
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void __far GetAntIndex();
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern void __far ResetYellowVars(int plane, int x, int y);
extern void __far SetAntIndex(int list, int i, int x, int y, int t, int m, int s);
extern int __far SetLife();
extern int ZapEuMapAt(int a, int x, int y);

int __far DoLifeExchange(int a1, int a2, int a3)

{
  char *v1;
  int v2;
  int v3;
  unsigned char v4;
  unsigned v5;
  unsigned v6;
  int v7;
  char *v8;
  char *v9;
  int v10;
  unsigned char l26 [8];
  int l1e;
  unsigned l1c;
  unsigned l1a;
  unsigned l18;
  int l16;
  char *l14;
  unsigned l12;
  int l10;
  char *le;
  int lc;
  char *pcStack_a;
  unsigned l8;
  char *pcStack_6;
  char *l4;
  
  v5 = 0xffff;
  if (a1 < 2) {
    if ((((int)a2 < 0) || (0x7f < (int)a2)) ||
       (((int)a3 < 0 || (0x3f < (int)a3)))) goto LAB_1020_6886;
LAB_1020_6869:
    v2 = 1;
  }
  else {
    if ((((-1 < (int)a2) && ((int)a2 < 0x40)) && (-1 < (int)a3)) &&
       ((int)a3 < 0x40)) goto LAB_1020_6869;
LAB_1020_6886:
    v2 = 0;
  }
  if (v2) {
    if (-1 < a1) {
      if (a1 < 2) {
        v4 = ((unsigned char *)LifeA)[a3 + a2 * 0x40];
      }
      else if (a1 == 2) {
        v4 = ((unsigned char *)LifeB)[a3 + a2 * 0x40];
      }
      else {
        if (a1 != 3) goto LAB_1020_68cf;
        v4 = ((unsigned char *)LifeR)[a3 + a2 * 0x40];
      }
      v5 = (unsigned)v4;
    }
LAB_1020_68cf:
    if (v5 == 0) {
      v5 = 0xffff;
    }
  }
  l12 = v5;
  if ((int)v5 < 1) {
    if (a1 != 1) {
      return 0;
    }
    v6 = GetDis(a2 * 0x10 + 8,a3 * 0x10 + 8,SpidX,SpidY);
    if (v5 != 0) {
      return 0;
    }
    if (0x1ff < v6) {
      return 0;
    }
    if (MeMode == 1) {
      return 1;
    }
    l4 = (char *)((int)(MeType & 0x78) >> 3);
    l10 = 0;
    if ((MeType & 8) != 0) {
      if ((l4 == (char *)0x5) || (l4 == (char *)0x9)) {
        l4 = (char *)(int)*(char *)((int)l4 + 0x94);
      }
      else if (l4 == (char *)0x1) {
        l10 = *(int __far *)&MeEggCarried;
      }
    }
    l8 = (int)l4 << 3 | ((int *)grndTile)[1] & 0x80 | MeDir;
    if (MeType == 0x60) {
      lc = 9;
    }
    else {
      lc = 0;
    }
    pcStack_6 = (char *)MeLocX;
    pcStack_a = (char *)*(long *)&MeLocY;
    v2 = 0;
    le = (char *)MePlane;
    if (MePlane < 2) {
      if (ListIndexA < 1000) {
        AddAntToAList(MeLocX,*(long *)&MeLocY,l8,lc,l10);
        goto LAB_1020_6a1b;
      }
    }
    else if (MePlane == 2) {
      if (ListIndexB < 500) {
        AddAntToBList(MeLocX,*(long *)&MeLocY,l8,lc,l10);
LAB_1020_6a1b:
        v2 = 1;
      }
    }
    else if (ListIndexR < 500) {
      AddAntToRList(MeLocX,*(long *)&MeLocY,l8,lc,l10);
      goto LAB_1020_6a1b;
    }
    if (!v2) {
      return 0;
    }
    SetLife(le,pcStack_6,pcStack_a,l8);
    if (MeType == 0x60) {
      l4 = (char *)(*(char *)(MeDir ^ 4) + MeLocX);
      pcStack_6 = (char *)(((char *)(MeDir ^ 4))[8] + *(long *)&MeLocY);
      v2 = 0;
      pcStack_a = (char *)MePlane;
      if (MePlane < 2) {
        if (ListIndexA < 1000) {
          AddAntToAList(l4,pcStack_6,l8 + 8,lc,0);
          goto LAB_1020_6af5;
        }
      }
      else if (MePlane == 2) {
        if (ListIndexB < 500) {
          AddAntToBList(l4,pcStack_6,l8 + 8,lc,0);
LAB_1020_6af5:
          v2 = 1;
        }
      }
      else if (ListIndexR < 500) {
        AddAntToRList(l4,pcStack_6,l8 + 8,lc,0);
        goto LAB_1020_6af5;
      }
      if (!v2) {
        return 0;
      }
      SetLife(pcStack_a,l4,pcStack_6,l8 + 8);
    }
    v7 = *(long *)&MeLocY;
    v10 = MeLocX;
    l4 = (char *)MePlane;
    l8 = MeType;
    l8 = MeType;
    pcStack_6 = (char *)MeDir;
    if (MePlane < 2) {
      if ((-1 < MeLocX) && (MeLocX < 0x80)) {
joined_r0x10206b61:
        if ((-1 < *(long *)&MeLocY) && (*(long *)&MeLocY < 0x40)) {
          v2 = 1;
          goto LAB_1020_6b6a;
        }
      }
    }
    else if ((-1 < MeLocX) && (MeLocX < 0x40)) goto joined_r0x10206b61;
    v2 = 0;
LAB_1020_6b6a:
    if ((v2) && (SetLife(MePlane,MeLocX,*(long *)&MeLocY,0), l8 == 0x60)) {
      SetLife(l4,*(char *)((unsigned)pcStack_6 ^ 4) + v10,
              ((char *)((unsigned)pcStack_6 ^ 4))[8] + v7,0);
    }
    *(int __far *)&Starg = 0xfffe;
    v10 = SpidX >> 4;
    SuserX = v10;
    v7 = SpidY >> 4;
    SuserY = v7;
    *(int __far *)&MeMode = 1;
    *(int __far *)&SMode = 0;
    *(int __far *)&MeSMode = 0;
    ((int *)grndTile)[1] = 0;
    ResetYellowVars(1,v10,v7);
    MeHealth = 100;
    *(int __far *)&MeHealthCntDwn = 0;
    if (MeWarnHealth < 100) {
      *(int __far *)&MeWantFood = 0;
      return 1;
    }
    *(int __far *)&MeWantFood = 1;
    return 1;
  }
  v10 = a1;
  if (a1 == 0) {
    v10 = 1;
  }
  if (MePlane == v10) {
    if (MeMode == 1) {
      if ((a1 < 2) &&
         ((v5 = GetDis(a2 * 0x10 + 8,a3 * 0x10 + 8,SpidX,SpidY), v10 == 0 &&
          (v5 < 0x200)))) {
LAB_1020_6cb6:
        v2 = 1;
        goto LAB_1020_6cb9;
      }
    }
    else {
      if (-1 < a1) {
        if (a1 < 2) {
          v4 = ((unsigned char *)LifeA)[a3 + a2 * 0x40];
        }
        else if (a1 == 2) {
          v4 = ((unsigned char *)LifeB)[a3 + a2 * 0x40];
        }
        else {
          if (a1 != 3) goto LAB_1020_6d14;
          v4 = ((unsigned char *)LifeR)[a3 + a2 * 0x40];
        }
        l4 = (char *)(unsigned)v4;
      }
LAB_1020_6d14:
      if ((l4 == (char *)0xff) || (l4 == (char *)0xfe)) goto LAB_1020_6cb6;
    }
    v2 = 0;
  }
  else {
    v2 = 0;
  }
LAB_1020_6cb9:
  if (v2) {
    return 1;
  }
  if ((l12 == 0xff) || (l12 == 0xfe)) {
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  if (v2) {
    return 1;
  }
  l16 = (int)(l12 & 0x78) >> 3;
  v2 = 0;
  if (l16 == 0xc) {
    v9 = (char *)(((unsigned char)l12 ^ 0xfc) & 7);
    l1a = (int)*v9 + a2;
    l1c = (int)v9[8] + a3;
    if (a1 < 2) {
      if ((-1 < (int)l1a) && ((int)l1a < 0x80)) {
joined_r0x10206d95:
        if ((-1 < (int)l1c) && ((int)l1c < 0x40)) {
          v2 = 1;
        }
      }
    }
    else if ((-1 < (int)l1a) && ((int)l1a < 0x40)) goto joined_r0x10206d95;
    if (v2) {
      if (a1 < 0) {
LAB_1020_6dbc:
        l18 = 0xffff;
      }
      else {
        if (a1 < 2) {
          v4 = ((unsigned char *)LifeA)[l1a * 0x40 + l1c];
        }
        else if (a1 == 2) {
          v4 = ((unsigned char *)LifeB)[l1a * 0x40 + l1c];
        }
        else {
          if (a1 != 3) goto LAB_1020_6dbc;
          v4 = ((unsigned char *)LifeR)[l1a * 0x40 + l1c];
        }
        l18 = (unsigned)v4;
      }
      if (l18 == 0) {
        l18 = 0xffff;
      }
    }
    else {
      l18 = 0xffff;
    }
  }
  else if (l16 == 0xd) {
    l1a = a2;
    l1c = a3;
    l18 = l12;
    a2 = a2 + (int)*(char *)(l12 & 7);
    a3 = a3 + (int)((char *)(l12 & 7))[8];
    l12 = 0xffff;
    if (a1 < 2) {
      if ((-1 < (int)a2) && ((int)a2 < 0x80)) {
joined_r0x10206e56:
        if ((-1 < (int)a3) && ((int)a3 < 0x40)) {
          v2 = 1;
        }
      }
    }
    else if ((-1 < (int)a2) && ((int)a2 < 0x40)) goto joined_r0x10206e56;
    if (v2) {
      if (-1 < a1) {
        if (a1 < 2) {
          v4 = ((unsigned char *)LifeA)[a3 + a2 * 0x40];
        }
        else if (a1 == 2) {
          v4 = ((unsigned char *)LifeB)[a3 + a2 * 0x40];
        }
        else {
          if (a1 != 3) goto LAB_1020_6ea0;
          v4 = ((unsigned char *)LifeR)[a3 + a2 * 0x40];
        }
        l12 = (unsigned)v4;
      }
LAB_1020_6ea0:
      if (l12 == 0) {
        l12 = 0xffff;
      }
    }
    l16 = 0xc;
  }
  v5 = l12;
  if (a1 < 2) {
    v10 = ListIndexA;
    v7 = 0x23a4;
    l8 = 0x278e;
    lc = 0x2f62;
  }
  else if (a1 == 2) {
    v10 = ListIndexB;
    v7 = 0x3736;
    l8 = 0x392c;
    lc = 0x3d18;
  }
  else {
    v10 = ListIndexR;
    v7 = 0x4104;
    l8 = 0x42fa;
    lc = 0x46e6;
  }
  pcStack_6 = (char *)"le to skip track.\n";
  l4 = (char *)(v10 + -1);
  l14 = l4;
  v9 = (char *)".\n";
  while ((-1 < (int)l14 &&
         (((l10 = v7, (unsigned char)l14[v7] != a2 ||
           ((unsigned char)l14[l8] != a3)) ||
          (v9 = 0, (unsigned char)l14[lc] != l12))))) {
    l14 = l14 + -1;
    v9 = 0;
  }
  if (l16 == 0xc) {
    if (a1 < 2) {
      v10 = ListIndexA;
      v7 = 0x23a4;
      l8 = 0x278e;
      lc = 0x2f62;
    }
    else if (a1 == 2) {
      v10 = ListIndexB;
      v7 = 0x3736;
      l8 = 0x392c;
      lc = 0x3d18;
    }
    else {
      v10 = ListIndexR;
      v7 = 0x4104;
      l8 = 0x42fa;
      lc = 0x46e6;
    }
    pcStack_6 = (char *)(v10 + -1);
    while ((-1 < (int)pcStack_6 &&
           (((l10 = v7, (unsigned char)pcStack_6[v7] != l1a ||
             ((unsigned char)pcStack_6[l8] != l1c)) ||
            (v9 = 0, l4 = pcStack_6, (unsigned char)pcStack_6[lc] != l18))))) {
      l4 = pcStack_6 + -1;
      pcStack_6 = l4;
      v9 = 0;
    }
  }
  pcStack_a = (char *)"le to skip track.\n";
  le = (char *)"le to skip track.\n";
  if ((int)l14 < 0) {
    return 0;
  }
  if (MeMode == 0) {
    v10 = (int)(*(unsigned *)&MeType & 0x78) >> 3;
    l10 = 0;
    if ((*(unsigned char *)&MeType & 8) != 0) {
      if ((v10 == 5) || (v10 == 9)) {
        v10 = (int)*(char *)(v10 + 0x94);
      }
      else if (v10 == 1) {
        l10 = MeEggCarried;
      }
    }
    *(long *)&l8 = ((long)(pcStack_6) << 16 | (unsigned)(v10 << 3 | l12 & 0x80 | *(unsigned *)&MeDir));
    if ((l12 & 0x80) != 0) {
      return 0;
    }
    v5 = (int)(l12 & 0x78) >> 3;
    if (v5 == 0) {
      return 0;
    }
    if (0xd < v5) {
      return 0;
    }
    if (v5 == 10) {
      return 0;
    }
    if (v5 == 0xb) {
      return 0;
    }
    if ((v5 == 5) || (v5 == 9)) {
      l12 = (int)*(char *)(((int)(l12 & 0x78) >> 3) + 0x94) << 3 | l12 & 7;
    }
    else if (v5 == 1) {
      GetAntIndex(a1,l14,l26);
      *(int __far *)&MeEggCarried = l1e;
    }
    if (MeType == 0x60) {
      v3 = 9;
    }
    else {
      v3 = 0;
    }
    *(long *)&lc = ((long)(pcStack_a) << 16 | (unsigned)(v3));
    ZapEuMapAt(*(int *)&MePlane,*(int *)&MeLocX,*(int *)&MeLocY);
    if (lc != 0) {
      v8 = (char *)(*(unsigned *)&MeDir ^ 4);
      ZapEuMapAt(*(int *)&MePlane,(int)*v8 + MeLocX,
                 (int)v8[8] + MeLocY);
    }
    ZapEuMapAt(a1,a2,a3);
    if (l16 == 0xc) {
      ZapEuMapAt(a1,l1a,l1c);
    }
    SetAntIndex(a1,l14,0,0,0,0,0);
    if (l16 == 0xc) {
      SetAntIndex(a1,pcStack_6,0,0,0,0,0);
    }
    l4 = (char *)*(int *)&MeLocX;
    v8 = (char *)*(int *)&MeLocY;
    v2 = 0;
    v1 = (char *)MePlane;
    pcStack_6 = v8;
    pcStack_a = v1;
    if ((int)v1 < 2) {
      if (ListIndexA < 1000) {
        AddAntToAList(l4,v8,l8,lc,l10);
        goto LAB_1020_7279;
      }
    }
    else if (v1 == (char *)0x2) {
      if (ListIndexB < 500) {
        AddAntToBList(l4,v8,l8,lc,l10);
LAB_1020_7279:
        v2 = 1;
      }
    }
    else if (ListIndexR < 500) {
      AddAntToRList(l4,v8,l8,lc,l10);
      goto LAB_1020_7279;
    }
    if (!v2) {
      return 0;
    }
    SetLife(pcStack_a,l4,pcStack_6,l8);
    v5 = l12;
    if (MeType == 0x60) {
      v8 = (char *)(*(unsigned *)&MeDir ^ 4);
      l4 = (char *)((int)*v8 + MeLocX);
      pcStack_6 = (char *)((int)v8[8] + MeLocY);
      v2 = 0;
      pcStack_a = (char *)MePlane;
      if ((int)pcStack_a < 2) {
        if (ListIndexA < 1000) {
          AddAntToAList(l4,pcStack_6,l8 + 8,lc,0);
          goto LAB_1020_7358;
        }
      }
      else {
        le = (char *)0x0;
        if (pcStack_a == (char *)0x2) {
          if (ListIndexB < 500) {
            AddAntToBList(l4,pcStack_6,l8 + 8,lc,0);
LAB_1020_7358:
            v2 = 1;
          }
        }
        else if (ListIndexR < 500) {
          AddAntToRList(l4,pcStack_6,l8 + 8,lc,0);
          goto LAB_1020_7358;
        }
      }
      if (!v2) {
        return 0;
      }
      SetLife(pcStack_a,l4,pcStack_6,l8 + 8);
      v5 = l12;
    }
  }
  else {
    if ((l12 & 0x80) != 0) {
      return 0;
    }
    v6 = (int)(l12 & 0x78) >> 3;
    if (v6 == 0) {
      return 0;
    }
    if (0xd < v6) {
      return 0;
    }
    if (v6 == 10) {
      return 0;
    }
    if (v6 == 0xb) {
      return 0;
    }
    if ((v6 == 5) || (v6 == 9)) {
      v5 = (int)*(char *)(((int)(l12 & 0x78) >> 3) + 0x94) << 3 | l12 & 7;
    }
    else if (v6 == 1) {
      GetAntIndex(a1,l14,l26);
      *(int __far *)&MeEggCarried = l1e;
    }
    SetAntIndex(a1,l14,0,0,0,0,0);
    if (l16 == 0xc) {
      SetAntIndex(a1,pcStack_6,0,0,0,0,0);
    }
  }
  *(unsigned *)((int)(long *)grndTile + 2) = v5 & 0x80;
  *(int *)&MeBase = 0;
  MeMode = 0;
  MeSMode = 0;
  *(int *)&MeHealth = 100;
  MeHealthCntDwn = 0;
  if ((MeWarnHealth < MeHealth) && (9 < MeHealth)) {
    MeWantFood = 0;
  }
  else {
    MeWantFood = 1;
  }
  if (a1 < 2) {
    if ((-1 < (int)a2) && ((int)a2 < 0x80)) {
joined_r0x102074e2:
      if ((-1 < (int)a3) && ((int)a3 < 0x40)) {
        v2 = 1;
        goto LAB_1020_74ec;
      }
    }
  }
  else if ((-1 < (int)a2) && ((int)a2 < 0x40)) goto joined_r0x102074e2;
  v2 = 0;
LAB_1020_74ec:
  if (v2) {
    SetLife(a1,a2,a3,0xff);
    if (((unsigned char)v5 & 0x78) == 0x60) {
      v9 = (char *)((unsigned char)((unsigned char)v5 ^ 0xfc) & 7);
      SetLife(a1,(int)*v9 + a2,(int)v9[8] + a3,0xfe);
    }
    *(unsigned *)&MeLocX = a2;
    *(unsigned *)&MeLocY = a3;
    *(unsigned *)&MeDir = v5 & 7;
    *(unsigned *)&MeType = v5 & 0x78;
    MePlane = a1;
  }
  if (MeType < 8) {
    *(int *)&MeEgg = *(int *)&MeDir;
  }
  return 1;
}

