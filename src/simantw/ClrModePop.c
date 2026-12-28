// 6:034a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ClrModePop" is 70 bytes, declared 67
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=20 size=3 slots=0 regs_local=2 regs_eval=1 bytes=55 (patch 0005)
extern int __far FlyAwayB;
extern int __far FlyAwayR;

void __near ClrModePop(void)

{
  int *v1;
  int v2;
  int *v3;
  
  v3 = (int *)0x7be4;
  for (v2 = 0x14; v2 != 0; v2 = v2 + -1) {
    v1 = v3;
    v3 = v3 + 1;
    *v1 = 0;
  }
  v3 = (int *)0x786a;
  for (v2 = 0x14; v2 != 0; v2 = v2 + -1) {
    v1 = v3;
    v3 = v3 + 1;
    *v1 = 0;
  }
  if (FlyAwayB != 0) {
    FlyAwayB = FlyAwayB + -1;
  }
  if (FlyAwayR != 0) {
    FlyAwayR = FlyAwayR + -1;
  }
  return;
}

