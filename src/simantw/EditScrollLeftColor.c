// 4:4d25 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditScrollLeftColor" is 392 bytes, declared 245
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=187 size=147 slots=69 regs_local=27 regs_eval=3 bytes=239 (patch 0005)
int __far
EditScrollLeftColor(long a1,unsigned char *a2,int *a3,int a4,
                   int a5,int a6,unsigned a7)

{
  unsigned char *v1;
  int *v2;
  unsigned char *v3;
  int *v4;
  long v5;
  int in_AX;
  unsigned v6;
  int v7;
  int v8;
  int v9;
  unsigned v10;
  unsigned v11;
  int *v12;
  unsigned char *v13;
  int *v14;
  unsigned char *v15;
  unsigned char *v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  
  v5 = (unsigned long)((a5 * a7 * 4 + 0x1f >> 5) << 2) * (unsigned long)(unsigned)(a4 * a6);
  v9 = (int)((unsigned long)v5 >> 0x10);
  v6 = (unsigned)v5;
  v10 = v6 - 2;
  if (v6 < 2) {
    v9 = v9 + -1;
  }
  v18 = (int)((unsigned long)a1 >> 0x10);
  v6 = (unsigned)a1;
  v14 = (int *)(v6 + v10);
  v8 = v9;
  v7 = v18;
  if (((unsigned)(v6) + (unsigned)(v10) < (unsigned)(v6))) {
    v7 = v18 + 0xa8;
  }
  for (; v8 != 0; v8 = v8 + -1) {
    v7 = v7 + 0xa8;
  }
  v11 = v10 - (a7 >> 1);
  if (v10 < a7 >> 1) {
    v9 = v9 + -1;
  }
  v12 = (int *)(v6 + v11);
  v8 = v9;
  if (((unsigned)(v6) + (unsigned)(v11) < (unsigned)(v6))) {
    v18 = v18 + 0xa8;
  }
  for (; v8 != 0; v8 = v8 + -1) {
    v18 = v18 + 0xa8;
  }
  v11 = v11 >> 1;
  if (v9 == 0) {
    for (; v11 != 0; v11 = v11 - 1) {
      v4 = v14;
      v14 = v14 + -1;
      v2 = v12;
      v12 = v12 + -1;
      *v4 = *v2;
    }
  }
  else {
    v9 = v9 + 1;
    do {
      do {
        v2 = v12;
        v12 = v12 + -1;
        v4 = v14;
        v14 = v14 + -1;
        *v4 = *v2;
        if (v12 == (int *)0xfffe) {
          v18 = v18 + -0xa8;
        }
        if (v14 == (int *)0xfffe) {
          v7 = v7 + -0xa8;
        }
        v11 = v11 - 1;
      } while (v11 != 0);
      v11 = 0x8000;
      v9 = v9 + -1;
    } while (v9 != 0);
  }
  v9 = a5 * a4;
  v8 = v9 + -1;
  v19 = (int)((unsigned long)a2 >> 0x10);
  v15 = (unsigned char *)a2;
  v16 = v15 + v8;
  v7 = v9 + -2;
  v13 = v15 + v7;
  for (; v7 != 0; v7 = v7 + -1) {
    v3 = v16;
    v16 = v16 + -1;
    v1 = v13;
    v13 = v13 + -1;
    *v3 = *v1;
  }
  v20 = (int)((unsigned long)a3 >> 0x10);
  v12 = (int *)a3;
  v17 = v12 + v8;
  v14 = v12 + v9 + -2;
  while (v8 = v8 + -1, v8 != 0) {
    v4 = v17;
    v17 = v17 + -1;
    v2 = v14;
    v14 = v14 + -1;
    *v4 = *v2;
  }
  do {
    *v15 = 0xff;
    *v12 = 0xffff;
    v15 = v15 + a5;
    v12 = v12 + a5;
    a4 = a4 + -1;
  } while (a4 != 0);
  return in_AX;
}

