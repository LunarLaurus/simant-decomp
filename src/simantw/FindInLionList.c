// 7:4b12 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FindInLionList" is 62 bytes, declared 69
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=11 size=7 slots=0 regs_local=0 regs_eval=0 bytes=15 (patch 0005)
extern int __far LionIndex;
extern unsigned char __far LionListX[10];
extern unsigned char __far LionListY[10];

int __far FindInLionList(unsigned a1,unsigned a2)

{
  int v1;
  
  v1 = LionIndex + -1;
  if (v1 < 0) {
    return v1;
  }
  while ((*(unsigned char __far *)((char __far *)&LionListX + v1) != a1 || (*(unsigned char __far *)((char __far *)&LionListY + v1) != a2))) {
    v1 = v1 + -1;
    if (v1 < 0) {
      return v1;
    }
  }
  return v1;
}

