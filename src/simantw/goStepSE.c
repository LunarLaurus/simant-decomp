// 7:72de OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_goStepSE" is 316 bytes, declared 318
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=77 size=2 slots=7 regs_local=3 regs_eval=1 bytes=208 (patch 0005)
extern int __far AMapPnt;
extern int __far BMapPnt;
extern int __far EditColumns;
extern int __far EditRows;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RMapPnt;
extern int __far hScrollMax;
extern int __far vScrollMax;
static int __far g_1040_7d30;
static int g_1048_c64e;
extern void __far DrawEdit();
extern void __far ScrollDownS();
extern void __far ScrollRightS();
extern void __far UpdateEdit();

int __far goStepSE(int a1)

{
  int v1;
  int v2;
  int v3;
  int __far *l6;
  
  v3 = 0;
  g_1040_7d30 = g_1040_7d30 + 1;
  if (vScrollMax < g_1040_7d30) {
    g_1040_7d30 = vScrollMax;
  }
  else {
    if (a1 == 1) {
      ScrollDownS();
    }
    v3 = 1;
  }
  v2 = hScrollMax;
  v1 = *(int *)&g_1048_c64e;
  l6 = (int __far *)&MapPnt;
  MapPnt = MapPnt + 1;
  if (v2 < MapPnt) {
    MapPnt = v2;
  }
  else {
    if (a1 == 1) {
      ScrollRightS();
    }
    v3 = 1;
  }
  v2 = MapPlane;
  if (v2 == 1) {
    AMapPnt = EditColumns / 2 + *l6;
    *(int *)0x9f2e = EditRows / 2 + *(int *)0x7d30;
  }
  else if (v2 == 2) {
    BMapPnt = EditColumns / 2 + *l6;
    *(int *)0x9fb4 = EditRows / 2 + *(int *)0x7d30;
  }
  else if (v2 == 3) {
    RMapPnt = EditColumns / 2 + *l6;
    *(int *)0x72f8 = EditRows / 2 + *(int *)0x7d30;
  }
  UpdateEdit();
  DrawEdit();
  return v3;
}

