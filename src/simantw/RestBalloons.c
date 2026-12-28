// 3:4aee OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_RestBalloons" is 188 bytes, declared 169
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=19 slots=0 regs_local=0 regs_eval=1 bytes=87 (patch 0005)
extern int __far CurRestPlane;
extern int __far CurRestPnt;
extern int __far LastRestPlane;
extern int __far LastRestPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RestBalloonCnt;
extern int editHeight;
extern int editWidth;
static int __far g_1040_7d30;
static int __far g_1040_7d42;
static int __far g_1040_72c6;

void __far RestBalloons(int a1,int a2,int a3)

{
  int v1;
  
  if (RestBalloonCnt == 0) {
    if ((((MapPlane == a3) && (MapPnt <= a1)) &&
        (a1 < MapPnt + editWidth)) &&
       ((g_1040_7d30 <= a2 + -3 && (a2 < g_1040_7d30 + editHeight)))) {
      v1 = 1;
    }
    else {
      v1 = 0;
    }
    if (v1) {
      if (((CurRestPnt == a1) && (g_1040_7d42 == a2)) && (CurRestPlane == a3)) {
        RestBalloonCnt = 1;
        return;
      }
      LastRestPnt = a1;
      g_1040_72c6 = a2;
      LastRestPlane = a3;
    }
  }
  return;
}

