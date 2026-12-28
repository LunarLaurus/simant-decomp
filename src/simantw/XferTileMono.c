// 4:486c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferTileMono" is 198 bytes, declared 142
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=105 size=56 slots=30 regs_local=8 regs_eval=3 bytes=137 (patch 0005)
int __far
XferTileMono(long a1,int a2,int a3,int a4,unsigned a5,int a6,
            int a7,int a8,long a9)

{
  unsigned char *v1;
  unsigned char *v2;
  long v3;
  int in_AX;
  unsigned v4;
  unsigned v5;
  int v6;
  char v7;
  unsigned char *v8;
  unsigned char *v9;
  unsigned v10;
  unsigned char *v11;
  int v12;
  int v13;
  
  v4 = (a7 * a5 + 0x1f >> 5) * 4;
  v12 = (int)((unsigned long)a1 >> 0x10);
  v3 = (unsigned long)((a6 - a3) * a4 - 1) * (unsigned long)v4;
  v10 = (int)a1 + (int)v3;
  for (v6 = (int)((unsigned long)v3 >> 0x10); v6 != 0; v6 = v6 + -1) {
    v12 = v12 + 0xa8;
  }
  v5 = a2 * a5 >> 3;
  v11 = (unsigned char *)(v10 + v5);
  if (((unsigned)(v10) + (unsigned)(v5) < (unsigned)(v10))) {
    v12 = v12 + 0xa8;
  }
  v9 = (unsigned char *)((int)a9 + a8 * 0x20);
  v8 = (unsigned char *)(v4 + (a5 >> 3));
  v4 = ((unsigned)(unsigned char)((char)a4) << 8 | (unsigned char)((char)(a5 >> 3)));
  while( 1 ) {
    for (v10 = v4 & 0xff; v10 != 0; v10 = v10 - 1) {
      v2 = v11;
      v11 = v11 + 1;
      v1 = v9;
      v9 = v9 + 1;
      *v2 = *v1;
    }
    if (v11 == (unsigned char *)0x0) {
      v12 = v12 + 0xa8;
    }
    v7 = (char)(v4 >> 8) + -1;
    v4 = ((unsigned)(unsigned char)(v7) << 8 | (unsigned char)((char)v4));
    if (v7 == '\0') break;
    v13 = v11 < v8;
    v11 = v11 + -(int)v8;
    if (v13) {
      v12 = v12 + -0xa8;
    }
  }
  return in_AX;
}

