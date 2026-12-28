// 2:1f04 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertMaskBitmap2" is 1204 bytes, declared 1385
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=620 size=181 slots=218 regs_local=54 regs_eval=50 bytes=1159 (patch 0005)
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFlrem();

void __far
ConvertMaskBitmap2(unsigned a1,int a2,unsigned a3,int a4,int a5,int a6,
                  unsigned a7,int a8,int a9,unsigned a10)

{
  unsigned char v1;
  unsigned char v2;
  unsigned char v3;
  unsigned char v4;
  long v5;
  long v6;
  unsigned char *v7;
  unsigned char *v8;
  long v9;
  unsigned char *v10;
  char v11;
  int v12;
  int v13;
  unsigned v14;
  unsigned v15;
  unsigned v16;
  unsigned v17;
  unsigned char *v18;
  unsigned char v19;
  unsigned char v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  long v26;
  long v27;
  long v28;
  unsigned char __far *l3c;
  unsigned char __far *l36;
  unsigned l22;
  int l20;
  unsigned l1e;
  int l1c;
  unsigned l12;
  int l10;
  unsigned la;
  unsigned l8;
  
  v12 = a6 * 4 + 0x1f;
  v12 = ((int)(v12 + (v12 >> 0xf & 0x1fU)) >> 5) << 2;
  if (a8 % 8 == 0) {
    v13 = a8 + (a8 >> 0xf & 7U);
    v14 = v13 >> 3;
    v13 = v13 >> 0xf;
  }
  else {
    v13 = a8 + (a8 >> 0xf & 7U);
    v15 = v13 >> 3;
    v14 = v15 + 1;
    v13 = (v13 >> 0xf) + (unsigned)(0xfffe < v15);
  }
  v6 = ((long)(v13) << 16 | (unsigned)(v14));
  if (a9 < 0) {
    l20 = -a9;
LAB_1008_1f6f:
    l1c = a8;
  }
  else {
    l20 = 0;
    if (a9 + a8 <= a6) goto LAB_1008_1f6f;
    l1c = a6 - a9;
  }
  if ((int)a10 < 0) {
    l22 = -a10;
  }
  else {
    l22 = 0;
    if (a5 < (int)(a7 + a10)) {
      l1e = a5 - a10;
      goto LAB_1008_1f89;
    }
  }
  l1e = a7;
LAB_1008_1f89:
  l10 = (int)l22 >> 0xf;
  l12 = l22;
  v21 = (int)l1e >> 0xf;
  if ((l10 <= v21) && ((l10 < v21 || (l22 < l1e)))) {
    v9 = ((long)((v13 << 1 | (unsigned)((int)v14 < 0)) + v13 +
                     (unsigned)((unsigned)(v14 * 2) + (unsigned)(v14) < (unsigned)(v14 * 2))) << 16 | (unsigned)(v14 * 3));
    do {
      v26 = _aFlmul((a7 - l12) + -1,
                       ((((int)a7 >> 0xf) - l10) - (unsigned)(a7 < l12)) -
                       (unsigned)(a7 - l12 == 0),v14,v13);
      v22 = (int)((unsigned long)v26 >> 0x10);
      v17 = (unsigned)v26;
      v15 = v17 * 5;
      v22 = ((v22 << 1 | (unsigned)((int)v17 < 0)) << 1 | (unsigned)((int)(v17 << 1) < 0)) +
               v22 + (unsigned)((unsigned)(v17 * 4) + (unsigned)(v17) < (unsigned)(v17 * 4));
      la = l20 >> 1;
      l8 = l20 >> 0xf;
      v23 = l1c >> 0xf;
      if (((int)l8 <= v23) && (((int)l8 < v23 || (la < (unsigned)(l1c >> 1))))
         ) {
        v27 = _aFlmul(a10 + l12,
                         ((int)a10 >> 0xf) + l10 + (unsigned)((unsigned)(a10) + (unsigned)(l12) < (unsigned)(a10)),v12,
                         v12 >> 0xf);
        v27 = v27 + ((long)(a9 >> 0xf) << 16 | (unsigned)(a9 >> 1));
        do {
          v5 = ((long)(l8) << 16 | (unsigned)(la));
          v28 = _aFldiv(la,l8,4,0);
          v28 = v28 + ((long)(v22) << 16 | (unsigned)(v15)) + v6;
          v11 = _aFlrem(la,l8,4,0);
          v11 = v11 * -2;
          v19 = v11 + 7;
          v17 = (unsigned)(((unsigned long)(((int)l8 >> 1 & 1U) != 0) << 0x10 |
                          (unsigned long)(CONCAT12((l8 & 1) != 0,la) >> 1)) >> 1);
          v16 = v17 + v15;
          v17 = (unsigned)*(unsigned char *)(v16 + a3) << (((unsigned char)la & 3) << 1) & 0xc0;
          if (v17 == 0x40) {
            v19 = v11 + 6;
            v7 = (unsigned char *)(v27 + v5 + (unsigned long)a1);
            v18 = (unsigned char *)v7;
            v24 = (int)((unsigned long)v7 >> 0x10) * 0x10 + a2;
            v7 = (unsigned char *)(v28 + v6 + (unsigned long)a3);
            l36 = (unsigned char __far *)((long)(v24) << 16 | (unsigned)(v18));
            v8 = (unsigned char *)(v28 + ((long)(v13 << 1 | (unsigned)((int)v14 < 0)) << 16 | (unsigned)(v14 * 2)) +
                             (unsigned long)a3);
            v10 = (unsigned char *)(v28 + v9 + (unsigned long)a3);
            v19 = ((*(unsigned char *)v8 >> (v19 & 0x1f) & 1 |
                      (*(unsigned char *)v10 >> (v19 & 0x1f) & 1) << 1) << 1 |
                     *(unsigned char *)v7 >> (v19 & 0x1f) & 1) << 1 | *l36 & 0xf0 |
                     *(unsigned char *)(unsigned char *)(v28 + (unsigned long)a3) >> (v19 & 0x1f) & 1;
LAB_1008_2201:
            *v18 = v19;
          }
          else {
            if (v17 == 0x80) {
              v7 = (unsigned char *)(v27 + v5 + (unsigned long)a1);
              v18 = (unsigned char *)v7;
              v24 = (int)((unsigned long)v7 >> 0x10) * 0x10 + a2;
              l3c = (unsigned char __far *)((long)(v24) << 16 | (unsigned)(v18));
              v7 = (unsigned char *)(v28 + v6 + (unsigned long)a3);
              v8 = (unsigned char *)(v28 + ((long)(v13 << 1 | (unsigned)((int)v14 < 0)) << 16 | (unsigned)(v14 * 2))
                               + (unsigned long)a3);
              v10 = (unsigned char *)(v28 + v9 + (unsigned long)a3);
              v19 = (((*(unsigned char *)v8 >> (v19 & 0x1f) & 1 |
                         (*(unsigned char *)v10 >> (v19 & 0x1f)) << 1) << 1 |
                        *(unsigned char *)v7 >> (v19 & 0x1f) & 1) << 1 |
                       *(unsigned char *)(unsigned char *)(v28 + (unsigned long)a3) >> (v19 & 0x1f) & 1) << 4 |
                       *l3c & 0xf;
              goto LAB_1008_2201;
            }
            if (v17 == 0xc0) {
              v1 = *(unsigned char *)(unsigned char *)(v28 + (unsigned long)a3);
              v20 = v11 + 6;
              v7 = (unsigned char *)(v28 + v6 + (unsigned long)a3);
              v2 = *(unsigned char *)v7;
              v7 = (unsigned char *)(v28 + v9 + (unsigned long)a3);
              v3 = *(unsigned char *)v7;
              v7 = (unsigned char *)(v28 + ((long)(v13 << 1 | (unsigned)((int)v14 < 0)) << 16 | (unsigned)(v14 * 2))
                               + (unsigned long)a3);
              v4 = *(unsigned char *)v7;
              v7 = (unsigned char *)(v27 + v5 + (unsigned long)a1);
              *(unsigned char *)v7 =
                   ((v4 >> (v20 & 0x1f) & 1 |
                    ((((v4 >> (v19 & 0x1f) & 1 | (v3 >> (v19 & 0x1f)) << 1) << 1 |
                      v2 >> (v19 & 0x1f) & 1) << 1 | v1 >> (v19 & 0x1f) & 1) << 1 |
                    v3 >> (v20 & 0x1f) & 1) << 1) << 1 | v2 >> (v20 & 0x1f) & 1) << 1 |
                   v1 >> (v20 & 0x1f) & 1;
            }
          }
          v25 = 0xfffe < la;
          la = la + 1;
          l8 = l8 + v25;
        } while (((int)l8 < v23) ||
                (((int)l8 <= v23 && (la < (unsigned)(l1c >> 1)))));
      }
      v25 = 0xfffe < l12;
      l12 = l12 + 1;
      l10 = l10 + (unsigned)v25;
    } while ((l10 < v21) || ((l10 <= v21 && (l12 < l1e))));
  }
  return;
}

