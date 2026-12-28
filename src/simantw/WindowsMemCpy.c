// 2:150e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_WindowsMemCpy" is 78 bytes, declared 81
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=49 size=3 slots=14 regs_local=2 regs_eval=0 bytes=73 (patch 0005)
void __far WindowsMemCpy(unsigned char *a1,unsigned char *a2,int a3,int a4)

{
  unsigned char *v1;
  unsigned char *v2;
  int v3;
  
  if ((a4 != 0) || (a3 != 0)) {
    v3 = a4 + -1 + (unsigned)(a3 != 0);
    do {
      v2 = a2;
      v1 = a1;
      if ((unsigned char *)a2 == (unsigned char *)0xffff) {
        ((int *)&a2)[1] = ((int *)&a2)[1] + 0xa8;
      }
      a2 = a2 + 1;
      if ((unsigned char *)a1 == (unsigned char *)0xffff) {
        ((int *)&a1)[1] = ((int *)&a1)[1] + 0xa8;
      }
      a1 = a1 + 1;
      *v1 = *v2;
      a3 = a3 + -1;
    } while ((a3 != 0) || (v3 = v3 + -1, -1 < v3));
  }
  return;
}

