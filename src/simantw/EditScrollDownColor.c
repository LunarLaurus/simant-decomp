// 4:4e1a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditScrollDownColor" is 410 bytes, declared 246
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=208 size=164 slots=73 regs_local=23 regs_eval=3 bytes=244 (patch 0005)
int __far
EditScrollDownColor(long a1,unsigned char *a2,int *a3,int a4,
                   int a5,int a6,int a7)

{
  unsigned char *v1;
  int *v2;
  unsigned char *v3;
  int *v4;
  unsigned v5;
  long v6;
  int in_AX;
  unsigned v7;
  int v8;
  int v9;
  int v10;
  unsigned v11;
  unsigned v12;
  int *v13;
  unsigned char *v14;
  int *v15;
  unsigned char *v16;
  unsigned char *v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  
  v7 = (a5 * a7 * 4 + 0x1fU >> 5) * 4;
  v5 = v7 * a6;
  v6 = (unsigned long)v7 * (unsigned long)(unsigned)(a4 * a6);
  v10 = (int)((unsigned long)v6 >> 0x10);
  v7 = (unsigned)v6;
  v11 = v7 - 2;
  if (v7 < 2) {
    v10 = v10 + -1;
  }
  v19 = (int)((unsigned long)a1 >> 0x10);
  v7 = (unsigned)a1;
  v15 = (int *)(v7 + v11);
  v9 = v10;
  v8 = v19;
  if (((unsigned)(v7) + (unsigned)(v11) < (unsigned)(v7))) {
    v8 = v19 + 0xa8;
  }
  for (; v9 != 0; v9 = v9 + -1) {
    v8 = v8 + 0xa8;
  }
  v12 = v11 - v5;
  if (v11 < v5) {
    v10 = v10 + -1;
  }
  v13 = (int *)(v7 + v12);
  v9 = v10;
  if (((unsigned)(v7) + (unsigned)(v12) < (unsigned)(v7))) {
    v19 = v19 + 0xa8;
  }
  for (; v9 != 0; v9 = v9 + -1) {
    v19 = v19 + 0xa8;
  }
  v12 = v12 >> 1;
  if ((v10 == 0) && (v8 == v19)) {
    for (; v12 != 0; v12 = v12 - 1) {
      v4 = v15;
      v15 = v15 + -1;
      v2 = v13;
      v13 = v13 + -1;
      *v4 = *v2;
    }
  }
  else {
    v10 = v10 + 1;
    do {
      do {
        v2 = v13;
        v13 = v13 + -1;
        v4 = v15;
        v15 = v15 + -1;
        *v4 = *v2;
        if (v13 == (int *)0xfffe) {
          v19 = v19 + -0xa8;
        }
        if (v15 == (int *)0xfffe) {
          v8 = v8 + -0xa8;
        }
        v12 = v12 - 1;
      } while (v12 != 0);
      v12 = 0x8000;
      v10 = v10 + -1;
    } while (v10 != 0);
  }
  v20 = (int)((unsigned long)a2 >> 0x10);
  v16 = (unsigned char *)a2;
  v14 = v16 + a5;
  v10 = (a4 + -1) * a5;
  v17 = v16;
  for (v9 = v10; v9 != 0; v9 = v9 + -1) {
    v3 = v17;
    v17 = v17 + 1;
    v1 = v14;
    v14 = v14 + 1;
    *v3 = *v1;
  }
  v21 = (int)((unsigned long)a3 >> 0x10);
  v18 = (int *)a3;
  v15 = v18 + a5;
  v13 = v18;
  for (v9 = v10; v9 != 0; v9 = v9 + -1) {
    v4 = v13;
    v13 = v13 + 1;
    v2 = v15;
    v15 = v15 + 1;
    *v4 = *v2;
  }
  v16 = v16 + v10;
  for (v9 = a5; v9 != 0; v9 = v9 + -1) {
    v1 = v16;
    v16 = v16 + 1;
    *v1 = 0xff;
  }
  v18 = v18 + v10;
  for (; a5 != 0; a5 = a5 + -1) {
    v2 = v18;
    v18 = v18 + 1;
    *v2 = 0xffff;
  }
  return in_AX;
}

