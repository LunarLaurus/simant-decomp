// 7:741c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_goStepSW" is 294 bytes, declared 306
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=70 size=12 slots=5 regs_local=0 regs_eval=1 bytes=193 (patch 0005)
extern int __far AMapPnt;
extern int __far BMapPnt;
extern int __far EditColumns;
extern int __far EditRows;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RMapPnt;
extern int __far vScrollMax;
static int __far g_1040_7d30;
static int g_1048_c64e;
extern void __far DrawEdit();
extern void __far ScrollDownS();
extern void __far ScrollRightS();
extern void __far UpdateEdit();

int __far goStepSW(int a1)

{
  int *v1;
  int v2;
  int v3;
  int v4;
  int __far *l6;
  
  v4 = 0;
  g_1040_7d30 = g_1040_7d30 + 1;
  if (vScrollMax < g_1040_7d30) {
    g_1040_7d30 = vScrollMax;
  }
  else {
    if (a1 == 1) {
      ScrollDownS();
    }
    v4 = 1;
  }
  v2 = *(int *)&g_1048_c64e;
  l6 = (int __far *)&MapPnt;
  v1 = (int *)0x7d2e;
  *v1 = *v1 + -1;
  if (*v1 < 0) {
    *(int __far *)&MapPnt = 0;
  }
  else {
    if (a1 == 1) {
      ScrollRightS();
    }
    v4 = 1;
  }
  v3 = MapPlane;
  if (v3 == 1) {
    AMapPnt = EditColumns / 2 + *l6;
    *(int *)0x9f2e = EditRows / 2 + *(int *)0x7d30;
  }
  else if (v3 == 2) {
    BMapPnt = EditColumns / 2 + *l6;
    *(int *)0x9fb4 = EditRows / 2 + *(int *)0x7d30;
  }
  else if (v3 == 3) {
    RMapPnt = EditColumns / 2 + *l6;
    *(int *)0x72f8 = EditRows / 2 + *(int *)0x7d30;
  }
  UpdateEdit();
  DrawEdit();
  return v4;
}

