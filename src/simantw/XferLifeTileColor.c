// 4:48fa OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferLifeTileColor" is 246 bytes, declared 189
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=124 size=57 slots=28 regs_local=7 regs_eval=9 bytes=184 (patch 0005)
int __far
XferLifeTileColor(long a1,int a2,int a3,int a4,unsigned a5,int a6,
                 int a7,int a8,long a9)

{
  char *v1;
  char v2;
  long v3;
  int in_AX;
  unsigned v4;
  unsigned v5;
  unsigned char v6;
  unsigned char v7;
  int v8;
  char v9;
  char *v10;
  unsigned v11;
  unsigned char *v12;
  int v13;
  int v14;
  
  v4 = (a7 * a5 * 4 + 0x1f >> 5) * 4;
  v13 = (int)((unsigned long)a1 >> 0x10);
  v3 = (unsigned long)(unsigned)(((a6 - a3) + -1) * a4) * (unsigned long)v4;
  v11 = (int)a1 + (int)v3;
  for (v8 = (int)((unsigned long)v3 >> 0x10); v8 != 0; v8 = v8 + -1) {
    v13 = v13 + 0xa8;
  }
  v5 = a2 * a5 >> 1;
  v12 = (unsigned char *)(v11 + v5);
  if (((unsigned)(v11) + (unsigned)(v5) < (unsigned)(v11))) {
    v13 = v13 + 0xa8;
  }
  v10 = (char *)((int)a9 + a8 * 0x80);
  v4 = v4 - (a5 >> 1);
  v9 = (char)a4;
  while( 1 ) {
    v11 = a5 >> 1 & 0xff;
    do {
      v1 = v10;
      v10 = v10 + 1;
      v2 = *v1;
      if (v2 != -0x23) {
        v5 = ((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(v2)) & 0xff0f;
        if ((char)v5 == '\r') {
          v11 = v11 | 0xf00;
          v5 = (unsigned)((unsigned char)(v5 >> 8) & 0xf0) << 8;
        }
        v6 = (unsigned char)(v5 >> 8);
        v5 = ((unsigned)(unsigned char)(v6) << 8 | (unsigned char)(v6)) & 0xfff0;
        if ((char)v5 == -0x30) {
          v11 = v11 | 0xf000;
          v5 = (unsigned)((unsigned char)(v5 >> 8) & 0xf) << 8;
        }
        *v12 = *v12 & (unsigned char)(v11 >> 8) | (unsigned char)(v5 >> 8);
      }
      v12 = v12 + 1;
      v7 = (char)v11 - 1;
      v11 = (unsigned)v7;
    } while (v7 != 0);
    if (v12 == (unsigned char *)0x0) {
      v13 = v13 + 0xa8;
    }
    v9 = v9 + -1;
    if (v9 == '\0') break;
    v14 = CARRY2((unsigned)v12,v4);
    v12 = v12 + v4;
    if (v14) {
      v13 = v13 + 0xa8;
    }
  }
  return in_AX;
}

