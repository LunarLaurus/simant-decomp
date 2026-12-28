// 7:a98e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DeleteNode" is 280 bytes, declared 190
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=108 size=90 slots=19 regs_local=19 regs_eval=0 bytes=175 (patch 0005)
static int g_1048_b8de;

void __far DeleteNode(unsigned a1)

{
  unsigned int v1;
  int v2;
  int v3;
  unsigned v4;
  int v5;
  long v6;
  
  v3 = g_1048_b8de;
  v5 = a1 * 2;
  if (*(int *)(v5 + 0x521a) != 0x1000) {
    if (*(int *)(v5 + 0x3018) == 0x1000) {
      v4 = *(unsigned *)((char *)"x\n" + v5);
      v6 = v4 * 2;
    }
    else if (*(int *)((char *)"x\n" + v5) == 0x1000) {
      v4 = *(unsigned *)(v5 + 0x3018);
      v6 = v4 * 2;
    }
    else {
      v4 = *(unsigned *)((char *)"x\n" + v5);
      v6 = v4 * 2;
      if (*(int *)(v6 + 0x3018) != 0x1000) {
        do {
          v4 = *(unsigned *)(v6 + 0x3018);
          v6 = v4 * 2;
        } while (*(int *)(v6 + 0x3018) != 0x1000);
        v2 = *(int *)((char *)"x\n" + v6);
        v1 = *(int *)(v6 + 0x521a);
        *(int *)(v1 * 2 + 0x3018) = v2;
        *(int *)(v2 * 2 + 0x521a) = v1;
        v2 = *(int *)((char *)"x\n" + v5);
        *(int *)((char *)"x\n" + v6) = v2;
        v4 = v4 & 0x7fff;
        *(unsigned *)(v2 * 2 + 0x521a) = v4;
      }
      v2 = *(int *)(v5 + 0x3018);
      *(int *)(v6 + 0x3018) = v2;
      *(unsigned *)(v2 * 2 + 0x521a) = v4;
    }
    v2 = *(int *)(v5 + 0x521a);
    *(int *)(v6 + 0x521a) = v2;
    v2 = v2 * 2;
    if (*(unsigned *)(v2 + 0x3018) == (a1 & 0x7fff)) {
      *(unsigned *)(v2 + 0x3018) = v4;
    }
    else {
      *(unsigned *)((char *)"x\n" + v2) = v4;
    }
    *(int *)(v5 + 0x521a) = 0x1000;
  }
  return;
}

