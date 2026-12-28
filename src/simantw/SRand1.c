// 5:158a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 11 (5:1595): the module's _BSS starts at 10:f706 by one use and 73e0 by another
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=0 slots=4 regs_local=4 regs_eval=0 bytes=27 (patch 0005)
static int g_1048_cbf2;

int __far SRand1(int a1)

{
  unsigned v1;
  
  v1 = g_1048_cbf2 << 1;
  if ((int)g_1048_cbf2 < 0) {
    v1 = v1 ^ 0x1bf5;
  }
  g_1048_cbf2 = v1;
  return v1 % a1;
}

