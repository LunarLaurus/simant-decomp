// 7:a26a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PackReadByte" is 100 bytes, declared 187
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=66 size=87 slots=9 regs_local=0 regs_eval=5 bytes=69 (patch 0005)
static int g_1048_cc36;
static int g_1048_cc34;
static int g_1048_cc38;
static int g_1048_cc40;
static int g_1048_cc3e;
static int g_1048_cc30;
static int *g_1048_cc2c;

int __far PackReadByte(void)

{
  unsigned char *v1;
  
  do {
    v1 = *(long *)&g_1048_cc36;
    if (g_1048_cc34 != 0) {
      g_1048_cc34 = g_1048_cc34 + -1;
      *(long *)&g_1048_cc36 = (unsigned char __far *)((long)(*(long *)&g_1048_cc38) << 16 | (unsigned)(g_1048_cc36 + 1));
      return (unsigned)*v1;
    }
    *(long *)&g_1048_cc36 = (unsigned char __far *)((long)(g_1048_cc40) << 16 | (unsigned)(g_1048_cc3e));
    g_1048_cc34 = g_1048_cc30;
    g_1048_cc34 = ((int (__far *)())g_1048_cc2c)();
  } while ((g_1048_cc34 != -1) && (g_1048_cc34 != 0));
  g_1048_cc34 = 0;
  return 0xffff;
}

