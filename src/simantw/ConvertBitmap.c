// 2:246e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertBitmap" is 672 bytes, declared 674
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=288 size=2 slots=108 regs_local=22 regs_eval=31 bytes=627 (patch 0005)
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFlrem();

void __far
ConvertBitmap(unsigned a1,int a2,unsigned a3,int a4,unsigned a5,int a6)

{
    int copy_a6 = a6;
  unsigned char v1;
  unsigned char v2;
  unsigned char v3;
  unsigned char v4;
  unsigned char *v5;
  char v6;
  int v7;
  unsigned v8;
  unsigned v9;
  int v10;
  unsigned char v11;
  unsigned char v12;
  unsigned v13;
  unsigned v14;
  int v15;
  long v16;
  long v17;
  long v18;
  unsigned le;
  int lc;
  unsigned l6;
  unsigned l4;
  
  v7 = copy_a6 * 4 + 0x1f;
  v8 = ((int)(v7 + (v7 >> 0xf & 0x1fU)) >> 5) << 2;
  v13 = (int)v8 >> 0xf;
  if (copy_a6 % 8 == 0) {
    copy_a6 = copy_a6 + (copy_a6 >> 0xf & 7U);
    v9 = copy_a6 >> 3;
    copy_a6 = copy_a6 >> 0xf;
  }
  else {
    copy_a6 = copy_a6 + (copy_a6 >> 0xf & 7U);
    v14 = copy_a6 >> 3;
    v9 = v14 + 1;
    copy_a6 = (copy_a6 >> 0xf) + (unsigned)(0xfffe < v14);
  }
  lc = 0;
  le = 0;
  if (0 < (int)a5) {
    v7 = ((int)a5 >> 0xf) + -1 + (unsigned)(a5 != 0);
    v14 = a5;
    do {
      v16 = _aFlmul((a5 - le) + -1,
                       ((((int)a5 >> 0xf) - lc) - (unsigned)(a5 < le)) -
                       (unsigned)(a5 - le == 0),v9,copy_a6);
      v10 = (int)v16;
      l4 = 0;
      l6 = 0;
      if (((int)v8 < 0) || (v8 != 0)) {
        v17 = _aFlmul(le,lc,v8,v13);
        do {
          do {
            v18 = _aFldiv(l6,l4,4,0);
            v18 = v18 + ((long)(((int)((unsigned long)v16 >> 0x10) << 1 | (unsigned)(v10 < 0)) << 1
                                       | (unsigned)(v10 << 1 < 0)) << 16 | (unsigned)(v10 * 4));
            v6 = _aFlrem(l6,l4,4,0);
            v5 = (unsigned char *)(v18 + ((long)((copy_a6 << 1 | (unsigned)((int)v9 < 0)) + copy_a6 +
                                                (unsigned)((unsigned)(v9 * 2) + (unsigned)(v9) < (unsigned)(v9 * 2))) << 16 | (unsigned)(v9 * 3)) +
                             (unsigned long)a3);
            v1 = *(unsigned char *)v5;
            v2 = *(unsigned char *)(unsigned char *)(v18 + (unsigned long)a3);
            v11 = v6 * -2 + 7;
            v12 = v6 * -2 + 6;
            v5 = (unsigned char *)(v18 + ((long)(copy_a6) << 16 | (unsigned)(v9)) + (unsigned long)a3);
            v3 = *(unsigned char *)v5;
            v5 = (unsigned char *)(v18 + ((long)(copy_a6 << 1 | (unsigned)((int)v9 < 0)) << 16 | (unsigned)(v9 * 2)) +
                             (unsigned long)a3);
            v4 = *(unsigned char *)v5;
            v5 = (unsigned char *)(v17 + ((long)(l4) << 16 | (unsigned)(l6)) + (unsigned long)a1);
            *(unsigned char *)v5 =
                 ((v4 >> (v12 & 0x1f) & 1 |
                  ((((v4 >> (v11 & 0x1f) & 1 | (v1 >> (v11 & 0x1f)) << 1) << 1 |
                    v3 >> (v11 & 0x1f) & 1) << 1 | v2 >> (v11 & 0x1f) & 1) << 1 |
                  v1 >> (v12 & 0x1f) & 1) << 1) << 1 | v3 >> (v12 & 0x1f) & 1) << 1 |
                 v2 >> (v12 & 0x1f) & 1;
            v15 = 0xfffe < l6;
            l6 = l6 + 1;
            l4 = l4 + v15;
          } while (l4 < v13);
        } while ((l4 <= v13) && (l6 < v8));
      }
      v15 = 0xfffe < le;
      le = le + 1;
      lc = lc + (unsigned)v15;
      v14 = v14 - 1;
    } while ((v14 != 0) || (v7 = v7 + -1, -1 < v7));
  }
  return;
}

