// 4:82b6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MaMemMove" is 192 bytes, declared 201
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=117 size=9 slots=49 regs_local=3 regs_eval=4 bytes=175 (patch 0005)
void __far MaMemMove(unsigned char *a1,unsigned char *a2,unsigned a3,int a4)

{
  int v1;
  long le;
  long la;
  unsigned l6;
  unsigned int l4;
  
  if ((unsigned char *)a2 < (unsigned char *)a1) {
    a1 = (unsigned char *)
              ((long)((a4 + ((int *)&a1)[1] + (unsigned)CARRY2(a3,(unsigned)(unsigned char *)a1))
                       - (unsigned)((unsigned char *)a1 + a3 == (unsigned char *)0x0)) << 16 | (unsigned)(
                       (unsigned char *)a1 + a3 + -1));
    a2 = (unsigned char *)
              ((long)((a4 + ((int *)&a2)[1] + (unsigned)CARRY2(a3,(unsigned)(unsigned char *)a2))
                       - (unsigned)((unsigned char *)a2 + a3 == (unsigned char *)0x0)) << 16 | (unsigned)(
                       (unsigned char *)a2 + a3 + -1));
    if (a4 != 0 || a3 != 0) {
      do {
        *a1 = *a2;
        a1 = (unsigned char *)
                  ((long)(((int *)&a1)[1] - (unsigned)((unsigned char *)a1 == (unsigned char *)0x0)) << 16 | (unsigned)(
                           (unsigned char *)a1 + -1));
        a2 = (unsigned char *)
                  ((long)(((int *)&a2)[1] - (unsigned)((unsigned char *)a2 == (unsigned char *)0x0)) << 16 | (unsigned)(
                           (unsigned char *)a2 + -1));
        v1 = a3 == 0;
        a3 = a3 - 1;
        a4 = a4 - (unsigned)v1;
      } while (a4 != 0 || a3 != 0);
      return;
    }
  }
  else {
    la = a1;
    le = a2;
    l6 = a3;
    l4 = a4;
    if (a4 != 0 || a3 != 0) {
      do {
        *(char *)la = *(char *)le;
        la = (unsigned char *)
                  ((long)(((int *)&la)[1] + (unsigned)((unsigned char *)0xfffe < (unsigned char *)la)) << 16 | (unsigned)(
                           (unsigned char *)la + 1));
        le = (unsigned char *)
                  ((long)(((int *)&le)[1] + (unsigned)((unsigned char *)0xfffe < (unsigned char *)le)) << 16 | (unsigned)(
                           (unsigned char *)le + 1));
        v1 = l6 == 0;
        l6 = l6 - 1;
        l4 = l4 - (unsigned)v1;
      } while (l4 != 0 || l6 != 0);
    }
  }
  return;
}

