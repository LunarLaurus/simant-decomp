// 4:8380 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_NetBios" is 12 bytes, declared 17
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=12 size=5 slots=1 regs_local=0 regs_eval=0 bytes=4 (patch 0005)
void NetBios(void)

{
  NETBIOSCALL();
  halt_baddata();
}

