// 7:b110 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyMaskBitmap2" is 630 bytes, declared 496
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=265 size=134 slots=49 regs_local=22 regs_eval=11 bytes=420 (patch 0005)
static int g_1048_bb08;
static int g_1048_bb0a;
static int g_1048_bb0c;
static int g_1048_bb0e;
static int g_1048_bb10;
static int g_1048_bb12;
static int g_1048_bb18;
static int g_1048_bb14;
static int g_1048_bb16;

int __far
CopyMaskBitmap2(long a1,long a2,int a3,int a4,int a5,
               unsigned a6,unsigned a7,unsigned a8)

{
  unsigned char *v1;
  long v2;
  unsigned char *v3;
  unsigned char v4;
  int in_AX;
  unsigned v5;
  int v6;
  unsigned v7;
  unsigned v8;
  unsigned v9;
  unsigned char *v10;
  int v11;
  
  if ((a7 & 0x8000) == 0) {
    if (a4 <= (int)a7) {
      return in_AX;
    }
    g_1048_bb08 = 0;
    if (a4 < (int)(a7 + a6)) {
      g_1048_bb0a = a4 - a7;
    }
    else {
      g_1048_bb0a = a6;
    }
  }
  else {
    g_1048_bb08 = -a7;
    g_1048_bb0a = a6;
  }
  if ((a8 & 0x8000) == 0) {
    if (a3 <= (int)a8) {
      return in_AX;
    }
    g_1048_bb0c = 0;
    if (a3 < (int)(a8 + a5)) {
      g_1048_bb0e = a3 - a8;
    }
    else {
      g_1048_bb0e = a5;
    }
  }
  else {
    g_1048_bb0c = -a8;
    g_1048_bb0e = a5;
  }
  g_1048_bb08 = g_1048_bb08 >> 1;
  g_1048_bb0a = g_1048_bb0a >> 1;
  g_1048_bb10 = (a4 * 4 + 0x1fU >> 5) << 2;
  g_1048_bb12 = (a6 * 4 + 0x1f >> 5) << 2;
  v11 = (int)((unsigned long)a2 >> 0x10);
  for (v6 = (int)((unsigned long)g_1048_bb0c * (unsigned long)g_1048_bb12 >> 0x10); v6 != 0;
      v6 = v6 + -1) {
    v11 = v11 + 0xa8;
  }
  *(long *)&g_1048_bb18 =
       ((long)(v11) << 16 | (unsigned)((int)a2 + (int)((unsigned long)g_1048_bb0c * (unsigned long)g_1048_bb12)));
  v11 = (int)((unsigned long)a1 >> 0x10);
  if ((a7 & 0x8000) == 0) {
    v8 = a7 >> 1;
  }
  else {
    v8 = 0;
  }
  v2 = (unsigned long)(a8 + g_1048_bb0c) * (unsigned long)g_1048_bb10;
  for (v6 = (int)((unsigned long)v2 >> 0x10); v6 != 0; v6 = v6 + -1) {
    v11 = v11 + 0xa8;
  }
  *(long *)&g_1048_bb14 = (unsigned char __far *)((long)(v11) << 16 | (unsigned)((unsigned char *)((int)a1 + (int)v2 + v8)));
  v8 = g_1048_bb0c;
  do {
    v3 = g_1048_bb14;
    v9 = g_1048_bb08;
    do {
      v1 = *(long *)&g_1048_bb14;
      v5 = ((unsigned)(unsigned char)(*(unsigned char *)(v9 + (int)*(long *)&g_1048_bb18)) << 8 | (unsigned char)(0xdd));
      if ((a7 & 1) != 0) {
        v5 = v5 >> 4 | v5 << 0xc;
      }
      v11 = (int)((unsigned long)*(long *)&g_1048_bb14 >> 0x10);
      v10 = (unsigned char *)*(long *)&g_1048_bb14;
      v4 = (unsigned char)(v5 >> 8);
      if (v4 != 0xdd) {
        if ((v4 & 0xf) == 0xd) {
          v7 = 0xf00;
          v5 = v5 & 0xf0ff;
        }
        else {
          v7 = v4 & 0xfff0;
          if ((char)v7 == -0x30) {
            v7 = 0xf000;
            v5 = v5 & 0xfff;
          }
        }
        *(long __far *)g_1048_bb14 = *(long __far *)g_1048_bb14 & (unsigned char)(v7 >> 8);
        *v1 = *v1 | (unsigned char)(v5 >> 8);
      }
      v4 = (unsigned char)v5;
      if (v4 != 0xdd) {
        if ((v4 & 0xf) == 0xd) {
          v5 = 0xf00;
          v4 = v4 & 0xf0;
        }
        else {
          v5 = v5 & 0xf0;
          if ((char)v5 == -0x30) {
            v5 = 0xf000;
            v4 = v4 & 0xf;
          }
        }
        v1 = v10 + 1;
        *v1 = *v1 & (unsigned char)(v5 >> 8);
        v1 = v10 + 1;
        *v1 = *v1 | v4;
      }
      *(long *)&g_1048_bb14 = (unsigned char __far *)((long)(*(long *)&g_1048_bb16) << 16 | (unsigned)(g_1048_bb14 + 1));
      v9 = v9 + 1;
    } while ((int)v9 < (int)g_1048_bb0a);
    if (CARRY2((unsigned)v3,g_1048_bb10)) {
      v11 = v11 + 0xa8;
    }
    *(long *)&g_1048_bb14 = (unsigned char __far *)((long)(v11) << 16 | (unsigned)(v3 + g_1048_bb10));
    v11 = (int)((unsigned long)*(long *)&g_1048_bb18 >> 0x10);
    if (CARRY2((unsigned)*(long *)&g_1048_bb18,g_1048_bb12)) {
      v11 = v11 + 0xa8;
    }
    *(long *)&g_1048_bb18 = ((long)(v11) << 16 | (unsigned)((unsigned)*(long *)&g_1048_bb18 + g_1048_bb12));
    v8 = v8 + 1;
  } while ((int)v8 < g_1048_bb0e);
  return in_AX;
}

