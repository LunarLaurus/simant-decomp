// 7:53da OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeAPill" is 712 bytes, declared 767
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=163 size=55 slots=15 regs_local=30 regs_eval=8 bytes=527 (patch 0005)
extern unsigned char MapA[];
extern int __far PillDir;
extern int __far PillarX;
extern int __far PillarY;
static int g_1048_c5a2;
extern int __far IsValidA();
extern int __far SRand1();

void __far MakeAPill(void)

{
  unsigned char v1;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned char __far *l6;
  
  v3 = SRand1(4);
  l6 = (unsigned char __far *)&PillDir;
  PillDir = v3;
  if (v3 == 0) {
    v4 = SRand1(0x80);
    PillarX = v4;
    v2 = g_1048_c5a2;
    *(int __far *)&PillarY = 0x3f;
    v3 = PillarY;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      if ((*l6 & 1) == 0) {
        v1 = ((unsigned char *)MapA)[v4 * 0x40 + v3];
      }
      else {
        v1 = ((unsigned char *)MapA)[v4 * 0x40 + v3];
        v3 = v4;
      }
      *(unsigned *)((v3 % 6) * 2 + 0x7c0e) = (unsigned)v1;
    }
    v3 = PillarY;
    v4 = PillarX;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      ((unsigned char *)MapA)[v4 * 0x40 + v3] = 0x6c;
      return;
    }
  }
  else if (v3 == 1) {
    *(int __far *)&PillarX = 0;
    v4 = SRand1(0x40);
    PillarY = v4;
    v3 = PillarX;
    v5 = IsValidA(v3,v4);
    if (v5 == 1) {
      if ((*l6 & 1) == 0) {
        v1 = ((unsigned char *)MapA)[v3 * 0x40 + v4];
      }
      else {
        v1 = ((unsigned char *)MapA)[v3 * 0x40 + v4];
        v4 = v3;
      }
      *(unsigned *)((v4 % 6) * 2 + 0x7c0e) = (unsigned)v1;
    }
    v3 = PillarY;
    v4 = PillarX;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      ((unsigned char *)MapA)[v4 * 0x40 + v3] = 0x6b;
      return;
    }
  }
  else if (v3 == 2) {
    v4 = SRand1(0x80);
    PillarX = v4;
    v2 = g_1048_c5a2;
    *(int __far *)&PillarY = 0;
    v3 = PillarY;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      if ((*l6 & 1) == 0) {
        v1 = ((unsigned char *)MapA)[v4 * 0x40 + v3];
      }
      else {
        v1 = ((unsigned char *)MapA)[v4 * 0x40 + v3];
        v3 = v4;
      }
      *(unsigned *)((v3 % 6) * 2 + 0x7c0e) = (unsigned)v1;
    }
    v3 = PillarY;
    v4 = PillarX;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      ((unsigned char *)MapA)[v4 * 0x40 + v3] = 0x6f;
      return;
    }
  }
  else {
    if (v3 != 3) {
      return;
    }
    *(int __far *)&PillarX = 0x7f;
    v4 = SRand1(0x40);
    PillarY = v4;
    v3 = PillarX;
    v5 = IsValidA(v3,v4);
    if (v5 == 1) {
      if ((*l6 & 1) == 0) {
        v1 = ((unsigned char *)MapA)[v3 * 0x40 + v4];
      }
      else {
        v1 = ((unsigned char *)MapA)[v3 * 0x40 + v4];
        v4 = v3;
      }
      *(unsigned *)((v4 % 6) * 2 + 0x7c0e) = (unsigned)v1;
    }
    v3 = PillarY;
    v4 = PillarX;
    v5 = IsValidA(v4,v3);
    if (v5 == 1) {
      ((unsigned char *)MapA)[v4 * 0x40 + v3] = 0x68;
    }
  }
  return;
}

