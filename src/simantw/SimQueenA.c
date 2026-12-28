// 6:0a74 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 119 (6:0aeb): _FindInAList is at 5:2c42, the program calls offset 76ff
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=47 size=0 slots=7 regs_local=5 regs_eval=2 bytes=117 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistX[];
extern unsigned char __far AlistY[];
extern unsigned char LifeA[][64];
extern int __far FindInAList(int x, int y);

void __near SimQueenA(int a1)

{
  unsigned char v1;
  int v2;
  int v3;
  unsigned v4;
  int v5;
  unsigned v6;
  
  v6 = *(unsigned __far *)((char __far *)&AlistY + a1) & 0xff;
  v1 = *(unsigned char __far *)((char __far *)&AlistT + a1);
  v4 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + a1);
  ((unsigned char *)LifeA)[v4 * 0x40 + v6] = v1;
  if (0x67 < (v1 & 0x7f)) {
    v3 = (int)((char *)(v1 & 7))[8] + v6;
    v5 = (int)*(char *)(v1 & 7) + v4;
    if (((unsigned)(unsigned char)((unsigned char *)LifeA)[v5 * 0x40 + v3] - (unsigned)v1 == -8) ||
       (v3 = FindInAList(v5,v3), -1 < v3)) {
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    if (v2) {
      ((unsigned char *)LifeA)[v4 * 0x40 + v6] = 0;
      *(unsigned char __far *)((char __far *)&AlistT + a1) = 0;
    }
    return;
  }
  return;
}

