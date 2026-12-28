// 2:768c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UncompressDACInstrument" is 128 bytes, declared 133
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=59 size=5 slots=21 regs_local=4 regs_eval=7 bytes=114 (patch 0005)
int __far
UncompressDACInstrument(int *a1,int a2,long a3,unsigned a4)

{
  int v1;
  long *v2;
  char *v3;
  unsigned char v4;
  int v5;
  int *v6;
  char *v7;
  unsigned v8;
  int v9;
  char l18 [16];
  int l8;
  int l6;
  char l3;
  
  l3 = -0x80;
  v7 = l18;
  v6 = a1;
  for (v5 = 8; v5 != 0; v5 = v5 + -1) {
    v3 = v7;
    v7 = v7 + 2;
    v2 = v6;
    v6 = v6 + 1;
    *(int *)v3 = *v2;
  }
  v8 = 0;
  l8 = 0;
  if (a4 >> 1 != 0) {
    l6 = 0;
    v5 = 0;
    v9 = (int)((unsigned long)a3 >> 0x10);
    do {
      v4 = *(unsigned char *)((int)a1 + v8 + 0x10);
      v1 = l3 + l18[v4 >> 4];
      l3 = v1;
      *(char *)((int)a3 + v5) = v1;
      l3 = v1 + l18[v4 & 0xf];
      *(char *)((int)a3 + v5 + 1) = v1 + l18[v4 & 0xf];
      v5 = v5 + 2;
      v8 = v8 + 1;
    } while (v8 < a4 >> 1);
  }
  return (int)a3;
}

