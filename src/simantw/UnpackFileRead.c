// 7:a7e9 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UnpackFileRead" is 108 bytes, declared 99
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=43 size=9 slots=6 regs_local=6 regs_eval=2 bytes=75 (patch 0005)
extern int unpackHandle;
static int g_1048_b7c8;
static int g_1048_b7c6;
static int g_1048_b8d8;
static int g_1048_b7c4;
static int g_1048_b8d6;
extern int __far Unpack();
extern int __far read();

int __far UnpackFileRead(int a1,int a2,int a3)

{
  int v1;
  char *v2;
  int l4;
  
  l4 = 0;
  v2 = 0;
  v1 = g_1048_b7c8;
  if (0 < g_1048_b7c8) goto LAB_1030_a81f;
  do {
    g_1048_b7c6 = (int)((unsigned long)g_1048_b8d8 >> 0x10);
    g_1048_b7c4 = (int)g_1048_b8d8;
    v1 = read(v2,unpackHandle,g_1048_b7c4,g_1048_b7c6,g_1048_b8d6);
    if (v1 < 1) {
      return l4;
    }
LAB_1030_a81f:
    g_1048_b7c8 = v1;
    v1 = Unpack(a1 + l4,a2,a3 - l4);
    l4 = l4 + v1;
    v2 = 0;
  } while (l4 != a3);
  return a3;
}

