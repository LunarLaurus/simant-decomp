// 5:3faa OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_FillMapLegs" is 438 bytes, declared 503
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=199 size=65 slots=63 regs_local=27 regs_eval=15 bytes=402 (patch 0005)
extern unsigned char MapA[][64];
extern int __far SRand1(int range);

void __far FillMapLegs(int a1,int a2,int a3,int a4,unsigned char a5)

{
  unsigned char *v1;
  char v2;
  int v3;
  int v4;
  int v5;
  unsigned char *v6;
  int l8;
  int l6;
  int l4;
  
  if (a1 <= a2) {
    v3 = a1 << 6;
    l8 = (a2 - a1) + 1;
    do {
      if (a3 <= a4) {
        v6 = (unsigned char *)MapA + a3 + v3;
        for (v4 = (a4 - a3) + 1; v4 != 0; v4 = v4 + -1) {
          v1 = v6;
          v6 = v6 + 1;
          *v1 = a5;
        }
      }
      v3 = v3 + 0x40;
      l8 = l8 + -1;
    } while (l8 != 0);
  }
  if (a1 <= a2) {
    l4 = a1 << 6;
    l6 = (a2 - a1) + 1;
    v3 = a3;
    do {
      for (; v3 <= a4; v3 = v3 + 1) {
        v4 = SRand1(0x14);
        if (v4 == 0) {
          v2 = SRand1(5);
          ((unsigned char *)MapA)[l4 + v3] = v2 + '8';
        }
      }
      l4 = l4 + 0x40;
      l6 = l6 + -1;
      v3 = a3;
    } while (l6 != 0);
  }
  if (a1 <= a1 + 3) {
    l4 = a1 << 6;
    l8 = 4;
    do {
      if (a3 <= a3 + 3) {
        v6 = (unsigned char *)MapA + a3 + l4;
        for (v3 = 4; v3 != 0; v3 = v3 + -1) {
          v1 = v6;
          v6 = v6 + 1;
          *v1 = 0xc0;
        }
      }
      l4 = l4 + 0x40;
      l8 = l8 + -1;
    } while (l8 != 0);
  }
  v3 = a2 + -3;
  if (v3 <= a2) {
    v4 = v3 * 0x40;
    l8 = (a2 - v3) + 1;
    do {
      if (a3 <= a3 + 3) {
        v6 = (unsigned char *)MapA + a3 + v4;
        for (v5 = 4; v5 != 0; v5 = v5 + -1) {
          v1 = v6;
          v6 = v6 + 1;
          *v1 = 0xc0;
        }
      }
      v4 = v4 + 0x40;
      l8 = l8 + -1;
    } while (l8 != 0);
  }
  if (a1 <= a1 + 3) {
    l4 = a1 << 6;
    l8 = 4;
    do {
      if (a4 + -3 <= a4) {
        v6 = (unsigned char *)MapA + a4 + -3 + l4;
        for (v4 = (a4 - (a4 + -3)) + 1; v4 != 0; v4 = v4 + -1) {
          v1 = v6;
          v6 = v6 + 1;
          *v1 = 0xc0;
        }
      }
      l4 = l4 + 0x40;
      l8 = l8 + -1;
    } while (l8 != 0);
  }
  if (v3 <= a2) {
    l4 = v3 * 0x40;
    l8 = (a2 - v3) + 1;
    do {
      if (a4 + -3 <= a4) {
        v6 = (unsigned char *)MapA + a4 + -3 + l4;
        for (v3 = (a4 - (a4 + -3)) + 1; v3 != 0; v3 = v3 + -1) {
          v1 = v6;
          v6 = v6 + 1;
          *v1 = 0xc0;
        }
      }
      l4 = l4 + 0x40;
      l8 = l8 + -1;
    } while (l8 != 0);
  }
  return;
}

