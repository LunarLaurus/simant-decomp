// 7:0ab0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetForageDir" is 354 bytes, declared 384
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=129 size=30 slots=22 regs_local=25 regs_eval=2 bytes=285 (patch 0005)
static int g_1048_c4e6;
extern int __far SRand1(int range);
extern int __far SRand8(void);

unsigned __far GetForageDir(int a1,int a2,int a3,unsigned char a4)

{
    int copy_a1 = a1;
  unsigned char v1;
  char v2;
  int v3;
  char v4;
  unsigned v5;
  int v6;
  char *v7;
  unsigned v8;
  int v9;
  char l12;
  char *lc;
  
  if (copy_a1 == 0) {
    if (a2 != 0) {
      if (a2 != 0x3f) {
        v6 = SRand1(3);
        return v6 + 1;
      }
      return 1;
    }
    v5 = 3;
  }
  else if (a2 == 0) {
    if (copy_a1 != 0x7f) {
      v6 = SRand1(3);
      return v6 + 3;
    }
    v5 = 5;
  }
  else if (copy_a1 == 0x7f) {
    if (a2 != 0x3f) {
      v6 = SRand1(3);
      return v6 + 5;
    }
    v5 = 7;
  }
  else {
    if (a2 == 0x3f) {
      v2 = SRand1(3);
      return (unsigned char)(v2 - 1) & 7;
    }
    copy_a1 = copy_a1 >> 1;
    a2 = a2 >> 1;
    if ((a4 & 0x80) == 0) {
      v3 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x6ad2);
    }
    else {
      v3 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x7ad2);
    }
    lc = (char *)SRand8();
    v1 = 0;
    v7 = (char *)0x0;
    do {
      v8 = *v7 + copy_a1 & 0x3f;
      l12 = (char)a2;
      v5 = (unsigned char)(v7[8] + l12) & 0x1f;
      if ((a4 & 0x80) == 0) {
        v4 = *(unsigned char *)(v8 * 0x20 + v5 + 0x6ad2);
      }
      else {
        v4 = *(unsigned char *)(v8 * 0x20 + v5 + 0x7ad2);
      }
      if (v1 < v4) {
        lc = v7;
        v1 = v4;
      }
      v7 = v7 + 1;
    } while ((int)v7 < 8);
    if (v1 == 0) {
      v6 = SRand8();
      lc = (char *)(v6 + a3 * 8);
      v9 = *(int *)&g_1048_c4e6;
    }
    else {
      if (v1 < v3) {
        return 0xffff;
      }
      v9 = *(int *)&g_1048_c4e6;
      lc = lc + a3 * 8;
    }
    v5 = (unsigned)lc[0x24];
  }
  return v5;
}

