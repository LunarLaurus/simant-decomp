// 5:2db6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExitHole" is 386 bytes, declared 313
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=103 size=73 slots=17 regs_local=4 regs_eval=3 bytes=249 (patch 0005)
extern int __far AlistM;
extern int __far AlistS;
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far ListIndexA;
extern unsigned char MapA[];
extern int __far IsValidA();

int __far
ExitHole(int a1,int a2,unsigned char a3,int a4,unsigned char a5)

{
  int v1;
  int v2;
  char *v3;
  int v4;
  int v5;
  unsigned char l4;
  
  v3 = (char *)0x0;
  do {
    v5 = v3[8] + a2;
    v1 = *v3 + a1;
    v2 = IsValidA(v1,v5);
    v4 = ListIndexA;
    if ((v2 == 1) && ((unsigned char)((unsigned char *)MapA)[v1 * 0x40 + v5] < 0x50)) break;
    v3 = v3 + 1;
  } while ((int)v3 < 8);
  if (v3 == (char *)0x8) {
    return 0;
  }
  l4 = (unsigned char)v1;
  *(unsigned char __far *)((char __far *)&AlistX + ListIndexA) = l4;
  *(unsigned char __far *)((char __far *)&AlistY + v4) = (char)v5;
  *(unsigned char __far *)((char __far *)&AlistT + v4) = a3;
  *(unsigned char __far *)((char __far *)&AlistM + v4) = (char)a4;
  if (a4 == 6) {
    *(unsigned char __far *)((char __far *)&AlistS + v4) = a5;
  }
  else {
    *(unsigned char __far *)((char __far *)&AlistS + v4) = 0;
    if ((a4 != 3) && (a4 != 7)) {
      if ((a3 & 0x80) == 0) {
        if (0x3f < a1) goto LAB_1020_2e73;
      }
      else if (a1 < 0x41) goto LAB_1020_2e73;
      *(unsigned char __far *)((char __far *)&AlistS + ListIndexA) = 0x78;
    }
  }
LAB_1020_2e73:
  if (ListIndexA < 1000) {
    ListIndexA = ListIndexA + 1;
  }
  else {
    v4 = 0;
    v1 = 0;
    if (0 < ListIndexA) {
      do {
        if (*(char __far *)((char __far *)&AlistT + v4) == '\0') {
          v1 = v1 + -1;
        }
        else if (v1 != 0) {
          v2 = v4 + v1;
          *(unsigned char __far *)((char __far *)&AlistT + v2) = *(unsigned char __far *)((char __far *)&AlistT + v4);
          *(unsigned char __far *)((char __far *)&AlistX + v2) = *(unsigned char __far *)((char __far *)&AlistX + v4);
          *(unsigned char __far *)((char __far *)&AlistY + v2) = *(unsigned char __far *)((char __far *)&AlistY + v4);
          *(unsigned char __far *)((char __far *)&AlistM + v2) = *(unsigned char __far *)((char __far *)&AlistM + v4);
          *(unsigned char __far *)((char __far *)&AlistS + v2) = *(unsigned char __far *)((char __far *)&AlistS + v4);
        }
        v4 = v4 + 1;
      } while (v4 < ListIndexA);
    }
    ListIndexA = ListIndexA + v1;
    if (ListIndexA < 1000) {
      ListIndexA = ListIndexA + 1;
    }
  }
  return 1;
}

