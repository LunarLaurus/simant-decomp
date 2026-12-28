// 5:168e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SRand256" is 26 bytes, declared 31
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=11 size=5 slots=2 regs_local=0 regs_eval=4 bytes=18 (patch 0005)
static int g_1048_cbf2;

unsigned __far SRand256(void)

{
  unsigned v1;
  
  v1 = g_1048_cbf2 << 1;
  if ((int)g_1048_cbf2 < 0) {
    v1 = v1 ^ 0x1bf5;
  }
  g_1048_cbf2 = v1;
  return v1 & 0xff;
}

