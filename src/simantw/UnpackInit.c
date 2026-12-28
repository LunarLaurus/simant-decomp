// 7:a62a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 43 (7:a655): the module's _BSS starts at 10:b7bc by one use and c60c by another
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=24 size=0 slots=0 regs_local=0 regs_eval=7 bytes=44 (patch 0005)
static int g_1048_b7be;
static int g_1048_b7ca;
static int g_1048_b7cc;
static int g_1048_b7d4;
static int g_1048_b7c4;
static int g_1048_b7c6;
static int g_1048_b7c8;

void __far UnpackInit(int a1,int a2,int a3)

{
  unsigned char *v1;
  unsigned long v2;
  int v3;
  unsigned char *v4;
  
  v2 = (unsigned long)g_1048_b7be >> 0x10;
  v4 = (unsigned char *)g_1048_b7be;
  for (v3 = 0xfee; v3 != 0; v3 = v3 + -1) {
    v1 = v4;
    v4 = v4 + 1;
    *v1 = 0x20;
  }
  g_1048_b7ca = 0xfee;
  g_1048_b7cc = 0;
  g_1048_b7d4 = 0;
  g_1048_b7c4 = a1;
  g_1048_b7c6 = a2;
  if (a3 < 0) {
    a3 = 0x7fff;
  }
  g_1048_b7c8 = a3;
  return;
}

