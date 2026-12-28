// 5:88a2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FindEggAt" is 506 bytes, declared 499
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=184 size=7 slots=42 regs_local=18 regs_eval=12 bytes=456 (patch 0005)
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern int __far FindLifeIndex(int list, int x, int y, int low, int high, unsigned char mask);
extern void __far GetAntIndex();

int __far FindEggAt(int __far *a1, int a2, int a3, int a4)

{
  int v1;
  unsigned char v2;
  int v3;
  int v4;
  unsigned char l1c [8];
  unsigned l14;
  int l12;
  int le;
  int la;
  int l4;
  
  l4 = 0xffff;
  if (a2 < 2) {
    if ((int)a3 < 0) goto LAB_1020_88d3;
    v4 = SBORROW2(a3,0x7f);
    v1 = a3 - 0x7f;
    v3 = a3 == 0x7f;
LAB_1020_88c0:
    if (((!v3 && v4 == v1 < 0) || ((int)a4 < 0)) || (0x3f < (int)a4))
    goto LAB_1020_88d3;
    v3 = 1;
  }
  else {
    if (-1 < (int)a3) {
      v4 = SBORROW2(a3,0x3f);
      v1 = a3 - 0x3f;
      v3 = v1 == 0;
      goto LAB_1020_88c0;
    }
LAB_1020_88d3:
    v3 = 0;
  }
  if (v3) {
    if (a2 < 0) {
LAB_1020_8900:
      l14 = 0xffff;
    }
    else {
      if (a2 < 2) {
        v2 = ((unsigned char *)LifeA)[a4 + a3 * 0x40];
      }
      else if (a2 == 2) {
        v2 = ((unsigned char *)LifeB)[a4 + a3 * 0x40];
      }
      else {
        if (a2 != 3) goto LAB_1020_8900;
        v2 = ((unsigned char *)LifeR)[a4 + a3 * 0x40];
      }
      l14 = (unsigned)v2;
    }
    if (l14 == 0) {
      l14 = 0xffff;
    }
  }
  else {
    l14 = 0xffff;
  }
  if (((l14 & 0x7f) == 0) || (7 < (l14 & 0x7f))) {
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  if (v3) {
    if ((l14 == 0xff) || (l14 == 0xfe)) {
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    if (!v3) {
      if (a2 < 2) {
        v1 = ListIndexA;
        la = 0x23a4;
        le = 0x278e;
        l12 = 0x2f62;
      }
      else if (a2 == 2) {
        v1 = ListIndexB;
        la = 0x3736;
        le = 0x392c;
        l12 = 0x3d18;
      }
      else {
        v1 = ListIndexR;
        la = 0x4104;
        le = 0x42fa;
        l12 = 0x46e6;
      }
      do {
        v1 = v1 + -1;
        if (v1 < 0) break;
      } while (((*(unsigned char *)(la + v1) != a3) || (*(unsigned char *)(le + v1) != a4))
              || (*(unsigned char *)(l12 + v1) != l14));
      goto LAB_1020_8a7a;
    }
  }
  v1 = FindLifeIndex(a2,a3,a4,1,7,0x7f);
  if (v1 < 0) {
    *a1 = -1;
    return 0xffff;
  }
  GetAntIndex(a2,v1,l1c);
LAB_1020_8a7a:
  *a1 = v1;
  return l14;
}

