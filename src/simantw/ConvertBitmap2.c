// 2:2710 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertBitmap2" is 856 bytes, declared 816
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=370 size=40 slots=136 regs_local=30 regs_eval=33 bytes=751 (patch 0005)
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFlrem();

void __far
ConvertBitmap2(unsigned a1,int a2,unsigned a3,int a4,int a5,int a6,
              unsigned a7,int a8,int a9,unsigned a10)

{
  unsigned char v1;
  unsigned char v2;
  unsigned char v3;
  unsigned char v4;
  unsigned char *v5;
  char v6;
  int v7;
  int v8;
  unsigned v9;
  unsigned v10;
  int v11;
  unsigned char v12;
  unsigned char v13;
  int v14;
  int v15;
  int v16;
  long v17;
  long v18;
  long v19;
  unsigned l1e;
  int l1c;
  unsigned l1a;
  int l18;
  unsigned le;
  int lc;
  unsigned l6;
  int l4;
  
  v7 = a6 * 4 + 0x1f;
  v7 = ((int)(v7 + (v7 >> 0xf & 0x1fU)) >> 5) << 2;
  if (a8 % 8 == 0) {
    v8 = a8 + (a8 >> 0xf & 7U);
    v9 = v8 >> 3;
    v8 = v8 >> 0xf;
  }
  else {
    v8 = a8 + (a8 >> 0xf & 7U);
    v10 = v8 >> 3;
    v9 = v10 + 1;
    v8 = (v8 >> 0xf) + (unsigned)(0xfffe < v10);
  }
  if (a9 < 0) {
    l1c = -a9;
LAB_1008_2778:
    l18 = a8;
  }
  else {
    l1c = 0;
    if (a9 + a8 <= a6) goto LAB_1008_2778;
    l18 = a6 - a9;
  }
  if ((int)a10 < 0) {
    l1e = -a10;
  }
  else {
    l1e = 0;
    if (a5 < (int)(a7 + a10)) {
      l1a = a5 - a10;
      goto LAB_1008_27c0;
    }
  }
  l1a = a7;
LAB_1008_27c0:
  lc = (int)l1e >> 0xf;
  le = l1e;
  v14 = (int)l1a >> 0xf;
  if ((lc <= v14) && ((lc < v14 || (l1e < l1a)))) {
    do {
      v17 = _aFlmul((a7 - le) + -1,
                       ((((int)a7 >> 0xf) - lc) - (unsigned)(a7 < le)) -
                       (unsigned)(a7 - le == 0),v9,v8);
      v11 = (int)v17;
      l6 = l1c >> 1;
      l4 = l1c >> 0xf;
      v15 = l18 >> 0xf;
      if ((l4 <= v15) && ((l4 < v15 || (l6 < (unsigned)(l18 >> 1))))) {
        v18 = _aFlmul(a10 + le,
                         ((int)a10 >> 0xf) + lc + (unsigned)((unsigned)(a10) + (unsigned)(le) < (unsigned)(a10)),v7,
                         v7 >> 0xf);
        do {
          do {
            v19 = _aFldiv(l6,l4,4,0);
            v19 = v19 + ((long)(((int)((unsigned long)v17 >> 0x10) << 1 | (unsigned)(v11 < 0)) << 1
                                       | (unsigned)(v11 << 1 < 0)) << 16 | (unsigned)(v11 * 4));
            v6 = _aFlrem(l6,l4,4,0);
            v5 = (unsigned char *)(v19 + ((long)((v8 << 1 | (unsigned)((int)v9 < 0)) + v8 +
                                                (unsigned)((unsigned)(v9 * 2) + (unsigned)(v9) < (unsigned)(v9 * 2))) << 16 | (unsigned)(v9 * 3)) +
                             (unsigned long)a3);
            v1 = *(unsigned char *)v5;
            v2 = *(unsigned char *)(unsigned char *)(v19 + (unsigned long)a3);
            v12 = v6 * -2 + 7;
            v13 = v6 * -2 + 6;
            v5 = (unsigned char *)(v19 + ((long)(v8) << 16 | (unsigned)(v9)) + (unsigned long)a3);
            v3 = *(unsigned char *)v5;
            v5 = (unsigned char *)(v19 + ((long)(v8 << 1 | (unsigned)((int)v9 < 0)) << 16 | (unsigned)(v9 * 2)) +
                             (unsigned long)a3);
            v4 = *(unsigned char *)v5;
            v5 = (unsigned char *)(v18 + ((long)(a9 >> 0xf) << 16 | (unsigned)(a9 >> 1)) +
                              ((long)(l4) << 16 | (unsigned)(l6)) + (unsigned long)a1);
            *(unsigned char *)v5 =
                 ((v4 >> (v13 & 0x1f) & 1 |
                  ((((v4 >> (v12 & 0x1f) & 1 | (v1 >> (v12 & 0x1f)) << 1) << 1 |
                    v3 >> (v12 & 0x1f) & 1) << 1 | v2 >> (v12 & 0x1f) & 1) << 1 |
                  v1 >> (v13 & 0x1f) & 1) << 1) << 1 | v3 >> (v13 & 0x1f) & 1) << 1 |
                 v2 >> (v13 & 0x1f) & 1;
            v16 = 0xfffe < l6;
            l6 = l6 + 1;
            l4 = l4 + (unsigned)v16;
          } while (l4 < v15);
        } while ((l4 <= v15) && (l6 < (unsigned)(l18 >> 1)));
      }
      v16 = 0xfffe < le;
      le = le + 1;
      lc = lc + (unsigned)v16;
    } while ((lc < v14) || ((lc <= v14 && (le < l1a))));
  }
  return;
}

