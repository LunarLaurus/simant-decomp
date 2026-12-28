// 4:47dd OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferTileColor" is 154 bytes, declared 143
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=87 size=11 slots=21 regs_local=10 regs_eval=5 bytes=132 (patch 0005)
void __far
XferTileColor(long a1,int a2,int a3,int a4,unsigned a5,int a6,
             int a7,int a8,long a9)

{
  unsigned char *v1;
  unsigned char *v2;
  int v3;
  int in_AX;
  unsigned char v4;
  unsigned v5;
  int v6;
  char v7;
  unsigned char *v8;
  unsigned v9;
  unsigned char *v10;
  int v11;
  int v12;
  
  v4 = (a7 * a5 * 4 + 0x1f >> 5) * 4;
  v11 = (int)((unsigned long)a1 >> 0x10);
  v3 = (unsigned long)(unsigned)(((a6 - a3) + -1) * a4) * (unsigned long)v4;
  v9 = (int)a1 + (int)v3;
  for (v6 = (int)((unsigned long)v3 >> 0x10); v6 != 0; v6 = v6 + -1) {
    v11 = v11 + 0xa8;
  }
  v5 = a2 * a5 >> 1;
  v10 = (unsigned char *)(v9 + v5);
  if (((unsigned)(v9) + (unsigned)(v5) < (unsigned)(v9))) {
    v11 = v11 + 0xa8;
  }
  v8 = (unsigned char *)((int)a9 + a8 * 0x80);
  v4 = v4 - (a5 >> 1);
  v9 = ((unsigned)(unsigned char)((char)a4) << 8 | (unsigned char)((char)(a5 >> 1)));
  while( 1 ) {
    for (v5 = v9 & 0xff; v5 != 0; v5 = v5 - 1) {
      v2 = v10;
      v10 = v10 + 1;
      v1 = v8;
      v8 = v8 + 1;
      *v2 = *v1;
    }
    if (v10 == (unsigned char *)0x0) {
      v11 = v11 + 0xa8;
    }
    v7 = (char)(v9 >> 8) + -1;
    v9 = ((unsigned)(unsigned char)(v7) << 8 | (unsigned char)((char)v9));
    if (v7 == '\0') break;
    v12 = CARRY2((unsigned)v10,v4);
    v10 = v10 + v4;
    if (v12) {
      v11 = v11 + 0xa8;
    }
  }
  return in_AX;
}

