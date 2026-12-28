// 7:a668 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_Unpack" is 372 bytes, declared 306
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=176 size=66 slots=27 regs_local=9 regs_eval=6 bytes=233 (patch 0005)
extern int pack_threshold;
static int g_1048_b7be;
static int g_1048_b7d4;
static int g_1048_b7c6;
static int g_1048_b7cc;
static int g_1048_b7c8;
static int g_1048_b7ce;
static int g_1048_b7ca;
static int g_1048_b7d0;
static int g_1048_b7c4;

int __far Unpack(unsigned char *a1,int a2)

{
    int copy_a2 = a2;
  int *v1;
  unsigned char *v2;
  unsigned char v3;
  int v4;
  unsigned char *v5;
  unsigned char *v6;
  int v7;
  int v8;
  int l4;
  
  v4 = ((int *)&g_1048_b7be)[1];
  l4 = 0;
  v7 = (int)((unsigned long)a1 >> 0x10);
  v6 = (unsigned char *)a1;
  v8 = (int)((unsigned long)g_1048_b7c4 >> 0x10);
  v5 = (unsigned char *)g_1048_b7c4;
  if (*(int *)&g_1048_b7d4 == 0) goto LAB_1030_a6c8;
  v1 = (int *)&g_1048_b7d4;
  *v1 = *v1 + -1;
  if (*v1 == 0) goto LAB_1030_a6cf;
  v1 = (int *)&g_1048_b7d4;
  *v1 = *v1 + -1;
  if (*v1 == 0) goto LAB_1030_a6dd;
  v1 = (int *)&g_1048_b7d4;
  *v1 = *v1 + -1;
  if (*v1 == 0) goto LAB_1030_a706;
  v1 = (int *)&g_1048_b7d4;
  *v1 = *v1 + -1;
  if (*v1 == 0) goto LAB_1030_a710;
  do {
    v1 = (int *)0xb7d2;
    *v1 = *v1 + -1;
    if (*v1 < 0) {
      v8 = *(int *)&g_1048_b7c6;
LAB_1030_a6c8:
      while( 1 ) {
        g_1048_b7cc = g_1048_b7cc >> 1;
        if ((g_1048_b7cc & 0x100) == 0) {
LAB_1030_a6cf:
          v1 = (int *)&g_1048_b7c8;
          *v1 = *v1 + -1;
          if (*v1 < 0) {
            g_1048_b7d4 = 1;
            goto LAB_1030_a779;
          }
          v2 = v5;
          v5 = v5 + 1;
          g_1048_b7cc = ((unsigned)(unsigned char)(0xff) << 8 | (unsigned char)(*v2));
        }
        if ((g_1048_b7cc & 1) == 0) break;
LAB_1030_a6dd:
        v1 = (int *)&g_1048_b7c8;
        *v1 = *v1 + -1;
        if (*v1 < 0) {
          g_1048_b7d4 = 2;
          goto LAB_1030_a779;
        }
        v3 = *v5;
        g_1048_b7ce = ((unsigned)(unsigned char)((char)(g_1048_b7ce >> 8)) << 8 | (unsigned char)(v3));
        v5 = v5 + 1;
        *v6 = v3;
        v6 = v6 + 1;
        *(unsigned char *)(g_1048_b7ca + 4) = v3;
        v8 = *(int *)&g_1048_b7c6;
        g_1048_b7ca = g_1048_b7ca + 1 & 0xfff;
        l4 = l4 + 1;
        copy_a2 = copy_a2 + -1;
        if (copy_a2 == 0) {
          g_1048_b7d4 = 0;
          goto LAB_1030_a779;
        }
      }
LAB_1030_a706:
      v1 = (int *)&g_1048_b7c8;
      *v1 = *v1 + -1;
      if (*v1 < 0) {
        g_1048_b7d4 = 3;
        goto LAB_1030_a779;
      }
      g_1048_b7d0 = ((unsigned)(unsigned char)((char)(g_1048_b7d0 >> 8)) << 8 | (unsigned char)(*v5));
      v5 = v5 + 1;
LAB_1030_a710:
      v1 = (int *)&g_1048_b7c8;
      *v1 = *v1 + -1;
      if (*v1 < 0) {
        g_1048_b7d4 = 4;
        goto LAB_1030_a779;
      }
      v2 = v5;
      v5 = v5 + 1;
      g_1048_b7d0 = ((unsigned)(unsigned char)(*v2 >> 4) << 8 | (unsigned char)((char)g_1048_b7d0));
      g_1048_b7ce = (unsigned)(unsigned char)((*v2 & 0xf) + *(char *)&pack_threshold);
      *(unsigned *)0xb7d2 = g_1048_b7ce;
    }
    v3 = *(unsigned char *)(g_1048_b7d0 + 4);
    g_1048_b7ce = ((unsigned)(unsigned char)((char)(g_1048_b7ce >> 8)) << 8 | (unsigned char)(v3));
    g_1048_b7d0 = g_1048_b7d0 + 1 & 0xfff;
    *v6 = v3;
    v6 = v6 + 1;
    *(unsigned char *)(g_1048_b7ca + 4) = v3;
    g_1048_b7ca = g_1048_b7ca + 1 & 0xfff;
    l4 = l4 + 1;
    copy_a2 = copy_a2 + -1;
    if (copy_a2 == 0) {
      g_1048_b7d4 = 5;
LAB_1030_a779:
      g_1048_b7c4 = v5;
      g_1048_b7c4 = g_1048_b7c4;
      return l4;
    }
  } while( 1 );
}

