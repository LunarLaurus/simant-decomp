// 7:a7b0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UnpackFileOpen" is 64 bytes, declared 57
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=28 size=7 slots=3 regs_local=3 regs_eval=0 bytes=42 (patch 0005)
extern int unpackHandle;
static int g_1048_b8d8;
extern void __far UnpackInit();
extern int __far open();

int __far UnpackFileOpen(long a1)

{
  int v1;
  
  unpackHandle = open((int)a1,(int)((unsigned long)a1 >> 0x10),0x8000);
  v1 = 0 < unpackHandle;
  if (v1) {
    UnpackInit((int)g_1048_b8d8,((int *)&g_1048_b8d8)[1],0);
  }
  return v1;
}

