// 3:0e5c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ScrollEditArrays" is 774 bytes, declared 734
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=296 size=40 slots=39 regs_local=21 regs_eval=13 bytes=547 (patch 0005)
extern int editWidth, editHeight;
extern int editWidth;
static int g_1048_1442;
static int g_1048_1444;
static int g_1048_143e;
static int g_1048_1440;
extern void __far memmove();

void __far ScrollEditArrays(int a1,int a2)

{
    int copy_a2 = a2;
  unsigned char *v1;
  unsigned long v2;
  int v3;
  unsigned char *v4;
  int v5;
  int v6;
  int v7;
  unsigned char *v8;
  unsigned char *v9;
  int v10;
  int lc;
  int l8;
  unsigned char *l6;
  
  if (copy_a2 < 1) {
    if (-1 < copy_a2) {
      if (a1 != 0) {
        if (a1 < 0) {
          memmove(g_1048_1442,g_1048_1444,g_1048_1442 + a1 * -2,g_1048_1444,
                  (editHeight * editWidth + a1) * 2);
          memmove(g_1048_143e,g_1048_1440,(int)g_1048_143e - a1,g_1048_1440,
                  editHeight * editWidth + a1);
        }
        else {
          memmove(g_1048_1442 + a1 * 2,g_1048_1444,g_1048_1442,g_1048_1444,
                  (editHeight * editWidth - a1) * 2);
          memmove(g_1048_143e + a1,g_1048_1440,g_1048_143e,g_1048_1440,
                  editHeight * editWidth - a1);
        }
      }
      goto LAB_1010_105e;
    }
    v7 = -copy_a2;
    memmove(g_1048_1442,g_1048_1444,g_1048_1442 + (v7 * editWidth - a1) * 2,
            g_1048_1444,((editHeight + copy_a2) * editWidth + a1) * 2);
    memmove(g_1048_143e,g_1048_1440,g_1048_143e + (v7 * editWidth - a1),g_1048_1440,
            (editHeight + copy_a2) * editWidth + a1);
    v5 = (editHeight + copy_a2 + -1) * editWidth;
    v2 = (unsigned long)g_1048_1442 >> 0x10;
    copy_a2 = (v7 + 1) * editWidth;
    v4 = (unsigned char *)g_1048_1442 + v5 * 2;
    for (v7 = copy_a2 * 2; v7 != 0; v7 = v7 + -1) {
      v1 = v4;
      v4 = v4 + 1;
      *v1 = 0xff;
    }
    v4 = (unsigned char *)g_1048_143e + v5;
    v10 = (int)((unsigned long)g_1048_143e >> 0x10);
  }
  else {
    memmove(g_1048_1442 + (editWidth * copy_a2 + a1) * 2,g_1048_1444,g_1048_1442,
            g_1048_1444,((editHeight - copy_a2) * editWidth - a1) * 2);
    memmove(g_1048_143e + a1 + editWidth * copy_a2,g_1048_1440,g_1048_143e,g_1048_1440,
            (editHeight - copy_a2) * editWidth - a1);
    v10 = g_1048_1444;
    copy_a2 = editWidth * copy_a2;
    v4 = g_1048_1442;
    for (v5 = copy_a2 * 2; v5 != 0; v5 = v5 + -1) {
      v1 = v4;
      v4 = v4 + 1;
      *v1 = 0xff;
    }
    v4 = g_1048_143e;
    v10 = g_1048_1440;
  }
  for (; copy_a2 != 0; copy_a2 = copy_a2 + -1) {
    *v4 = 0xff;
    v4 = v4 + 1;
  }
LAB_1010_105e:
  if (a1 != 0) {
    v10 = g_1048_1440;
    v3 = g_1048_1444;
    if (a1 < 0) {
      if (0 < editHeight) {
        v4 = g_1048_143e + editWidth + a1 + -1;
        l6 = g_1048_1442 + (editWidth + a1) * 2 + -2;
        v5 = editWidth * 2;
        lc = editHeight;
        do {
          v6 = 1 - a1;
          v8 = l6;
          for (v7 = v6 * 2; v9 = v4, v7 != 0; v7 = v7 + -1) {
            v1 = v8;
            v8 = v8 + 1;
            *v1 = 0xff;
          }
          for (; v6 != 0; v6 = v6 + -1) {
            *v9 = 0xff;
            v9 = v9 + 1;
          }
          v4 = v4 + editWidth;
          l6 = l6 + v5;
          lc = lc + -1;
        } while (lc != 0);
        return;
      }
    }
    else if (0 < editHeight) {
      l6 = g_1048_1442;
      v5 = editWidth * 2;
      l8 = editHeight;
      v4 = g_1048_143e;
      do {
        v8 = l6;
        for (v7 = a1 << 1; v6 = a1, v9 = v4, v7 != 0; v7 = v7 + -1)
        {
          v1 = v8;
          v8 = v8 + 1;
          *v1 = 0xff;
        }
        for (; v6 != 0; v6 = v6 + -1) {
          *v9 = 0xff;
          v9 = v9 + 1;
        }
        v4 = v4 + editWidth;
        l6 = l6 + v5;
        l8 = l8 + -1;
      } while (l8 != 0);
    }
  }
  return;
}

