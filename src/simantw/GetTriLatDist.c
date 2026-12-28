// 1:ca7a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetTriLatDist" is 280 bytes, declared 299
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=107 size=19 slots=19 regs_local=11 regs_eval=6 bytes=233 (patch 0005)
extern unsigned __far triHeight;
extern unsigned __far triWidth;
extern unsigned __far triWidthL;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();

void __far
GetTriLatDist(unsigned *a1,int a2,int a3,int a4,int *a5,
             int a6)

{
  int v1;
  int v2;
  int v3;
  unsigned v4;
  int v5;
  long v6;
  
  v3 = *a5;
  v1 = *(int *)(a3 + 4);
  v4 = a5[1] - *(int *)(a3 + 2);
  v2 = triHeight;
  if (v2 - 2U < v4) {
    *a1 = 0;
  }
  else {
    v4 = _aFldiv((unsigned long)((v2 - v4) - 2) * 0xffff,v2 + -2,0);
    *a1 = v4;
  }
  v2 = _aFuldiv((unsigned long)*a1 * (unsigned long)*(unsigned __far *)&triWidthL,0xffff,0);
  v5 = triWidth + v2 * -2;
  if (v5 < 3) {
    a1[1] = 0;
    a1[2] = 0;
    return;
  }
  v2 = (v3 - v1) - v2;
  if (v2 < v5 + -2) {
    if (v2 < 3) {
      a1[2] = 0;
      goto LAB_1000_cb93;
    }
    v5 = v5 + -2;
    v3 = v5 >> 0xf;
    v6 = _aFlmul(-1 - *a1,0,v2,v2 >> 0xf);
    v4 = _aFldiv(v6,v5,v3);
  }
  else {
    v4 = -*a1 - 1;
  }
  a1[2] = v4;
LAB_1000_cb93:
  a1[1] = (-1 - a1[2]) - *a1;
  return;
}

