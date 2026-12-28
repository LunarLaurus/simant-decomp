// 7:a874 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InsertNode" is 344 bytes, declared 282
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=153 size=62 slots=24 regs_local=18 regs_eval=3 bytes=252 (patch 0005)
extern int __far match_length;
static int g_1048_b8de;

void __far InsertNode(int a1)

{
    int copy_a1 = a1;
  int v1;
  char *v2;
  int v3;
  int v4;
  int l4;
  
  v1 = g_1048_b8de;
  l4 = 1;
  v2 = (char *)"lu\n" + *(unsigned char *)(copy_a1 + 4);
  *(int *)(copy_a1 * 2 + 0x3018) = 0x1000;
  ((char *)"x\n" + copy_a1 * 2)[0] = '\0';
  ((char *)"x\n" + copy_a1 * 2)[1] = '\x10';
  *(int __far *)&match_length = 0;
  do {
    v3 = (int)v2 * 2;
    if (l4 < 0) {
      if (*(int *)((char *)"x\n" + v3) == 0x1000) {
        *(int *)((char *)"x\n" + v3) = copy_a1;
        *(int *)(copy_a1 * 2 + 0x521a) = v2;
        return;
      }
      v2 = *(char **)((char *)"x\n" + v3);
    }
    else {
      if (*(int *)(v3 + 0x3018) == 0x1000) {
        *(int *)(v3 + 0x3018) = copy_a1;
        *(int *)(copy_a1 * 2 + 0x521a) = v2;
        return;
      }
      v2 = (char *)*(int *)(v3 + 0x3018);
    }
    v3 = 1;
    do {
      l4 = (unsigned)*(unsigned char *)(v3 + copy_a1 + 4) - (unsigned)(unsigned char)v2[v3 + 4];
      if (l4 != 0) break;
      v3 = v3 + 1;
    } while (v3 < 0x12);
    if (match_length < v3) {
      *(int *)0x0 = v2;
      match_length = v3;
      if (0x11 < v3) {
        v4 = (int)v2 * 2;
        v3 = copy_a1 * 2;
        *(int *)(v3 + 0x521a) = *(int *)(v4 + 0x521a);
        *(int *)((char *)"x\n" + v3) =
             *(int *)((char *)"x\n" + v4);
        *(int *)(v3 + 0x3018) = *(int *)(v4 + 0x3018);
        *(int *)(*(int *)((char *)"x\n" + v4) * 2 + 0x521a) =
             copy_a1;
        *(int *)(*(int *)(v4 + 0x3018) * 2 + 0x521a) = copy_a1;
        v3 = *(int *)(v4 + 0x521a) * 2;
        if (v2 == (char *)*(int *)(v3 + 0x3018)) {
          *(int *)(v3 + 0x3018) = copy_a1;
        }
        else {
          *(int *)((char *)"x\n" + v3) = copy_a1;
        }
        *(int *)(v4 + 0x521a) = 0x1000;
        return;
      }
    }
  } while( 1 );
}

