// 1:8cfc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ClearHistory" is 348 bytes, declared 299
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=95 size=49 slots=0 regs_local=10 regs_eval=12 bytes=238 (patch 0005)
extern int __far BAntsEaten;
extern long __far BAntsExpired;
extern int __far BAntsKilled;
extern int __far BColoniesKilled;
extern int __far BColoniesStarted;
extern int __far HistCnt;
extern int __far HistStart;
extern long __far OverallScore;
extern int __far RAntsEaten;
extern long __far RAntsExpired;
extern long __far RAntsKilled;
extern int __far RColoniesKilled;
extern int __far RColoniesStarted;
extern int __far TotalEggsDiedB;
extern int __far TotalEggsLaidB;
static int g_1048_c086;
static int g_1048_c088;
static int g_1048_c08a;
static int g_1048_c08c;
static int g_1048_c08e;
static int g_1048_c090;
static int g_1048_c092;
static int g_1048_c094;
static int g_1048_c096;
static int g_1048_c098;
static int g_1048_c09a;
static int g_1048_c0a8;
static int g_1048_c0aa;
static int g_1048_c0ac;
static int g_1048_c0ae;
static int g_1048_c0b0;
static int g_1048_c0b2;
static int g_1048_c0b4;
static int g_1048_c0b6;

void __far ClearHistory(int a1)

{
  int *v1;
  int v2;
  int v3;
  int v4;
  int *v5;
  
  v2 = g_1048_c086;
  v5 = (int *)0x9dea;
  for (v4 = 0x40; v3 = g_1048_c088, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x9eac;
  for (v4 = 0x40; v2 = g_1048_c08a, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x9cf2;
  for (v4 = 0x40; v3 = g_1048_c08c, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x7382;
  for (v4 = 0x40; v2 = g_1048_c08e, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x9ff0;
  for (v4 = 0x40; v3 = g_1048_c090, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x9f30;
  for (v4 = 0x40; v2 = g_1048_c092, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x7d76;
  for (v4 = 0x40; v3 = g_1048_c094, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x7c98;
  for (v4 = 0x40; v2 = g_1048_c096, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x7608;
  for (v4 = 0x40; v3 = g_1048_c098, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  v5 = (int *)0x72fa;
  for (v4 = 0x40; v2 = g_1048_c09a, v4 != 0; v4 = v4 + -1) {
    v1 = v5;
    v5 = v5 + 1;
    *v1 = 0;
  }
  if (a1 == 1) {
    *(int *)0x789a = 0;
    *(int __far *)&OverallScore = 0;
    *(int __far *)&BColoniesStarted = 1;
    *(int __far *)&RColoniesStarted = 1;
    *(int __far *)&BColoniesKilled = 0;
    *(int __far *)&RColoniesKilled = 0;
  }
  *(int __far *)&HistStart = 0x3f;
  *(int __far *)&HistCnt = 0;
  v2 = g_1048_c0a8;
  *(int *)0x76a2 = 0;
  *(int __far *)&BAntsEaten = 0;
  v2 = g_1048_c0aa;
  *(int *)0x9b28 = 0;
  *(int __far *)&BAntsExpired = 0;
  v2 = g_1048_c0ac;
  *(int *)0x99e2 = 0;
  *(int __far *)&BAntsKilled = 0;
  v2 = g_1048_c0ae;
  *(int *)0x7d5e = 0;
  *(int __far *)&RAntsEaten = 0;
  v2 = g_1048_c0b0;
  *(int *)0x9fc8 = 0;
  *(int __far *)&RAntsExpired = 0;
  v2 = g_1048_c0b2;
  *(int *)0x9e98 = 0;
  *(int __far *)&RAntsKilled = 0;
  v2 = g_1048_c0b4;
  *(int *)0x9afa = 0;
  *(int __far *)&TotalEggsLaidB = 0;
  v2 = g_1048_c0b6;
  *(int *)0x7c20 = 0;
  *(int __far *)&TotalEggsDiedB = 0;
  return;
}

