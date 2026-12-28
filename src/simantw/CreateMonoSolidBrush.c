// 2:1902 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CreateMonoSolidBrush" is 102 bytes, declared 100
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=51 size=2 slots=1 regs_local=2 regs_eval=0 bytes=67 (patch 0005)
static int g_1048_c0c0;

void __far CreateMonoSolidBrush(unsigned char a1)

{
  char *v1;
  char *v2;
  int *v3;
  
  v1 = (char *)"Tempo: %lu %#lx\n";
  v2 = (char *)"Tempo: %lu %#lx\n";
  switch((a1 & 0x70) >> 3) {
  case 0:
    v3 = (int *)0x0;
    break;
  case 2:
    v3 = (int *)0x6060;
    break;
  case 4:
    v3 = (int *)0x8080;
    break;
  case 6:
    v3 = (int *)0xa0a0;
    break;
  default:
    v3 = (int *)0xffff;
    v2 = v1;
    break;
  case 10:
    v3 = (int *)&g_1048_c0c0;
    v2 = v1;
    break;
  case 0xc:
    v3 = (int *)0x2020;
    v2 = v1;
  }
  CREATESOLIDBRUSH(v2,v3);
  return;
}

