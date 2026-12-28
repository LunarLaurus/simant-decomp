// 4:4f10 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditScrollUpColor" is 346 bytes, declared 198
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=173 size=148 slots=67 regs_local=21 regs_eval=4 bytes=196 (patch 0005)
int __far
EditScrollUpColor(int *a1,unsigned char *a2,int *a3,int a4,
                 int a5,int a6,int a7)

{
  int *v1;
  unsigned char *v2;
  int *v3;
  long v4;
  int in_AX;
  unsigned v5;
  int v6;
  unsigned v7;
  int v8;
  int *v9;
  unsigned char *v10;
  int *v11;
  unsigned char *v12;
  unsigned char *v13;
  int *v14;
  int v15;
  int v16;
  int v17;
  
  v5 = (a5 * a7 * 4 + 0x1fU >> 5) * 4;
  v4 = (unsigned long)v5 * (unsigned long)(unsigned)((a4 + -1) * a6);
  v8 = (int)((unsigned long)v4 >> 0x10);
  v5 = v5 * a6;
  v7 = (unsigned)v4 >> 1;
  v15 = (int)((unsigned long)a1 >> 0x10);
  v11 = (int *)a1;
  v9 = (int *)((int)v11 + v5);
  if (v8 == 0) {
    if (!((unsigned)(v5) + (unsigned)(v7 << 1) < (unsigned)(v5))) {
      for (; v7 != 0; v7 = v7 - 1) {
        v3 = v11;
        v11 = v11 + 1;
        v1 = v9;
        v9 = v9 + 1;
        *v3 = *v1;
      }
      goto LAB_1018_4f80;
    }
    v8 = 0;
  }
  v8 = v8 + 1;
  v6 = v15;
  do {
    do {
      v1 = v9;
      v9 = v9 + 1;
      v3 = v11;
      v11 = v11 + 1;
      *v3 = *v1;
      if (v9 == (int *)0x0) {
        v6 = v6 + 0xa8;
      }
      if (v11 == (int *)0x0) {
        v15 = v15 + 0xa8;
      }
      v7 = v7 - 1;
    } while (v7 != 0);
    v7 = 0x8000;
    v8 = v8 + -1;
  } while (v8 != 0);
LAB_1018_4f80:
  v15 = (a4 + -1) * a5;
  v16 = (int)((unsigned long)a2 >> 0x10);
  v12 = (unsigned char *)a2;
  v13 = v12 + a5 + v15;
  v10 = v12 + v15;
  v8 = v15;
  while( 1 ) {
    v13 = v13 + -1;
    v10 = v10 + -1;
    if (v8 == 0) break;
    v8 = v8 + -1;
    *v13 = *v10;
  }
  v17 = (int)((unsigned long)a3 >> 0x10);
  v9 = (int *)a3;
  v14 = v9 + v15 + a5;
  v11 = v9 + v15;
  while( 1 ) {
    v14 = v14 + -1;
    v11 = v11 + -1;
    v8 = a5;
    if (v15 == 0) break;
    v15 = v15 + -1;
    *v14 = *v11;
  }
  for (; v8 != 0; v8 = v8 + -1) {
    v2 = v12;
    v12 = v12 + 1;
    *v2 = 0xff;
  }
  for (; a5 != 0; a5 = a5 + -1) {
    v1 = v9;
    v9 = v9 + 1;
    *v1 = 0xffff;
  }
  return in_AX;
}

