// 5:119c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetExitDirB" is 150 bytes, declared 164
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=93 size=14 slots=15 regs_local=3 regs_eval=3 bytes=139 (patch 0005)
extern unsigned char MapB[][64];
extern int __far SRand2(void);

int __far GetExitDirB(int a1, int a2, int a3)

{
  unsigned char v1;
  unsigned char v2;
  int v3;
  char *v4;
  int v5;
  char *la;
  
  if (a2 != 1) {
    v4 = (char *)0x0;
    la = (char *)0x0;
    v2 = 0;
    do {
      v5 = v4[8] + a2;
      v3 = *v4 + a1;
      if ((((-1 < v3) && (v3 < 0x40)) && (-1 < v5)) &&
         (((v5 < 0x40 && (v1 = *(unsigned char *)(v3 * 0x40 + v5 + 0x3a4), v2 < v1)) &&
          ((char *)(a3 ^ 4) != v4)))) {
        la = v4 + 1;
        v2 = v1;
      }
      v4 = v4 + 1;
    } while ((int)v4 < 8);
    return la;
  }
  if (((unsigned char *)MapB)[a1 * 0x40] == '\x18') {
    return (char *)0x1;
  }
  v3 = SRand2();
  return (char *)(v3 * 4 + 3);
}

