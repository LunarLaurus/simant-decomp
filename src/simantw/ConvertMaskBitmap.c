// 2:1bb2 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertMaskBitmap" is 654 bytes, declared 703
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=298 size=49 slots=74 regs_local=30 regs_eval=32 bytes=614 (patch 0005)
extern int __far _aFlmul();

void __far
ConvertMaskBitmap(unsigned a1,int a2,unsigned a3,int a4,unsigned a5,int a6,
                 int a7,int a8)

{
  unsigned char v1;
  unsigned char v2;
  unsigned char v3;
  unsigned v4;
  unsigned char *v5;
  unsigned char *v6;
  int v7;
  unsigned v8;
  unsigned v9;
  int v10;
  int v11;
  unsigned v12;
  unsigned v13;
  unsigned v14;
  unsigned char v15;
  unsigned char v16;
  unsigned v17;
  unsigned v18;
  unsigned v19;
  long v20;
  
  v7 = a8 * 4 + 0x1f;
  v8 = ((int)(v7 + (v7 >> 0xf & 0x1fU)) >> 5) << 2;
  v17 = (int)v8 >> 0xf;
  if (a8 % 8 == 0) {
    a8 = a8 + (a8 >> 0xf & 7U);
    v9 = a8 >> 3;
    v18 = a8 >> 0xf;
  }
  else {
    a8 = a8 + (a8 >> 0xf & 7U);
    v18 = a8 >> 3;
    v9 = v18 + 1;
    v18 = (a8 >> 0xf) + (unsigned)(0xfffe < v18);
  }
  v7 = 0;
  if (0 < a7) {
    do {
      v10 = (a7 - v7) + -1;
      v20 = _aFlmul(v10,v10 >> 0xf,v9,v18);
      v10 = (int)((unsigned long)v20 >> 0x10);
      v19 = (unsigned)v20;
      v4 = v19 * 5;
      v10 = ((v10 << 1 | (unsigned)((int)v19 < 0)) << 1 | (unsigned)((int)(v19 << 1) < 0)) +
               v10 + (unsigned)((unsigned)(v19 * 4) + (unsigned)(v19) < (unsigned)(v19 * 4));
      if ((v18 != 0) || (v9 != 0)) {
        v19 = 0;
        do {
          do {
            v5 = (unsigned char *)(v20 + (int)v19 + (unsigned long)a3);
            *(unsigned char *)v5 = *(unsigned char *)(v19 + v4 + a5);
            v19 = v19 + 1;
          } while ((unsigned)((int)v19 >> 0xf) < v18);
        } while (((unsigned)((int)v19 >> 0xf) <= v18) && (v19 < v9));
      }
      v19 = 0;
      if (((int)v8 < 0) || (v8 != 0)) {
        v20 = _aFlmul(v8,v17,v7,v7 >> 0xf);
        do {
          do {
            v11 = v19 + ((int)v19 >> 0xf & 3U);
            v12 = v11 >> 2;
            v13 = v12 + v4;
            v14 = v13 + v9;
            v11 = (v11 >> 0xf) + v10 + (unsigned)((unsigned)(v12) + (unsigned)(v4) < (unsigned)(v12)) + v18 +
                     (unsigned)((unsigned)(v13) + (unsigned)(v9) < (unsigned)(v13));
            v16 = -((char)((int)v19 % 4) * '\x02' + -7);
            v1 = *(unsigned char *)(v14 + v9 + a5);
            v12 = v14 + v9 * 3;
            v2 = *(unsigned char *)(v12 + a5);
            v12 = v9 * 2 + v14;
            v3 = *(unsigned char *)(v12 + a5);
            v15 = v16 - 1;
            v6 = (unsigned char *)(v20 + (int)v19 + (unsigned long)a1);
            *(unsigned char *)v6 =
                 (((v2 >> (v15 & 0x1f) & 1 |
                   (((v3 >> (v16 & 0x1f) & 1 | (v2 >> (v16 & 0x1f)) << 1) << 1 |
                    v1 >> (v16 & 0x1f) & 1) << 1 |
                   *(unsigned char *)(v14 + a5) >> (v16 & 0x1f) & 1) << 1) << 1 |
                  v3 >> (v15 & 0x1f) & 1) << 1 | v1 >> (v15 & 0x1f) & 1) << 1 |
                 *(unsigned char *)(v14 + a5) >> (v15 & 0x1f) & 1;
            v19 = v19 + 1;
          } while ((unsigned)((int)v19 >> 0xf) < v17);
        } while (((unsigned)((int)v19 >> 0xf) <= v17) && (v19 < v8));
      }
      v7 = v7 + 1;
    } while (v7 < a7);
  }
  return;
}

