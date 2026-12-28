// 5:375c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeSink" is 532 bytes, declared 487
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=188 size=45 slots=14 regs_local=13 regs_eval=13 bytes=413 (patch 0005)
static int g_1048_3242;
static int g_1048_3349;
static int g_1048_c2c2;
static int g_1048_338b;
static int g_1048_3b49;
static int g_1048_3b8b;
static int g_1048_3403;
static int g_1048_3803;
static int g_1048_3885;
static int g_1048_3603;
static int g_1048_360c;
static int g_1048_3605;
static int g_1048_3705;
static int g_1048_3610;
static int g_1048_3710;
static int g_1048_3691;
static int g_1048_374b;
static int g_1048_378b;
extern void __far TileFrame1(int left, int right, int top, int bottom);
extern void __far TileFrame2();

void __far MakeSink(void)

{
  char *v1;
  int *v2;
  int v3;
  int *v4;
  int v5;
  int v6;
  char *v7;
  int *v8;
  int l6;
  
  v4 = (int *)&g_1048_3242;
  do {
    v8 = v4;
    for (v3 = 0xf; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0x101;
    }
    *(unsigned char *)v8 = 1;
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3fc3);
  v4 = (int *)&g_1048_3349;
  do {
    v8 = v4;
    for (v3 = 10; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = (int *)&g_1048_c2c2;
    }
    *(unsigned char *)v8 = 0xc2;
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3a0a);
  v4 = (int *)&g_1048_338b;
  do {
    v8 = v4;
    for (v3 = 9; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0xc1c1;
    }
    *(unsigned char *)v8 = 0xc1;
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3a0c);
  TileFrame2(0x28,0x44,0x20,0x35);
  v4 = (int *)&g_1048_3b49;
  do {
    v8 = v4;
    for (v3 = 10; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = (int *)&g_1048_c2c2;
    }
    *(unsigned char *)v8 = 0xc2;
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3f0a);
  v4 = (int *)&g_1048_3b8b;
  do {
    v8 = v4;
    for (v3 = 9; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0xc1c1;
    }
    *(unsigned char *)v8 = 0xc1;
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3f0c);
  TileFrame2(0x48,0x58,0x20,0x35);
  TileFrame1(0x25,0x5b,0x1a,0x38);
  l6 = 0;
  v3 = 0;
  do {
    v5 = 0;
    v7 = (char *)"@AAABCNNNDCNLNDCNNNDFGGGI" + l6;
    do {
      v1 = v7;
      v7 = v7 + 5;
      ((unsigned char *)&g_1048_3403)[v3 + v5] = *v1;
      v5 = v5 + 1;
    } while (v5 < 5);
    l6 = l6 + 1;
    v3 = v3 + 0x40;
  } while (v3 < 0x140);
  v5 = 0;
  v3 = 0;
  do {
    v6 = 0;
    v7 = (char *)"@AAABCNNNDCNLNDCNNNDFGGGI" + v3;
    do {
      v1 = v7;
      v7 = v7 + 5;
      ((unsigned char *)&g_1048_3803)[v5 + v6] = *v1;
      v6 = v6 + 1;
    } while (v6 < 5);
    v3 = v3 + 1;
    v5 = v5 + 0x40;
  } while (v5 < 0x140);
  g_1048_3885 = 0x4d;
  v5 = 0;
  v3 = 0;
  do {
    v6 = 0;
    v7 = (char *)"@AAABCNNNDCNLNDCNNNDFGGGI" + v3;
    do {
      v1 = v7;
      v7 = v7 + 5;
      ((unsigned char *)&g_1048_3603)[v5 + v6] = *v1;
      v6 = v6 + 1;
    } while (v6 < 5);
    v3 = v3 + 1;
    v5 = v5 + 0x40;
  } while (v5 < 0x140);
  v5 = 0;
  v3 = 0;
  do {
    v6 = 0;
    v7 = (char *)"@AAABCNNNDCNLNDCNNNDFGGGI" + v3;
    do {
      v1 = v7;
      v7 = v7 + 5;
      ((unsigned char *)&g_1048_360c)[v5 + v6] = *v1;
      v6 = v6 + 1;
    } while (v6 < 5);
    v3 = v3 + 1;
    v5 = v5 + 0x40;
  } while (v5 < 0x140);
  v4 = (int *)&g_1048_3605;
  do {
    v8 = v4;
    for (v3 = 5; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0x4e4e;
    }
    v4 = v4 + 0x20;
  } while (v4 < (int *)((int)(int *)&g_1048_3705 + 1));
  v4 = (int *)&g_1048_3605;
  do {
    v8 = v4;
    for (v3 = 5; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0x4343;
    }
    v4 = v4 + 0x20;
  } while (v4 < (int *)((int)(int *)&g_1048_3605 + 1));
  v4 = (int *)&g_1048_3705;
  do {
    v8 = v4;
    for (v3 = 5; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = 0x4444;
    }
    v4 = v4 + 0x20;
  } while (v4 < (int *)((int)(int *)&g_1048_3705 + 1));
  g_1048_3610 = 0x45;
  g_1048_3710 = 0x48;
  v4 = (int *)&g_1048_3691;
  do {
    v8 = v4;
    for (v3 = 1; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = (int *)&g_1048_c2c2;
    }
    v4 = v4 + 0x20;
  } while (v4 < (int *)0x3712);
  v4 = (int *)&g_1048_374b;
  do {
    v8 = v4;
    for (v3 = 4; v3 != 0; v3 = v3 + -1) {
      v2 = v8;
      v8 = v8 + 1;
      *v2 = (int *)&g_1048_c2c2;
    }
    v4 = v4 + 0x20;
  } while (v4 < (int *)((int)(int *)&g_1048_378b + 1));
  return;
}

