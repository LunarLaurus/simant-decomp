// 7:57d2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakePillFood" is 570 bytes, declared 560
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=96 size=10 slots=42 regs_local=2 regs_eval=0 bytes=402 (patch 0005)
extern unsigned char MapA[];
extern int __far PillDir;
extern int __far PillarX;
extern int __far PillarY;
extern int __far IsValidA();

void __far MakePillFood(void)

{
  int v1;
  int v2;
  int v3;
  unsigned char __far *l8;
  int l4;
  
  l8 = (unsigned char __far *)&PillDir;
  v1 = PillDir;
  if (v1 == 0) {
    l4 = 0;
    do {
      v3 = PillarY + l4;
      v1 = PillarX;
      v2 = IsValidA(v1,v3);
      if (v2 == 1) {
        v2 = IsValidA(v1,v3);
        if (v2 == 1) {
          v2 = v3;
          if ((*l8 & 1) != 0) {
            v2 = v1;
          }
          ((unsigned char *)MapA)[v1 * 0x40 + v3] = *(unsigned char *)((v2 % 6) * 2 + 0x7c0e);
        }
        if ((unsigned char)((unsigned char *)MapA)[v1 * 0x40 + v3] < 0x18) {
          ((unsigned char *)MapA)[v1 * 0x40 + v3] = 0x4b;
        }
      }
      l4 = l4 + 1;
    } while (l4 < 6);
    return;
  }
  if (v1 == 1) {
    l4 = 0;
    do {
      v1 = PillarY;
      v3 = PillarX - l4;
      v2 = IsValidA(v3,v1);
      if (v2 == 1) {
        v2 = IsValidA(v3,v1);
        if (v2 == 1) {
          v2 = v1;
          if ((*l8 & 1) != 0) {
            v2 = v3;
          }
          ((unsigned char *)MapA)[v3 * 0x40 + v1] = *(unsigned char *)((v2 % 6) * 2 + 0x7c0e);
        }
        if ((unsigned char)((unsigned char *)MapA)[v3 * 0x40 + v1] < 0x18) {
          ((unsigned char *)MapA)[v3 * 0x40 + v1] = 0x4b;
        }
      }
      l4 = l4 + 1;
    } while (l4 < 6);
    return;
  }
  if (v1 == 2) {
    l4 = 0;
    do {
      v3 = PillarY - l4;
      v1 = PillarX;
      v2 = IsValidA(v1,v3);
      if (v2 == 1) {
        v2 = IsValidA(v1,v3);
        if (v2 == 1) {
          v2 = v3;
          if ((*l8 & 1) != 0) {
            v2 = v1;
          }
          ((unsigned char *)MapA)[v1 * 0x40 + v3] = *(unsigned char *)((v2 % 6) * 2 + 0x7c0e);
        }
        if ((unsigned char)((unsigned char *)MapA)[v1 * 0x40 + v3] < 0x18) {
          ((unsigned char *)MapA)[v1 * 0x40 + v3] = 0x4b;
        }
      }
      l4 = l4 + 1;
    } while (l4 < 6);
    return;
  }
  if (v1 != 3) {
    return;
  }
  l4 = 0;
  do {
    v1 = PillarY;
    v3 = PillarX + l4;
    v2 = IsValidA(v3,v1);
    if (v2 == 1) {
      v2 = IsValidA(v3,v1);
      if (v2 == 1) {
        v2 = v1;
        if ((*l8 & 1) != 0) {
          v2 = v3;
        }
        ((unsigned char *)MapA)[v3 * 0x40 + v1] = *(unsigned char *)((v2 % 6) * 2 + 0x7c0e);
      }
      if ((unsigned char)((unsigned char *)MapA)[v3 * 0x40 + v1] < 0x18) {
        ((unsigned char *)MapA)[v3 * 0x40 + v1] = 0x4b;
      }
    }
    l4 = l4 + 1;
  } while (l4 < 6);
  return;
}

