// 4:49b7 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_XferLifeTileMono" is 202 bytes, declared 180
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=110 size=22 slots=27 regs_local=16 regs_eval=3 bytes=175 (patch 0005)
int __far
XferLifeTileMono(long a1,int a2,int a3,int a4,unsigned a5,int a6,
                int a7,unsigned a8,long a9)

{
  long v1;
  int in_AX;
  unsigned v2;
  unsigned v3;
  char v4;
  char v5;
  int v6;
  char v7;
  unsigned char *v8;
  unsigned char *v9;
  unsigned char *v10;
  unsigned v11;
  unsigned char *v12;
  int v13;
  int v14;
  int v15;
  
  v2 = (a7 * a5 + 0x1f >> 5) * 4;
  v13 = (int)((unsigned long)a1 >> 0x10);
  v1 = (unsigned long)((a6 - a3) * a4 - 1) * (unsigned long)v2;
  v11 = (int)a1 + (int)v1;
  for (v6 = (int)((unsigned long)v1 >> 0x10); v6 != 0; v6 = v6 + -1) {
    v13 = v13 + 0xa8;
  }
  v3 = a2 * a5 >> 3;
  v12 = (unsigned char *)(v11 + v3);
  if (((unsigned)(v11) + (unsigned)(v3) < (unsigned)(v11))) {
    v13 = v13 + 0xa8;
  }
  v14 = (int)((unsigned long)a9 >> 0x10);
  v9 = (unsigned char *)((int)a9 + a8 * 0x20);
  v8 = (unsigned char *)(v2 + (a5 >> 3));
  v7 = (char)a4;
  v5 = (char)(a5 >> 3);
  v6 = (a8 & 0xff80) * -0x20 + 0x3000;
  v4 = v5;
  while( 1 ) {
    do {
      v10 = v9 + v6;
      v9 = v10 + -v6 + 1;
      *v12 = *v12 ^ (v10[-v6] ^ *v12) & ~*v10;
      v12 = v12 + 1;
      v4 = v4 + -1;
    } while (v4 != '\0');
    if (v12 == (unsigned char *)0x0) {
      v13 = v13 + 0xa8;
    }
    v7 = v7 + -1;
    if (v7 == '\0') break;
    v15 = v12 < v8;
    v12 = v12 + -(int)v8;
    v4 = v5;
    if (v15) {
      v13 = v13 + 0xa8;
    }
  }
  return in_AX;
}

