// 4:6d57 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MaskMono2Tandy" is 280 bytes, declared 174
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=135 size=106 slots=34 regs_local=12 regs_eval=4 bytes=152 (patch 0005)
static int g_1048_1d75;
static unsigned char g_1048_1d74;
static int g_1048_1d76;

void __far MaskMono2Tandy(long a1,int *a2)

{
  int *v1;
  unsigned char v2;
  unsigned char v3;
  int in_AX;
  unsigned char v4;
  int v5;
  char v7;
  unsigned v6;
  unsigned char v8;
  unsigned v9;
  char v10;
  char v11;
  unsigned char *v12;
  int *v13;
  unsigned char *v14;
  int v15;
  int v16;
  
  v15 = (int)((unsigned long)a2 >> 0x10);
  g_1048_1d75 = (unsigned char)(*a2 + 7U >> 3);
  v4 = (*a2 * 4 + 0x1fU >> 5) << 2;
  g_1048_1d74 = (unsigned char)v4;
  v9 = ((int *)a2)[1];
  g_1048_1d76 = (char)v9;
  v13 = (int *)a2 + 2;
  for (v5 = (v9 & 0xff) * (v4 & 0xff); v2 = g_1048_1d75, v5 != 0;
      v5 = v5 + -1) {
    v1 = v13;
    v13 = (int *)((int)v13 + 1);
    *(unsigned char *)v1 = 0;
  }
  v4 = (unsigned)g_1048_1d75;
  v9 = ((unsigned)(unsigned char)(g_1048_1d75) << 8 | (unsigned char)(7));
  v14 = (unsigned char *)((int)v13 + (-1 - (unsigned)g_1048_1d74));
  v7 = g_1048_1d75 * '\x04' + g_1048_1d74;
  v16 = (int)((unsigned long)a1 >> 0x10);
  v12 = (unsigned char *)((int)a1 + 4);
  v11 = g_1048_1d76;
  do {
    do {
      do {
        v8 = (unsigned char)v9;
        v6 = ((unsigned)(unsigned char)(v7) << 8 | (unsigned char)(*v12 >> (v8 & 0x1f))) & 0xff01;
        v7 = (unsigned char)(v6 >> 8);
        if ((v12[v4] >> (v8 & 0x1f) & 1) == 0) {
          v3 = 0xd;
        }
        else {
          v3 = ((char)v6 - 1U ^ 0xf) & 0xf;
        }
        if ((v9 & 1) != 0) {
          v3 = v3 << 4;
          v14 = v14 + 1;
        }
        *v14 = *v14 | v3;
        v10 = (char)(v9 >> 8);
        v9 = ((unsigned)(unsigned char)(v10) << 8 | (unsigned char)(v8 - 1));
      } while ('\0' < (char)v8);
      v12 = v12 + 1;
      v10 = v10 + -1;
      v9 = ((unsigned)(unsigned char)(v10) << 8 | (unsigned char)(7));
    } while (v10 != '\0');
    v12 = v12 + v4;
    v14 = v14 + -(unsigned)v7;
    v9 = ((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(7));
    v11 = v11 + -1;
  } while (v11 != '\0');
  return in_AX;
}

