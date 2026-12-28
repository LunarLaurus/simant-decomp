// 5:631e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ClearMyLife" is 526 bytes, declared 465
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=174 size=61 slots=45 regs_local=10 regs_eval=0 bytes=428 (patch 0005)
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int __far IsValidLocation(int kind, int x, int y);
extern void __far SetLife(int plane, int x, int y, int value);
extern int ZapEuMapAt(int a, int x, int y);

void __far ClearMyLife(int a1, int a2, int a3, int a4, int a5)

{
    int copy_a2 = a2;
  int v1;
  unsigned v2;
  int v3;
  int v4;
  
  if (a1 < 2) {
    if (((copy_a2 < 0) || (0x7f < copy_a2)) || ((a3 < 0 || (0x3f < a3))))
    goto LAB_1020_635e;
LAB_1020_6341:
    v3 = 1;
  }
  else {
    if ((((-1 < copy_a2) && (copy_a2 < 0x40)) && (-1 < a3)) && (a3 < 0x40))
    goto LAB_1020_6341;
LAB_1020_635e:
    v3 = 0;
  }
  if (v3) {
    v2 = 0xffff;
    v1 = IsValidLocation(a1,copy_a2,a3);
    if (v1 == 1) {
      if (-1 < a1) {
        if (a1 < 2) {
          v2 = *(unsigned *)((unsigned char *)LifeA + a3 + copy_a2 * 0x40);
        }
        else if (a1 == 2) {
          v2 = *(unsigned *)((unsigned char *)LifeB + a3 + copy_a2 * 0x40);
        }
        else {
          if (a1 != 3) goto LAB_1020_63c3;
          v2 = *(unsigned *)((unsigned char *)LifeR + a3 + copy_a2 * 0x40);
        }
        v2 = v2 & 0xff;
      }
LAB_1020_63c3:
      if (v2 == 0) {
        v2 = 0xffff;
      }
    }
    if (v2 == 0xff) {
      SetLife(a1,copy_a2,a3,0);
    }
    ZapEuMapAt(a1,copy_a2,a3);
  }
  if (a4 != 0x60) {
    return;
  }
  copy_a2 = *(char *)(a5 ^ 4) + copy_a2;
  a3 = ((char *)(a5 ^ 4))[8] + a3;
  if (a1 < 2) {
    if (copy_a2 < 0) goto LAB_1020_6438;
    v4 = SBORROW2(copy_a2,0x7f);
    v1 = copy_a2 + -0x7f;
    v3 = copy_a2 == 0x7f;
LAB_1020_6474:
    if (((!v3 && v4 == v1 < 0) || (a3 < 0)) || (0x3f < a3)) goto LAB_1020_6438;
    v3 = 1;
  }
  else {
    if (-1 < copy_a2) {
      v4 = SBORROW2(copy_a2,0x3f);
      v1 = copy_a2 + -0x3f;
      v3 = copy_a2 == 0x3f;
      goto LAB_1020_6474;
    }
LAB_1020_6438:
    v3 = 0;
  }
  if (!v3) {
    return;
  }
  v2 = 0xffff;
  v1 = IsValidLocation(a1,copy_a2,a3);
  if (v1 != 1) goto LAB_1020_64c2;
  if (-1 < a1) {
    if (a1 < 2) {
      v2 = *(unsigned *)((unsigned char *)LifeA + a3 + copy_a2 * 0x40);
    }
    else if (a1 == 2) {
      v2 = *(unsigned *)((unsigned char *)LifeB + a3 + copy_a2 * 0x40);
    }
    else {
      if (a1 != 3) goto LAB_1020_64bb;
      v2 = *(unsigned *)((unsigned char *)LifeR + a3 + copy_a2 * 0x40);
    }
    v2 = v2 & 0xff;
  }
LAB_1020_64bb:
  if (v2 == 0) {
    v2 = 0xffff;
  }
LAB_1020_64c2:
  if (v2 == 0xfe) {
    SetLife(a1,copy_a2,a3,0);
  }
  ZapEuMapAt(a1,copy_a2,a3);
  return;
}

