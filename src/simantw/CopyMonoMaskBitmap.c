// 2:2ed4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyMonoMaskBitmap" is 944 bytes, declared 1110
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=502 size=166 slots=160 regs_local=44 regs_eval=28 bytes=896 (patch 0005)
extern int __far _aFlmul();

void __far
CopyMonoMaskBitmap(unsigned a1,int a2,unsigned a3,int a4,int a5,int a6,
                  int a7,int a8,unsigned a9,int a10)

{
  unsigned char *v1;
  int v2;
  long v3;
  long v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned v10;
  int v11;
  int v12;
  unsigned char *v13;
  int v14;
  unsigned v15;
  unsigned v16;
  int v17;
  int v18;
  int v19;
  int v20;
  long v21;
  unsigned char __far *l4e;
  unsigned char __far *l42;
  int l18;
  int l14;
  int la;
  unsigned l8;
  int l6;
  int l4;
  
  v5 = ((int)(a6 + 0x1f + (a6 + 0x1f >> 0xf & 0x1fU)) >> 5) * 4;
  v6 = a8 + 7 + (a8 + 7 >> 0xf & 7U);
  v7 = v6 >> 3;
  l8 = a9 & 7;
  v2 = 1;
  if ((int)a9 < 0) {
    l18 = -a9;
    la = a8;
    l8 = 0;
  }
  else {
    l18 = 0;
    if (a6 < (int)(a9 + a8)) {
      la = a6 - a9;
      v2 = 0;
    }
    else {
      la = a8;
    }
  }
  l14 = a7;
  if (a10 < 0) {
    l4 = -a10;
  }
  else {
    l4 = 0;
    if (a5 < a7 + a10) {
      l14 = a5 - a10;
    }
  }
  v14 = (int)a9 >> 3;
  l18 = l18 >> 3;
  if (l8 == 0) {
    if (l4 < l14) {
      l6 = ((a7 - l4) * 2 + -1) * v7;
      v14 = (a10 + l4) * v5 + v14;
      l8 = ((a7 - l4) + -1) * v7 * 2;
      l14 = l14 - l4;
      v6 = l18;
      do {
        for (; v6 < la + 7 >> 3; v6 = v6 + 1) {
          v15 = v14 + v6;
          v16 = l6 + v6;
          l4e = (unsigned char __far *)((long)((((int)v15 >> 0xf) + (unsigned)((unsigned)(v15) + (unsigned)(a1) < (unsigned)(v15))) * 0x10 +
                                      a2) << 16 | (unsigned)((unsigned char *)(v15 + a1)));
          v15 = l8 + v6;
          *l4e = *l4e ^
                      (*(unsigned char *)(v16 + a3) ^ *l4e) & *(unsigned char *)(v15 + a3);
        }
        l6 = l6 + v7 * -2;
        v14 = v14 + v5;
        l8 = l8 + v7 * -2;
        l14 = l14 + -1;
        v6 = l18;
      } while (l14 != 0);
    }
  }
  else if (l4 < l14) {
    v8 = (la + 7 >> 3) + -1;
    v9 = v7 << 1;
    v17 = (int)a9 >> 0xf;
    v20 = l4;
    do {
      v12 = v6 >> 0xf;
      v19 = l18;
      if (l18 < v8) {
        v11 = (a7 - v20) + -1;
        v21 = _aFlmul(v11,v11 >> 0xf,v9,v9 >> 0xf);
        do {
          v4 = v21 + v19;
          v3 = v4 + ((long)(v12) << 16 | (unsigned)(v7));
          v15 = (unsigned)v3 + 1;
          v15 = ((unsigned)(unsigned char)(*(unsigned char *)(unsigned char *)(v3 + (unsigned long)a3)) << 8 | (unsigned char)(
                            *(unsigned char *)(v15 + a3))) >> (signed char)l8;
          v3 = (long)(a10 + v20) * (long)v5 + ((long)(v17) << 16 | (unsigned)(v14)) + (long)v19;
          v13 = (unsigned char *)(unsigned char *)(v3 + (unsigned long)a1);
          v11 = (int)(v3 + (unsigned long)a1 >> 0x10) * 0x10 + a2;
          ((char *)&l4)[1] = (unsigned char)(v15 >> 8);
          v16 = (unsigned)v4 + 1;
          l42 = (unsigned char __far *)((long)(v11) << 16 | (unsigned)(v13));
          v16 = ((unsigned)(unsigned char)(*(unsigned char *)(unsigned char *)(v4 + (unsigned long)a3)) << 8 | (unsigned char)(
                            *(unsigned char *)(v16 + a3))) >> (signed char)l8;
          *l42 = *l42 ^ (unsigned char)(v16 >> 8) & (((char *)&l4)[1] ^ *v13);
          v10 = (unsigned)v3 + 1;
          v13 = (unsigned char *)(v10 + a1);
          v11 = ((int)((unsigned long)v3 >> 0x10) + (unsigned)(0xfffe < (unsigned)v3) +
                   (unsigned)((unsigned)(v10) + (unsigned)(a1) < (unsigned)(v10))) * 0x10 + a2;
          ((char *)&l4)[0] = (unsigned char)v15;
          v1 = v13;
          *v1 = *v1 ^ (unsigned char)v16 & (*v13 ^ (unsigned char)l4);
          v19 = v19 + 1;
        } while (v19 < v8);
      }
      if (v2) {
        v11 = (a7 - v20) + -1;
        v21 = _aFlmul(v11,v11 >> 0xf,v9,v9 >> 0xf);
        v1 = (unsigned char *)(v21 + v19 + (unsigned long)a3);
        v11 = (unsigned)*(unsigned char *)v1 << (8U - (signed char)l8 & 0x1f);
        v1 = (unsigned char *)(v21 + v19 + ((long)(v12) << 16 | (unsigned)(v7)) + (unsigned long)a3);
        v12 = (unsigned)*(unsigned char *)v1 << (8U - (signed char)l8 & 0x1f);
        if (v7 < 2) {
          v1 = (unsigned char *)((long)(a10 + v20) * (long)v5 + ((long)(v17) << 16 | (unsigned)(v14)) +
                            (long)v19 + (unsigned long)a1);
          v13 = (unsigned char *)v1;
          v18 = (int)((unsigned long)v1 >> 0x10) * 0x10 + a2;
          ((char *)&l6)[1] = (unsigned char)((unsigned)v12 >> 8);
          ((char *)&l4)[1] = (unsigned char)((unsigned)v11 >> 8);
          v1 = v13;
          *v1 = *v1 ^ (((char *)&l6)[1] ^ *v13) & ((char *)&l4)[1];
        }
        v21 = (long)(a10 + v20) * (long)v5 + ((long)(v17) << 16 | (unsigned)(v14)) + (long)v19;
        v15 = (unsigned)v21;
        v16 = v15 + 1;
        v13 = (unsigned char *)(v16 + a1);
        v19 = ((int)((unsigned long)v21 >> 0x10) + (unsigned)(0xfffe < v15) +
                 (unsigned)((unsigned)(v16) + (unsigned)(a1) < (unsigned)(v16))) * 0x10 + a2;
        ((char *)&l6)[0] = (unsigned char)v12;
        ((char *)&l4)[0] = (unsigned char)v11;
        v1 = v13;
        *v1 = *v1 ^ (*v13 ^ (unsigned char)l6) & (unsigned char)l4;
      }
      v20 = v20 + 1;
    } while (v20 < l14);
    return;
  }
  return;
}

