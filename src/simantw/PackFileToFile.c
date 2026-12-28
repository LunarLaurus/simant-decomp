// 7:a325 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PackFileToFile" is 82 bytes, declared 152
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=55 size=70 slots=3 regs_local=0 regs_eval=1 bytes=47 (patch 0005)
static int g_1048_cc2c;
static int g_1048_cc2e;
static int g_1048_cc3a;
static int g_1048_cc3c;
static int g_1048_cc32;
static int g_1048_cc42;
static int g_1048_cc28;
static int g_1048_cc2a;
static int g_1048_cc46;
extern void __far Encode();

int __far
PackFileToFile(int a1,int a2,int a3,int a4)

{
  FUN_1030_a16c(0,0,0,0,0x400);
  g_1048_cc2c = 0xa2bb;
  g_1048_cc2e = 0x1030;
  g_1048_cc3a = 0xa301;
  g_1048_cc3c = 0x1030;
  g_1048_cc32 = a1;
  g_1048_cc42 = a2;
  g_1048_cc28 = a3;
  g_1048_cc2a = a4;
  Encode();
  FUN_1030_a1e2();
  return g_1048_cc46;
}

