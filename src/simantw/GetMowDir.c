// 7:1f5c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMowDir" is 234 bytes, declared 225
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=66 size=9 slots=6 regs_local=11 regs_eval=3 bytes=160 (patch 0005)
extern int BoyHere;
extern int __far BoyMessOn;
extern int __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int __far YardCycle;
static int g_1048_c4f6;
extern int __far MacTickCount();

unsigned __far GetMowDir(int a1,int a2)

{
  int *v1;
  int v2;
  int v3;
  unsigned v4;
  int v5;
  int v6;
  unsigned l6;
  
  l6 = 3;
  do {
    v5 = *(char *)(l6 + 0x25d4) + a1;
    v6 = *(char *)(l6 + 0x25d8) + a2;
    if ((((v5 < 0) || (v6 < 0)) || (0xb < v5)) || (0xf < v6)) {
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    if ((v2) &&
       (v4 = 1 << ((unsigned char)v6 & 0x1f), (*(unsigned *)(v5 * 2 + -0x5f4a) & v4) != 0)) {
      v1 = (int *)(v5 * 2 + -0x5f4a);
      *v1 = *v1 - v4;
      return l6;
    }
    l6 = l6 - 1;
  } while (-1 < (int)l6);
  if (10 < a1) {
    return 0;
  }
  if (a2 < 0xf) {
    if (a2 < 1) {
      v4 = MacTickCount();
      v3 = g_1048_c4f6;
      BoyMsgCnt = v4 + 300;
      *(int *)0x7d4c = a2 + (unsigned)(0xfed3 < v4);
      *(int __far *)&BoyMessOn = 1;
      *(int __far *)&BoyMsgOffset = 6;
      BoyHere = 4;
      return 2;
    }
    return *(unsigned char __far *)&YardCycle & 3;
  }
  return 1;
}

